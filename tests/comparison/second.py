from cases import *


def result(i, x):
    c = case

    def svc(**kwargs):
        return service(x, **kwargs)

    def sc(label, *args, mem=None, **kwargs):
        return c(label, *args, mem=mem, services=svc(**kwargs))

    def seq(label, values, fn):
        return [fn(label + str(j), v) for j, v in enumerate(values)]

    lock = dict(xPortEnterCriticalTimeout=(2, 1), vPortExitCritical=(1, 0))
    mutex = dict(xQueueSemaphoreTake=(2, 1), xQueueGenericSend=(4, 1))
    clock = lambda m, a, n: (0, (1000 + n * 1000, 0))

    def skip(count, ret, *holes):
        return lambda m, a, n: (
            [v for j, v in enumerate(a[:count]) if j not in holes],
            ret,
        )

    def fill(count, ret, arg, data):
        return lambda m, a, n: (
            [v if j != arg else "output" for j, v in enumerate(a[:count])],
            ret,
            {a[arg]: data},
        )

    cb1, cb2, cb3 = BASE + 24, BASE + 28, BASE + 32
    active = 0x3FCD3BCC
    pad = {active: A, A: B1}
    slot = 0x3FCD1C90
    regs = 0x60080000
    usb = {0x3FCD66E4: regs}
    now = (0, (0x10008765, 3))
    if i < 2:
        return [
            sc(
                f"direction{k}_{v}",
                A,
                k,
                v,
                2,
                F,
                mem={A: B1, B1 + 8: W(-1, -1) + B(0, 0, 3), F + 56: bytes(range(12))},
                sub_4038bc84=(1, 0),
                sub_4038b1c0=(2, 0),
                sub_42016c44=(4, 3),
            )
            for k, v in [(12, 0), (12, 26), (12, 63), (15, 1), (15, 2)]
        ]
    # device 0x4038c864 sub_4038c864
    if i == 2:
        return [
            sc(
                "restore",
                A,
                B1,
                14,
                31,
                42,
                mem={A + 0x44A: bytes(range(14))},
                sub_4038c4f0=(5, 0, {A + 0x44A: b"Z" * 14}),
            )
        ]
    # device 0x4038946c sub_4038946c
    if i == 3:
        return [
            sc(
                f"elapsed{v}",
                v,
                B1,
                1,
                mem={active: A, A + 0xA28: Q64(10, 8050)},
                sub_403883dc=(4, 1),
            )
            for v in (8009, 8010, 8049, 8050)
        ]
    # device 0x42019238 sub_42019238
    if i == 4:
        return [
            c(
                f"packet{n}",
                A,
                B1,
                n,
                E,
                mem={B1: B(5, 3, 0, 0, 199, 254, 7, 8, 9), E: b"Z" * 44},
            )
            for n in (5, 6, 8, 9)
        ]
    # device 0x42043834 sub_42043834
    if i == 5:
        return [
            sc(
                f"lock{n}",
                2,
                A,
                19,
                31,
                mem={0x3FCB854C: H(4), 0x3FCCFF34: B1},
                xQueueSemaphoreTake=(2, n),
                sub_42011a48=(3, 0),
                sub_4037cd5c=(0, 0),
                sub_42011ba8=(4, 0),
                input_state_unlock=(0, 0),
            )
            for n in (0, 1)
        ]
    # device 0x42043a34 sub_42043a34
    if i == 6:
        return [
            sc(
                f"slot{n}",
                0,
                129,
                88,
                mem={0x3FCD004B: B(2)},
                sub_4038802c=(2, n),
                sub_4204389c=(4, 0),
                **lock,
            )
            for n in (-1, 0, 1, 12)
        ]
    # device 0x4038851c sub_4038851c
    if i == 7:
        return [
            c(
                f"inspect{n}",
                1,
                C,
                15,
                E,
                4,
                0,
                6,
                17,
                mem={**pad, B1 + 12: cb1, B1 + 20: cb2 if n else 0},
                services={cb1: (6, 0), cb2: arguments_at(5, 0, [(4, 16)])},
            )
            for n in (0, 1)
        ]
    # device 0x4038858c read_input_slot
    if i == 8:
        return [
            c(
                f"size{n}",
                0,
                C,
                11,
                0,
                15,
                22,
                mem={
                    **pad,
                    B1 + 24: W(cb1, cb2),
                    A + 0xBC0: B(n),
                    A + 2880: bytes(range(64)),
                },
                services={
                    cb1: (4, 15),
                    cb2: (5, 0),
                    **svc(sub_4038851c=arguments_at(5, 0, stack=2)),
                },
            )
            for n in (0, 32, 64, 65)
        ]
    # device 0x40388bb0 sub_40388bb0
    if i == 9:
        return [
            sc(
                "compare",
                C,
                E,
                mem={**pad, A + 0xAA0: bytes(range(72)), C: b"Q" * 72},
                sub_4038ca70=arguments_at(4, 1, [(1, 72), (2, 72)]),
            )
        ]
    # device 0x40388c3c sub_40388c3c
    if i == 10:
        return [
            c(
                f"select{n}",
                C,
                72,
                E,
                mem={
                    **pad,
                    B1 + 8: cb1,
                    A + 0x986: B(1),
                    A + 0xC0D: B(1),
                    A + 0xC08: B(n),
                },
                services={
                    cb1: (2, (1, 2, 3, 4)),
                    **svc(
                        sub_4038c864=fill(5, 0, 4, bytes(range(72))),
                        sub_4038c114=arguments_at(2, 0, [(1, 16)]),
                        sub_40388bb0=arguments_at(2, 0, [(0, 72), (1, 16)]),
                    ),
                },
            )
            for n in (0, 1, 2)
        ]
    # device 0x403a430c sub_403a430c
    if i == 11:
        return [
            sc(
                f"groups{n}",
                0x100003817,
                0,
                mem={0x3FCCC658: B(n)},
                sub_420122ac=(0, 0),
                sub_40379d24=(0, 0),
                sub_420445d0=(0, 0),
                sub_4039d49c=(1, 0),
                sub_42011fb4=(0, 0),
            )
            for n in (0, 1, 56, 63)
        ]
    # device 0x4039cbcc sub_4039cbcc
    if i == 12:
        return [
            c(
                f"length{n}",
                A,
                B1,
                n,
                mem={B1: halfwords(1), A + 0x66C: H(0, 9, 0, 8, 7, 6, 5, 1)},
            )
            for n in (0, 5, 8, 9, 256)
        ]
    # device 0x420129a0 sub_420129a0
    if i == 13:
        return [
            sc(
                f"registered{n}",
                mem={**pad, A + 0xC0A: B(32), 0x3FCB854E: B(n)},
                invoke_42046a9c=(0, 0),
                sub_40389954=(0, 0),
                sub_42017288=skip(4, 0, 1),
                esp_timer_get_time=now,
                sub_42017d30=(1, 0),
                sub_40388d0c=(2, 1),
                unlock_40388e64=(0, 0),
            )
            for n in (0, 1)
        ]
    # device 0x420296ac sub_420296ac
    if i == 14:
        return [
            sc(
                f"action{j}_{n}",
                A,
                j,
                mem={
                    A + 120 + j: B(n),
                    A + 122 + j: B(8),
                    A + 15: B(7),
                    A + 154: bytes(range(15)),
                },
                sub_420294f0=(4, 0),
            )
            for j in (0, 1)
            for n in (0, 1, 2)
        ]
    # device 0x4203c920 sub_4203c920
    if i == 15:
        return [
            sc(
                f"port{n}",
                n,
                mem={
                    0x3FCC9E6B + n: B(3),
                    0x3FCC9E70 + 72: halfwords(1),
                    0x3FCC9E70 + 0x2B8: halfwords(10),
                },
                invoke_4039cc40=arguments_at(2, 0, [(1, 32)]),
                sub_4039cc54=arguments_at(2, 0, [(1, 16)]),
            )
            for n in (1, 2)
        ]
    # device 0x420407b4 sub_420407b4
    if i == 16:
        return [
            c(f"scale{j}_{n}", A, 3, 2, 0x4321, F, mem={A + 1: B(n), F: H(*v)})
            for n in (0, 84, 85)
            for j, v in enumerate([(0, 0, 100, 100), (20, 30, -10, 55), (100,) * 4])
        ]
    # device 0x420408e0 sub_420408e0
    if i == 17:
        return [
            sc(
                f"channel{n}",
                n,
                1,
                C,
                mem={0x3FCC9E70 + 624 * (n - 1) + 104 + 64: H(17)},
                sub_42036cf4=(3, 0),
                sub_42036ddc=fill(4, 0, 3, bytes(range(17))),
            )
            for n in (1, 2)
        ]
    # device 0x420117c0 sub_420117c0
    if i == 18:

        def encode(m, a, n):
            return [a[0], m.read(a[1], 2).hex(), *a[2:5]], 5, {a[1]: H(1)}

        return [
            c(
                f"mask{v}",
                0x100000004,
                E,
                C,
                F,
                25,
                mem={**pad, B1 + 68: cb1, A + 0xA4A: H(9)},
                services={cb1: encode, **svc(sub_40388de8=(4, v), sub_42017074=(3, 0))},
            )
            for v in (0, 7)
        ]
    # device 0x4201170c sub_4201170c
    if i == 19:

        def route(m, a, n):
            return [a[0], a[1], m.read(a[2], 16).hex(), a[4], a[5]], 0

        return [
            sc(
                f"bytes{n}",
                C,
                n,
                0x123456789,
                3,
                mem=pad,
                sub_403894e8=fill(6, 1, 5, W(1, 0) + bytes(range(92))),
                sub_403898b8=route,
                sub_40389224=arguments_at(4, 0, [(0, 76), (2, 16)]),
                sub_40388958=(2, 0),
            )
            for n in (12, 64, 65)
        ]
    # device 0x4201971c sub_4201971c
    if i == 20:

        def packet(m, a, n):
            return a[:3], int(n == 0), {a[3]: W(10) + H(4, 3, 7)}

        return [
            sc(
                f"feedback{n}",
                A,
                B1,
                7,
                0x800,
                F,
                mem={A + 180: B(1, 2, 3), F + 39: B(65) + H(n)},
                sub_420293b8=packet,
            )
            for n in (0, 2048)
        ]
    # device 0x40388738 sub_40388738
    if i == 21:
        return [
            sc(
                f"axis{j}",
                2,
                1,
                u,
                v,
                submit_default_request=lambda m, a, n: (3, n + 1),
            )
            for j, (u, v) in enumerate([(0, 0), (1, 0), (1, -1), (-1, -1)])
        ]
    # device 0x403770c8 sub_403770c8
    if i == 22:
        return [c(f"shift{j}", A, 2, j, mem={A: bytes(range(252))}) for j in (0, 1, 2)]
    # device 0x4203c46c sub_4203c46c
    if i == 23:
        return [
            sc(
                f"group{j}",
                j,
                12,
                7,
                mem={0x3FCCDC9C: 7, 0x3FCCA9DD: b"Z" * 20},
                sub_420372ac=(4, 2),
            )
            for j in (3, 4, 19, 20)
        ]
    # device 0x4203d904 sub_4203d904
    if i == 24:
        return [
            sc(
                "release",
                mem={0x3FCB7608: b"".join(W(a, 0, 0x0302) for a in (A, B1, C, E))},
                xPortInIsrContext=(0, 0),
                heap_caps_free=(1, 0),
                **lock,
            )
        ]
    # device 0x4203d9dc sub_4203d9dc
    if i == 25:
        return [
            sc(f"button{j}_{k}", j, k, 1, invoke_420365a0=(4, 0), sub_42012230=(2, 0))
            for j, k in ((1, 0), (3, 1), (5, 31), (5, 62), (5, 64))
        ]
    # device 0x4203dbf8 sub_4203dbf8
    if i == 26:
        return [
            sc(
                f"age{j}",
                129,
                252,
                mem={0x3FCD0ADC: W(100) + B(1, 129), 0x3FCD0B5C: B(2)},
                esp_timer_get_time=(0, (j + 100, 0)),
                **lock,
            )
            for j in (4999999, 5000000)
        ]
    # device 0x42040690 sub_42040690
    if i == 27:
        return [
            sc(
                "clear",
                mem={0x3FCC9CD0: b"Z" * 264, 0x3FCC9A7C: b"Z" * 64},
                xPortInIsrContext=(0, 0),
                sub_4203b23c=(0, 0),
                sub_4203d904=(0, 0),
                sub_42012370=(1, 0),
                **lock,
            )
        ]
    # device 0x4204072c sub_4204072c
    if i == 28:
        return [
            sc(
                f"ready{j}",
                j,
                sub_4203c85c=(0, 0),
                get_42012ca0=(0, 1),
                sub_42040700=(0, (100, 0)),
                sub_4200f744=fill(2, 1, 1, bytes(range(96))),
                sub_42040458=arguments_at(1, 1, [(0, 96)]),
                assign_state_words=(2, 0),
            )
            for j in (99, 100)
        ]
    # device 0x42044880 sub_42044880
    if i == 29:
        return [
            sc(
                "broadcast",
                5,
                mem={0x3FCCDC9C: 2},
                sub_4203c880=(0, 0),
                status_signal_change=(0, 0),
                sub_420121c0=(1, 0),
                esp_timer_get_time=now,
                sub_4037e3cc=(3, 7),
            )
        ]
    # device 0x4038ab14 sub_4038ab14
    if i == 30:
        return [
            sc(
                f"active{j}",
                1,
                mem={active: A, A + 4: B(7)},
                unlock_40388e64=(0, 0),
                sub_42046a84=(0, j),
                sub_4037e8f4=(1, 0),
                esp_timer_get_time=now,
                sub_40389c90=(0, 0),
                sub_4038a594=(2, 0),
                sub_40388d0c=(2, 1),
            )
            for j in (0, 1)
        ]
    # device 0x42010dd8 sub_42010dd8
    if i == 31:
        return [
            c(
                f"hold{j}_{k}",
                C,
                13,
                k,
                j,
                5,
                0x123450001,
                mem={**pad, C: halfwords(11), B1 + 2: H(33), A + 0xA40: B(255, 15, 2)},
            )
            for j in (0, 1)
            for k in (1, 66, 65535)
        ]
    # device 0x4203792c sub_4203792c
    if i == 32:
        return [
            sc(
                f"remove{j}",
                A,
                0,
                mem={A + 0x600: B(j), A: bytes(range(144))},
                sub_4039c914=(4, 0),
            )
            for j in (1, 2, 3)
        ]
    # device 0x42010770 sub_42010770
    if i == 33:
        return [
            c(
                f"bit{j}_{k}",
                A,
                B1,
                k,
                mem={
                    A + 0x158: Q64(-1),
                    B1: B(0, j, 1 - k, 1),
                    A + 0x1A8: Q64(3, 3, 3, 3),
                },
            )
            for j, k in [(1, 1), (31, 0), (63, 0), (64, 0)]
        ]
    # device 0x42010994 sub_42010994
    if i == 34:
        return [
            sc(
                "mask",
                A,
                mem={A + 0x158: Q64(0x123456789, 0, 0, 0, 9, 4, -1)},
                native_420286d8=(1, 0),
            )
        ]
    # device 0x42011084 sub_42011084
    if i == 35:
        return [
            sc(
                f"pair{v}",
                mem=pad,
                controller_read_pair=fill(3, 0, 2, H(100, v)),
                sub_4203aa88=arguments_at(2, 0, [(1, 8)]),
            )
            for v in (99, 100)
        ]
    # device 0x42017648 sub_42017648
    if i == 36:
        return [
            sc(
                f"index{j}",
                A,
                12,
                j,
                2,
                -5,
                B1,
                mem={B1 + 56: bytes(range(12)), A + 0x457: B(5)},
                sub_4038bc84=(1, int(j == 7)),
                sub_4038b1c0=(2, 0),
                sub_420169f4=lambda m, a, n: (5, int(n == 3)),
            )
            for j in (7, 11, 65535)
        ]
    if 37 <= i <= 43:
        args = [(12, 3, 2, -54), (C,), (C,), (12, 3, 2), (5, C), (129,), ()][i - 37]
        calls = dict(
            invoke_42046a9c=(0, 0),
            sub_40389954=(0, 0),
            sub_4038ab14=(1, 7),
            esp_timer_get_time=now,
            sub_403888d8=(2, 0),
            sub_40388e64=(0, 0),
            sub_40388d0c=(2, 1),
            sub_42017d30=(1, 0),
            sub_42017648=(6, 8),
            sub_42017d60=skip(6, 0, 3),
            sub_4201846c=(2, 0),
            sub_42016dc0=(1, 0),
            sub_420178dc=(5, 0),
            sub_42016f84=skip(6, 1, 3),
            sub_42017a7c=(3, 0),
            sub_420177b4=(2, 0),
        )
        return [sc("offline", *args, mem={active: 0}, **calls)] + [
            sc(
                f"update{v}",
                *args,
                mem={active: A, A + 10: H(v), 0x3FCB854E: B(v), A + 0xC1C: B(5)},
                **calls,
            )
            for v in (0, 1, 257)
        ]
    # device 0x42019980 sub_42019980
    if i == 44:
        return [
            c(f"level{u}", A, B1, mem={B1 + 24: W(u, v)})
            for u, v in [(-1, 65536), (31, 32), (33, 32768), (65535, 1)]
        ]
    # device 0x4201a340 sub_4201a340
    if i == 45:
        return [
            sc(
                f"mode{j}_{k}",
                A,
                C,
                k,
                mem={A: bytes(range(240)), A + 159: B(1), A + 359: B(j, 46)},
                leaf_42028b7c_refresh_flags=(1, 0),
            )
            for j, k in [(2, 20), (2, 21), (3, 21)]
        ]
    # device 0x4201ab90 sub_4201ab90
    if i == 46:
        return [
            c(
                f"mode{n}_{j}",
                A,
                B1,
                n,
                E,
                mem={E: b"Z" * 44, B1: B(n == 3, n, j, 99, 255)},
            )
            for n, j in [(2, 0), (8, 1), (3, 0), (3, 1), (3, 2), (3, 9), (3, 10)]
        ]
    # device 0x4201ad5c sub_4201ad5c
    if i == 47:
        return [
            sc(
                f"length{n}",
                A,
                B1,
                n,
                0xA00,
                C,
                mem={B1: B(1), B1 + 10: B(48 if n % 2 else 56)},
                sub_4201acf0=fill(4, 25, 3, bytes(range(25))),
            )
            for n in (10, 11, 21, 36)
        ]
    # device 0x4201ade4 sub_4201ade4
    if i == 48:
        return [
            sc(
                f"bits{j}_{n}",
                A,
                B1,
                E,
                C,
                n,
                mem={B1: H(j), A + 296: bytes(range(8)) + B(15, 8, 0, 0, 255, 254)},
                sub_4201acf0=(4, 8),
            )
            for j, n in [(0, 36), (512, 35), (2048, 36), (2560, 36)]
        ]
    # device 0x4201b370 sub_4201b370
    if i == 49:
        return [
            sc(
                f"length{n}",
                A,
                B1,
                0,
                C,
                n,
                mem={A + 288: bytes(range(8)), A + 304: B(15, 31)},
                sub_4201b154=(2, 0),
            )
            for n in (9, 10)
        ]
    # device 0x4201b7f0 sub_4201b7f0
    if i == 50:
        return [
            sc(
                "reset",
                A,
                mem={A: b"Z" * 896},
                sub_4201b580=(2, 0),
                sub_4201b424=(1, 0),
            )
        ]
    # device 0x4202c12c sub_4202c12c
    if i == 51:
        return [
            c(
                f"touch{u}{v}",
                A,
                6,
                B1,
                4,
                E,
                F,
                mem={A: b"Z" * 6, B1: B(5), E: H(u, 5, 6), F: H(v, 0x7000, 0x8000)},
            )
            for u in (0, 1)
            for v in (0, 1)
        ]
    # device 0x42019cbc sub_42019cbc
    if i == 52:
        return [
            c(f"fmt{j}_{n}", A, B1, mem={A + 24: W(-1, -1), B1 + 317: B(1, 1, j, n)})
            for j, n in [(1, 39), (2, 40), (2, 46), (3, 46), (3, 29)]
        ]
    # device 0x420197c0 sub_420197c0
    if i == 53:
        return [
            c(f"mask{j}", A, B1, j, mem={A: b"Z" * 12, B1: H(0, 65535, 32768, 655)})
            for j in (0, 5, 15)
        ]
    # device 0x4201b8ec sub_4201b8ec
    if i == 54:
        return [
            c(
                f"packet{j}_{n}",
                A,
                B1,
                n,
                E,
                mem={
                    A + 40: B(j),
                    B1: (
                        B(128, 0, 0, 0, 4, 5, 6, 7, 8, 9)
                        if j
                        else B(0, 135, 6, 45, 8, 0, 45, 1, 1)
                    ),
                    E: b"Z" * 44,
                },
            )
            for j, n in [(0, 2), (0, 6), (0, 9), (1, 9), (1, 10)]
        ]
    # device 0x42028af0 sub_42028af0
    if i == 55:
        return [
            c(
                f"cap{j}",
                A,
                2,
                C,
                j,
                6,
                E,
                mem={
                    A: B(1, 0, 1, 3, 2, 15, 2, 2, 0, 2, 1, 1, 255, 1),
                    C: b"U" * 8,
                    E: bytes(range(8)),
                },
            )
            for j in (4, 5)
        ]
    # device 0x42011d74 sub_42011d74
    if i == 56:
        return [
            sc(
                f"retry{j}_{k}_{r}",
                j,
                mem={
                    active: A,
                    A + 0xA43: B(31, 0, r, r, 0) + H(k, 1),
                    A + 0xA28: Q64(0xFFFFFE00),
                },
                sub_40388e64=(0, 0),
            )
            for j, k, r in [
                (0, 1, 2),
                (1, 0, 0),
                (1, 4, 2),
                (249, 4, 1),
                (250, 4, 1),
                (251, 4, 1),
            ]
        ]
    # device 0x42011e08 sub_42011e08
    if i == 57:

        def diff(m, a, n):
            return (
                a[:2],
                1,
                {a[2]: bytes(range(44)), a[3]: bytes(range(44, 88)), a[4]: B(3)},
            )

        return [
            sc(
                f"report{v}_{k}",
                E,
                C,
                91,
                mem={active: A, A + 10: H(v)},
                esp_timer_get_time=now,
                sub_40388804=diff,
                sub_403883dc=arguments_at(4, 1, [(2, 44)]),
                sub_42010ea4=arguments_at(6, k, [(2, 44), (3, 44)], 1),
                sub_420117c0=arguments_at(6, 9, [(2, 44), (3, 44)]),
            )
            for v, k in [(0, 1), (257, 0), (257, 5)]
        ]
    # device 0x42012b40 sub_42012b40
    if i == 58:
        return [
            sc(
                f"rows{j}",
                mem={active: A, A + 6: B(5, 0, 1)},
                sub_4037e524=fill(2, j, 0, B(3, 1, 2, 5, 3, 4)),
                sub_40388e64=(0, 0),
            )
            for j in (0, 1, 2)
        ]
    # device 0x42012c38 sub_42012c38
    if i == 59:
        return [
            sc(
                f"disconnect{j}",
                mem={active: j, A + 5: B(4)},
                sub_4203aa88=(2, 0),
                sub_42013208=(1, 0),
                free=(1, 0),
            )
            for j in (0, A)
        ]
    # device 0x42013018 sub_42013018
    if i == 60:
        return [
            c(
                f"refresh{j}",
                mem={**pad, A + 13: B(j), B1 + 48: cb1, A + 0xC0B: B(9)},
                services={
                    cb1: (3, 0),
                    **svc(
                        sub_40389954=(0, 0),
                        sub_403884bc=(0, 0),
                        sub_4038bc84=(1, 1),
                        sub_40388d0c=(2, 1),
                        esp_timer_get_time=now,
                        sub_40388e64=(0, 0),
                    ),
                },
            )
            for j in (0, 1)
        ]
    # device 0x4202d1dc sub_4202d1dc
    if i == 61:
        return [
            c(
                f"packet{j}_{n}",
                A,
                B1,
                n,
                mem={
                    B1: B(j) + bytes(range(1, 80)),
                    B1 + 14: B(56),
                    A + 306: B(0, 0, 1, 2),
                    A + 362: B(48) + b"Z" * 63,
                },
            )
            for j, n in [(0, 0), (48, 49), (49, 70), (33, 14), (33, 60), (63, 12)]
        ]
    # device 0x4202d280 sub_4202d280
    if i == 62:

        def edit(m, a, n):
            return [a[0], m.read(a[1], 24).hex()], 0, {a[1] + 4: 29}

        return [
            c(
                f"packet{j}",
                A,
                B1,
                j,
                cb1,
                C,
                mem={B1: B(48), B1 + 17: B(1)},
                services={
                    cb1: edit,
                    **svc(sub_4202d0d0=lambda m, a, n: (3, n), sub_4202cf4c=(4, 0)),
                },
            )
            for j in (48, 49)
        ]
    # device 0x4201a9d8 sub_4201a9d8
    if i == 63:
        return [
            c(f"level{j}", A, B1, mem={B1 + 24: W(j, k)})
            for j, k in [(-1, 65536), (128, 129), (130, 32768), (65535, 0)]
        ]
    # device 0x420293b8 sub_420293b8
    if i == 64:
        return [
            c(f"frame{j}", A, len(data), 0, C, mem={A: data, C: b"Z" * 20})
            for j, data in enumerate(
                [
                    B(1, 2, 3),
                    B(1, 0, 2, 0),
                    B(1, 0, 0, 2, 7),
                    B(1, 128, 0, 1, 130, 1, 3),
                    B(1, 128, 0, 0, 128),
                    B(1, 0, 0, 128, 128, 128, 128, 0),
                    B(1, 0, 0, 129, 0, 8),
                ]
            )
        ]
    # device 0x4203b5bc sub_4203b5bc
    if i == 65:
        return [
            c(
                f"count{j}",
                1,
                2,
                5,
                15,
                mem={0x3FCC8890: H(65535) + B(j, 1, 2) if j == 1 else H(7) + B(j)},
            )
            for j in (0, 1, 160)
        ]
    if 66 <= i <= 69:

        def config(j):
            data = B(
                9,
                4,
                7,
                j & 1,
                1,
                3 if j == 2 else 1,
                1,
                2,
                0,
                7,
                5,
                129,
                1 if j != 3 else 2,
                64,
                0,
                1,
                1,
                0,
            )
            mem = {0x3FCB84CC: A, 0x3FCD1966: H(len(data)), A: data}
            args = [(7,), (A, len(data), 1, 1), (7, 0), (A, len(data))][i - 66]
            return sc(
                f"desc{j}",
                *args,
                mem=mem,
                sub_403778b8=(2, len(data)),
                sub_403a379c=(2, 0),
            )

        return [config(j) for j in range(4)]
    if i in (70, 71):
        return [
            sc(
                f"age{j}",
                mem={
                    0x3FCC8878: Q64(0) + B(1, 0, 0),
                    0x3FCC8888: Q64(0)
                    + H(65535)
                    + B(2, 6, 1, 1, 3, 4, 5, 3, 4, 7, 2, 4, 8),
                },
                esp_timer_get_time=(0, (j, 0)),
                sub_4037aabc=(1, 0),
                **lock,
            )
            for j in (599999, 600000, 999999, 1000000)
        ]
    state = dict(input_state_lock=(0, 0), input_state_unlock=(0, 0))
    # device 0x4204b724 clip_append
    if i == 72:
        return [
            sc(
                f"seq{j}",
                A,
                8,
                j,
                mem={0x3FCC9A58: B(1), 0x3FCCAC54: B(1, 3)},
                sub_4203e680=(0, 0),
                sub_4200f6e8=(3, 8 if j else 0),
                clip_ring_is_finalized=(1, 0),
                **state,
            )
            for j in (0, 3, 255)
        ]
    # device 0x4204b7b4 clip_control
    if i == 73:
        return [
            sc(
                f"cmd{j}",
                j,
                mem={0x3FCC9A58: B(1), 0x3FCCAC69: B(1), 0x3FCCA9D5: B(1)},
                clip_ring_clear=(1, 0),
                sub_4203e51c=(0, 0),
                sub_4203e638=(0, 0),
                clip_ring_finalize=(1, 0),
                sub_42040e70=(1, 0),
                sub_4037a110=(0, 0),
                sub_4037de70=(1, 0),
                sub_4203ecd0=(1, 0),
                **state,
            )
            for j in (5, 6, 7)
        ]
    # device 0x4204bb14 clip_input_trigger_update
    if i == 74:
        return [
            sc(
                f"cmd{j}",
                A,
                j,
                mem={A: B(255, 255, 255, 0, 1, 0)},
                invoke_4200f7fc=(1, 0),
                sub_4203e734=(0, 0),
                sub_4200f810=(3, 1),
                sub_40379210=(0, 1),
                sub_4037a110=(0, 0),
                **state,
            )
            for j in (5, 6, 7)
        ]
    if i in (75, 76):
        return [
            c(f"filter{j}", A, j, int(j != 2), mem={A + 0x2E0: b"Z" * 100})
            for j in range(4)
        ]
    # device 0x4203c880 sub_4203c880
    if i == 77:
        return [
            sc(
                "slots",
                mem={
                    0x3FCB766C: B(1, 0, 8, 0),
                    0x3FCB7A30: B(1),
                    0x3FCCDC9C: B(8),
                    0x3FCCE0A8: B(1),
                    0x3FCCC600: Q64(0x123456789),
                },
                sub_42036f94=(3, 0),
                leaf_4039dd18_publish_pair=skip(4, 0, 1),
            )
        ]
    # device 0x4203e734 sub_4203e734
    if i == 78:
        return [
            sc(
                "matches",
                leaf_42028650_collect_matches=lambda m, a, n: (2, n % 2),
                status_signal_change=(0, 0),
                clear_active_state=(0, 0),
                sub_40379d24=(0, 0),
            )
        ]
    # device 0x42040e70 sub_42040e70
    if i == 79:
        return [
            sc(
                f"action{j}",
                j,
                mem={0x3FCCAC68: B(2 if j == 5 else 1, 1)},
                sub_4203e6ac=(1, 0),
                sub_4203d804=(0, 0),
                sub_42040c38=(1, 0),
            )
            for j in range(7)
        ]
    # device 0x4204b614 sub_4204b614
    if i == 80:
        return [
            sc(
                f"count{j}",
                5,
                46,
                270,
                sub_4200fbc0=lambda m, a, n: (4, j, {a[4]: B(5, 3, 2, 1), a[5]: 7}),
                sub_42040e70=(1, 0),
            )
            for j in (0, 2, 5)
        ]
    # device 0x42014448 control_release_led_overrides
    if i == 81:
        return [
            sc(
                f"led{j}",
                mem={0x3FCD5688: B(1, 1, 0, j)},
                led_override_set=(2, 0),
                link_send_wait100=arguments_at(4, 1, [(2, 2)]),
                **lock,
            )
            for j in (0, 1)
        ]
    # device 0x42013e24 control_try_send_encoded
    if i == 82:
        return [
            sc(
                f"queue{j}",
                A,
                j,
                mem={0x3FCD43D4: C},
                control_tx_enqueue=(2, 17),
                **mutex,
                **lock,
            )
            for j in (0, 7, 2048, 2049)
        ]
    # device 0x4204c564 rewrite_command
    if i == 83:
        return [
            sc(
                f"traffic{j}",
                j,
                65535,
                1,
                0,
                5,
                4,
                8,
                A,
                B1,
                C,
                3,
                mem={0x3FCCFF39: B(j == 4)},
                sub_4203ed20=arguments_at(6, 0, stack=5),
                **state,
            )
            for j in (2, 4, 255)
        ]
    # device 0x4204c790 transform_update
    if i == 84:
        return [
            sc(
                f"enabled{j}",
                A,
                leaf_42037c70_pattern_enabled=(2, j),
                sub_4037cd5c=(0, 0),
                sub_4203d1c4=fill(1, 0, 0, bytes(range(36))),
                sub_42037e1c=arguments_at(3, 1, [(2, 36)]),
                sub_42044880=(1, 1),
                sub_4037a110=(0, 0),
                **state,
            )
            for j in (0, 1)
        ]
    # device 0x4204c830 descriptor_patch_command
    if i == 85:
        return [
            sc(
                f"kind{j}",
                j,
                1,
                2,
                55,
                A,
                16,
                mem={0x3FCCBB01: B(1, 1), 0x3FCCBFAA: B(1)},
                sub_4203e2d4=lambda m, a, n: (6, 0, {0x3FCCC44F: B(1)}),
                sub_4203bb00=(1, 0),
                **state,
            )
            for j in (4, 5)
        ]
    # device 0x42031150 link_read_sync_status
    if i == 86:
        return [
            sc(
                f"age{j}",
                A,
                B1,
                C,
                E,
                F,
                G,
                mem={0x3FCD57E0: W(13, 3, 70000, -1) + B(1, j != 1)},
                esp_timer_get_time=(0, (j - 1, 1)),
                **lock,
            )
            for j in (1, 59999999, 60000000)
        ]
    # device 0x42015720 device_relay_update_frame
    if i == 87:
        return [
            sc(
                f"sent{j}",
                4,
                3,
                27,
                A,
                22,
                link_send_wait100=(4, j),
                esp_log_timestamp=(0, 77),
                esp_log_write=(5, 0),
                **lock,
            )
            for j in (0, 1)
        ]
    log = dict(esp_log_timestamp=(0, 77), esp_log_write=(6, 0))
    # device 0x42015794 device_finish_update
    if i == 88:
        return [
            sc(
                f"resume{j}",
                j,
                link_send_wait100=arguments_at(4, 1, [(2, 1)]),
                **log,
                **lock,
            )
            for j in (0, 1)
        ]
    # device 0x4201d5bc ota_begin
    if i == 89:
        return [
            sc(
                f"status{v}",
                E,
                4096,
                esp_ota_get_next_update_partition=(1, A if v >= 0 else 0),
                esp_ota_begin=fill(3, v, 2, 75),
                esp_ota_abort=(1, 0),
                **log,
            )
            for v in (-1, 0, 0x101, 0x1506, 9)
        ]
    if i in (90, 158):
        return [
            sc(
                f"finish{v}_{k}",
                E,
                A,
                mem={A: b"Z" * 32, (0x3FCD660C if i == 90 else 0x3FCD5C90): B(1)},
                psa_hash_finish=lambda m, a, n, v=v, k=k: (
                    3,
                    v,
                    {a[1]: bytes(range(32)), a[3]: k},
                ),
                psa_hash_abort=(1, 0),
            )
            for v, k in [(1, 0), (0, 31), (0, 32)]
        ]
    if i in (91, 92):
        return [
            c(
                f"count{j}",
                A,
                C,
                mem={
                    A: bytes(range(256)) * 6,
                    A + (384 if i == 91 else 1536): B(j, 17),
                },
            )
            for j in (0, 1, 33)
        ]
    patch = B(2, 3, 4, 0) + H(7, 3, 5)
    patches = {0x3FCCC44E: B(1), 0x3FCCBFAC: patch, 0x3FCCC04C + 5: b"xyz"}
    rule = lambda j, k: bytes(range(37)) + B(j) + H(2, k, 7) + W(77777)
    rules = {
        0x3FCCDC52: B(2),
        0x3FCCCE50: rule(2, 4) + rule(3, 9),
        0x3FCCD457: bytes(range(80)),
    }
    # device 0x4203e114 descriptor_patch_sets_equal
    if i == 93:
        return [
            c(
                f"equal{j}",
                mem={**patches, 0x3FCCBFA6: B(1), 0x3FCCBB04: patch, 0x3FCCBBA4 + 5: j},
            )
            for j in ("xyz", "xya")
        ]
    # device 0x4204c5e0 rewrite_summary_encode
    if i == 94:
        return [sc("summary", A, mem=rules, **state)]
    # device 0x4204c93c patches_encode
    if i == 95:
        return [
            sc("summary", A, mem=patches, descriptor_patch_sets_equal=(0, 0), **state)
        ]
    # device 0x4204c9f0 patch_entry_encode
    if i == 96:
        return [sc(f"size{j}", A, j, 0, mem=patches, **state) for j in (9, 10, 65545)]
    # device 0x40379dec sub_40379dec
    if i == 97:
        return [
            c(
                f"action{j}",
                A,
                B1,
                C,
                mem={**rules, A: rule(j, 68 if j == 3 else 4), C: H(64)},
            )
            for j in range(1, 9)
        ]
    # device 0x40379e88 sub_40379e88
    if i == 98:
        return [
            sc(
                f"score{j}",
                1,
                2,
                3,
                A,
                16,
                mem=rules,
                sub_403790e0=lambda m, a, n, j=j: arguments_at(6, j + n, stack=5)(
                    m, a, n
                ),
            )
            for j in (-2, 1)
        ]
    # device 0x4203e1e4 sub_4203e1e4
    if i == 99:
        return [
            c(
                "compact",
                mem={
                    **patches,
                    0x3FCCC44E: B(3),
                    0x3FCCBFAC + 10: patch[:6] + H(0, 7) + patch[:6] + H(4, 1021),
                },
            )
        ]
    # device 0x4203e95c sub_4203e95c
    if i == 100:
        return [c("compact", mem=rules)]
    if i in (101, 160, 161):

        def update(m, a, n):
            return [a[0], m.read(a[1], a[2]).hex(), a[2]], 0

        return [
            sc(
                f"length{v}",
                A,
                C,
                mem={A: Q64(v) + bytes(range(32))},
                **{("esp_sha1_update" if i != 160 else "esp_sha256_update"): update},
            )
            for v in (0, 55, 56, 64)
        ]
    if i in (102, 162):
        return [
            c(
                f"copy{v}_{k}",
                A,
                0x1000C,
                k,
                v,
                mem={
                    (0x3FCB8CE0 if i == 102 else 0x3FCA688C): B1,
                    B1 + 8: cb1,
                    0x3FCEFFE4: E,
                    E + 4: 0x20000,
                    F + 12: bytes(range(24)),
                },
                services={
                    cb1: arguments_at(1, 0, [(0, 4)]),
                    **svc(
                        spi_flash_mmap=lambda m, a, n: (3, 0, {a[3]: F, a[4]: 19}),
                        spi_flash_munmap=(1, 0),
                    ),
                },
            )
            for v, k in [(0, C), (8, 0), (16, C), (65536, C)]
        ]
    # device 0x4039fb7c spi_flash_chip_generic_write_encrypted
    if i == 103:
        hooks = [BASE + 80 + 4 * j for j in range(9)]
        return [
            c(
                f"blocks{j}",
                A,
                C,
                0x1000,
                j,
                mem={
                    0x3FCC6838: A,
                    0x3FCB8C38: W(*hooks[:6]),
                    A + 4: B1,
                    B1 + 4: E,
                    E + 16: 54,
                    B1 + 44: hooks[6],
                    B1 + 68: hooks[7],
                    B1 + 84: hooks[8],
                },
                services={
                    p: (k, int(t == 5))
                    for t, (p, k) in enumerate(zip(hooks, [0, 0, 3, 0, 0, 2, 2, 4, 2]))
                },
            )
            for j in (0, 16, 112)
        ]
    if i in (104, 163):
        return [
            sc(
                f"flags{j}",
                mem={(0x3FCD6858 if i == 104 else 0x3FCD5DBC): B(j, 1, 0, 0) + W(1, 1)},
                mbedtls_mutex_lock=(1, 0),
                mbedtls_mutex_unlock=(1, 0),
                mbedtls_platform_zeroize=(2, 0),
                psa_wipe_all_key_slots=(0, 0),
            )
            for j in (0, 7)
        ]
    if i in (105, 164):
        banks = 0x3FCD6864 if i == 105 else 0x3FCD5DC8
        return [
            sc(
                "cleanup",
                mem={banks: A, banks + 88: B1, A + 24: 1, B1 + 24 + 44 * 31: 2},
                psa_wipe_key_slot=(1, 0),
                mbedtls_free=(1, 0),
            )
        ]
    if 106 <= i <= 110:
        calls = dict(
            motion_reset_riding=(1, 0),
            sub_403786b8=(0, 0),
            status_signal_change=(0, 0),
            sub_4203bb00=(1, 0),
            leaf_42037610_reset_words=(1, 0),
            sub_42012168=(2, 8),
            sub_4203ecd0=(1, 0),
            sub_4203d008=(0, 2),
            motion_select_emission_period=(0, 0),
            sub_4203d834=(1, 0),
            **state,
            **lock,
        )
        groups = [
            [(0,), (17,), (65538,)],
            [(10, 2), (10, 1), (65539, 0)],
            [(2, 0, 1001), (2, 500, 65555), (3, 100, 1)],
            [(4, 1), (3, 1), (1, 2)],
            [(A, 0), (A, 40), (B1, 10)],
        ]
        return [
            sc(
                f"set{j}",
                *args,
                mem={0x3FCCDC9C: 7, 0x3FCC9A58: B(1), A: b"X" * 40, B1: "ABC\nend"},
                **calls,
            )
            for j, args in enumerate(groups[i - 106])
        ]
    # device 0x403778e0 report_find_idle_slot
    if i == 111:
        return [
            sc(
                f"busy{j}",
                130,
                mem={0x3FCD0CE4: 2, 0x3FCD0CBA: B(129, 130), A + 80: B(j)},
                report_resolve_endpoint=(1, 130),
                report_slot_context=(1, A),
            )
            for j in (0, 1)
        ]
    # device 0x4037f864 sub_4037f864
    if i == 112:
        return [
            c(f"bus{j}", mem={0x3FCC8864: B(1, j, 0), 0x60039000: j << 1})
            for j in (0, 1, 2)
        ]
    dw = 0x3FCC58E8
    # device 0x4038f594 dwc2_try_arm_setup_out
    if i == 113:
        return [
            c(f"out{j}_{k}", 0, j, A, 63, mem={**usb, regs + 0xB30: k})
            for j, k in [(1, 0), (1, 0x40000000), (16, 0)]
        ]
    # device 0x4038cbfc dwc2_fifo_priority_eligible
    if i == 114:
        return [
            c(
                f"fifo{j}",
                0,
                2,
                mem={
                    dw + 20: 4 << 15,
                    0x3FCD67A0: H(6),
                    0x3FCD679C: B(j),
                    dw + 144: B(1),
                },
            )
            for j in (1, 2, 3)
        ]
    # device 0x4038d784 dwc2_rewind_partial_in
    if i == 115:
        return [
            sc(
                f"packets{j}",
                0,
                1,
                j,
                mem={
                    **usb,
                    dw + 128: W(64, A, 130, 0, 0, 0, A),
                    regs + 0x930: 0x20000000,
                },
                dwc2_release_idle_fifo=(2, 0),
                dwc2_endpoint_queue_insert=(3, 0),
            )
            for j in (0, 1, 3)
        ]
    # device 0x4203aef8 sub_4203aef8
    if i == 116:
        return [
            sc(
                f"rx{j}",
                A,
                B1,
                24,
                j,
                k,
                mem={A + 54: B(1)},
                sub_4203adf4=lambda m, a, n: (3, n + 2),
            )
            for j, k in [(64, 128), (320, 300), (511, 512), (512, 200)]
        ]
    # device 0x403a2040 usb_device_set_stall
    if i == 117:
        return [
            sc(
                f"stall{j}",
                0,
                j,
                ep0_advance_generation=(0, 0),
                ep0_in_worker=(0, 0),
                ep0_note_driver_stall=(0, 0),
                ep0_worker_io_suppressed=(0, 1),
                usb_intercept_stall=(2, j == 2),
                usbd_ep_set_stall=(2, 5),
            )
            for j in (0, 2, 129)
        ]
    if 118 <= i <= 121:
        return [
            sc(
                f"queued{j}",
                *[(), (129, 1), (129,), ()][i - 118],
                mem={
                    slot + 48: 17,
                    slot + 56: H(64, 0) + B(129, 3, 0),
                    slot + 66: B(j),
                    slot + 76: B(1),
                    0x3FCD0234: 1 << 17,
                },
                sub_403a16d4=(1, 0),
                sub_403a15f8=(2, 0),
                set_pending=(1, 0),
                **lock,
            )
            for j in (0, 1)
        ]
    # device 0x4037ffd8 sub_4037ffd8
    if i == 122:
        return [
            sc(
                f"isr{j}",
                mem={0x3FCC9A60: B(0, 1), 0x3FCC92B0: C},
                xPortInIsrContext=(0, j),
                xTaskGenericNotifyFromISR=fill(6, 1, 5, 1),
                vPortYieldFromISR=(0, 0),
                xTaskGenericNotify=(5, 1),
            )
            for j in (0, 1)
        ]
    # device 0x40383810 sub_40383810
    if i == 123:
        return [
            sc(
                f"packet{j}",
                0,
                mem={slot + 0x268: B(15), slot + 0x270: bytes(range(64)) + B(j, 1)},
                sub_403a16d4=(1, 0),
            )
            for j in (0, 63, 65)
        ]
    # device 0x403840d4 sub_403840d4
    if i == 124:
        return [
            c(
                f"now{j}",
                129,
                j,
                mem={
                    slot + 60: B(129),
                    slot + 0x2B8: Q64(0x100000000),
                    slot + 0x2B1: B(1),
                },
            )
            for j in (0xFFFFFFFF, 0x100000000)
        ]
    # device 0x403a379c sub_403a379c
    if i == 125:
        return [
            sc(
                f"endpoint{j}_{k}",
                A,
                k,
                mem={A: B(7, 5, j, 0, 64, 0, 1)},
                get_403a1f94=(0, C),
                usbd_ep_open=arguments_at(2, 0, [(1, 7)]),
                usbd_ep_close=(2, 0),
            )
            for j, k in [(2, 1), (2, 0), (7, 1)]
        ]
    # device 0x403882ac ep0_policy_route_for_length
    if i == 126:
        return [
            c(f"code{j}_{k}", A, j, 1, k, 4, mem={A: B(*([4] * 128))})
            for j, k in [(0, 0), (8, 0), (10, 0), (255, 0), (1, 1)]
        ]
    # device 0x4037a324 ep0_lookup_string
    if i == 127:
        return [
            c(
                f"string{j}_{k}",
                k,
                j,
                1033,
                A,
                mem={0x3FCD1364: B(1, 9, 4, 5, 2, 87, 65)},
            )
            for j, k in [(1, 6), (1, 7), (2, 7)]
        ]
    # device 0x403853c0 ep0_replay_deferred_setup
    if i == 128:
        return [
            sc(
                f"defer{j}",
                mem={0x3FCD35D4: B(1, 0, 0x81, 6, 1, 2, 0, 0, 8, 0)},
                ep0_runtime_phase_active=(0, j),
                ep0_get_request_policy=(0, A),
                ep0_dispatch_live_setup=(5, 0),
            )
            for j in (0, 1)
        ]
    # device 0x403a6b98 clone_has_hid_descriptor
    if i == 129:
        return [
            sc(
                f"patched{j}",
                3,
                mem={0x3FCC9A58: B(1), 0x3FCD1966: H(32), 0x3FCB84CC: A, A + 5: B(7)},
                clone_selected_configuration_patched=(0, j),
                ep0_lookup_hid_override=(2, -1),
                ep0_find_hid_descriptor=(3, C),
            )
            for j in (0, 1)
        ]
    if i in (130, 131):
        return [
            c(f"phase{j}", j, mem={0x3FCB7588: Q64(1001 if j else 1 << 63)})
            for j in (0, 1, 6, 999, 0x100000000)
        ]
    # device 0x4204d948 device_receive_clone_limit
    if i == 132:
        return [
            sc(
                f"type{j}",
                A,
                7,
                mem={A: B(j) + H(128, 5, 32)},
                native_4039de48=arguments_at(6, 0, stack=2 if j in (1, 2, 4) else 1),
                native_4039df60=(0, 99),
                sub_4037835c=(0, 0),
                sub_4204032c=(0, 0),
                take_clone_mutex=(0, 0),
            )
            for j in (1, 2, 4, 5)
        ]
    # device 0x4203a9c0 device_receive_tagged_57
    if i == 133:
        return [
            sc(
                f"fill{j}",
                129,
                A,
                17,
                mem={
                    A: bytes(range(17)),
                    0x3FCD3579: B(1),
                    0x3FCD35AC: W(385, 0, B1) + H(13) + B(3, 2, j),
                },
                xPortInIsrContext=(0, 1),
                sub_403a1b74=(2, 0),
                **lock,
            )
            for j in (0, 2, 3)
        ]
    # device 0x403775a8 device_endpoint_marked
    if i == 134:
        return [
            sc(
                f"report{j}",
                129,
                mem={0x3FCC92FC: B(1), 0x3FCB84B6: B(3), 0x3FCB84EA: B(1)},
                find_report_by_id=(1, j),
                sub_403771fc=(1, 1),
            )
            for j in (-1, 2, 3)
        ]
    if i in (135, 136):
        return [
            sc(
                f"route{j}",
                A,
                B1,
                *([9] if i == 135 else []),
                mem={
                    A + 4: W(129, j),
                    B1: bytes(range(9)),
                    C + 88 + 84 + 64: B(9),
                    0x3FCCDC58: 3,
                },
                sub_4037ab00=(2, 1),
                sub_4037772c=(2, C + 88 + 84 if j != 2 else 0),
                sub_40384044=(1, 1),
                sub_40383e74=(4, 0),
                sub_40384088=(1, 1),
                report_slot_context=(1, C),
                sub_40377090=(2, 0),
                **lock,
            )
            for j in (0, 1, 2)
        ]
    # device 0x4203bce8 sub_4203bce8
    if i == 137:
        return [
            sc(
                f"length{j}",
                A,
                11,
                3,
                2,
                7,
                B1,
                j,
                mem={B1: bytes(range(90))},
                esp_timer_get_time=now,
            )
            for j in (0, 65, 66, 65538)
        ]
    # device 0x4203cbfc sub_4203cbfc
    if i == 138:
        return [
            sc(
                f"ready{j}",
                2,
                1,
                mem={0x3FCC9A58: B(j), 0x3FCD00DA: W(-1)},
                sub_403a2668=(3, 0),
                sub_4203b658=lambda m, a, n: (2, [0x20002, 0x40004][n]),
            )
            for j in (0, 1)
        ]
    # device 0x4037ed58 nonzero_control_setup
    if i == 139:
        return [
            sc(
                f"ep{j}",
                0,
                j,
                C,
                mem={regs + 0x920: 2 << 18},
                clone_endpoint_in_control_list=(1, 1),
                usb_device_clear_stall=(2, 0),
                control_begin_request=(3, 0),
                **lock,
            )
            for j in (0, 1, 6, 7)
        ]
    if i in (140, 145):
        return [
            sc(
                f"items{j}_{k}",
                *[(2, 5, A, k, 8), (2, 17)][i == 145],
                mem={0x3FCD029C: B(j), A: bytes(range(66))},
                sub_40377270=(1, B1),
                sub_403a3e00=(1, 0),
                **lock,
            )
            for j, k in [(0, 65), (15, 64), (16, 1)]
        ]
    # device 0x4204474c sub_4204474c
    if i == 141:

        def transform(m, a, n):
            return 3, 0, {a[4]: a[1], a[5]: H(8)}

        return [
            sc(
                f"prev{j}",
                2,
                A,
                8,
                j,
                mem={A: bytes(range(8))},
                sub_403a36e8=transform,
                sub_4037d96c=arguments_at(6, 0, stack=7),
            )
            for j in (0, A, B1)
        ]
    # device 0x420447e0 sub_420447e0
    if i == 142:
        return [
            sc(
                f"port{j}",
                1,
                mem={0x3FCC9E6C: B(j), 0x3FCD0CE4: 7, 0x3FCC9EB0: H(8)},
                sub_420408e0=fill(3, 17, 2, bytes(range(64))),
                sub_4204474c=arguments_at(4, 0, [(1, 64)]),
                sub_4203c920=(1, 0),
                sub_4203c880=(0, 0),
            )
            for j in (0, 1, 255)
        ]
    # device 0x42046ae8 sub_42046ae8
    if i == 143:
        return [
            sc(
                f"report{j}",
                A,
                mem={A + 5: B(0, 2, 0, 1, 3), 0x3FCCAA14: C},
                sub_4203f494=(2, 0),
                sub_4203b468=(0, 1),
                sub_42011c68=fill(3, j, 1, bytes(range(65))),
                sub_4203bce8=arguments_at(6, 0, [(5, max(0, j - 1))], 1),
                sub_4203ca28=(0, 0),
                sub_42011d74=(1, 0),
            )
            for j in (0, 5, 65, 66)
        ]
    # device 0x4037e834 sub_4037e834
    if i == 144:
        return [
            sc(
                f"slot{j}",
                129,
                A,
                B1,
                mem={
                    slot + 60: B(129),
                    slot + 66: B(j),
                    slot + 8: Q64(0x123456789),
                    slot + 0x2B2: H(14),
                    slot + 0x398: H(7),
                },
                **lock,
            )
            for j in (0, 1)
        ]
    # device 0x420302e0 usbd_deinitialize
    if i == 146:
        core = 0x3FCC4DF4
        return [
            c(
                f"deinit{j}",
                0,
                mem={
                    core + 2084: W(j, j),
                    core + 2800: cb1,
                    core + 2412: B(2),
                    core + 2092: W(A, 0),
                    A + 12: cb2,
                },
                services={
                    cb1: (2, 0),
                    cb2: (3, 0),
                    **svc(
                        usb_dc_deinit=(1, 0),
                        usb_osal_thread_delete_with_reserved_ep0=(1, 0),
                        usb_osal_mq_delete=(1, 0),
                    ),
                },
            )
            for j in (0, C)
        ]
    # host 0x4200f6d4 sub_4200f6d4
    if i == 147:
        return [
            sc(
                f"timeout{j}",
                A,
                mem={0x3FCC37DD: B(2)},
                esp_timer_get_time=lambda m, a, n, j=j: (0, (n * j, 0)),
                vTaskDelay=(1, 0),
                sub_4200f44c=(3, 0),
            )
            for j in (1000, 21000, 1500000)
        ]
    # host 0x42035548 sub_42035548
    if i == 148:

        def request(m, a, n):
            return [a[0], *a[2:], *words(m.read(m.sp, 12))], m.test["rc"]

        return [
            c(
                f"status{j}",
                A,
                0x123456789,
                mem={
                    A + 76: B1,
                    B1 + 704: C,
                    C: B(1),
                    C + 164: F,
                    0x3FCB4976: B(j == 0),
                },
                rc=j,
                services=svc(
                    sub_42035478=request,
                    usb_osal_mutex_take=(1, 0),
                    usb_osal_mutex_give=(1, 0),
                    usbh_submit_urb=(1, 0),
                ),
            )
            for j in (-8, -1, 0)
        ]
    # host 0x4201c09c host_led_override_set
    if i == 149:
        return [c(f"command{j}", j, 91) for j in range(4)]
    # host 0x42035420 sub_42035420
    if i == 150:
        return [
            sc(
                f"root{j}",
                A,
                B1,
                mem={A + 1: B(j), B1: B(1)},
                dwc2_host_resume_control=(2, 0),
                vTaskDelay=(1, 0),
                host_set_frame_clock_blocked=(1, 0),
            )
            for j in (0, 1)
        ]
    # host 0x42039ac0 host_check_resume_frames
    if i == 151:
        return [
            sc(
                f"frame{j}",
                A,
                1,
                mem={A: B(1), A + 84: B1},
                host_set_frame_clock_blocked=(1, 0),
                dwc2_host_port_raw=(1, 4 if j else 0),
                host_request_recovery=(2, 0),
                host_get_frame=lambda m, a, n, j=j: (0, n * (j - 1)),
                vTaskDelay=(1, 0),
                sub_42030e50=(1, 0),
                out_resume=(0, 0),
                host_pause_iso=(1, 0),
            )
            for j in (0, 1, 2)
        ]
    # host 0x4203cc18 sub_4203cc18
    if i == 152:
        return [
            sc(
                f"wake{j}",
                mem={0x3FCB4971: B(1), 0x3FCB49A4: A},
                esp_timer_get_time=now,
                xPortInIsrContext=(0, 1),
                vTaskGenericNotifyGiveFromISR=fill(3, 0, 2, j),
                _frxt_setup_switch=(0, 0),
                **lock,
            )
            for j in (0, 1)
        ]
    # host 0x4202e88c sub_4202e88c
    if i == 153:
        return [
            sc(
                f"rearm{j}",
                A,
                mem={A + 40: H(1) + B(1, 1, 1, 1, 1)},
                xQueueGenericSend=(4, int(j != 1)),
                vendor_claim_arm=(1, 1),
                vendor_rearm=(1, j),
            )
            for j in (-6, -3, 0, 1)
        ]
    # host 0x4202ea14 sub_4202ea14
    if i == 154:
        return [
            sc(
                f"paused{j}",
                j,
                mem={0x3FCBD374: W(A, B1), 0x3FCBD370 + 43: B(1), A: B(1)},
                vendor_sorted_indices=fill(1, 1, 0, B(0)),
                sub_4202e79c=(1, 1),
                sub_4202e88c=(1, 1),
                xQueueGenericSend=(4, 1),
            )
            for j in (0, 1)
        ]
    # host 0x4203d22c ordered_request_50
    if i == 155:
        return [
            sc(
                f"cmd{j}",
                A,
                3 if j == 1 else 4,
                mem={A: B(j, 6, 8, 88)},
                host_mark_interface=(2, 0),
                **lock,
            )
            for j in range(5)
        ]
    # host 0x4201bb5c ota_select_boot_image
    if i == 156:
        return [
            sc(
                f"pending{j}",
                mem={0x3FCD5CF8: A if j >= 0 else 0, 0x3FCD5C84: B1},
                esp_ota_set_boot_partition=(1, j),
                **mutex,
                **lock,
                **log,
            )
            for j in (-1, 0, 4)
        ]
    # host 0x4200e46c link_update_reply
    if i == 157:
        return [
            sc(
                f"send{j}",
                24,
                3,
                0x11223344,
                esp_timer_get_time=lambda m, a, n: (0, (n * 50000, 0)),
                host_get_forwarding_inhibit=(0, 0),
                link_send_nowait=arguments_at(4, j, [(2, 6)]),
                vTaskDelay=(1, 0),
                vendor_log=(1, 0),
            )
            for j in (0, 1)
        ]
    # host 0x4202e078 host_enqueue_transfer_33
    if i == 159:
        return [
            sc(
                f"event{j}",
                7,
                A,
                j,
                mem={A: B(3, 4, 5), 0x3FCC0AA4: C},
                xQueueGenericSend=arguments_at(4, 1, [(1, 92)]),
                xTaskGenericNotify=(5, 1),
            )
            for j in (2, 3)
        ]
    hid = 0x3FCBCA94
    streams = 0x3FCBD370
    # host 0x4201eaf0 esp_crypto_sha_enable_periph_clk
    if i == 165:
        return [
            sc(
                f"clock{j}",
                j,
                periph_rcc_enter=(0, 0),
                periph_rcc_exit=(0, 0),
                esp_crypto_common_clk_enable=(1, 0),
            )
            for j in (0, 1)
        ]
    # host 0x42023b10 sha_hal_read_digest
    if i == 166:
        return [
            sc(
                f"buffer{j}",
                j,
                A,
                esp_dport_access_read_buffer=fill(3, 0, 0, W(4)),
                abort=(0, None),
            )
            for j in (0, 2, 3)
        ]
    # host 0x4038ea08 sub_4038ea08
    if i == 167:
        return [
            sc(
                f"seq{j}",
                0,
                4,
                j,
                1,
                mem={hid: A, A + 34: B(4), A + 72: B(10), A + 120: b"Z" * 64},
                **lock,
            )
            for j in (2, 3, 10)
        ]
    if i in (168, 169):
        return [
            sc(
                f"motion{j}",
                -7,
                9,
                *([45, 3, 76] if i == 169 else []),
                mem={0x3FCC4274 + 89: B(1, 1), 0x3FCC5648: B(j)},
                motion_accumulate=arguments_at(6, 0, stack=1),
                xTaskGenericNotify=(5, 1),
                **lock,
            )
            for j in (0, 1)
        ]
    # host 0x42030de8 sub_42030de8
    if i == 170:
        return [
            sc(
                f"take{j}",
                mem={
                    hid: W(A, 0, B1),
                    A + 43: B(1),
                    B1 + 43: B(1),
                    B1 + 64: B(1),
                    0x3FCBCAB0: C,
                },
                sub_42030804=(1, 0),
                xQueueSemaphoreTake=(2, j),
                sub_4202ea14=(1, 0),
            )
            for j in (0, 1)
        ]
    # host 0x420310ec sub_420310ec
    if i == 171:
        return [
            c(
                "clear",
                129,
                mem={
                    hid: A,
                    A + 30: B(129),
                    A + 43: B(1),
                    A + 47: B(1),
                    streams + 30: B(129),
                    streams + 47: B(1, 1),
                },
            )
        ]
    # host 0x403809c4 link_try_direct_frame
    if i == 172:
        return [
            sc(
                f"size{j}",
                7,
                A,
                j,
                mem={0x3FCD5944: C},
                link_can_send_direct=(2, 1),
                link_frame_encode=fill(6, 12, 0, bytes(range(12))),
                xPortInIsrContext=(0, 0),
                link_uart_try_inline=arguments_at(3, 1, [(1, 12)]),
                **lock,
            )
            for j in (80, 81)
        ]
    # host 0x4202fdec host_drain_vendor_workers
    if i == 173:
        return [
            sc(
                f"send{j}",
                300,
                xQueueSemaphoreTake=(2, 1),
                xQueueGenericSend=arguments_at(4, j, [(1, 80)]),
            )
            for j in (0, 1)
        ]
    # host 0x42017508 host_receive_status_52
    if i == 174:
        return [
            sc(
                f"response{j}",
                A,
                12,
                mem={
                    A: B(23),
                    A + 11: B(j),
                    0x3FCC3839: B(1, 23),
                    0x3FCC3834: C,
                    0x3FCC3848: B(1, 23),
                },
                xTaskGenericNotify=(5, 1),
                **lock,
            )
            for j in (0, 1, 2)
        ]
    critical = dict(usbh_critical_enter=(0, 9), usbh_critical_exit=(1, 0))
    # host 0x40382e5c host_channel_in_done
    if i == 175:
        return [
            sc(
                f"left{j}",
                A,
                0,
                B1,
                C,
                mem={
                    A + 8: regs,
                    regs + 0x510: 0x20000000 | j,
                    B1 + 4: 64,
                    B1 + 28: E,
                    C + 4: B1,
                    C + 32: 64,
                    C + 44: 100,
                    0x3FCA828C: bytes(range(64)),
                },
                usbh_rearm_in_with_alignment=(4, int(j == 7)),
                usb_osal_sem_give=(1, 0),
            )
            for j in (0, 7, 64)
        ]
    # host 0x4200a794 usbh_retire_descriptor_storage
    if i == 176:
        return [
            sc(
                f"count{j}",
                A,
                C,
                mem={0x3FCB41AC: B(j), 0x3FCB41B0: W(B1, E) * 8},
                usb_osal_free=(1, 0),
                **critical,
            )
            for j in (0, 7, 8)
        ]
    # host 0x4200ad84 usbh_request_configuration
    if i == 177:
        return [
            sc(
                f"config{j}",
                A,
                B1,
                128,
                1,
                501,
                mem={A: B(j != 0), A + 84: C, C + 832: E},
                usb_osal_sem_create=(1, F if j > 1 else 0),
                usb_osal_sem_take=(2, -1 if j == 3 else 0),
                usbh_queue_send_value=(2, -1 if j == 2 else 1),
            )
            for j in range(5)
        ]
    # host 0x4200dfec sub_4200dfec
    if i == 178:
        return [
            sc(
                f"transfer{j}",
                A,
                B1,
                C,
                E,
                27,
                200,
                mem={A: B(1, 0, 0, 3), C + 6: B(2), B1 + 16: B(1)},
                usbh_submit_urb=lambda m, a, n, j=j: (1, j, {B1 + 40: 12}),
                usb_osal_msleep=(1, 0),
                esp_timer_get_time=(0, (201, 0)),
            )
            for j in (0, -6, -10)
        ]
    # host 0x42036964 host_read_config_descriptor
    if i == 179:
        return [
            sc(
                f"size{j}",
                A,
                1,
                mem={A + 72: C},
                usbh_control_transfer=fill(
                    3, min(263, j + 8) if j > 2048 else j + 8, 2, B(9, 2) + H(j)
                ),
                vendor_log=(3, 0),
            )
            for j in (7, 9, 256, 2049)
        ]
    if 180 <= i <= 182:
        return [
            sc(
                f"port{j}",
                0,
                *([j] if i != 180 else []),
                mem={
                    0x3FCB41F8: regs,
                    regs + 0x440: 133 if j else 0,
                    regs + 24: 0x80000000,
                },
                **critical,
            )
            for j in (0, 1)
        ]
    # host 0x4203d8a8 host_report_enumeration_limit
    if i == 183:
        return [
            sc(
                f"port{j}",
                j,
                1,
                0xFF02,
                mem={A + 15: B(1, 2, 3, 4)},
                link_send_wait100=arguments_at(4, 0, [(2, 7)]),
            )
            for j in (0, A)
        ]
    # host 0x4200a5f0 host_hid_class_disconnect
    if i == 184:
        return [
            sc(
                f"disconnect{j}",
                A,
                0,
                mem={
                    A + 40: W(B1, j),
                    B1: "hid",
                    B1 + 20: C,
                    C + 4: W(E, F),
                    C + 152: B(3),
                    0x3FCB39EC: 255,
                },
                usbh_kill_urb=(1, 0),
                usb_osal_thread_schedule_other=(0, 0),
                hid_on_class_removed=(1, 0),
            )
            for j in (0, 1)
        ]
    # host 0x4202dddc host_stop_mode_worker
    if i == 185:
        return [
            sc(
                "stop",
                mem={0x3FCC0AA4: A},
                xQueueSemaphoreTake=(2, 1),
                xQueueGenericSend=arguments_at(4, 1, [(1, 92)]),
                xTaskGenericNotify=(5, 1),
            )
        ]
    relay = 0x3FCBE1A8
    outmem = {
        0x3FCBE1A4: C,
        relay: A,
        relay + 768: B(8, 2, 3),
        relay + 84: bytes(range(76)),
        relay + 84 + 8 * 76: bytes(range(76)),
    }
    # host 0x4200c8ec out_drop_stalled
    if i == 186:
        return [
            sc(f"applied{j}", relay, mem=outmem, host_generation_is_applied=(1, j))
            for j in (0, 1)
        ]
    # host 0x4200d8c0 out_unregister
    if i == 187:
        return [
            sc(
                f"ep{j}",
                A,
                j,
                mem=outmem,
                host_get_control_generation=(0, 8),
                out_cancel=(1, 0),
                out_discard_through=(2, 0),
                **mutex,
                **lock,
            )
            for j in (0, 3, 4)
        ]
    # host 0x4200dc00 out_mark_through_serial
    if i == 188:
        return [sc(f"serial{j}", j, mem=outmem, **lock) for j in (1, 0x40000000)]
    # host 0x4200dd3c out_set_halt
    if i == 189:
        return [sc(f"halt{j}", 3, j, 1, mem=outmem, **mutex, **lock) for j in (0, 1)]
    # host 0x4037a2a4 sub_4037a2a4
    if i == 190:
        return [sc("idle", mem={0x3FCC37BA: B(0)}, **lock)]
    channel = 0x3FCC2AD0
    # host 0x40378090 sub_40378090
    if i == 191:
        return [
            sc(
                f"channel{j}",
                0,
                mem={
                    channel + 76: W(3) + H(8, 13, 5) + B(1, j) + H(4, 9),
                    channel + 116: B(3, 0, 18),
                },
                xPortInIsrContext=(0, 0),
                sub_4037801c=(6, 0),
                **lock,
            )
            for j in (0, 1)
        ]
    # host 0x4202da18 sub_4202da18
    if i == 192:
        return [
            sc(
                f"halt{j}",
                0,
                mem={channel + 64: B(1), channel + 78: B(j), 0x3FCC0AAC: A, A + 84: B1},
                dwc2_host_halt_periodic=(2, 0),
                sub_40379888=(1, 0),
                **lock,
            )
            for j in (0, 1)
        ]
    # host 0x4037a120 sub_4037a120
    if i == 193:
        return [
            sc(
                f"delay{j}",
                1,
                bytes(range(14)),
                j,
                0xFFFFFFF0,
                mem={0x3FCC37BC: A, 0x3FCC37A4: 240},
                gptimer_get_raw_count=fill(2, 0, 1, Q64(0xFFFFFFFF)),
                gptimer_set_alarm_action=arguments_at(2, 0, [(1, 24)]),
            )
            for j in (19, 20, 22, 65537)
        ]
    # host 0x40391cfc sub_40391cfc
    if i == 194:

        def post(m, a, n):
            return [a[0], m.read(a[1], 80).hex(), a[3]], 1, {a[2]: 1}

        return [
            sc(
                f"event{j}",
                A,
                B1,
                65,
                1,
                2,
                3,
                55,
                0,
                j,
                mem={A + 27: B(1, 0, 0, 5), B1: bytes(range(66))},
                xQueueGenericSendFromISR=post,
                xQueueGenericSend=arguments_at(4, 1, [(1, 80)]),
                vPortYieldFromISR=(0, 0),
            )
            for j in (0, 1)
        ]
    # host 0x4202dab8 host_publish_slot_change
    if i == 195:
        return [
            sc(
                "slot",
                0,
                mem={channel + 4: B(42)},
                link_send_wait100=arguments_at(4, 1, [(2, 4)]),
                sub_4202da18=(1, 0),
            )
        ]
    # host 0x4203ca98 host_pause_snapshot
    if i == 196:
        return [
            sc(
                f"pause{j}",
                j,
                mem={0x3FCBB8E4: A, 0x3FCBB8E9: B(1), 0x3FCBB88E: B(1)},
                sub_4202fbb8=(0, 0),
                host_send_clone_snapshot=(0, 0),
                **mutex,
            )
            for j in (0, 1)
        ]
    # host 0x4202e388 vendor_update_frame_participation
    if i == 197:
        return [
            sc(
                f"poll{j}",
                A,
                mem={A + 26: B(4), A + 40: H(j), 0x3FCBC1BE: H(21)},
                xPortInIsrContext=(0, 1),
                **lock,
            )
            for j in (1, 2)
        ]
    # host 0x4202e6e8 vendor_queue_partial
    if i == 198:

        def queue(m, a, n):
            buf = m.read(a[1], 80)
            size = int.from_bytes(buf[12:14], "little")
            return [a[0], (buf[:3] + buf[4:6] + buf[8 : 14 + size]).hex(), *a[2:4]], 0

        return [
            sc(
                f"packet{j}",
                A,
                j,
                mem={A + 30: B(129, 2), A + 36: H(64), 0x3FCABF94: bytes(range(64))},
                esp_timer_get_time=now,
                vendor_history_append=(1, 97),
                xQueueGenericSend=queue,
                vendor_history_drop=(3, 0),
            )
            for j in (19, 64, 65)
        ]
    # host 0x420302c4 vendor_start_streams
    if i == 199:
        return [
            sc(
                f"paused{j}",
                A,
                2,
                mem={A: W(B1, C), B1 + 40: H(1), C + 40: H(4), 0x3FCBCAAC: B(j)},
                vendor_claim_arm=(1, 1),
                vendor_rearm=(1, 0),
            )
            for j in (0, 1)
        ]
    raise ValueError((i, x["name"]))
