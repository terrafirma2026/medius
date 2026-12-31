"""Compile the two ESP32-S3 C++ exception boundaries for Ordinary C.

The original exception tables name landing pads by byte offset. A direct
call therefore has to occupy the same six bytes as GCC's long form. Use the
release linker's padding and the existing flash literal for the IRAM abort.
"""
from elftools.elf.elffile import ELFFile
import re

LANDING = {
    'array_nothrow': (35, 17, {6: '_Znaj', 19: '__cxa_begin_catch', 25: '__cxa_end_catch'}),
    'call_terminate': (26, 12, {6: 'abort', 14: '__cxa_begin_catch', 20: 'abort'}),
}


def require(condition, message):
    if not condition:
        raise ValueError(message)


def compile_boundaries(source, work, records):
    from build import run, second_compiler
    tc = second_compiler()
    obj = 'exception_abi.o'
    run(tc, work, 'g++', '-std=gnu++17', '-fexceptions', '-mlongcalls',
        '-ffunction-sections', '-fno-rtti', '-Os', '-c', source.resolve(), '-o', obj)
    result = {}
    with (work / obj).open('rb') as stream:
        elf = ELFFile(stream)
        for public, record in records.items():
            name = record['wrapper']
            length, landing, calls = LANDING[name]
            section = '.text.' + name
            code = elf.get_section_by_name(section).data()
            table = elf.get_section_by_name('.gcc_except_table.' + name).data()
            require(len(code) == length == record['size'] and table[7] == landing
                    and table.hex() == record['lsda'], 'changed landing pad in ' + name)
            reloc = elf.get_section_by_name('.rela' + section)
            symbols = elf.get_section(reloc['sh_link'])
            actual = {r['r_offset']: symbols.get_symbol(r['r_info_sym']).name
                      for r in reloc.iter_relocations() if r['r_info_type'] == 11}
            require(actual == calls, 'changed exception calls in ' + name)
            listing = run(tc, work, 'objdump', '-d', '-j', section, obj)
            instructions = re.findall(
                r'(?m)^[ \t]*([0-9a-f]+):[ \t]+([0-9a-f]+)[ \t]+(\S+)[ \t]*([^\n]*)', listing)
            lines = []
            end = 0
            for address, raw, op, operands in instructions:
                at = int(address, 16)
                require(at == end, 'gap in exception wrapper ' + name)
                end += len(raw) // 2
                if at == landing:
                    lines.append('    /* C++ catch (...) landing pad */')
                if name == 'array_nothrow' and at == 33:
                    lines.append('.Larray_return:')
                if at in calls:
                    require(code[at:at+6] == bytes.fromhex('810000e00800'),
                            'changed long call in ' + name)
                    if calls[at] == 'abort':
                        lines.extend(['    l32r a8, .Lword_4200027c', '    callx8 a8'])
                    else:
                        lines.extend(['    or a1, a1, a1', '    call8 ' + calls[at]])
                elif at - 3 in calls:
                    continue
                elif op == 'j':
                    require(name == 'array_nothrow' and operands.startswith('21 '),
                            'changed nothrow return branch')
                    lines.append('    j .Larray_return')
                else:
                    require(op in ('entry', 'or', 'mov.n', 'movi.n', 'retw.n', 'callx8'),
                            'unexpected exception instruction ' + op)
                    lines.append('    ' + op + ' ' + operands.strip())
            require(end == length, 'incomplete exception wrapper ' + name)
            result[public] = lines
    return result
