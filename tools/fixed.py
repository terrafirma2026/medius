"""C front end and instruction selector for the fixed-register ESP32-S3 subset.

No source opcodes are consulted. The C AST defines operations, arguments and
branch targets. The layout files describe section placement, labels, literal
data and the available instruction widths. A change that cannot be expressed
in the space available must use a normal GCC application function instead.
"""
import json,re,sys
from pathlib import Path
from pycparser import c_ast as C, c_parser
from isa import TYPES, INTRINSICS, PURE

REGISTERS={'sp':'a1',**{f'r{i}':f'a{i}' for i in range(16) if i!=1},
           **{p+str(i):p+str(i) for p in 'fbq' for i in range(16)}}
COMPACT={'mov','movi','add','addi','retw','ret','ill','nop','beqz','bnez','s32i','l32i'}
def need(test,desc):
    if not test:raise ValueError(desc)
def reg(n):
    if isinstance(n,C.ID) and n.name in REGISTERS:return REGISTERS[n.name]
    raise ValueError('expected a register')
def address(n):
    need(isinstance(n,C.UnaryOp) and n.op=='&','pass a register by address')
    return n.expr
def number(n):
    if isinstance(n,C.Constant):return int(n.value.rstrip('uUlL'),0)
    if isinstance(n,C.UnaryOp) and n.op=='-':return -number(n.expr)
    raise ValueError('expected an integer')
def is_const(n):
    return isinstance(n,C.Constant) or isinstance(n,C.UnaryOp) and n.op=='-' and isinstance(n.expr,C.Constant)
def is_signed(n):return isinstance(n,C.Cast) and n.to_type.type.type.names==['s32']
def arg_reg(n):
    return reg(n.expr) if is_signed(n) else reg(n)
def is_id(n,name):return isinstance(n,C.ID) and n.name==name
def port(n):
    if not isinstance(n,C.ID):return
    if n.name.startswith('user_'):return 'ur.'+n.name[5:]
    if n.name.startswith('system_'):return 'sr.'+n.name[7:]
def direct(n):
    need(isinstance(n,C.ID) and n.name.startswith('fn_'),'expected a function name')
    return n.name[3:]
def args(n):return n.args.exprs if n.args else []
def intrinsic(n,fields):
    params=args(n)
    need(len(params)==len(fields),'incorrect intrinsic arity')
    out=[]
    for arg,kind in zip(params,fields):
        if kind=='i':
            out.append(number(arg))
        else:
            v=reg(address(arg) if kind.isupper() else arg)
            need(v[0]=={'r':'a','q':'q','f':'f','b':'b'}[kind.lower()],'register class mismatch')
            out.append(v)
    return out

def call(node):
    name=node.name.name
    values=args(node)
    if name not in INTRINSICS:
        expected=0 if name.startswith('fn_') else 2 if name=='swap_register' else 1
        need(len(values)==expected,'incorrect argument count for '+name)
    if name.startswith('fn_'):return 'call8',direct(node.name)
    if name in ('invoke','invoke_window4','invoke_flat','jump_indirect'):
        return {'invoke':'callx8','invoke_window4':'callx4','invoke_flat':'callx0','jump_indirect':'jx'}[name],reg(values[0])
    if name in ('call_window4','call_flat','tail_call'):
        return {'call_window4':'call4','call_flat':'call0','tail_call':'j'}[name],direct(values[0])
    if name=='transfer':return 'j',f'.Lpc_{number(values[0]):08x}'
    if name=='swap_register':return 'x'+port(address(values[1])),reg(address(values[0]))
    op,fields=INTRINSICS[name]
    vals=intrinsic(node,fields)
    if op=='entry':vals.insert(0,'a1')
    return (op,*vals)

def memory(ptr,value,store):
    cast=ptr.expr
    need(isinstance(cast,C.Cast) and isinstance(cast.to_type.type,C.PtrDecl),'expected a typed memory access')
    ty=cast.to_type.type.type.type.names[0]
    address=cast.expr
    off=0
    if isinstance(address,C.BinaryOp):
        need(address.op in ('+','-'),'invalid addressing expression')
        off=number(address.right)*(-1 if address.op=='-' else 1)
        address=address.left
    if store:op={'u8':'s8i','u16':'s16i','u32':'s32e' if off<0 else 's32i','f32':'ssi'}[ty]
    else:op={'u8':'l8ui','u16':'l16ui','s16':'l16si','u32':'l32e'if off<0 else 'l32i','f32':'lsi'}[ty]
    return op,reg(value),reg(address),off

