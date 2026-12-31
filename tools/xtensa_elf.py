"""Small ELF32-LE section reader and ET_REL writer for ESP32-S3.

There is deliberately no Xtensa encoder here. Code sections come intact from
the C compiler or the relaxing linker. The writer handles ELF metadata and
RELA symbol bindings, leaving instruction generation to GCC and GNU binutils.
"""

from dataclasses import dataclass
from struct import Struct

HEADER = Struct('<16sHHIIIIIHHHHHH')
SECTION = Struct('<10I')
SYMBOL = Struct('<IIIBBH')
RELA = Struct('<IIi')
ET_REL, EM_XTENSA = 1, 94
SHT_PROGBITS, SHT_SYMTAB, SHT_STRTAB, SHT_RELA = 1, 2, 3, 4
SHN_ABS = 0xfff1
R_32, ASM_EXPAND, SLOT0_OP = 1, 11, 20


@dataclass
class Symbol:
    name: str
    value: int
    size: int
    info: int
    index: int


@dataclass
class Section:
    name: str
    address: int
    data: bytes
    alignment: int
    index: int


@dataclass
class Reloc:
    offset: int
    kind: int
    symbol: Symbol
    addend: int


def string(data, pos):
    return data[pos:data.index(b'\0', pos)].decode('utf8', 'replace')


class Elf:
    def __init__(self, path):
        raw = path.read_bytes()
        h = HEADER.unpack_from(raw)
        if h[0][:6] != b'\x7fELF\x01\x01' or h[2] != EM_XTENSA or h[11] != SECTION.size:
            raise ValueError(f'{path} is not Xtensa ELF32 little endian')
        self.flags = h[7]
        table = [SECTION.unpack_from(raw, h[6]+i*SECTION.size) for i in range(h[12])]
        payload = [raw[t[4]:t[4]+t[5]] if t[1] != 8 else b'' for t in table]
        names = payload[h[13]]
        self.sections = [Section(string(names, t[0]), t[3], payload[i], t[8], i)
                         for i,t in enumerate(table)]
        self.named = {section.name: section for section in self.sections}
        self.symbols = []
        self.relas = {}
        for i,t in enumerate(table):
            if t[1] == SHT_SYMTAB:
                for n,v,l,f,_,ix in SYMBOL.iter_unpack(payload[i]):
                    self.symbols.append(Symbol(string(payload[t[6]],n),v,l,f,ix))
        self.functions = {sym.name:sym for sym in self.symbols if sym.info & 15 == 2 and sym.index}
        for i,t in enumerate(table):
            if t[1] == SHT_RELA:
                self.relas[t[7]] = [Reloc(x, y & 255, self.symbols[y>>8], a)
                                    for x,y,a in RELA.iter_unpack(payload[i])]


class Strings:
    def __init__(self):
        self.data = bytearray(b'\0')
        self.ids = {'':0}

    def intern(self, name):
        if name not in self.ids:
            self.ids[name] = len(self.data)
            self.data.extend(name.encode('utf8') + b'\0')
        return self.ids[name]


class Relocatable:
    """Collect compiler sections and their references in a single .o."""
    def __init__(self, flags=0x300):
        self.flags = flags
        self.names = Strings()
        self.strings = Strings()
        self.sections = [(0,0,0,0,b'',0,0,0,0)]
        self.symbols = [bytes(SYMBOL.size)]
        self.section_sym = {}
        self.functions = []
        self.relocs = {}
        self.absolutes = {}

    def section(self, name, data, flags=6, align=4, kind=SHT_PROGBITS, link=0, info=0, entsize=0):
        i = len(self.sections)
        self.sections.append((self.names.intern(name),kind,flags,0,data,link,info,align,entsize))
        if kind == SHT_PROGBITS:
            self.section_sym[i] = self.symbol('',0,0,3,i)
        return i

    def symbol(self, name, value, size, info, index):
        i = len(self.symbols)
        self.symbols.append(SYMBOL.pack(self.strings.intern(name),value,size,info,0,index))
        return i

    def absolute(self, address):
        if address not in self.absolutes:
            self.absolutes[address] = self.symbol(f'addr_{address:08x}',address,0,0,SHN_ABS)
        return self.absolutes[address]

    def relocate(self, section, offset, kind, symbol, addend=0):
        self.relocs.setdefault(section,[]).append(RELA.pack(offset,(symbol<<8)|kind,addend))

    def write(self, path):
        first_global = len(self.symbols)
        for name,section,size in self.functions:
            self.symbol(name,0,size,0x12,section)
        strs = self.section('.strtab', self.strings.data, 0, 1, SHT_STRTAB)
        syms = self.section('.symtab', b''.join(self.symbols), 0, 4, SHT_SYMTAB,
                            link=strs,info=first_global,entsize=SYMBOL.size)
        for i,entries in self.relocs.items():
            name = string(self.names.data,self.sections[i][0])
            self.section('.rela'+name,b''.join(entries),0x40,4,SHT_RELA,
                         link=syms,info=i,entsize=RELA.size)
        shstr = self.section('.shstrtab',self.names.data,0,1,SHT_STRTAB)
        out = bytearray(HEADER.size)
        headers = bytearray(SECTION.size)
        for n,t,f,a,data,l,i,align,e in self.sections[1:]:
            out.extend(bytes(-len(out)%align))
            headers.extend(SECTION.pack(n,t,f,a,len(out),len(data),l,i,align,e))
            out.extend(data)
        out.extend(bytes(-len(out)%4))
        HEADER.pack_into(out,0,b'\x7fELF\x01\x01\x01',ET_REL,EM_XTENSA,1,0,0,len(out),
                         self.flags,HEADER.size,0,0,SECTION.size,len(self.sections),shstr)
        path.write_bytes(out+headers)
