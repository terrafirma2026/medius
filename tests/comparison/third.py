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
    state = dict(input_state_lock=(0, 0), input_state_unlock=(0, 0))
    prime = dict(sub_4038bc84=(1, 1), sub_4038b1c0=(2, 0))
    # device 0x420176c8 sub_420176c8
    if i == 0:
        return [
            sc(
                f"axis{j}",
                A,
                3,
                5,
                j,
                C,
                mem={A + 0x2D0: Q64(-1)},
                leaf_420287fc_bit_index=(3, 36),
                sub_4203824c=(2, 0x20203),
                **prime,
            )
            for j in (-3, 0, 7)
        ]
    # device 0x4037de70 sub_4037de70
    if i == 1:
        return [
            sc(
                f"elapsed{j}",
                1,
                mem={0x3FCC9A61: B(1), 0x3FCB7A48: Q64(100)},
                esp_timer_get_time=(0, (j, 0)),
                sub_4203cdc8=(0, 0),
                sub_4037b38c=(1, 25),
                sub_403776fc=(0, 2),
                sub_4037cd5c=(0, 0),
                sub_4037a110=(0, 0),
                **state,
            )
            for j in (124, 125)
        ]
    # device 0x4039a754 sub_4039a754
    if i == 2:
        return [
            c(
                f"delta{j}",
                A,
                j,
                -j,
                j,
                -j,
                mem={A + 20: W(0x40000000, -0x40000000, 0, 0)},
            )
            for j in (-1, 32767, 65535)
        ]
    # device 0x42019448 load_motion_calibration
    if i == 3:
        return [
            c(
                f"kind{j}_{k}",
                A,
                B1,
                k,
                mem={
                    A + 16: B(j),
                    B1: B(2 if j == 4 else 5)
                    + H(
                        0,
                        0,
                        0,
                        1200,
                        -1200,
                        1200,
                        -1200,
                        1200,
                        -1200,
                        50,
                        50,
                        8000,
                        -8000,
                        8000,
                        -8000,
                        8000,
                        -8000,
                    ),
                },
            )
            for j, k in [(4, 34), (4, 35), (5, 35)]
        ]
    # device 0x4039cd64 sub_4039cd64
    if i == 4:
        return [
            sc(
                f"gain{j}",
                A,
                0x100000000,
                mem={
                    A + 0x600: B(1),
                    A + 12: j,
                    A + 20: B(3, 2, 0, 0, 0, 1, 1, 0, 1),
                    A + 0x690: 1000,
                },
                sub_4039cb30=skip(4, 0, 1),
            )
            for j in (-9, 0, 51)
        ]
    # device 0x420170b8 set_feedback_field
    if i == 5:
        return [
            sc(
                f"field{j}",
                A,
                C,
                0,
                mem={**pad, B1 + 20: H(65535), C: B(16, j, 1, 3, 4)},
                sub_42017074=arguments_at(3, 0, [(1, 44)]),
                sub_4038bb24=arguments_at(3, 0, [(0, 44)]),
            )
            for j in (1, 5, 12)
        ]
    # device 0x42012370 sub_42012370
    if i == 6:
        return [
            sc(
                f"mask{j}",
                j,
                mem={active: A, A + 24: Q64(99)},
                sub_40389954=(0, 0),
                esp_timer_get_time=now,
                sub_40388624=lambda m, a, n: (
                    [a[0], *a[2:], *words(m.read(m.sp, 12))],
                    1,
                ),
                sub_40388e64=(0, 0),
            )
            for j in (0, 4096)
        ]
    # device 0x42017524 sub_42017524
    if i == 7:
        return [
            sc(
                f"mode{j}",
                A,
                3,
                1,
                j,
                mem={A + 0x1A8: H(111, 112, 113, 114, 12, 13, 14, 15), A + 0x4AC: B(1)},
                leaf_42028874_field_index=(2, 0),
            )
            for j in (0, 1, 2)
        ]
    # device 0x42036cf4 sub_42036cf4
    if i == 8:
        return [
            c(
                f"list{j}",
                A,
                j,
                B1,
                mem={B1: halfwords(5), A + 0x306: H(6, 7), A + 0x2A4: 123},
            )
            for j in (0, 1)
        ]
    # device 0x42036f94 sub_42036f94
    if i == 9:
        return [
            sc(
                f"map{j}",
                A,
                C,
                71,
                mem={
                    **pad,
                    A + 0x338: E,
                    B1 + 2: H(70),
                    B1 + 155: B(j),
                    B1 + 218: B(1, 0) + H(8),
                },
                sub_4039c7c8=(3, 88),
                leaf_4039dcc0_merge_flags=(3, 0),
                sub_4039c364=fill(3, 0, 4, bytes(range(32))),
                leaf_4039dcf4_merge_mask=arguments_at(2, 0, [(1, 32)]),
            )
            for j in (0, 1)
        ]
    # device 0x420367ac sub_420367ac
    if i == 10:
        return [
            sc(
                f"count{j}",
                A,
                mem={
                    A + 0x374: B1,
                    B1 + 64: W(C, 3),
                    A + 0x37E: B(j, 0),
                    A + 0x130: H(3),
                    C: B(3, 7, 1, 0, 3, 7, 1, 0, 1, 80, 4, 0),
                },
                sub_42035ac4=(4, 0),
            )
            for j in (0, 3)
        ]
    # device 0x4037e224 sub_4037e224
    if i == 11:

        def prep(m, a, n):
            return [a[0], m.read(a[1], 8).hex(), a[2]], 0, {a[4]: a[1], a[5]: H(8)}

        return [
            sc(
                "relay",
                0,
                -1,
                mem={0x3FCB7668: W(1, 8 << 16, A), 0x3FCB7A30: B(1)},
                sub_4037cd5c=(0, 0),
                sub_4039aaf4=fill(3, 1, 3, bytes(range(8))),
                sub_40399fe4=(1, 1),
                leaf_4039a070_load_byte_at_893=(1, 0),
                sub_403a36e8=prep,
                sub_40399d8c=arguments_at(4, 1, [(1, 8)]),
                sub_4037d96c=arguments_at(6, 0, [(1, 8)], 7),
                esp_timer_get_time=now,
                sub_420447e0=(1, 0),
            )
        ]
    # device 0x42043114 sub_42043114
    if i == 12:
        return [
            sc(
                "empty",
                esp_timer_get_time=now,
                sub_4037cd5c=(0, 0),
                app_420107f4_sub_420107f4=(1, 0),
                sub_42010940=(1, 0),
                app_42010620_reset_record_flags=(1, 0),
                sub_40379d24=(0, 0),
                sub_42011e08=(0, 0),
                sub_42010c48=skip(4, 0, 1),
                **state,
            )
        ]
    # device 0x4203d494 sub_4203d494
    if i == 13:
        return [
            sc(
                f"down{j}",
                2,
                16,
                j,
                mem={0x3FCB7F4C: B(1), 0x3FCCA674: H(0 if j else 16)},
                sub_4039a590=(2, 0),
                sub_42036afc=(4, 0),
                leaf_4204da3c_map_kind=(1, 2),
            )
            for j in (0, 1)
        ]
    # device 0x403800e4 input_inject
    if i == 14:
        return [
            sc(
                f"type{j}",
                j,
                31,
                1,
                sub_4037cd5c=(0, 0),
                sub_42011fd4=(3, 1),
                sub_4203ecd0=(1, 0),
                sub_4037de70=(1, 0),
                **state,
            )
            for j in (0, 12, 15)
        ]
    # device 0x420448fc sub_420448fc
    if i == 15:
        return [
            sc(
                f"size{j}",
                A,
                B1,
                j,
                0,
                mem={B1: bytes(range(65))},
                sub_4037cd5c=(0, 0),
                esp_timer_get_time=now,
                sub_42011c2c=lambda m, a, n: (
                    [
                        a[0],
                        m.read(a[1], 65).hex(),
                        a[2],
                        *a[4:],
                        *words(m.read(m.sp, 4)),
                    ],
                    0,
                    {a[1] + 1: B(99)},
                ),
                sub_4203e700=(1, 0),
                sub_4037e3cc=(3, 0),
                sub_40379210=(0, 1),
                sub_4037a110=(0, 0),
                **state,
            )
            for j in (0, 64, 65)
        ]
    # device 0x40389a30 sub_40389a30
    if i == 16:

        def read(m, a, n):
            return [a[0], m.read(a[2], 76).hex(), *a[4:]], 0

        return [
            c(
                f"slot{j}",
                0,
                0x123456789,
                1,
                mem={**pad, A + 0xBC0: B(j), B1 + 8: cb1},
                services={
                    cb1: (2, (1, 2, 3, 4)),
                    **svc(
                        sub_4038c4f0=fill(4, 0, 4, bytes(range(76))),
                        read_input_slot=read,
                    ),
                },
            )
            for j in (0, 1)
        ]
    # device 0x42041d7c sub_42041d7c
    if i == 17:
        return [
            sc(
                f"channel{j}",
                j,
                mem={0x3FCCC5D0: Q64(5, 0x80000001)},
                esp_timer_get_time=now,
                sub_403a31b8=lambda m, a, n: (
                    [a[1], m.read(a[2], 1).hex(), m.read(a[2] + 42, 4).hex(), *a[3:]],
                    0,
                ),
                sub_42012370=(1, 0),
            )
            for j in (17, 18, 255)
        ]
    # device 0x42049dc8 lock_input
    if i == 18:
        return [
            sc(
                f"kind{j}",
                j,
                3,
                2,
                11,
                sub_4037cd5c=(0, 0),
                sub_4201081c=(4, 1),
                sub_4203e4fc=(0, 0),
                esp_timer_get_time=now,
                sub_4037e3cc=(3, 1),
                sub_42012100=(4, 7),
                sub_4203ecd0=(1, 0),
                sub_4037a110=(0, 0),
                **state,
            )
            for j in (12, 17)
        ]
    # device 0x42010a6c sub_42010a6c
    if i == 19:
        return [
            c(f"bits{j}", A, C, 2, mem={A + 0x170: Q64(j, 0x100000000, 8)})
            for j in (0, 1 << 63)
        ]
    # device 0x4204bea0 locks_encode
    if i == 20:
        return [
            sc(
                "keys",
                A,
                mem={0x3FCB7ADC: B(1)},
                sub_42010a6c=(3, 5),
                app_420130c0_encode_state_fields=(2, 9),
                leaf_420376d0_load_byte_at_772=(1, 1),
                sub_42040884=(5, 3),
                sub_4203771c=lambda m, a, n: (
                    [a[0], a[3]],
                    1,
                    {a[1]: H(42), a[2]: B(2)},
                ),
                **state,
            )
        ]
    # device 0x4037df84 sub_4037df84
    if i == 21:
        return [
            sc(
                f"move{j}",
                j,
                1,
                3,
                -5,
                2,
                mem={0x3FCCF500: B(1)},
                esp_timer_get_time=now,
                sub_40379afc=(6, 0),
            )
            for j in (0, -1, 65536)
        ]
    # device 0x42049ac0 input_move_extended
    if i == 22:
        return [
            sc(
                f"channel{j}",
                j,
                -5,
                3,
                mem={0x3FCCAD10: Q64(11)},
                sub_4037cd5c=(0, 0),
                esp_timer_get_time=now,
                sub_40376fe8=skip(4, 0, 1),
                sub_4038ab90=(3, 5),
                sub_4203ecd0=(1, 0),
                **state,
            )
            for j in (2, 3, 10, 11)
        ]
    # device 0x4203c348 sub_4203c348
    if i == 23:
        return [
            sc(
                f"kind{j}",
                j,
                5,
                0,
                1,
                mem={0x3FCCA674: H(5), 0x3FCCA6A4: H(32)},
                leaf_4204da10_map_value=(1, 3),
                sub_42036afc=(4, 0),
                sub_4203c300=(3, 0),
            )
            for j in (0, 2)
        ]
    # device 0x42040458 sub_42040458
    if i == 24:
        return [
            sc(
                f"kind{j}",
                A,
                mem={A + 16: B(1, 0, j)},
                sub_420131c0=fill(1, 1, 0, H(3, 4, 5)),
            )
            for j in (0, 12, 15)
        ]
    # device 0x42017288 sub_42017288
    if i == 25:
        return [
            sc(
                f"buttons{j}",
                A,
                0x123456789,
                mem={
                    A + 0x3D0: Q64(j, 8),
                    A + 0x3E0: 77,
                    A + 0x4AD: B(0, 3, 0) + H(256, 65, 131),
                },
                sub_42016f84=skip(6, 0, 3),
                sub_4038af24=(1, 0),
            )
            for j in (0, 5)
        ]
    # device 0x42035f48 sub_42035f48
    if i == 26:
        return [
            sc(
                f"count{j}",
                A,
                2,
                21,
                3,
                mem={
                    A + 0x374: B1,
                    A + 0x37E: B(j, 1),
                    B1 + 64: W(C, 2),
                    C: bytes(range(8)),
                },
                sub_42037094=(3, 1),
                sub_42035ac4=(4, 0),
            )
            for j in (0, 1, 2)
        ]
    # device 0x4203b8a8 sub_4203b8a8
    if i == 27:
        return [
            c(
                f"size{j}",
                0,
                A,
                j,
                13,
                mem={
                    A: bytes(range(65)),
                    0x3FCB7ADC: B(1),
                    0x3FCCF808 + 218: B(1, 0) + H(j),
                },
            )
            for j in (0, 16, 64, 65)
        ]
    # device 0x42011a48 sub_42011a48
    if i == 28:
        return [
            sc(
                f"bytes{j}",
                C,
                j,
                123,
                mem={0x3FCB8550: B(1), C: bytes(range(65))},
                **lock,
            )
            for j in (1, 2, 64, 65)
        ]
    # device 0x42012838 sub_42012838
    if i == 29:
        return [
            sc(
                f"accept{j}",
                129,
                C,
                7,
                1,
                mem={**pad, 0x3FCB854C: H(2), A + 0xBC0: B(6), A + 7: B(255)},
                sub_40388ab4=(1, j),
                invoke_42046a9c=(0, 0),
                sub_40389954=(0, 0),
                sub_40388d0c=(2, 1),
                esp_timer_get_time=now,
                unlock_40388e64=(0, 0),
            )
            for j in (0, 1)
        ]
    # device 0x420372ac sub_420372ac
    if i == 30:
        return [
            c(f"field{j}_{k}", A, j, 0, k, mem={A + 0x194: b"Z" * 276})
            for j, k in [(2, -255), (2, -256), (4, -1), (4, 0), (19, 100), (20, 0)]
        ]
    # device 0x40388624 sub_40388624
    if i == 31:

        def relay(m, a, n):
            return [*a[:3], m.read(a[3], a[4]).hex(), a[4]], 0

        return [
            sc(
                f"channel{j}",
                12,
                0,
                j,
                5,
                1,
                2,
                77,
                invoke_4037e5a4=(1, 3),
                submit_default_request=(3, 7),
                relay_transfer=relay,
            )
            for j in (0, 0x8000000000000011)
        ]
    # device 0x4038c188 sub_4038c188
    if i == 32:
        return [
            sc(
                f"keep{j}",
                A,
                B1,
                C,
                j,
                1,
                mem={C: Q64(7), A + 0x2D0: Q64(7), A + 0x308: Q64(12)},
                sub_4038b1c0=(2, (5, 0)),
            )
            for j in (0, 1)
        ]
    # device 0x4039da5c sub_4039da5c
    if i == 33:
        return [
            c(
                f"side{j}",
                A,
                A,
                j,
                0x11223344,
                mem={A + 24: 0x11223344, A + 30: B(1), A + 0x600: B(1)},
            )
            for j in (0, 1)
        ]
    # device 0x42049c58 session_reset
    if i == 34:
        return [
            sc(
                "reset",
                mem={0x3FCB766C: B(1)},
                app_4203c90c_read_input_generation=(0, 4),
                sub_42040690=(0, 0),
                app_4203ea68_clear_record_workspace=(0, 0),
                app_42037b30_clear_collection=(1, 0),
                status_signal_change=(0, 0),
                app_403786b8_clear_record_pair=(0, 0),
                sub_420365b8=(1, 0),
                sub_4203d834=(1, 0),
                esp_timer_get_time=now,
                sub_4037890c=(2, 1),
                sub_42040370=(0, 0),
                sub_420445d0=(0, 0),
                sub_420122f0=(1, 0),
                app_420107f4_sub_420107f4=(1, 0),
                sub_42010940=(1, 0),
                sub_4203e4fc=(0, 0),
                sub_4037de70=(1, 0),
                module_4203ecd0_sub_4203ecd0=(1, 0),
                **state,
            )
        ]
    # device 0x42040c38 sub_42040c38
    if i == 35:
        return [
            sc(
                f"mode{j}",
                0,
                mem={0x3FCCAC68: B(j), 0x3FCCA9D8: H(0)},
                clip_ring_retained_bytes=(1, 15),
                sub_4203d804=(0, 0),
                sub_4203e638=(0, 0),
                clip_ring_rewind=(1, 0),
                esp_timer_get_time=now,
                app_420126c0_assign_state_words=(2, 0),
            )
            for j in (0, 1, 2, 3)
        ]
    # device 0x4038afac sub_4038afac
    if i == 36:
        return [
            c(
                f"elapsed{j}",
                A,
                j,
                mem={A + 0x114: B(1), A + 240: 100, A + 68: W(5, 121, 6, 188)},
            )
            for j in (0, 50, 99, 100)
        ]
    # device 0x4201846c sub_4201846c
    if i == 37:
        return [
            sc(
                f"count{j}",
                A,
                B1,
                mem={A + 0x4AE: B(j), A + 0x298: 7},
                controller_has_pending=(1, 1),
                sub_4038bc84=(1, 1),
                sub_4038b1c0=(2, (1, 0)),
            )
            for j in (0, 2)
        ]
    # device 0x42016f84 sub_42016f84
    if i == 38:
        return [
            c(
                f"group{j}",
                A,
                j,
                B1,
                0x123456789,
                mem={
                    A: C,
                    C + 16: W(-1, -1),
                    B1: W(-1, 1024, 32768, 5),
                    A + 0x114: B(255),
                },
            )
            for j in (2, 3, 8, 11)
        ]
    # device 0x42011fd4 sub_42011fd4
    if i == 39:
        return [
            sc(
                f"config{j}",
                12,
                2,
                1,
                mem={active: A, A + 10: H(j)},
                invoke_42046a9c=(0, 0),
                sub_40389954=(0, 0),
                sub_4202894c=(4, 1),
                sub_420179ac=(5, 1),
                sub_42017d30=(1, 0),
                sub_4038ab14=(1, 1),
            )
            for j in (0, 257)
        ]
    # device 0x42018ffc sub_42018ffc
    if i == 40:
        return [
            c(
                f"packet{j}",
                A,
                C,
                j,
                E,
                mem={C: B(2, 1, 1) + bytes(range(3, 64)), E: b"Z" * 44},
            )
            for j in (4, 5, 37, 40, 64)
        ]
    # device 0x42019d38 sub_42019d38
    if i == 41:
        return [
            sc(
                f"length{j}",
                A,
                C,
                mem={C + 0x144: H(j), C + 0x148: H(16), C + 0x158: H(16)},
                sub_42019cbc=(2, 0),
            )
            for j in (15, 32, 33)
        ]
    if i in (42, 51):
        return [
            c(f"product{v}", A, v, mem={A: b"Z" * 880})
            for v in (
                [0x05C4, 0x09CC, 0x0DF2, 0x1234]
                if i == 42
                else [0x1302, 0x1304, 0x1142, 0x1111]
            )
        ]
    # device 0x4038bd44 sub_4038bd44
    if i == 43:
        return [
            sc(
                f"group{j}",
                A,
                j,
                C,
                E,
                F,
                G,
                0x100000020,
                mem={C: W(-71, 44), E: W(12, 4) + Q64(90)},
                leaf_420288c8_read_indexed_flag=(2, 0),
                sub_420167dc=arguments_at(6, 1, stack=3),
                **prime,
            )
            for j in (2, 3, 9)
        ]
    # device 0x4201b154 sub_4201b154
    if i == 44:
        return [
            c(
                f"level{j}",
                A,
                C,
                mem={A: B(0, 1, 0, 128, 0, 1, 0, 128), C: H(j, 65535 - j)},
            )
            for j in (0, 32767, 65535)
        ]
    # device 0x4038acf4 sub_4038acf4
    if i == 45:
        return [
            c(f"now{j}", j, mem={**pad, A + 0x96C: 1000, A + 0xC98: Q64(2000)})
            for j in (1999, 2000, 4001)
        ]
    # device 0x42011c68 sub_42011c68
    if i == 46:

        def snapshots(m, a, n):
            return (
                a[:2],
                1,
                {a[2]: bytes(range(44)), a[3]: bytes(range(44, 88)), a[4]: B(3)},
            )

        return [
            sc(
                f"ready{j}",
                4,
                C,
                63,
                mem={active: A, A + 5: B(4), A + 10: H(257)},
                esp_timer_get_time=now,
                sub_40388804=snapshots,
                sub_4038946c=arguments_at(4, j, [(2, 44)]),
                sub_42010ea4=arguments_at(6, 17, [(2, 44), (3, 44)], 1),
                sub_40388de8=arguments_at(4, 1, [(2, 44), (3, 44)]),
                sub_420117c0=arguments_at(6, 7, [(2, 44), (3, 44)]),
                sub_40388e64=(0, 0),
            )
            for j in (0, 1)
        ]
    # device 0x42011ecc sub_42011ecc
    if i == 47:
        return [
            c(
                f"interface{j}",
                j,
                C,
                7,
                mem={
                    **pad,
                    A + 6: B(3, 0, 1, 0, 1),
                    B1 + 4: cb1,
                    A + 0xA58: bytes(range(72)),
                },
                services={
                    cb1: arguments_at(4, -1, [(3, 72)]),
                    **svc(sub_40389954=(0, 0), sub_4038bc84=(1, 1)),
                },
            )
            for j in (2, 3)
        ]
    # device 0x4038ab90 sub_4038ab90
    if i == 48:
        return [
            sc(
                f"active{j}",
                4,
                C,
                111,
                mem={active: A, A + 10: H(j), A + 0x96C: 2000},
                invoke_42046a9c=(0, 0),
                sub_40389954=(0, 0),
                sub_42016ee8=(2, 1),
                app_42046a84_inverted_option=(0, 1),
                sub_4037e834=(1, 1),
                esp_timer_get_time=now,
                sub_4038bd44=arguments_at(6, 1, [(3, 16)], 2),
                sub_4038ab14=(1, 2),
            )
            for j in (0, 257)
        ]
    # device 0x42011568 sub_42011568
    if i == 49:
        return [
            sc(
                f"entries{j}",
                C,
                2,
                12,
                2,
                mem={active: A, C + 1: B(j)},
                sub_42017524=lambda m, a, n: (4, 77 if a[3] < 2 else 100),
            )
            for j in (0, 84, 85)
        ]
    # device 0x420169f4 sub_420169f4
    if i == 50:
        return [
            sc(
                f"level{j}",
                A,
                12,
                2,
                1,
                j,
                leaf_42028874_field_index=(2, 1),
                leaf_420287fc_bit_index=(3, 35),
                leaf_420288c8_read_indexed_flag=(2, 1),
            )
            for j in (-256, -255, 0, 100, 255)
        ]
    # device 0x42017a7c sub_42017a7c
    if i == 52:
        return [
            sc(
                f"groups{j}",
                A,
                j,
                C,
                mem={
                    **pad,
                    B1 + 8: Q64(-1),
                    B1 + 18: H(3),
                    A + 0x1A8: H(*([100] * 80)),
                },
                leaf_420288c8_read_indexed_flag=(2, 1),
                **prime,
            )
            for j in (0, 32, 65535)
        ]
    # device 0x42010ea4 sub_42010ea4
    if i == 53:

        def publish(m, a, n):
            return [*a[:5], *words(m.read(m.sp, 8))], 0

        return [
            c(
                f"change{j}",
                0x100000001,
                C,
                E,
                j,
                F,
                64,
                mem={**pad, B1 + 60: cb1, C: H(1, 45), A + 0x9E8: Q64(0x100001000)},
                services={
                    cb1: arguments_at(6, 17, [(5, 4)]),
                    **svc(sub_403883dc=(4, 1), sub_42010dd8=publish),
                },
            )
            for j in (0, 2)
        ]
    # device 0x420167dc sub_420167dc
    if i == 54:
        return [
            sc(
                f"force{j}",
                A,
                0,
                C,
                50,
                13,
                64,
                j,
                mem={C: W(300, 400), A + 0x448: B(1)},
                leaf_420287fc_bit_index=(3, 26),
                sub_4038afac=skip(4, 0, 1),
            )
            for j in (0, 1)
        ]
    # device 0x42019efc sub_42019efc
    if i == 55:
        return [
            sc(
                f"command{j}",
                A,
                C,
                13,
                E,
                mem={C: B(j, 0, 3, 9, 1, 2, 3, 4, 5, 6, 7, 8, 9)},
                leaf_42028b7c_refresh_flags=(1, 0),
            )
            for j in (5, 9, 31)
        ]
    # device 0x4202dd20 sub_4202dd20
    if i == 56:
        return [
            c(
                f"length{j}",
                A,
                0,
                C,
                j,
                E,
                F,
                mem={
                    C: B(0, 20) + bytes(range(18)),
                    F: W(255, 0, -32000, 57, -65536, 65535, 1200, 44000),
                },
            )
            for j in (19, 20)
        ]
    # device 0x4202de9c sub_4202de9c
    if i == 57:
        return [
            c(
                f"length{j}",
                A,
                C,
                j,
                E,
                mem={A + 24: Q64(65535), C: B(0, 20) + bytes(range(18)), E: Q64(-1)},
            )
            for j in (19, 20)
        ]
    # device 0x42019a30 sub_42019a30
    if i == 58:
        return [
            sc(
                f"timed{j}",
                A,
                C,
                13,
                E,
                F,
                mem={
                    C: B(9, 0, 3, 9, 1, 2, 3, 4, 5, 6, j, 8, 9),
                    E: H(2000, 5000),
                    F: B(1),
                },
                sub_420197c0=(3, 0),
            )
            for j in (0, 1)
        ]
    if i in (59, 60):
        return [
            c(
                f"first{j}",
                A,
                C,
                6,
                E,
                *([F] if i == 59 else []),
                mem={
                    **pad,
                    B1 + 218: B(1, 0) + H(6, 0) + B(0, 0) + H(0) + B(6, 8) + H(0, 255),
                    C: B(j, 5, 6, 4, 0, 0),
                    A + 208: 1 << 7,
                },
            )
            for j in (1, 4)
        ]
    # device 0x4039c5ec sub_4039c5ec
    if i == 61:
        return [
            c(
                f"width{j}",
                A,
                C,
                12,
                E,
                F,
                mem={
                    **pad,
                    B1 + 292: B(j, 6),
                    C: H(7, 8, 9, 9, 7, 23),
                    A + 0x306: H(8),
                },
            )
            for j in (8, 16)
        ]
    # device 0x42036ddc sub_42036ddc
    if i == 62:
        return [
            sc(
                f"layout{j}",
                A,
                C,
                65,
                E,
                mem={**pad, B1 + j: B(1), C: bytes(range(65)), A + 208: b"Z" * 32},
                sub_420353c8=(4, 0),
                sub_420356e4=(4, 0),
            )
            for j in (0, 218, 286)
        ]
    # device 0x4037dc78 sub_4037dc78
    if i == 63:
        return [
            sc(
                f"age{j}",
                j,
                0,
                -1,
                app_403776fc_sub_403776fc=(0, 7),
                sub_4037b38c=(1, 20),
                sub_40379168=(0, 0),
                leaf_4039c2c8_pending_byte=(1, 0),
                sub_403788e4=(0, 0),
            )
            for j in (19, 20)
        ]
    # device 0x42045c30 sub_42045c30
    if i == 64:
        return [
            sc(
                f"channel{j}",
                j,
                1,
                8,
                13,
                sub_42036cf4=arguments_at(3, 0, [(2, 32)]),
                sub_4203c618=(0, 0),
                app_4203b820_clear_active_record=(1, 0),
                sub_4203c920=(1, 0),
                sub_4203d1c4=fill(1, 0, 0, bytes(range(36))),
                sub_42037aa0=arguments_at(2, 0, [(1, 36)]),
            )
            for j in (1, 2)
        ]
    # device 0x40379afc sub_40379afc
    if i == 65:
        return [
            sc(
                f"used{j}_{k}",
                40000,
                -35000,
                2,
                44,
                k,
                772,
                mem={0x3FCC90AD: B(j) + H(65534)},
                sub_40379ac8=(0, 0),
                **lock,
            )
            for j, k in [(0, 0), (38, 0), (39, 0), (39, 1), (39, 64)]
        ]
    if i in (66, 145):
        return [
            sc(
                "watchdog",
                mem={A: "IDLE0", B1: "test_worker"},
                esp_task_wdt_print_triggered_tasks=lambda m, a, n: (
                    [m.alias.get(a[0], a[0]), m.read(a[1], 4).hex(), a[2]],
                    0,
                ),
                xTaskGetCurrentTaskHandleForCore=lambda m, a, n: (1, C + n),
                pcTaskGetName=lambda m, a, n: (1, [A, B1][n]),
            )
        ]
    # device 0x4204b8bc clip_packet_trigger_update
    if i == 67:
        return [
            sc(
                f"length{j}",
                6,
                3,
                1,
                2,
                0,
                0,
                j,
                A,
                C,
                mem={A: bytes(range(17)), C: b"\xff" * 17},
                sub_4203e7a0=(0, 0),
                sub_4203e800=(1, 0),
                **state,
            )
            for j in (0, 16, 17)
        ]
    # device 0x4204bba8 clip_status_encode
    if i == 68:
        return [
            sc(
                "status",
                A,
                clip_ring_free_bytes=(1, 47),
                clip_ring_retained_bytes=(1, 24),
                clip_ring_consumed_bytes=(1, 4),
                app_42012b1c_state_time=(1, (0, 0)),
                clip_ring_is_finalized=(1, 1),
                **state,
            )
        ]
    # device 0x4203e51c sub_4203e51c
    if i == 69:
        return [
            sc(
                f"active{j}",
                mem={0x3FCCA9DA: B(j, 0, 0, 3), 0x3FCCDC9C: 1},
                status_signal_change=(0, 0),
                sub_42037674=(4, 0),
                sub_42012ac0=(0, 0),
                sub_42010a10=(1, 0),
                sub_4203e4fc=(0, 0),
            )
            for j in (0, 1)
        ]
    # device 0x4204c410 catch_encode
    if i == 70:
        return [
            sc(
                f"ready{j}",
                A,
                mem={0x3FCC9DD5: B(2), 0x3FCC9CD0: bytes(range(16))},
                link_read_sync_status=lambda m, a, n, j=j: (
                    0,
                    0,
                    {
                        a[0]: 11,
                        a[1]: 22,
                        a[2]: H(3),
                        a[3]: H(4),
                        a[4]: B(1),
                        a[5]: B(j),
                    },
                ),
                xPortInIsrContext=(0, 0),
                **lock,
            )
            for j in (0, 1)
        ]
    # device 0x4203e2d4 sub_4203e2d4
    if i == 71:
        return [
            sc(f"size{j}", 2, 1, 4, 9, A, j, mem={A: b"x" * 1025}, sub_4203e278=(1, 0))
            for j in (0, 10, 1024, 1025)
        ]
    # device 0x42030fe8 link_post_priority_frame
    if i == 72:
        return [
            sc(
                f"size{j}",
                9,
                3,
                A,
                j,
                mem={A: bytes(range(97)), 0x3FCD6564: C},
                xQueueGenericSend=arguments_at(4, int(j == 96), [(1, 102)]),
                xTaskGenericNotify=(5, 1),
            )
            for j in (0, 96, 97)
        ]
    # device 0x42040570 sub_42040570
    if i == 73:
        return [
            sc(
                f"live{j}",
                mem={0x3FCCAA28: H(2), 0x3FCCFF39: B(j)},
                sub_4203e404=fill(3, 0, 1, H(511)),
                sub_4203e43c=(0, 0),
            )
            for j in (0, 1)
        ]
    # device 0x420141e4 query_statistics_send
    if i == 74:
        stats = "input_emission_count report_primary_fallback_drop_count report_merge_accept_count report_queue_depth_high_water report_busy_watchdog_count report_wakeup_resume_count usbd_get_reset_count usbd_get_configuration_event_count link_get_selected_and_fifo_rx_drops status_get_host_counted_rx_drops forwarding_drop_count link_get_other_rx_drops control_rx_drop_count status_host_counter_regressions".split()
        return [
            sc(
                "snapshot",
                5,
                73,
                statistics_tail_totals=lambda m, a, n: (0, 0, {a[0]: 77, a[1]: 88}),
                control_send_frame=arguments_at(4, 1, [(2, 41)]),
                **{key: (0, j * 10000) for j, key in enumerate(stats)},
            )
        ]
    # device 0x4204c6a0 rewrite_rule_encode
    if i == 75:
        return [
            sc(
                f"size{j}",
                A,
                j,
                0,
                mem={
                    0x3FCCDC52: B(1),
                    0x3FCCCE50: bytes(range(37)) + B(3) + H(2, 5, 0),
                    0x3FCCD450: bytes(range(5)),
                },
                **state,
            )
            for j in (23, 24, 25)
        ]
    # device 0x403a34dc sub_403a34dc
    if i == 76:
        return [
            sc(
                f"score{j}",
                2,
                1,
                1,
                A,
                8,
                mem={0x3FCCA828: B(int(j != -2)), 0x3FCCA6A6: B(1)},
                sub_403790e0=arguments_at(6, j, stack=5),
                sub_403880dc=(5, 0),
                sub_4203c808=(1, 0),
            )
            for j in (-2, -1, 5)
        ]
    # device 0x42029bc0 sub_42029bc0
    if i == 77:
        return [
            sc(
                f"kind{j}",
                A,
                C,
                7,
                1,
                99,
                mem={C: B(j, 0, 3, 3, 7, 8, 9)},
                sub_420296ac=(2, 0),
                sub_420294f0=(4, 17),
                leaf_42028b7c_refresh_flags=(1, 0),
            )
            for j in (3, 7, 11)
        ]
    # device 0x4204c074 capture_subscription_update
    if i == 78:
        return [
            sc(
                f"enable{j}",
                2,
                13,
                0,
                j,
                3,
                mem={0x3FCC9A74: B(1)},
                sub_4203ec7c=(0, 0),
                sub_4203b23c=(0, 0),
                sub_42041d7c=(1, 0),
                sub_42012370=(1, 0),
                sub_4203d904=(0, 0),
                **state,
                **lock,
            )
            for j in (0, 1)
        ]
    # device 0x42041ec8 sub_42041ec8
    if i == 79:
        return [
            sc(
                f"type{j}",
                254,
                mem={0x3FCCAA08: B(j, 1), 0x3FCCAA28: H(3)},
                sub_42011d74=(1, 0),
                leaf_420287b0_record_result=(2, 0),
                sub_40379d24=(0, 0),
                sub_403a2f54=arguments_at(6, 0, stack=3),
                esp_timer_get_time=now,
                sub_42040570=(0, 0),
            )
            for j in (0, 1, 2)
        ]
    log = dict(esp_log_timestamp=(0, 55), esp_log_write=(6, 0))
    if i in (80, 81, 148, 149):
        return [c(f"exponent{j}", j, A) for j in (0, 1, 12, 26, 54, 127)]
    if i in (82, 150):
        return [
            sc(
                f"buffered{j}",
                2,
                A,
                128,
                C,
                j,
                1,
                block_length=(1, 64),
                **(dict(esp_ptr_dma_ext_capable=(1, 0)) if i == 82 else {}),
                esp_sha_block=(3, 0),
                esp_log_timestamp=(0, 55),
                esp_log_write=(5, 0),
            )
            for j in (0, 64, 65)
        ]
    if i in (83, 151):

        def update(m, a, n):
            return [a[0], m.read(a[1], a[2]).hex(), a[2]], 0

        return [
            sc(
                f"length{v}",
                A,
                C,
                mem={A: Q64(v, 0) + bytes(range(64))},
                esp_sha512_update=update,
            )
            for v in (111, 112, 128)
        ]
    if i in (84, 152):
        return [
            sc(f"bits{j}", j, sha_hal_sha512_init_hash=(2, 0), **log)
            for j in (8, 99, 256, 384, 512, 513)
        ]
    # device 0x4200c588 sub_4200c588
    if i == 85:
        return [
            sc(
                f"panic{j}",
                j,
                mem={A: W(3, 7), 0x50000040: 0x54574454 if j else 0},
                fault_record_sum=(0, 42),
                esp_panic_handler=(1, None),
            )
            for j in (0, A)
        ]
    if i in (86, 156):
        return [
            c(f"cursor{j}", A, C, 3, mem={A: "%1$d %2$f %3$s", C + 8: j})
            for j in (0, 12, 20, 24)
        ]
    if i in (87, 157):
        return [
            sc(
                f"peripheral{j}",
                A,
                C,
                j,
                mem={(0x3FCD6920 if i == 87 else 0x3FCD5E84): W(E, F)},
                gdma_disconnect=(1, 0),
                gdma_connect=(3, 0),
                gdma_get_group_channel_id=fill(3, 0, 2, 2),
                gdma_start=(2, 0),
            )
            for j in (0, 1, 2)
        ]
    # device 0x4203de20 sub_4203de20
    if i == 88:
        return [
            sc(
                f"count{j}",
                mem={
                    0x3FCCC44E: B(j),
                    0x3FCCBFAC: B(1, 2, 3, 0) + H(4, 3, 0),
                    0x3FCCC04C: b"abc",
                },
                store_persist_patches=(4, 1),
                **state,
            )
            for j in (0, 1, 17)
        ]
    # device 0x4203df34 sub_4203df34
    if i == 89:
        return [
            sc(
                f"selector{j}",
                j,
                store_persist_flag=arguments_at(2, 1, [(0, 7)]),
                store_persist_u16=arguments_at(2, 1, [(0, 3)]),
            )
            for j in (1, 2, 4, 8, 16, 32)
        ]
    # device 0x42049184 option_set_imperfect
    if i == 90:
        return [
            sc(
                f"enabled{j}",
                j,
                mem={0x3FCCFF39: B(1 - j), 0x3FCCAA28: H(3)},
                sub_4203bb00=(1, 0),
                sub_4203ea68=(0, 0),
                sub_4203e1a0=(0, 1),
                sub_4203b564=(0, 0),
                **state,
            )
            for j in (0, 1)
        ]

    def strings(indexes, count=6):
        def stub(m, a, n):
            args = a[:count] + (
                words(m.read(m.sp, 4 * (count - 6))) if count > 6 else []
            )
            for j in indexes:
                args[j] = m.read(args[j], 128).split(b"\0")[0].hex()
            return args, 0

        return stub

    if 91 <= i <= 95:

        def persist(v):
            ops = dict(
                nvs_open=lambda m, a, n: (
                    [m.read(a[0], 6).hex(), a[1]],
                    int(v == 0),
                    {a[2]: 53},
                ),
                esp_log_timestamp=(0, 123),
                esp_log=strings([1, 2, 4]),
                nvs_close=(1, 0),
                nvs_commit=(1, 0),
            )
            if i == 95:
                ops.update(
                    nvs_entry_find=lambda m, a, n: (
                        [m.read(a[0], 4).hex(), m.read(a[1], 6).hex(), a[2]],
                        1,
                    ),
                    nvs_release_iterator=(1, 0),
                )
                args = (1, 0x123, 0x456)
            else:
                ops.update(rewrite_lock=(0, 0), sub_4200df5c=(0, 0))
                args = (A, 12)
                if i in (91, 92):
                    typ = ["u8", "u16"][i - 91]
                    ops["nvs_get_" + typ] = fill(3, 0, 2, B(v) if i == 91 else H(v))
                    ops["nvs_set_" + typ] = (3, 0)
                elif i == 93:
                    args = A, C
                    ops.update(
                        nvs_get_str=lambda m, a, n: (
                            2,
                            0,
                            {a[2]: ("test" if v == 12 else "old"), a[3]: 5},
                        ),
                        nvs_set_str=(3, 0),
                    )
                else:
                    args = (0x1234, 0x1122, C, 4)
                    ops.update(
                        snprintf=lambda m, a, n: (
                            [a[1], m.read(a[2], 11).hex(), *a[3:]],
                            9,
                            {a[0]: "x12341122"},
                        ),
                        nvs_get_blob=lambda m, a, n: (
                            [a[0], m.read(a[1], 10).hex(), a[2]],
                            1,
                        ),
                        nvs_set_blob=arguments_at(4, 0, [(1, 10)]),
                    )
            return sc(
                f"persist{v}", *args, mem={0x3FCD3B2C: B(1), A: "key", C: "test"}, **ops
            )

        return [persist(v) for v in ((0, 1) if i >= 94 else (0, 1, 12))]
    # device 0x4203035c link_retry_baud
    if i == 96:
        return [
            sc(
                "retry",
                vTaskDelay=lambda m, a, n: (1, 0 if n < 2 else None),
                esp_timer_get_time=now,
                link_frame_enqueue=arguments_at(5, 1, [(2, 16)]),
                uart_set_baudrate=(2, 0),
                link_parser_reset=(1, 0),
                esp_log=strings([1, 2, 4]),
                esp_log_timestamp=(0, 52),
            )
        ]
    irqs = dict(xPortInIsrContext=(0, 1), **lock)
    # device 0x403a4658 device_apply_alternate_setting
    if i == 97:
        return [
            sc(
                f"bus{j}",
                j,
                3,
                2,
                mem={0x3FCC9A58: B(1)},
                capture_record_bus_event=(3, 0),
                clone_interface_alternate_exists=(2, 0),
                esp_log=arguments_at(6, 0, stack=1),
                esp_log_timestamp=(0, 77),
            )
            for j in (0, 1)
        ]
    # device 0x42046ed0 sub_42046ed0
    if i == 98:
        return [
            sc(
                f"final{j}",
                mem={
                    0x3FCC99DA: B(1),
                    0x3FCC962F: B(1, 0),
                    0x3FCC9632: H(16) + B(3, 0, 0, j) + H(22),
                },
                esp_timer_get_time=now,
                link_send_wait100=arguments_at(4, 1, [(2, 3)]),
                **lock,
            )
            for j in (0, 1)
        ]
    # device 0x420475c0 sub_420475c0
    if i == 99:
        return [
            sc(
                f"request{j}",
                A,
                mem={A + 9: B(0, j, 1)},
                ep0_normalize_recipient=(2, 0),
                sub_4203b5bc=(4, 1),
                esp_timer_get_time=now,
            )
            for j in (1, 3, 8)
        ]
    # device 0x403831d8 sub_403831d8
    if i == 100:
        return [
            sc(
                f"until{j}",
                2,
                128,
                mem={0x3FCD1BD8: B(1), 0x3FCD1BD8 + 40: j},
                ep0_sample_time=(0, (100, 0)),
                is_control_stage_available=(0, 0),
                sub_403807b4=(2, 0),
                sub_40380eb8=(3, 0),
                **irqs,
            )
            for j in (101, 161, 162)
        ]
    # device 0x42046cc0 control_transfer_submit
    if i == 101:
        return [
            sc(
                f"length{j}",
                3,
                A,
                j,
                mem={A: B(7, 8, 1), 0x3FCC9A70: C},
                esp_timer_get_time=now,
                device_service_reset_generation=(1, 0),
                link_send_wait100=(4, int(j == 512)),
                xTaskGenericNotify=(5, 1),
                **lock,
            )
            for j in (10, 11, 512, 513)
        ]
    dw = 0x3FCC58E8
    fifo = {**usb, regs + 16: 0x80000000}
    ins = dw + 128
    outs = dw + 576
    iso = 0x3FCD6788
    # device 0x4202f470 usb_dc_deinit
    if i == 102:
        return [
            c(
                "shutdown",
                0,
                mem=fifo,
                ack=regs + 16,
                services=svc(usb_dc_low_level_deinit=(1, 0), **irqs),
            )
        ]
    # device 0x4038ce18 dwc2_stop_iso_in
    if i == 103:
        return [c("stop", 0, 1, mem=fifo, ack=regs + 16)]
    # device 0x4038ee20 dwc2_in_fifo_cancel
    if i == 104:
        return [
            sc(
                f"ep{j}",
                0,
                j,
                mem={**usb, 0x3FCD67CC: B(1)},
                dwc2_remove_scheduled_transfer=(3, 0),
                **irqs,
            )
            for j in (0, 129, 144)
        ]
    # device 0x4038f644 dwc2_check_iso_in_frame
    if i == 105:
        return [
            sc(f"active{j}", 0, 129, -1, mem={**usb, iso: j << 17}, **irqs)
            for j in (0, 1)
        ]
    # device 0x4038f710 dwc2_send_iso_in_frame
    if i == 106:
        return [
            sc(
                f"length{j}",
                0,
                129,
                A,
                j,
                mem={**usb, ins: H(64), iso: 1 << 17, regs + 0x808: 256},
                dwc2_ep_write=(4, 0),
                **irqs,
            )
            for j in (64, 65)
        ]
    # device 0x4038f818 dwc2_arm_iso_out_frame
    if i == 107:
        return [
            sc(
                f"hint{j}",
                0,
                1,
                A,
                j,
                mem={**usb, outs: H(61), iso: 2, regs + 0x808: 256},
                **irqs,
            )
            for j in (-1, 1)
        ]
    # device 0x4038d4d8 dwc2_release_idle_fifo
    if i == 108:
        return [
            c(
                "release",
                0,
                1,
                mem={**fifo, ins + 16: B(2), 0x3FCD67D0: B(7)},
                ack=regs + 16,
                services=svc(dwc2_drain_ready_queue=(1, 0)),
            )
        ]
    if i in (109, 110):
        return [
            sc(
                f"ep{j}",
                0,
                j,
                *([1] if i == 109 else []),
                mem={
                    **usb,
                    0x3FCD67B8: B(1, 2),
                    0x3FCD67C8: B(2),
                    0x3FCD67A4: B(2, 1),
                    0x3FCD67B4: B(2),
                },
                dwc2_release_idle_fifo=(2, 0),
                **irqs,
            )
            for j in (1, 2, 3)
        ]
    # device 0x4038d088 dwc2_abort_ep0_in
    if i == 111:
        return [
            c(
                "abort",
                0,
                mem={**fifo, regs + 0x834: 7},
                ack=regs + 16,
                services=svc(**irqs),
            )
        ]
    # device 0x4038ed40 usbd_ep_clear_stall
    if i == 112:
        return [
            sc(
                f"ep{j}",
                0,
                j,
                mem={
                    **usb,
                    ins + 2: B(2),
                    outs + 2: B(3),
                    regs + 0x920: 1 << 21,
                    regs + 0xB20: 1 << 21,
                },
                **irqs,
            )
            for j in (1, 129, 144)
        ]
    enabled = 0x3FCC9A58
    # device 0x4203cec4 sub_4203cec4
    if i == 113:
        return [
            sc(f"kind{j}", A, 129, j, 90, sub_4038802c=(2, -1), sub_4204db88=(3, 0))
            for j in range(4)
        ]
    # device 0x403a2668 sub_403a2668
    if i == 114:
        return [
            sc(
                f"act{j}",
                3,
                2,
                j,
                mem={
                    0x3FCB84CC: A,
                    0x3FCD1966: H(16),
                    A: B(9, 4, 3, 2, 1, 1, 1, 0, 0, 7, 5, 129, 2, 64, 0, 1),
                },
                sub_403778b8=(2, 16),
                sub_403a1398=(2, 0),
                sub_403a379c=(2, 0),
                **irqs,
            )
            for j in range(3)
        ]
    # device 0x403a4a84 sub_403a4a84
    if i == 115:
        return [
            sc(
                f"addr{j}",
                0,
                j,
                k,
                mem={0x3FCD020C: -1},
                sub_4203d090=(2, 0),
                sub_403a1398=(2, 0),
                usb_device_set_stall=(2, 0),
                sub_403a18e8=(1, 0),
                sub_40377270=(1, A),
                app_403771d0_endpoint_enabled=(1, 1),
                **lock,
            )
            for j, k in [(0, 1), (129, 1), (1, 0)]
        ]
    # device 0x4037cfac sub_4037cfac
    if i == 116:
        return [
            sc(
                f"found{j}",
                5000,
                mem={
                    slot + 60: B(129, 3),
                    slot + 83: B(j),
                    slot + 44: 2000,
                    slot + 8: Q64(4000),
                },
                **irqs,
            )
            for j in (0, 1)
        ]
    # device 0x4037e8f4 sub_4037e8f4
    if i == 117:
        return [
            sc(
                f"active{j}",
                129,
                mem={
                    0x3FCC9570: B(j),
                    slot + 60: B(129),
                    slot + 32: 240,
                    slot + 0x2B2: H(2),
                },
                esp_timer_get_time=now,
                sub_40377444=(2, 1),
                **lock,
            )
            for j in (0, 1)
        ]
    # device 0x4203ab70 ep0_pending_affects_setup
    if i == 118:
        return [
            sc(f"code{j}", A, 1, 3, mem={A: B(0, j)}, ep0_has_cached_alternate=(1, 0))
            for j in (0, 9, 10, 11, 12)
        ]
    # device 0x4037b8e0 sub_4037b8e0
    if i == 119:
        return [
            sc(
                f"due{j}",
                mem={enabled: B(1)},
                esp_timer_get_time=(0, (100, 0)),
                sub_403842ac=(2, (j, 0)),
                sub_40378d98=(2, 0),
                **lock,
            )
            for j in (0, 111, 2000)
        ]
    # device 0x403842ac sub_403842ac
    if i == 120:
        return [
            sc(
                f"time{j}",
                j,
                mem={slot + 60: B(129), slot + 0x2B8: Q64(1001)},
                sub_40383810=(1, 0),
            )
            for j in (1000, 1001)
        ]
    # device 0x40383894 sub_40383894
    if i == 121:
        return [
            sc(
                f"ep{j}",
                -1,
                j,
                32,
                mem={slot + 60: B(129, 2), 0x3FCB84E9: B(0)},
                esp_timer_get_time=now,
                sub_403a16d4=(1, 0),
                sub_40386e64=(0, 0),
                **lock,
            )
            for j in (1, 129)
        ]
    # device 0x42043b10 link_report_deliver_flag4
    if i == 122:
        return [
            sc(
                f"size{j}",
                129,
                A,
                j,
                mem={
                    enabled: B(1),
                    0x3FCD0CE4: 1,
                    0x3FCD0CBA: B(129),
                    A: bytes(range(68)),
                },
                usb_device_is_configured=(1, 1),
                report_resolve_endpoint=(1, 129),
                sub_4203dbf8=(2, 1),
                report_slot_context=(1, C),
                esp_timer_get_time=now,
                sub_4037c468=(2, 0),
                **lock,
            )
            for j in (0, 8, 66)
        ]
    # device 0x42043c0c device_receive_in_report
    if i == 123:
        return [
            sc(
                f"size{j}",
                A,
                j,
                mem={enabled: B(1), A: B(129, 0, 0, 0, 0, 0, 0, 2, 77)},
                usb_device_is_configured=(1, 1),
                sub_40377b20=(2, 1),
                sub_4203dbf8=(2, 1),
                sub_403a1840=(1, 0),
            )
            for j in (7, 8, 9)
        ]
    # device 0x40383a90 sub_40383a90
    if i == 124:
        return [
            sc(
                f"length{j}",
                129,
                A,
                j,
                C,
                1,
                99,
                1,
                0,
                mem={slot + 60: B(129, 2), 0x3FCB84E9: B(0), A: bytes(range(66))},
                sub_403a16d4=(1, 0),
                **lock,
            )
            for j in (0, 7, 66)
        ]
    # device 0x4203afbc sub_4203afbc
    if i == 125:
        return [
            c(
                f"length{j}",
                A,
                C,
                j,
                mem={C: B(7, 5, 129, 1, 64, 0, 1, 7, 5, 4, 3, 32, 0, 1)},
            )
            for j in (0, 7, 14)
        ]
    # device 0x403a1b74 sub_403a1b74
    if i == 126:
        return [
            sc(
                f"ready{j}",
                A,
                3,
                mem={A: B(129, 1), A + 18: B(1)},
                dwc2_check_iso_in_frame=(3, j),
            )
            for j in (-1, 0, 1)
        ]
    # device 0x40379f10 sub_40379f10
    if i == 127:
        return [
            sc(
                f"valid{j}",
                mem={0x3FCCDC80: A},
                esp_timer_get_time=now,
                sub_40377cf0=fill(4, j, 3, Q64(500000)),
                esp_timer_start_once=skip(4, 0, 1),
            )
            for j in (0, 1)
        ]
    # device 0x4037d24c sub_4037d24c
    if i == 128:
        return [
            sc(
                f"mode{j}",
                0,
                A,
                B1,
                C,
                mem={
                    slot + 60: B(129),
                    slot + 0x2FC: B(1),
                    slot + 68: B(8, 3, 1, j),
                    0x3FCBD0F4: bytes(range(8)),
                    regs + 0x930: 0 if j == 0 else 1 << 19,
                },
                sub_40378500=arguments_at(6, 0, stack=3),
            )
            for j in (0, 1, 2)
        ]
    # device 0x403a16d4 sub_403a16d4
    if i == 129:
        return [
            sc(
                f"write{j}",
                0,
                mem={
                    slot + 60: B(129),
                    slot + 0x269: B(1),
                    slot + 88: bytes(range(64)) + B(66),
                },
                esp_timer_get_time=now,
                usb_device_write=(4, j),
            )
            for j in (-1, 0)
        ]
    # device 0x42046224 device_relay_endpoint_halt
    if i == 130:
        return [
            sc(
                f"endpoint{j}",
                0,
                j,
                1,
                mem={enabled: B(1), 0x3FCD0AD8: 1, 0x3FCC9A4C: A, 0x3FCD027C: B(1)},
                usbd_ep0_sync_active=(1, 1),
                esp_timer_get_time=now,
                module_4203dd6c_record_power_event=(1, 3),
                device_enqueue_outbound=arguments_at(2, 1, [(0, 84)]),
            )
            for j in (0, 129)
        ]
    # device 0x42043cf8 sub_42043cf8
    if i == 131:
        return [
            sc(
                f"length{j}",
                1,
                1,
                A,
                j,
                5,
                1,
                mem={
                    enabled: B(1),
                    0x3FCD0CE4: 1,
                    0x3FCD0CBA: B(129),
                    0x3FCD0CAE: H(64),
                    A: bytes(range(65)),
                },
                esp_timer_get_time=now,
                usb_device_is_configured=(1, 1),
                sub_4037d96c=arguments_at(6, 0, stack=7),
            )
            for j in (64, 65)
        ]
    # device 0x40378d98 sub_40378d98
    if i == 132:
        return [
            sc(
                f"when{j}",
                j,
                mem={0x3FCC93AC: A},
                esp_timer_get_time=(0, (100, 0)),
                gptimer_get_raw_count=fill(2, 0, 1, Q64(0xFFFFFFFE)),
                gptimer_set_alarm_action=arguments_at(2, 0, [(1, 24)]),
                **irqs,
            )
            for j in (105, 107, 120)
        ]
    # device 0x4037e5cc sub_4037e5cc
    if i == 133:
        return [
            sc(
                f"branch{j}",
                A,
                C,
                8,
                mem={A + 4: W(129, j)},
                sub_4037ab00=(2, -1),
                esp_timer_get_time=now,
                sub_40377444=(2, 1),
                sub_40383e74=(4, 1),
                sub_403840d4=(3, (0, 0)),
                **lock,
            )
            for j in (0, 1)
        ]
    if i in (134, 135):
        return [
            sc(
                f"size{j}",
                129,
                C,
                j,
                *([0] if i == 134 else []),
                mem={slot + 60: B(129, 3), slot + 0x268: B(7, 0), C: bytes(range(65))},
                sub_40383810=(1, 0),
                sub_403a16d4=(1, 0),
            )
            for j in (0, 5, 65)
        ]
    # device 0x4203dc64 sub_4203dc64
    if i == 136:
        return [
            sc(
                f"cmd{j}",
                j,
                C,
                17,
                2,
                mem={0x3FCD0AD8: 1, C: B(3, 8)},
                esp_timer_get_time=now,
                device_enqueue_outbound=arguments_at(2, int(j != 31), [(0, 84)]),
                sub_40379c70=(1, 0),
            )
            for j in (31, 36, 37)
        ]
    # device 0x403a19d0 sub_403a19d0
    if i == 137:
        return [
            c(
                f"packets{j}",
                129,
                A,
                B1,
                C,
                mem={
                    slot + 60: B(129),
                    slot + 76: B(1),
                    slot + 68: B(65),
                    0x3FCBD0F4: bytes(range(64)),
                    regs + 0x930: j << 19,
                },
            )
            for j in (0, 1)
        ]
    # device 0x403a3054 sub_403a3054
    if i == 138:

        def submit(m, a, n):
            return [a[0], m.read(a[1], a[2]).hex(), *a[2:4], bool(a[4])], 1

        return [
            sc(
                f"kind{j}",
                j,
                7,
                3,
                A,
                197,
                mem={0x3FCC9A70: C, A: bytes(range(200))},
                app_403772c8_sub_403772c8=(1, j),
                sub_403784a8=submit,
                sub_403773c0=(1, 0),
                **irqs,
            )
            for j in (0, 1, 2)
        ]
    # device 0x40377bcc sub_40377bcc
    if i == 139:
        return [
            sc(
                f"frame{j}",
                A,
                j,
                mem={enabled: B(1), A: B(129)},
                usb_device_is_configured=(1, 1),
                sub_40377b20=(2, 0),
                report_find_idle_slot=(1, 3),
            )
            for j in (5, 6, 11)
        ]
    trans = {
        A: B(1, 0, 8, 0, 0, 1, 3),
        A + 18: H(24),
        0x3FCB759C: C,
        B1: bytes(range(9)),
    }
    # device 0x4203f168 sub_4203f168
    if i == 140:
        return [
            sc(
                f"length{j}",
                A,
                3,
                B1,
                j,
                1,
                mem=trans,
                leaf_403881b0_free_slots=(1, 1),
                sub_403785c0=(3, 0),
                sub_40378ad8=(1, 8),
                sub_4037a5e4=(4, 0),
                **lock,
            )
            for j in (0, 8, 9)
        ]
    # device 0x4203f240 sub_4203f240
    if i == 141:

        def forward(m, a, n):
            return [a[0], a[1], m.read(a[2], a[3]).hex() if a[3] else "", *a[3:5]], 0

        return [
            sc(
                f"total{j}",
                A,
                3,
                mem={**trans, A + 58: H(j), 0x3FCCD450: bytes(range(32))},
                leaf_403881b0_free_slots=(1, 1),
                sub_4203f168=forward,
                **state,
                **lock,
            )
            for j in (0, 8, 10, 24)
        ]
    # host 0x4037b7a0 sub_4037b7a0
    if i == 142:
        return [
            c(
                f"empty{j}",
                mem={0x3FCC43D8: W(cb1, A, 1000), 0x3FCC43EE: H(j)},
                services={cb1: (3, 0)},
            )
            for j in (0, 1)
        ]
    # host 0x42014d30 sub_42014d30
    if i == 143:
        return [
            c(
                f"samples{j}",
                A,
                0,
                mem={
                    0x3FCC3A08: B1,
                    A + 3: B(j),
                    A + 134: H(*[k * 3 if k < 8 else k * 400 for k in range(16)]),
                },
            )
            for j in (0, 8, 16, 17)
        ]
    # host 0x42009fe0 sub_42009fe0
    if i == 144:
        return [
            sc(
                f"panic{j}",
                j,
                mem={A: W(3, 7), 0x50000040: 0x54574454 if j else 0},
                panic_record_checksum=(0, 42),
                esp_panic_handler=(1, None),
            )
            for j in (0, A)
        ]
    # host 0x4202e79c sub_4202e79c
    if i == 146:
        return [
            sc(
                f"armed{j}",
                A,
                mem={A + 44: B(j), A + 20: B1},
                esp_timer_get_time=lambda m, a, n: (0, (n * 4000, 0)),
                usbh_kill_urb_with_actual=fill(2, 0, 1, 14),
                vendor_queue_partial=(2, 0),
            )
            for j in (0, 1)
        ]
    # host 0x4202de68 host_enqueue_transfer_31
    if i == 147:
        return [
            sc(
                f"port{j}",
                128,
                A,
                11,
                32,
                mem={0x3FCC0AA4: C, A: B(j, 11, 0, 128)},
                esp_timer_get_time=now,
                link_send_wait100=arguments_at(4, 1, [(2, 6)]),
                xQueueGenericSend=arguments_at(4, 1, [(1, 92)]),
                xTaskGenericNotify=(5, 1),
                **lock,
            )
            for j in (1, 7)
        ]
    # host 0x40393f6c spi_flash_chip_generic_write_encrypted
    if i == 153:
        hooks = [BASE + 80 + 4 * j for j in range(9)]
        return [
            c(
                f"blocks{j}",
                A,
                C,
                0x1000,
                j,
                mem={
                    0x3FCB30E4: A,
                    0x3FCA6724: W(*hooks[:6]),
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
    # host 0x40392fec esp_flash_write_encrypted
    if i == 154:

        def stage(m, a, n):
            return [a[0], m.read(a[1], a[3]).hex(), *a[2:4]], 0

        return [
            c(
                f"length{j}",
                A,
                64,
                G,
                j,
                mem={
                    0x3FCA688C: B1,
                    B1: W(cb1, cb2, cb3, BASE + 80),
                    A: W(0, C, E, 0, 0, 4096),
                    C + 68: 1,
                    C + 80: BASE + 84,
                    0x3FCB30E4: A,
                    G: bytes(range(112)),
                },
                services={
                    cb1: (1, 0),
                    cb2: (2, 0),
                    cb3: arguments_at(1, 0, [(0, 4)]),
                    BASE + 80: (5, 0),
                    BASE + 84: stage,
                },
            )
            for j in (0, 112, 4096)
        ]
    # host 0x4202581c tanhf
    if i == 155:
        return [
            c(f"bits{j}", j)
            for j in (0, 0x80000000, 1, 0x3F000000, 0x3F800000, 0xC2000000, 0x7F800000)
        ]
    hid = 0x3FCBCA94
    streams = 0x3FCBD370
    stream = {hid: A, A + 20: C, A + 30: B(129, 3), A + 43: B(1), C + 16: B(1)}
    sorted_ids = dict(vendor_sorted_indices=fill(1, 1, 0, B(0)))
    # host 0x4200e9e4 sub_4200e9e4
    if i == 158:
        return [
            c(f"value{j}", 0, j, mem={0x3FCC36C4: W(A, 2), A: W(3), A + 16: W(3)})
            for j in (0, 127, 128, 255, 65535)
        ]
    # host 0x4202d080 sub_4202d080
    if i == 159:
        ch = 0x3FCC1FB0
        return [
            sc(
                f"channel{j}",
                ch,
                mem={ch: B(1, 0, 1, 0, 1, 0, 0, j), 0x3FCC2AD0 + 64: B(1)},
                esp_timer_get_time=now,
                **lock,
            )
            for j in (0, 7)
        ]
    # host 0x4202fbb8 sub_4202fbb8
    if i == 160:
        return [
            sc(
                "pause",
                mem={**stream, streams + 42: B(1, 1)},
                esp_timer_get_time=now,
                sub_4202ebdc=(3, 0),
                sub_4202f2d4=(2, 0),
                **sorted_ids,
                **lock,
            )
        ]
    # host 0x420334e8 motion_cancel_requeue
    if i == 161:
        return [
            sc(
                f"length{j}",
                A,
                j,
                mem={A: B(3, 4)},
                motion_cancel_read=lambda m, a, n: (
                    0,
                    0,
                    {a[k]: k + 3 for k in range(4)},
                ),
                motion_publish_status=(1, 0),
                **lock,
            )
            for j in (1, 2)
        ]
    # host 0x4203ecfc motion_cancel_read
    if i == 162:
        return [
            sc(
                f"read{j}",
                j,
                B1,
                C,
                E,
                mem={0x3FCC4278: W(*range(1, 9))},
                xTaskGenericNotify=(5, 1),
                **lock,
            )
            for j in (0, A)
        ]
    # host 0x4037b6b0 sub_4037b6b0
    if i == 163:
        return [
            sc(
                f"count{j}",
                0,
                5,
                11,
                mem={0x3FCC43FC: H(j), 0x3FCC42CA: B(1)},
                sub_4037c0f0=(3, 0),
                sub_42019b3c=(2, 0),
            )
            for j in (195, 196, 255, 65535)
        ]
    # host 0x42030804 sub_42030804
    if i == 164:
        return [
            sc(
                f"armed{j}",
                A,
                mem={**stream, A + 44: B(j), C + 40: 3},
                esp_timer_get_time=lambda m, a, n: (0, (n * 100000, 0)),
                usbh_kill_urb_with_actual=fill(2, 0, 1, 0),
                host_phase_gate_open=(1, 0),
                **irqs,
            )
            for j in (0, 1)
        ]
    # host 0x42031160 sub_42031160
    if i == 165:
        return [
            sc(
                f"clear{j}",
                -127,
                j,
                mem=stream,
                get_403770dc=(0, 0),
                hid_rearm_with_credit_gate=(1, -1),
            )
            for j in (0, 1)
        ]
    # host 0x42030e90 sub_42030e90
    if i == 166:
        return [
            sc(f"latch{j}", -127, j, mem=stream, sub_42030804=(1, 0)) for j in (0, 1)
        ]
    # host 0x4037757c sub_4037757c
    if i == 167:
        return [
            c(
                f"frame{j}",
                j,
                j + 1,
                0,
                1,
                mem={0x3FCBC1BE: H(1), streams + 40: H(4) + B(1, 1)},
            )
            for j in (0, 3, 4, 2047)
        ]
    # host 0x4202e91c sub_4202e91c
    if i == 168:
        return [
            sc(
                f"pause{j}",
                1,
                j,
                mem={
                    streams + 8: A,
                    streams + 28: B(1),
                    streams + 43: B(1, 1),
                    0x3FCBCAB0: C,
                },
                sub_4202e79c=(1, 0),
                **sorted_ids,
                **mutex,
            )
            for j in (0, 1)
        ]
    # host 0x4202ebdc sub_4202ebdc
    if i == 169:
        return [
            sc(
                f"halt{j}",
                A,
                C,
                j,
                mem={**stream, A + 40: H(8)},
                vendor_update_frame_participation=(1, 0),
                sub_4202e430=(2, 0),
                get_403770dc=(0, 0),
                **lock,
            )
            for j in (0, 1)
        ]
    # host 0x403777b4 vendor_forward_item
    if i == 170:

        def send(m, a, n):
            return [a[0], a[1], m.read(a[2], a[3]).hex(), a[3]], 1

        return [
            sc(
                f"kind{j}",
                A,
                B1,
                mem={A: B(129, j, 2) + bytes(range(3, 12)) + H(65) + bytes(range(65))},
                host_get_forwarding_inhibit=(0, 0),
                link_send_wait100=send,
            )
            for j in (2, 3)
        ]
    # host 0x40380a7c link_send_with_scratch
    if i == 171:
        return [
            sc(
                f"sent{j}",
                A,
                1,
                2,
                C,
                8,
                mem={0x3FCD5944: E, C: bytes(range(8))},
                link_frame_encode=fill(6, 12, 0, bytes(range(12))),
                xQueueGenericSend=(4, j),
            )
            for j in (0, 1)
        ]
    # host 0x42039b9c sub_42039b9c
    if i == 172:
        return [
            sc(
                f"alt{j}",
                A,
                C,
                j,
                1,
                mem={
                    A: B(1),
                    A + 40: W(E, 1),
                    E + 24: W(F, 1),
                    F + 3: B(1),
                    0x3FCB937D: B(1),
                },
                pick_interrupt_endpoints=(5, 0),
                vendor_rebuild_hid_remainder=(5, 0),
            )
            for j in (0, 1)
        ]
    # host 0x420263fc sub_420263fc
    if i == 173:
        return [
            c(
                f"sequence{j}_{n}",
                A,
                j,
                E,
                n,
                F,
                G,
                mem={
                    A: W(B1, C, E, 1, 512, 8) + H(2, 15),
                    B1 + 4: cb1,
                    C + 4: cb2,
                    B1 + 12: cb3,
                },
                services={cb1: (3, 0), cb2: (3, 0), cb3: (1, 0)},
            )
            for j, n in [(1, 8), (2, 8), (2, 504), (2, 505), (3, 8)]
        ]
    # host 0x4200b034 usbh_process_configuration_request
    if i == 174:
        return [
            c(
                f"alloc{j}",
                0,
                mem={
                    0x3FCB4198: W(A, C, 16, 0, F),
                    A: B(1),
                    A + 84: B1,
                    A + 76: G,
                    B1 + 840: cb1,
                    C: bytes(range(16)),
                },
                services={
                    cb1: (5, 0),
                    **svc(
                        parse_configuration=(3, 0),
                        usb_osal_malloc=(1, j),
                        usb_osal_free=(1, 0),
                        usbh_bind_interfaces=(1, 0),
                        usb_osal_sem_give=(1, 1),
                    ),
                },
            )
            for j in (0, E)
        ]
    # host 0x4202d1e0 sub_4202d1e0
    if i == 175:
        return [
            sc(
                f"final{j}",
                A,
                mem={A: B(1, 0, 0, j), A + 54: B(j, 5), A + 0x245: bytes(range(5))},
                link_send_wait100=arguments_at(4, 1, [(2, 11)]),
                **lock,
            )
            for j in (0, 1)
        ]
    # host 0x4202d470 sub_4202d470
    if i == 176:
        return [sc("close", sub_40377d8c=(1, 0), **lock)]
    hc = 0x3FCB3DB4
    # host 0x40383244 dwc2_host_submit_iso
    if i == 177:
        return [
            sc(
                f"len{j}",
                0,
                0,
                4,
                129,
                64,
                3,
                A,
                j,
                mem={0x3FCB41F8: regs, hc + 12: 64, hc + 128: cb1},
                dwc2_host_channel_configure=arguments_at(6, 0, stack=2),
            )
            for j in (64, 65)
        ]
    # host 0x42027b3c usb_hc_deinit
    if i == 178:
        return [
            c(
                "deinit",
                A,
                mem={
                    A + 8: regs,
                    regs + 16: 0x80000000,
                    regs + 0x440: 4096,
                    regs + 8: 32,
                    hc + 12: 64,
                    hc + 108: B1,
                },
                ack=regs + 16,
                services=svc(
                    usb_osal_msleep=(1, 0),
                    usb_osal_sem_delete=(1, 0),
                    usb_hc_low_level_deinit=(1, 0),
                ),
            )
        ]
    # host 0x42039104 host_teardown_interfaces
    if i == 179:
        return [
            sc(
                f"ready{j}",
                mem={0x3FCB937D: B(j), 0x3FCBB878: B(1)},
                host_clear_application_state=(0, 0),
                esp_timer_stop=(1, 0),
                hid_release_all_streams=(0, 0),
                vendor_release_hid_remainders=(0, 0),
                vendor_reset_selection_state=(0, 0),
                out_reset_toggles_resume=(0, 0),
                **mutex,
            )
            for j in (0, 1)
        ]
    relay = 0x3FCBE1A8
    outmem = {
        0x3FCBE1A4: C,
        relay: W(A, B1),
        relay + 768: B(0, 1, 3),
        B1: B(7, 5, 3, 2, 64, 0, 1),
    }
    # host 0x4200ce5c out_consume_completion
    if i == 180:
        return [
            sc(
                f"rc{j}",
                relay,
                0x123456789,
                mem={**outmem, relay + 788: j},
                out_ack_head=(2, 0),
                out_drop_stalled=(1, 0),
            )
            for j in (0, -10, -8, -3)
        ]
    # host 0x4200d190 out_cancel
    if i == 181:
        return [
            sc(
                f"active{j}",
                relay,
                mem={**outmem, relay + 774: B(j)},
                usbh_kill_urb_with_actual=fill(2, 0, 1, 7),
                out_ack_head=(2, 0),
                **lock,
            )
            for j in (0, 1)
        ]
    # host 0x4200d9d0 out_handle_query
    if i == 182:
        return [
            sc(
                f"count{j}",
                E,
                2,
                mem={**outmem, E: B(3, 11), relay + 769: B(j)},
                **mutex,
                **lock,
            )
            for j in (0, 1)
        ]
    # host 0x4200de00 out_flush_endpoint
    if i == 183:
        return [
            sc(
                f"ep{j}",
                j,
                15,
                mem=outmem,
                esp_timer_get_time=now,
                out_discard_through=(2, 0),
                **mutex,
                **lock,
            )
            for j in (3, 4)
        ]
    channels = 0x3FCC2AD0
    # host 0x4202d630 sub_4202d630
    if i == 184:
        return [
            sc(
                f"size{j}",
                0,
                A,
                mem={
                    A + 48: H(j),
                    A + 80: bytes(range(128)),
                    channels + 2: H(64),
                    channels + 76: B(3),
                },
                sub_4037801c=(6, 0),
                **lock,
            )
            for j in (0, 64, 100)
        ]
    isomem = {
        A: W(B1) + B(0, 129, 0, 0) + H(64, 0) + W(2),
        B1 + 84: C,
        A + 24: W(E, F),
        B1 + 2: B(7, 3),
    }
    # host 0x40377a80 host_iso_rearm
    if i == 185:
        return [
            sc(
                f"rearm{j}",
                A,
                mem=isomem,
                dwc2_host_submit_iso=arguments_at(6, j, stack=2),
            )
            for j in (0, -6)
        ]
    # host 0x40377b58 host_iso_complete
    if i == 186:
        return [
            sc(
                f"complete{j}",
                A,
                j,
                9,
                mem=isomem,
                host_get_forwarding_inhibit=(0, 0),
                link_try_send_isr=fill(6, 1, 5, 1),
                host_iso_rearm=(1, 0),
                _frxt_setup_switch=(0, 0),
                **lock,
            )
            for j in (-14, -7, 0)
        ]
    iso_base = 0x3FCACA14
    # host 0x40377c54 host_iso_receive_out
    if i == 187:
        return [
            sc(
                f"tag{j}",
                A,
                9,
                mem={
                    A: B(1, j) + bytes(range(7)),
                    iso_base: W(B1) + B(0, 1),
                    iso_base + 44: C,
                    iso_base + 48: H(16),
                    iso_base + 32: W(E) + H(16) + B(3),
                },
                host_iso_rearm=(1, 0),
                **lock,
            )
            for j in (0, 1, 128)
        ]

    def cb_arg(m, a, n):
        return [a[0], m.alias.get(a[1], a[1]), a[2]], 2

    # host 0x42031f80 host_iso_endpoint_setup
    if i == 188:
        return [
            sc(
                f"alloc{j}",
                A,
                1,
                C,
                mem={A + 84: B1, C: B(7, 5, 129, 1, 64, 0, 1), 0x3FCA60F0: B(1)},
                host_create_iso_link_queue=(0, 1),
                heap_caps_malloc=(2, j),
                dwc2_host_open_periodic=cb_arg,
                host_iso_rearm=(1, 0),
                host_usb_log=strings([0, 3], 4),
                heap_caps_free=(1, 0),
                **lock,
            )
            for j in (0, E)
        ]
    # host 0x42032138 host_release_periodic_channels
    if i == 189:
        return [
            sc(
                f"interface{j}",
                j,
                mem={iso_base: W(B1) + B(0, 1, 2), iso_base + 20: C},
                dwc2_host_close_periodic=(2, 0),
                dwc2_host_halt_periodic=(2, 1),
                host_iso_wait_idle=(1, 1),
                heap_caps_free=(1, 0),
                **lock,
            )
            for j in (1, 2)
        ]
    # host 0x4038df74 vendor_history_append
    if i == 190:
        return [
            sc(
                f"kind{j}",
                A,
                mem={A + 31: B(j), A + 8: C, A + 40: H(2), A + 72: B(255)},
                host_phase_gate_open=(0, 1),
                esp_timer_get_time=now,
                **irqs,
            )
            for j in (2, 3)
        ]
    # host 0x42030b48 hid_release_all_streams
    if i == 191:
        return [
            sc(
                "release",
                mem={**stream, A + 42: B(1, 1)},
                host_set_sof_interrupt=(1, 0),
                esp_timer_get_time=clock,
                **lock,
            )
        ]
    # host 0x42034ba8 capture_endpoint_token
    if i == 192:
        return [
            sc(
                f"size{j}",
                A,
                129,
                j,
                mem={A + 84: B1},
                dwc2_host_open_periodic=cb_arg,
                sub_40383024=arguments_at(6, -1, stack=3),
                dwc2_host_close_periodic=(2, 0),
            )
            for j in (0, 32, 65)
        ]
    vendor = 0x3FCBB9F8
    live = {
        A: B(1),
        A + 40: W(B1, 1),
        B1 + 20: W(vendor, E, 1),
        E + 3: B(1),
        vendor: W(A) + B(0, 0, 1, 1),
        0x3FCBB9F4: 1,
    }
    if i in (193, 194, 196):

        def release(m, a, n):
            return [m.read(a[0], 4 * a[1]).hex() if a[1] else "", a[1], a[2]], 0

        return [
            sc(
                f"bound{j}",
                *{193: (A, 0), 194: (0,), 196: ()}[i],
                mem={**live, vendor + 5: B(j), vendor + 12: C},
                host_release_periodic_channels=(1, 0),
                vendor_take_relay=(1, 1),
                vendor_give_relay=(0, 0),
                vendor_clear_interface=(1, 0),
                vendor_release_streams=release,
            )
            for j in (0, 1)
        ]
    # host 0x4200c48c vendor_restore_alternate
    if i == 195:
        return [
            sc(
                f"setting{j}",
                A,
                0,
                j,
                mem=live,
                host_usb_log=strings([0], 4),
                vendor_take_relay=(1, 1),
                vendor_release_interface_streams=(1, 0),
                vendor_initialize_interface=(6, 0),
                vendor_discard_saved_endpoint_state=(1, 0),
                vendor_give_relay=(0, 0),
            )
            for j in (0, 1)
        ]
    # host 0x4200e0c8 sub_4200e0c8
    if i == 197:
        return [
            sc(
                f"find{j}",
                A,
                B1,
                C,
                host_find_vendor_47d0=fill(2, j, 1, W(E, F)),
                esp_timer_get_time=now,
                sub_4200dfec=arguments_at(5, -1, stack=2),
            )
            for j in (0, 1)
        ]
    # host 0x4202fef0 vendor_allocate_stream
    if i == 198:
        return [
            sc(
                f"kind{j}",
                A,
                3,
                C,
                7,
                1,
                0,
                mem={C: B(7, 5, 129, j, 64, 0, 8), 0x3FCBCA8A: B(1)},
                esp_timer_get_time=now,
                host_stream_initial_halt=(3, 0),
                vendor_update_frame_participation=(1, 0),
                host_set_sof_interrupt=(1, 0),
                **irqs,
            )
            for j in (2, 3)
        ]
    # host 0x4203035c vendor_release_streams
    if i == 199:
        return [
            sc(
                f"preserve{j}",
                B1,
                1,
                j,
                mem={**stream, B1: A},
                vendor_wait_activity=(0, 0),
                usbh_kill_urb_with_actual=fill(2, 0, 1, 0),
                usbh_kill_urb=(1, 0),
                vendor_update_frame_participation=(1, 0),
                **lock,
            )
            for j in (0, 1)
        ]
    raise ValueError((i, x["name"]))
