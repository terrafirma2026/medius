"""Locate complete C definitions in the recovered sources without evaluating macros."""
from dataclasses import dataclass
import hashlib
import re


@dataclass(frozen=True)
class Definition:
    name: str
    start: int
    brace: int
    end: int
    local: bool


# Skip preprocessing directives (including continuation lines) and quoted
# text. Keeping offsets makes #line and the GCC diagnostics remain meaningful.
_MASK = re.compile(
    r'^[ \t]*\#(?:\\\n|[^\n])*|/\*.*?\*/|//(?:\\\n|[^\n])*|'
    r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'', re.M | re.S)
_IDENT = re.compile(r'[A-Za-z_]\w*')


def definitions(source):
    clean = _MASK.sub(lambda m: ' ' * len(m[0]), source)
    found = {}
    boundary = depth = 0
    candidate = None
    for match in re.finditer(r'[{};]', clean):
        pos, ch = match.start(), match[0]
        if ch == ';':
            if not depth:
                boundary = pos + 1
            continue
        if ch == '{':
            depth += 1
            if depth != 1:
                continue
            decl = clean[boundary:pos].strip()
            if not decl.endswith(')') or '=' in decl:
                continue
            start = clean.index(decl, boundary, pos)
            name = None
            nesting = 0
            prev = ''
            for t in re.finditer(r'[A-Za-z_]\w*|[^\s]', decl):
                token = t[0]
                if token == '(':
                    if not nesting and _IDENT.fullmatch(prev) and prev not in (
                            '__attribute__', '__attribute', '__asm__', 'asm'):
                        name = prev
                    nesting += 1
                elif token == ')':
                    nesting -= 1
                prev = token
            if name and not nesting:
                candidate = name, start, pos, bool(re.search(r'\bstatic\b', decl))
            continue
        depth -= 1
        if depth < 0:
            raise ValueError('unexpected closing brace')
        if not depth:
            if candidate:
                name, start, brace, local = candidate
                if name in found:
                    raise ValueError('multiple definitions of ' + name)
                found[name] = Definition(name, start, brace, pos + 1, local)
                candidate = None
            boundary = pos + 1
    if depth:
        raise ValueError('unclosed brace')
    return found


def outside_digest(source, definitions, tracked):
    """Hash everything outside registered definitions, including helper bodies."""
    cursor = 0
    digest = hashlib.sha256()
    for d in definitions.values():
        if d.name in tracked:
            digest.update(source[cursor:d.start].encode('utf8'))
            digest.update(b'\0')
            cursor = d.end
    digest.update(source[cursor:].encode('utf8'))
    return digest.hexdigest()


def selected_source(source, definitions, selected, exports, inline_helpers=False):
    """Keep static helpers. Leave other firmware functions as declarations."""
    cursor = 0
    output = []
    for d in definitions.values():
        if d.local and inline_helpers:
            # This subset contains a single IRAM entry. Keep file-local
            # helpers in that entry so GCC cannot emit calls into flash.
            prefix = source[d.start:d.brace]
            attr = '__attribute__((always_inline)) '
            if not re.search(r'\binline\b', prefix):
                attr += 'inline '
            output.extend((source[cursor:d.start], re.sub(r'\bstatic\b', 'static ' + attr, prefix, count=1)))
            cursor = d.brace
            continue
        if d.local or d.name in selected or d.name not in exports:
            continue
        output.extend((source[cursor:d.brace], ';', '\n' * source.count('\n', d.brace, d.end)))
        cursor = d.end
    output.append(source[cursor:])
    return ''.join(output)
