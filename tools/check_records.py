"""Run record and dispatch tests on Linux or WSL using the firmware C helpers."""
from pathlib import Path
import subprocess
import tempfile

from csyntax import definitions

source = Path(__file__).resolve().parents[1] / 'firmware'
flags = ['gcc', '-std=c11', '-O2', '-Wall', '-Wextra', '-Werror', '-fno-strict-aliasing']


def main():
    # The complete Xtensa leaf library requires a 32-bit ABI. Extract the
    # scalar-only definition directly from the stock source for this test.
    code = (source / 'device/app/c/leaves.c').read_text(encoding='utf8')
    function = definitions(code)['leaf_42028f14_classify_pair']
    with tempfile.TemporaryDirectory() as tmp:
        path = Path(tmp)
        classifier = path / 'pair.c'
        classifier.write_text('#include <stdint.h>\ntypedef uint32_t u32;\n' +
                              code[function.start:function.end] + '\n', encoding='utf8')
        code = (source / 'device/app/c/leaves_01.c').read_text(encoding='utf8')
        defs = definitions(code)
        groups = path / 'groups.c'
        functions = [defs[name] for name in ('leaf_4039a500_any_group_1', 'leaf_4039a520_any_group_5')]
        groups.write_text('#include <stdint.h>\n#include <stdbool.h>\ntypedef uint32_t u32;\n'
                          '#define BYTE(p, off) (((const uint8_t *)(p))[off])\n' +
                          '\n'.join(code[f.start:f.end] for f in functions), encoding='utf8')
        actions = []
        for name in ('host_schedule_reenumeration', 'host_request_recovery',
                     'host_apply_frame_interval_adjustment'):
            code = (source / 'host/src/legacy/usb' / (name + '.c')).read_text(encoding='utf8')
            function = definitions(code)[name]
            actions.append(code[function.start:function.end])
        (path / 'host_actions.inc').write_text('\n'.join(actions), encoding='utf8')
        for test, extra in [('recovered_records', []), ('report_state', [classifier]),
                            ('device_dispatch', [groups]), ('motion_diagnostics', []),
                            ('host_actions', ['-I', str(path)])]:
            exe = path / test
            subprocess.run([*flags, source.parent / 'tests' / (test + '.c'), *extra, '-o', exe], check=True)
            subprocess.run([exe], check=True)


if __name__ == '__main__':
    main()
