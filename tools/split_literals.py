"""Split a relocatable ELF32 Xtensa literal section into single-word sections.

Only container metadata changes. Instructions and literal values are copied
verbatim from the compiler ELF. The paired native layout supplies addresses,
never the bytes or names of a compiler-emitted instruction or constant.
"""
import struct
from pathlib import Path
def split_elf(src,dst,section,layout):
    # layout is {byte offset in original literal section: absolute pool address}
    fmt='<16sHHIIIIIHHHHHH'
    blob=bytearray(Path(src).read_bytes())
    hdr=list(struct.unpack_from(fmt,blob,0))
    assert hdr[0][:6]==b'\x7fELF\x01\x01' and hdr[1]==1 and hdr[2]==94 and hdr[11]==40
    sections=[list(struct.unpack_from('<10I',blob,hdr[6]+40*i)) for i in range(hdr[12])]
    data=[bytearray(blob[h[4]:h[4]+h[5]]) for h in sections]
    def name(s,i):return s[i:s.index(0,i)].decode()
    def add(s,text):i=len(s);s.extend(text.encode()+b'\0');return i
    names=[name(data[hdr[13]],x[0]) for x in sections]
    literal=names.index(section)
    lit_reloc=names.index('.rela'+section) if '.rela'+section in names else None
    sym=names.index('.symtab')
    text=names.index('.text'+section[len('.literal'):])
    text_reloc=names.index('.rela'+names[text])
    assert sections[text_reloc][7]==text and sections[text_reloc][6]==sym
    syms=data[sym];symnames=data[sections[sym][6]]
    old=bytes(data[literal])
    assert set(layout)==set(range(0,len(old),4))
    used_addresses={}
    rel=dict()
    if lit_reloc is not None:
        for off,info,addend in struct.iter_unpack('<IIi',data[lit_reloc]):
            assert info&255==1 and off not in rel and off in layout
            rel[off]=(info,addend)
    new_symbols={}
    mapping=[]
    for off,addr in sorted(layout.items()):
        if addr in used_addresses:
            earlier=used_addresses[addr]
            assert old[off:off+4]==old[earlier:earlier+4] and rel.get(off)==rel.get(earlier)
            new_symbols[off]=new_symbols[earlier]
            continue
        used_addresses[addr]=off
        slot=len(sections)
        pool_name=f'.bound_literal_{section[9:]}_{off//4}'
        row=sections[literal][:]
        row[0]=add(data[hdr[13]],pool_name);row[5]=4
        sections.append(row);data.append(old[off:off+4])
        nsym=len(syms)//16
        syms.extend(struct.pack('<IIIBBH',add(symnames,'__bound_'+section[9:]+'_'+str(off//4)),0,4,17,2,slot))
        new_symbols[off]=nsym
        if off in rel:
            row=sections[lit_reloc][:]
            row[0]=add(data[hdr[13]],'.rela'+pool_name);row[5]=12;row[7]=slot
            sections.append(row);data.append(struct.pack('<IIi',0,*rel[off]))
        mapping.append([pool_name,addr])
    t=data[text_reloc]
    touched=set()
    for i in range(0,len(t),12):
        pc,info,addend=struct.unpack_from('<IIi',t,i)
        _,val,_,_,_,ndx=struct.unpack_from('<IIIBBH',syms,(info>>8)*16)
        if ndx!=literal:continue
        assert (info&255)==20
        touched.add(val+addend)
        struct.pack_into('<IIi',t,i,pc,(new_symbols[val+addend]<<8)|20,0)
    assert touched==set(layout)
    # The old pool and relocation records remain in the input object for
    # metadata references only. The script discards those unused sections.
    updated={sym,sections[sym][6],hdr[13],text_reloc}|set(range(hdr[12],len(sections)))
    for j in sorted(updated):
        row=sections[j];payload=data[j]
        blob.extend(bytes(-len(blob)%max(1,row[8])))
        row[4]=len(blob);row[5]=len(payload)
        blob.extend(payload)
    blob.extend(bytes(-len(blob)%4))
    hdr[6]=len(blob);hdr[12]=len(sections)
    for row in sections:blob.extend(struct.pack('<10I',*row))
    struct.pack_into(fmt,blob,0,*hdr)
    dst=Path(dst);dst.parent.mkdir(parents=True,exist_ok=True);dst.write_bytes(blob)
    return mapping