def calculation(dst,expr):
    a,b=expr.left,expr.right
    op=expr.op
    if dst[0]=='f':return {'+':'add.s','-':'sub.s','*':'mul.s'}[op],dst,reg(a),reg(b)
    if dst[0]=='b':return {'<':'olt.s','<=':'ole.s','==':'oeq.s'}[op],dst,reg(a),reg(b)
    if op in ('+','-') and isinstance(a,C.BinaryOp) and a.op=='*':
        factor=number(a.right)
        need(factor in (2,4,8),'invalid scaled index')
        return ('addx'if op=='+'else 'subx')+str(factor),dst,reg(a.left),reg(b)
    if op in ('+','-') and is_const(b):
        imm=number(b)*(-1 if op=='-' else 1)
        return ('addi' if -128<=imm<128 else 'addmi'),dst,reg(a),imm
    if op=='&' and isinstance(a,C.BinaryOp) and a.op=='>>':
        mask=number(b)
        need(0<mask<2**32 and not(mask&(mask+1)),'expected consecutive low bits')
        return 'extui',dst,reg(a.left),number(a.right),mask.bit_length()
    if op in ('<<','>>'):
        core='sll' if op=='<<' else 'sra' if is_signed(a) else 'srl'
        if is_id(b,'shift_amount'):return core,dst,arg_reg(a)
        return core+'i',dst,arg_reg(a),number(b)
    if op in ('/','%','<'):
        need(is_signed(a)==is_signed(b),'ambiguous signed comparison')
        label={'/':'quos','%':'rems','<':'salt'} if is_signed(a) else {'/':'quou','%':'remu','<':'saltu'}
        return label[op],dst,arg_reg(a),arg_reg(b)
    need(not is_signed(a) and not is_signed(b),'unexpected cast')
    return {'+':'add','-':'sub','*':'mull','&':'and','|':'or','^':'xor'}[op],dst,reg(a),reg(b)

def assignment(n):
    need(n.op=='=','use explicit assignments')
    l,r=n.lvalue,n.rvalue
    if isinstance(l,C.UnaryOp) and l.op=='*':return memory(l,r,True)
    if port(l):return 'w'+port(l),reg(r)
    d=reg(l)
    if port(r):return 'r'+port(r),d
    if is_const(r):return 'movi',d,number(r)
    if isinstance(r,C.ID):
        if r.name.startswith('literal_'):return 'l32r',d,'.Lword_'+r.name[8:]
        return ('mov.s'if d[0]=='f'else 'mov'),d,reg(r)
    if isinstance(r,C.UnaryOp):
        if r.op=='*':return memory(r,l,False)
        if r.op=='-':return ('neg.s'if d[0]=='f'else 'neg'),d,reg(r.expr)
    if isinstance(r,C.FuncCall):
        if r.name.name=='fused_add':
            x,y,z=intrinsic(r,'fff')
            need(d==z,'fused add must accumulate in the destination')
            return 'madd.s',d,x,y
        op,fields,_=PURE[r.name.name]
        return (op,d,*intrinsic(r,fields))
    if isinstance(r,C.BinaryOp):return calculation(d,r)
    raise ValueError('unsupported expression')

def label(name):
    need(name.startswith('block_'),'invalid target')
    return '.Lpc_'+name[6:]
def branch(cond):
    if isinstance(cond,C.ID):return 'bt',reg(cond)
    if isinstance(cond,C.UnaryOp) and cond.op=='!':return 'bf',reg(cond.expr)
    a,b,op=cond.left,cond.right,cond.op
    if isinstance(a,C.BinaryOp) and a.op=='&':
        v,k=reg(a.left),a.right
        need(op in ('!=','=='),'unsupported mask condition')
        if isinstance(k,C.BinaryOp) and k.op=='<<':
            need(number(k.left)==1 and number(b)==0,'expected a bit test')
            index=k.right
            base='bbs' if op=='!=' else 'bbc'
            if is_const(index):return base+'i',v,number(index)
            need(index.op=='&' and number(index.right)==31,'bit index must be masked')
            return base,v,reg(index.left)
        if is_const(b):
            need(number(b)==0,'unsupported mask test')
            return ('bnone'if op=='=='else 'bany'),v,reg(k)
        need(reg(k)==reg(b),'expected all bits test')
        return ('ball' if op=='=='else 'bnall'),v,reg(k)
    prefix={'==':'beq','!=':'bne','<':'blt','>=':'bge'}[op]
    if op in ('<','>=') and not is_signed(a):prefix+='u'
    if is_const(b):
        if number(b)==0:return prefix+'z',arg_reg(a)
        return prefix+'i',arg_reg(a),number(b)
    need(is_signed(a)==is_signed(b),'ambiguous compare')
    return prefix,arg_reg(a),arg_reg(b)

