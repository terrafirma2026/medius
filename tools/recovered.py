"""Compile the alternate high-level reconstructions into Xtensa archives.

These archives include alternate views of some of the same entry points.
Their hardware, ROM and ABI declarations do not constitute a standalone SDK.
"""
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import json
import os
import subprocess
import sys

def build(tc,tc15,src,out):
    prefix,env=tc
    gcc=prefix+'gcc'
    ar=prefix+'ar'
    if os.name=='nt':
        gcc+='.exe'
        ar+='.exe'
    flags=['-std=gnu11','-O2','-mabi=windowed','-ffreestanding','-fno-builtin','-fno-strict-aliasing',
           '-mlongcalls','-ffunction-sections','-fdata-sections','-fno-ipa-icf','-fno-jump-tables',
           '-fno-tree-switch-conversion','-mno-serialize-volatile','-ffp-contract=off']
    transcription=['-std=gnu11','-ffreestanding','-fno-builtin','-O0','-mlongcalls','-ffunction-sections',
                   '-fdata-sections','-fno-common','-fwrapv','-fno-strict-aliasing','-fno-delete-null-pointer-checks',
                   '-Wno-error=int-conversion','-Wno-error=incompatible-pointer-types',
                   '-Werror=implicit-function-declaration']
    jobs=[]
    libraries={}
    for role in ('host','device'):
        root=src/role/'src'
        grouped={}
        if (root/'legacy'/'compile.json').is_file():
            grouped=json.loads((root/'legacy'/'compile.json').read_text())
        for file in sorted(root.rglob('*.c')):
            rel=file.relative_to(root)
            family=rel.parts[0]
            group=grouped.get(rel.as_posix(),{})
            file_flags=transcription if family=='decompiled' else group.get('flags',flags)
            obj=out/role/family/('_'.join(rel.with_suffix('.o').parts[1:]))
            obj.parent.mkdir(parents=True,exist_ok=True)
            jobs.append((root,rel,obj,file_flags,group.get('gcc',14)))
            libraries.setdefault((role,family),[]).append(obj)
    def one(job):
        root,rel,obj,file_flags,major=job
        compiler,settings=(tc15[0]+'gcc'+('.exe' if os.name=='nt' else ''),tc15[1]) if major==15 else (gcc,env)
        result=subprocess.run([compiler,*file_flags,'-c',str(rel),'-o',str(obj)],cwd=root,env=settings,
                              stdout=subprocess.PIPE,stderr=subprocess.STDOUT)
        if result.returncode:
            sys.stderr.buffer.write(result.stdout)
            raise RuntimeError(f'Cannot compile {rel}')
        return result.stdout.count(b'warning:')
    with ThreadPoolExecutor(max_workers=10) as pool:
        warnings=sum(pool.map(one,jobs))
    for (role,family),objs in libraries.items():
        target=out/role/('lib'+family+'.a')
        rsp=target.with_suffix('.rsp')
        rsp.write_text(''.join('"'+p.as_posix()+'"\n' for p in objs),encoding='utf-8',newline='\n')
        tmp=target.with_suffix('.tmp.a')
        if tmp.exists():
            tmp.unlink()
        subprocess.run([ar,'rcs',tmp,'@'+str(rsp)],env=env,check=True)
        tmp.replace(target)
    print('Compiled',len(jobs),'additional C modules into',len(libraries),'Xtensa archives with',warnings,'diagnostics.')