def statement(n):
    if isinstance(n,C.Return):
        need(n.expr is None,'implicit register return expected')
        return ('retw',)
    if isinstance(n,C.FuncCall):return call(n)
    if isinstance(n,C.Assignment):return assignment(n)
    if isinstance(n,C.Goto):return 'j',label(n.name)
    if isinstance(n,C.If):
        need(n.iffalse is None,'unexpected else')
        if isinstance(n.iftrue,C.Assignment):
            need(n.iftrue.op=='=','explicit assignment required for conditional move')
            dest=reg(n.iftrue.lvalue);src=reg(n.iftrue.rvalue)
            test=branch(n.cond)
            op={'beqz':'moveqz','bnez':'movnez','bgez':'movgez','bltz':'movltz','bt':'movt','bf':'movf'}[test[0]]
            return (op+('.s' if dest[0]=='f'else ''),dest,src,test[1])
        target=statement(n.iftrue)
        need(target[0]=='j','expected a jump')
        return (*branch(n.cond),target[1])
    raise ValueError('unsupported statement '+type(n).__name__)

def compile_list(items,out,labels):
    for i,n in enumerate(items or []):
        try:
            if isinstance(n,C.Label):
                need(isinstance(n.stmt,C.EmptyStatement),'expected an empty label')
                labels.append((len(out),n.name))
            elif isinstance(n,C.Assignment) and is_id(n.lvalue,'loop_remaining'):
                need(n.op=='=','explicit assignment required for loop initialization')
                loop=items[i+1];end=items[i+2]
                need(isinstance(loop,C.DoWhile) and isinstance(end,C.Label),'expected a bounded hardware loop')
                t=loop.cond
                need(t.op=='!=' and t.left.op=='--' and is_id(t.left.expr,'loop_remaining') and number(t.right)==0,'expected countdown')
                out.append(('loop',reg(n.rvalue),label(end.name)))
            elif isinstance(n,C.DoWhile):
                need(i>0 and isinstance(items[i-1],C.Assignment) and is_id(items[i-1].lvalue,'loop_remaining'),'expected count')
                compile_list(n.stmt.block_items,out,labels)
            else:
                out.append(statement(n))
        except Exception as error:
            raise ValueError(f'{n.coord}: {error}') from error

def parse_file(path):
    parser=c_parser.CParser()
    units={}
    source=path.read_text(encoding='utf-8-sig')
    source=re.sub(r'/\*.*?\*/|//[^\n]*|(?m:^\s*#include\s+"registers.h")','',source,flags=re.S)
    tree=parser.parse(TYPES.replace('\n',' ')+source,filename=path.name)
    for node in tree.ext:
        if isinstance(node,C.Typedef):continue
        need(isinstance(node,C.FuncDef) and node.decl.name.startswith('fn_'),'expected fixed-register C function')
        name=node.decl.name[3:]
        sig=node.decl.type
        need(isinstance(sig,C.FuncDecl) and isinstance(sig.type,C.TypeDecl) and sig.type.type.names==['void']
             and sig.args and len(sig.args.params)==1 and isinstance(sig.args.params[0],C.Typename)
             and sig.args.params[0].type.type.names==['void'] and not node.decl.storage and not node.decl.funcspec,
             'fixed-register functions use void fn_*(void)')
        ops,labels=[],[]
        compile_list(node.body.block_items,ops,labels)
        need(name not in units,'duplicate '+name)
        units[name]=ops,labels
    return units

def source_files(directory,ordinary):
    files=sorted(directory.glob('*.c'))
    if not ordinary:
        files.extend(sorted((directory/'stock').glob('*.c')))
    return files


def layout_lines(path,ordinary):
    """Expand Stock instruction records or emit one unfilled slot per entry.

    The Ordinary build must be possible without the stock/ directory. An
    unconsumed slot is deliberately invalid assembler, never executable filler.
    """
    blocks={}
    if not ordinary:
        stock=path.parent/'stock'/path.name
        if stock.exists():
            current=None
            for line in stock.read_text(encoding='utf8').splitlines():
                if line.startswith('@slot '):
                    need(line not in blocks,'duplicate stock slot '+line)
                    current=blocks[line]=[]
                else:
                    need(current is not None,'missing stock slot header')
                    current.append(line)
    # Xtensa exception and context-switch code cannot use a C prologue.
    # The two paths have independent inputs for these sequences.
    processor = {}
    original = path.parent / 'stock' / (path.stem + '.xtensa')
    if not ordinary and original.exists():
        current = None
        for line in original.read_text(encoding='utf8').splitlines():
            if line.startswith('@xtensa '):
                need(line not in processor, 'duplicate Xtensa block ' + line)
                current = processor[line] = []
            else:
                need(current is not None, 'missing Xtensa header')
                current.append(line)
    architectural = set()
    seen=set()
    for line in path.read_text(encoding='utf8').splitlines():
        if line.startswith('@xtensa '):
            _, name = line.split()
            need(re.fullmatch(r'[A-Za-z_]\w*', name) and name not in architectural,
                 'invalid Xtensa declaration ' + line)
            architectural.add(name)
            if ordinary:
                yield line
            else:
                original_rows = processor.pop(line, None)
                need(original_rows and original_rows[0].startswith(('@body ' + name + ' 0 ', '@label ' + name + ' 0 ')),
                     'missing Xtensa Stock layout ' + line)
                yield from original_rows
            continue
        if not line.startswith('@slot '):
            yield line
            continue
        _,name,size=line.split()
        need(name not in seen and size.isdecimal() and int(size)>0,'invalid slot '+line)
        seen.add(name)
        if ordinary:
            yield '.ordinary_slot '+name+' '+size
        else:
            rows=blocks.pop(line,None)
            need(rows and rows[0].startswith('@body '+name+' 0 '),'missing stock layout '+line)
            yield from rows
    need(not processor, "unused Xtensa records in " + path.name)
    need(not blocks,'unused stock slots in '+path.name)


def emit(directory,dest,units,ordinary=False):
    boundaries = {}
    architecture = directory.parent / 'xtensa'
    if ordinary and (architecture / 'index.json').exists():
        items = json.loads((architecture / 'index.json').read_text(encoding='utf8'))
        wrappers = {key: item for key, item in items.items() if 'wrapper' in item}
        if wrappers:
            from exception_abi import compile_boundaries
            boundaries = compile_boundaries(architecture / 'exception_abi.cpp', dest, wrappers)
    cursors={name:0 for name in units}
    positions={name:[]for name in units}
    for path in sorted(directory.glob('*.layout')):
        result=[]
        for line in layout_lines(path,ordinary):
            if line.startswith('@xtensa '):
                key = line.split()[1]
                need(ordinary and key not in units, 'ambiguous Xtensa implementation ' + key)
                if key in boundaries:
                    result.extend(boundaries[key])
                    continue
                source = architecture / (key + '.inc')
                result.extend(source.read_text(encoding='utf8').splitlines())
            elif line.startswith('@body '):
                _,key,index,widths=line.split()
                start=int(index);end=start+len(widths)
                need(cursors[key]==start,'layout mismatch for '+key)
                cursors[key]=end
                seq=units[key][0][start:end]
                need(len(seq)==len(widths),f'{key}: fixed layout changed, use ordinary C in overrides/')
                for width,(op,*params) in zip(widths,seq):
                    need(width in '234' and (width=='4')==(op=='ee.vmulas.s8.accx.ld.ip'),'invalid instruction width in '+key)
                    if width=='2':
                        need(op in COMPACT,'not a compact instruction in '+key)
                        op+='.n'
                    elif op=='mov':
                        op='or'
                        params.append(params[1])
                    result.append(('    '+op.ljust(11)+' '+', '.join(str(x) for x in params)).rstrip())
            elif line.startswith('@label '):
                _,key,index,sym=line.split()
                positions[key].append((int(index),sym))
                result.append(label(sym)+':')
            elif line.startswith('@') or line.strip() and not line.strip().startswith(('.', '/*','*')) and not line.endswith(':'):
                raise ValueError('unexpected text in layout file '+path.name+' '+line[:40])
            else:result.append(line)
        (dest/(path.stem+'.inc')).write_text('\n'.join(result)+'\n',encoding='utf8',newline='\n')
    for key,(seq,labels) in units.items():
        need(positions[key]==labels and cursors[key]==len(seq),'labels or statement count changed in '+key)
def compile_tree(directory,dest,jobs=4,ordinary=False):
    from concurrent.futures import ProcessPoolExecutor
    dest.mkdir(exist_ok=True,parents=True)
    units={}
    with ProcessPoolExecutor(max_workers=jobs) as pool:
        for group in pool.map(parse_file,source_files(directory,ordinary),chunksize=3):
            need(not units.keys() & group.keys(),'duplicate source function')
            units.update(group)
    emit(directory,dest,units,ordinary)
    print(directory.parent.parent.name,len(units),'fixed-register C functions and continuations',flush=True)
if __name__=='__main__':compile_tree(Path(sys.argv[1]),Path(sys.argv[2]),int(sys.argv[3])if len(sys.argv)>3 else 6)
