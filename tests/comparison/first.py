from cases import *


def result(i, x):
    c = case

    def svc(**kwargs):
        return service(x, **kwargs)

    def sc(label, *args, mem=None, **kwargs):
        return c(label, *args, mem=mem, services=svc(**kwargs))

    def seq(label, values, fn):
        return [fn(label + str(j), v) for j, v in enumerate(values)]

    # device 0x4037df38 input_apply_four_deltas
    if i == 0:
        return [
            sc(
                "disabled" if not on else "enabled",
                42,
                -7,
                2,
                0,
                mem={0x3FCB766C: B(on)},
                input_state_lock=(0, 0),
                input_state_unlock=(0, 0),
                sub_4039a754=(5, 0),
                esp_timer_get_time=(0, (1234, 2)),
                sub_4037890c=(2, 1),
                sub_4037de70=(1, 0),
            )
            for on in (0, 1)
        ]
    # device 0x42028bbc feedback_group_active
    if i == 1:
        return [c(f"flag{v}", A, mem={A: B(0, v, 0, 0, 2, 3, 1)}) for v in range(16)]
    # device 0x42028c00 feedback_write_indicator
    if i == 2:
        return [
            c(
                "led" + str(n),
                A,
                B1,
                C,
                E,
                n,
                mem={B1: H(515), C + 37: B(8), E: b"abcd"},
            )
            for n in (0, 2, 3, 64)
        ]
    # device 0x42028c70 feedback_refresh_indicator
    if i == 3:
        return [
            c(
                "refresh" + str(n),
                A,
                B1,
                n,
                512,
                F,
                mem={B1: B(1, 3, 0), A + 40: B(2), F + 37: B(6, 0, 0, 0, 2)},
            )
            for n in (2, 3, 4)
        ]
    # device 0x42028cc4 feedback_write_pair
    if i == 4:
        return [
            c(
                "pair" + str(n),
                A,
                B1,
                n,
                E,
                mem={A + 40: B(1), B1: B(128), E: H(0xDEAD, 0x9807)},
            )
            for n in (9, 10, 11)
        ]
    # device 0x42028d04 feedback_observe_mode
    if i == 5:
        return [
            c(
                f"mode{v}{m}",
                A,
                B1,
                6,
                mem={
                    A + 40: B(v, 1, 2, 3, 4),
                    B1: B(0x79, m) if v else B(1, 0, 3, 0, m),
                },
            )
            for v in (0, 1)
            for m in (0, 1, 2, 3)
        ]
    # device 0x42028d74 feedback_refresh_parameter
    if i == 6:
        return [
            c(
                "param" + str(n),
                A,
                B1,
                n,
                2048,
                F,
                mem={B1: B(0, 0x87, 7, 0x2D, 1, 1, 0x2D, 10, 1), F + 39: B(0xA5)},
            )
            for n in (2, 5, 6, 8, 9, 10)
        ]
    # device 0x42028a04 controller_read_pair
    if i == 7:
        return [
            c(
                f"axis{n}_{off}",
                A,
                n,
                C,
                mem={A + 0x248 + 8 * n: H(511, 65530), A + off: H(16 << n)},
            )
            for n in (0, 7)
            for off in (12, 0x390, 0x400)
        ]
    # device 0x40399a08 sub_40399a08
    if i == 8:
        return [
            c(f"bits{n}", A, B1, C, n, mem={A + 200: H(15) + B(3), B1 + 2: B(2)})
            for n in (1, 2, 3, 255)
        ]
    # device 0x4039a590 sub_4039a590
    if i == 9:
        return [
            c(f"usage{n}", A, n, mem={A + 0x324: H(230)}) for n in (0, 230, 231, 65766)
        ]
    # device 0x4039cc54 sub_4039cc54
    if i == 10:
        return [
            c(f"keys{n}", A, B1, n, mem={B1: halfwords(50), A + 0x66C: b"Z" * 16})
            for n in (0, 1, 7, 8, 9, 256)
        ]
    # device 0x4039cfd8 sub_4039cfd8
    if i == 11:
        return [
            c(f"interval{n}", A, n, mem={A + 0x700: b"Z" * 144 + W(1000) + b"X" * 160})
            for n in (0, 4003, 4004, 4007, 4008, 0xFFFFFFFF)
        ]
    if i in (12, 14):
        args = [A, 2, 333] if i == 12 else [A]
        return [
            c(
                "pending" + str(j),
                *args,
                mem={A + 0x374: W(B1) + B(*v), B1: B(2, 0) + H(333)},
            )
            for j, v in enumerate(
                [
                    (0, 0, 0, 0, 0),
                    (1, 0),
                    (0, 0, 0, 0, 1),
                    (0, 7),
                    (16, 0),
                    (0, 0, 1),
                    (0, 0, 0, 1),
                ]
            )
        ]
    # device 0x420371a4 sub_420371a4
    if i == 13:
        return [
            c("flag" + str(off), A, mem={A + off: H(1)})
            for off in (0, 236, 0x11E, 0x35C, 0x36E)
        ]
    if i in (15, 16):
        args = [A, B1, 0x10016, E] + ([0x105, 0x123400005678] if i == 16 else [])

        def edit(m, a, n):
            tail = list(words(m.read(m.sp, 12)))
            return a[:5] + tail, 0

        return [sc("forward", *args, sub_4039ab38=edit)]
    # device 0x4039cd1c sub_4039cd1c
    if i == 17:
        return [c("keys", A, B1, mem={A + 0x66C: halfwords(1), B1: b"Z" * 32})]
    # device 0x403771fc sub_403771fc
    if i == 18:
        return [
            c(
                f"endpoint{n}",
                n,
                mem={
                    0x3FCD1C8C: H(4),
                    0x3FCD1C7E: B(5),
                    0x3FCB84E9: B(7),
                    0x3FCD1C90 + 5 * 1056 + 60: B(1),
                },
            )
            for n in (1, 129, 130, 131)
        ]
    # device 0x4037ac84 sub_4037ac84
    if i == 19:
        return [
            c(f"scale{n}", mem={0x3FCCB6B8 + 0x124: W(16) + H(n), 0x3FCB765E: H(53)})
            for n in (0, 1, 158, 159)
        ]
    # device 0x4037b38c sub_4037b38c
    if i == 20:
        return [c(f"period{n}", n) for n in (0, 1, 1499, 1500, 2500, 0xFFFFFFFF)] + [
            c("default", 0, mem={0x3FCCAD0C: 2123})
        ]
    # device 0x40377660 sub_40377660
    if i == 21:
        return [
            c(f"multiple{n}", 5, n, mem={0x3FCD0CAE + 10: H(4), 0x3FCD0CA2 + 10: H(12)})
            for n in (0, 2, 4, 8, 11, 12)
        ] + [c("badslot", 6, 1)]
    # device 0x40378860 sub_40378860
    if i == 22:
        return [
            sc(
                f"stamp{n}",
                0x100000008,
                mem={0x3FCCBAFC: 1, 0x3FCB7A58: Q64(n)},
                leaf_4039a500_any_group_1=(1, 1),
            )
            for n in (0, 10)
        ]
    # device 0x4037890c sub_4037890c
    if i == 23:
        return [c(f"stamp{n}", n) for n in (0, 1001, 0x100000120)]
    # device 0x4037a2e8 sub_4037a2e8
    if i == 24:
        return [
            c(f"sample{n}", n, mem={0x3FCCB7E4: H(*range(1, 130))})
            for n in (0, 1, 31, 32)
        ]
    # device 0x4037c630 sub_4037c630
    if i == 25:
        return [
            sc(
                f"slot{n}",
                n,
                B1,
                0x100001200,
                0x200005600,
                mem={0x3FCD0CAE: H(*range(1, 7))},
                sub_4037b3ec=arguments_at(6, 0, stack=3),
            )
            for n in (0, 5, 6)
        ]
    # device 0x4203d834 sub_4203d834
    if i == 26:
        return [
            sc(
                f"route{n}",
                1,
                mem={0x3FCCF500: B(1), 0x3FCB75C8: B(7)},
                link_send_now=arguments_at(4, n, [(2, 2)]),
            )
            for n in (0, 1)
        ]
    # device 0x42040884 sub_42040884
    if i == 27:
        return [
            sc(
                f"scale{n}",
                11,
                12,
                13,
                14,
                n,
                sub_420407b4=arguments_at(5, 51, [(4, 8)]),
            )
            for n in (0, 1, 2, 3)
        ]
    # device 0x403884bc sub_403884bc
    if i == 28:
        return [
            c(
                f"copy{n}",
                mem={
                    0x3FCD3BCC: A,
                    A + 0xC03: B(3, n, 1),
                    A + 0xAE8: bytes(range(72)),
                    A + 0xB38: Q64(0xAABBCCDD88776655),
                },
            )
            for n in (0, 1)
        ]
    # device 0x403887b4 sub_403887b4
    if i == 29:
        return [
            sc(
                f"time{n}",
                n,
                mem={
                    0x3FCD3BCC: A,
                    A + 0x992: H(1, 2, 3, 4),
                    A + 0x9E8: Q64(0, 10, 11, 20),
                },
                sub_42011038=(2, 0),
            )
            for n in (9, 10, 11, 21)
        ]
    if i in (30, 31):
        return [
            c(
                f"buttons{n}",
                A,
                mem={A + 0x158: Q64(n, 7, 2, 9, 0xFFFF, -1, 0, 3, 4, 5)},
            )
            for n in (0, 0x102030405, 0xFFFF)
        ]
    # device 0x42017074 sub_42017074
    if i == 32:
        return [
            c(f"mask{n}", A, B1, n, mem={A: b"Z" * 48, B1: bytes(range(48))})
            for n in (0, 1, 16, 0xFFF, 0xFFFF)
        ]
    if 33 <= i <= 37:
        a = ([A], [55, 2], [33, 1], [], [A])[i - 33]
        services = svc(
            sub_40388e64=(0, 0),
            sub_40389954=(0, 0),
            invoke_42046a9c=(0, 0),
            sub_4038ab14=(1, 3),
            sub_42017d30=(1, 0),
            sub_4038bc84=(1, 1),
            sub_40388d0c=(2, 1),
            esp_timer_get_time=(0, (567, 8)),
            select_first=(2, 0),
            select_second=(2, 0),
            leaf_42028924_test_field=(2, 1),
            leaf_420289f4_store_pair=(3, 0),
            sub_42016e7c=(3, 0),
        )
        return [c("missing", *a, services=services)] + [
            c(f"active{n}", *a, mem={0x3FCD3BCC: E, E + 10: H(n)}, services=services)
            for n in (0, 1, 257)
        ]
    if i in (38, 39, 40, 41, 54):
        return [
            c(
                f"caps{n}",
                A,
                *([n] if i not in (39, 40) else []),
                mem={A + 16: W(1, 2, 0x12345678, 0x40000010, 0x44556677, 123)},
            )
            for n in ((0, 1, 2) if i not in (39, 40) else (0,))
        ]
    if i in (42, 43):
        return [c("flags", A, mem={A + 40: bytes(range(200)) * 2})]
    # device 0x4201a920 sub_4201a920
    if i == 44:
        return [
            sc(
                f"len{n}",
                A,
                B1,
                n,
                mem={B1: bytes(range(256)) * 2},
                sub_42019d38=(2, 0),
            )
            for n in (0, 1, 511, 512, 513)
        ]
    # device 0x4201acf0 sub_4201acf0
    if i == 45:
        return [
            c(
                f"slot{j}_{n}",
                A,
                j,
                C,
                E,
                mem={
                    A + 270: bytes(range(1, 51)),
                    A + 320: B(4, 6),
                    C + 37: B(23, 0, 13) + H(n),
                },
            )
            for j in (0, 1)
            for n in (0, 0xFFFF)
        ]
    # device 0x4201b3dc sub_4201b3dc
    if i == 46:
        return [
            c(f"packet{j}_{n}", A, B1, n, E, mem={B1: B(j), E: H(0xAABB, 0x3210)})
            for j in (0, 1, 16)
            for n in (9, 10)
        ]
    # device 0x4202c0e8 sub_4202c0e8
    if i == 47:
        return [
            c(f"format{j}_{n}", int(j > 1), B1, n, mem={B1: B(j, 0, 1)})
            for j in (1, 65, 66, 67, 69, 71, 72)
            for n in (39, 40, 45, 46)
        ]
    if i in (48, 49):
        return [c("initialize", A, mem={A: b"Z" * 0x370})]
    # device 0x420196cc sub_420196cc
    if i == 50:
        return [
            c(f"payload{j}_{n}", A, j, C, n, mem={A + 360: B(20), C: b"Z" * 28})
            for j in (0, 1)
            for n in (5, 6, 23, 24)
        ]
    # device 0x4201b9a4 sub_4201b9a4
    if i == 51:
        return [
            c(
                f"motor{n}",
                A,
                B1,
                C,
                E,
                n,
                mem={A + 40: B(1), A + 47: bytes(range(10)), B1: H(0xFEBC, 0x2500)},
            )
            for n in (9, 10, 11)
        ]
    # device 0x42011ba8 sub_42011ba8
    if i == 52:
        return [
            sc(
                f"endpoint{n}",
                n,
                B1,
                12,
                44,
                mem={0x3FCD3BCC: A, 0x3FCB854C: H(4)},
                sub_40389954=(0, 0),
                esp_timer_get_time=(0, (7, 8)),
                sub_4201170c=(5, 0),
            )
            for n in (0x81, 0x82)
        ]
    # device 0x42011c2c sub_42011c2c
    if i == 53:
        return [
            sc(
                f"interface{n}",
                n,
                B1,
                8,
                7,
                3,
                mem={
                    0x3FCD3BCC: A,
                    A: W(C) + B(0, 0, 2, 0, 1, 0, 1),
                    C + 52: 0x42011110,
                },
                sub_42011110=(4, 0),
            )
            for n in (1, 2)
        ]
    # device 0x4201a9a8 sub_4201a9a8
    if i == 55:
        return [
            c(f"cap{j}_{n}", A, j, C, n, mem={C: b"Z" * 20})
            for j in (0, 1)
            for n in (19, 20)
        ]
    # device 0x420294b0 sub_420294b0
    if i == 56:
        return [
            c(f"bytes{n}", A, n, mem={A: B(0x20, 0, 4, 3, 17, 19, 21, 0)})
            for n in (1, 4, 6, 7, 8)
        ]
    # device 0x4203aae0 take_setup_packet
    if i == 57:
        return [
            sc(
                f"pending{n}",
                A,
                mem={0x3FCD3550: B(n), 0x3FCD3554: bytes(range(8))},
                xPortEnterCriticalTimeout=(2, 1),
                vPortExitCritical=(1, 0),
            )
            for n in (0, 1)
        ]
    # device 0x4203acc0 setup_packet_policy
    if i == 58:
        return [
            c(f"setup{n}", A, mem={A: B(128, n, 0, 1, 0, 0, 18, 0)})
            for n in (0, 6, 8, 9, 127)
        ]
    # device 0x4203cfc0 capture_endpoint
    if i == 59:
        return [
            sc(
                f"type{n}",
                A,
                0x81,
                n,
                64,
                mem={A + 158: B(23)},
                sub_4038802c=(2, 0xFFFFFFFF),
                sub_4204db88=(3, 1),
                sub_4203cec4=(4, 0),
            )
            for n in (0, 1, 2, 3)
        ]
    # device 0x4203d124 reset_interface_endpoints
    if i == 60:
        return [
            sc(
                f"mask{n}",
                4,
                interface_endpoint_mask=(2, n),
                usb_reset_operation=(2, 0),
            )
            for n in (0, 5, 0x80020002)
        ]
    # device 0x40388cf8 forward_config_value
    if i == 61:
        return [sc("config", A, 33, mem={A: W(11, 22, 44, 55)}, sub_4038c8d0=(4, 0))]
    # device 0x4201ae84 controller_update_report_flag
    if i == 62:
        return [
            c(f"change{n}", A, B1, n, mem={A + 36: H(0xFFFF), B1: B(129, 1, 0, 7)})
            for n in (3, 4)
        ]
    # device 0x4204db28 append_tagged_word
    if i == 63:
        return [
            c(f"tag{n}", A, 5, 0xA3, 0xABCD, mem={A + 30: B(n)}) for n in (0, 39, 40)
        ]
    # device 0x4203ce9c update_keyboard_kind
    if i == 64:
        return [
            sc(
                f"kind{n}",
                mem={0x3FCCACF2: H(3, 5)},
                leaf_42028f14_classify_pair=(2, n),
            )
            for n in (0, 3)
        ]
    # device 0x4203c85c device_override_or_state
    if i == 65:
        return [
            sc(
                f"override{n}",
                mem={0x3FCC930B: B(n == 2), 0x3FCC90A1: B(n == 1)},
                get_42012ca0=(0, 1),
            )
            for n in range(3)
        ]
    if i in (66, 175):
        return [c("ready", mem={0x600CC058: 3})]
    # device 0x4037cb9c sub_4037cb9c
    if i == 67:
        return [
            c("disabled", mem={0x3FCB849A: H(10000)}),
            c("gated", mem={0x60080908: 1}),
        ]
    # device 0x4037cbe4 sub_4037cbe4
    if i == 68:
        return [
            c("disabled", 44, 0, mem={0x3FCB849A: H(10000)}),
            c("suspended", 1, 1),
            c("zero", 0, 1),
        ]
    if i in (69, 176):
        return [
            c(f"block{j}", j, B1, n, mem={B1: bytes(range(64))})
            for j, n in ((0, 32), (32, 32), (64, 64))
        ]
    # device 0x42001ce4 write_reg
    if i == 70:
        return [sc("assertion", __assert_func=(4, None))]
    # device 0x4201f898 sub_4201f898
    if i == 71:
        return [sc(f"status{n}", erase_last_boot_app_partition=(1, n)) for n in (0, -1)]
    # device 0x4201dbc4 led_override_set
    if i == 72:
        return [c(f"led{n}", n, 201) for n in (0, 1, 2, 3, 4)]
    # device 0x420398f4 sub_420398f4
    if i == 73:
        return [c("time", 0xFFFFFFF0, -2)]
    # device 0x4203d804 clip_start_if_armed
    if i == 74:
        return [
            sc(
                f"armed{n}",
                mem={0x3FCCAC68: B(n)},
                esp_timer_get_time=(0, (321, 2)),
                assign_state_words=(2, 0),
            )
            for n in (1, 2, 3)
        ]
    if i in (75, 76, 77):
        queue = 0x3FCCAA18
        if i == 76:
            return [c("wrap", mem={queue: W(E, 16, 22, 15) + H(1), E + 15: B(5)})]
        return [
            c(
                f"length{n}",
                *([14, A, n] if i == 75 else [A, n]),
                mem={
                    queue: W(E, 16, 14, 0) + H(0),
                    E: bytes(range(16)),
                    A: bytes(range(64, 96)),
                },
            )
            for n in (0, 1, 2, 3, 15, 16, 17)
        ]
    # device 0x4204b85c clip_set
    if i == 78:
        return [
            sc(
                f"setting{n}",
                n,
                0x1234,
                clip_ring_retained_bytes=(1, 0),
                input_state_lock=(0, 0),
                input_state_unlock=(0, 0),
            )
            for n in range(5)
        ]
    # device 0x42037674 sub_42037674
    if i == 79:
        return [
            c(f"gain{n}", A, n, 3, -72, mem={A + 0x1B4: b"Z" * 48})
            for n in (0, 2, 3, 4, 19, 20)
        ]
    # device 0x4203e6ac sub_4203e6ac
    if i == 80:
        return [
            sc(
                f"clear{n}",
                n,
                mem={0x3FCCA9D5: B(n), 0x3FCCAA20: 0x256},
                clip_ring_clear=(1, 0),
                clip_ring_rewind=(1, 0),
                sub_4203e51c=(0, 0),
                sub_4203e638=(0, 0),
            )
            for n in (0, 1)
        ]
    # device 0x4203ec7c clone_rebuild_category_mask
    if i == 81:
        return [
            c(
                f"category{n}",
                mem={0x3FCC9CD2: B(3), 0x3FCC9CD8: B(n), 0x3FCC9DD4: B(2)},
            )
            for n in (1, 9, 255)
        ]
    # device 0x420143f0 control_flush_deferred_queries
    if i == 82:
        return [
            sc(
                "queries",
                mem={0x3FCD5666: B(4, 2, 5, 7, 1, 0) + H(300) + B(1, 23, 1, 0) + H(0)},
                control_rx_idle_service=(0, 0),
                query_statistics_send=(2, 0),
                query_device_send=(2, 0),
            )
        ]
    # device 0x4203e1a0 descriptor_refresh_needed
    if i == 83:
        return [
            sc(
                f"patch{n}",
                mem={
                    0x3FCCBB01: B(1, n == 3),
                    0x3FCCC44E: B(n != 0),
                    0x3FCCFF39: B(1),
                    0x3FCCBFA6: B(1),
                },
                descriptor_patch_sets_equal=(0, n == 2),
            )
            for n in range(4)
        ]
    # device 0x4204c8bc descriptor_patch_clear
    if i == 84:
        return [
            sc(
                "revision_wrap",
                mem={0x3FCCC44F: B(255), 0x3FCCBFAB: B(1)},
                input_state_lock=(0, 0),
                input_state_unlock=(0, 0),
                invoke_4203c084=(1, 0),
                sub_4203bb00=(1, 0),
                descriptor_refresh_needed=(0, 1),
            )
        ]
    # device 0x4203845c device_format_log
    if i == 85:

        def fmt(m, a, n):
            z = m.test["size"]
            return (
                a[1:] + list(words(m.read(m.sp, 4))),
                z,
                {a[0]: b"x" * min(z, 159) + b"\0"},
            )

        def output(m, a, n):
            return [m.read(a[0], a[1]).hex(), a[1]], 0

        return [
            sc(
                f"text{n}",
                2,
                B1,
                C,
                mem={B1: "tag", C: "message"},
                snprintf=fmt,
                esp_log_timestamp=(0, 14),
                sub_420383c0=output,
            )
            | dict(size=n)
            for n in (10, 158, 159, 174)
        ]
    # device 0x4203f11c device_route_setup
    if i == 86:
        return [
            sc(f"policy{n}", A, B1, 12, sub_4203acc0=(1, n), sub_4203f04c=(5, 0))
            for n in (0, 1, 10, 11, 12)
        ]
    # device 0x4204032c device_reset_endpoint_cache
    if i == 87:
        return [
            sc(
                "reset",
                mem={0x3FCD0040: b"Z" * 160, 0x3FCCFF38: b"Z" * 8},
                sub_4203f530=(0, 0),
                sub_4203a250=(0, 0),
            )
        ]
    # device 0x4204996c device_clear_option_state
    if i == 88:
        return [
            sc(
                "clear",
                mem={0x3FCCF500: B(1), 0x3FCC92B4: 5, 0x3FCC92C8: B(1)},
                sub_4203b2a8=(0, 0),
                status_signal_change=(0, 0),
            )
        ]
    # device 0x4204d334 device_drain_pending
    if i == 89:
        return [
            sc(
                f"drain{n}",
                mem={0x3FCC8794: A},
                xQueueSemaphoreTake=(2, 1),
                sub_4203b84c=lambda m, a, k, n=n: (0, int(k < n)),
                sub_4204ce04=(1, 0),
                xQueueGenericSend=(4, 1),
            )
            for n in (0, 1, 5, 32, 33)
        ]
    # device 0x40380054 input_apply_link_36
    if i == 90:
        return [
            sc(
                "record",
                A,
                mem={A + 16: H(1, -8, -1, 32000)},
                input_apply_four_deltas=(4, 0),
            ),
            c("absent", 0),
        ]
    # device 0x42047568 device_receive_slot_4f
    if i == 91:
        return [
            sc(
                f"event{n}",
                A,
                n,
                mem={A: bytes(range(1, 9))},
                device_queue_slot_event=arguments_at(2, 0, [(0, 70)]),
            )
            for n in (5, 6, 7)
        ]
    # device 0x420498fc status_signal_bit8
    if i == 92:
        return [
            sc(
                "task",
                mem={0x3FCC92B0: A},
                xPortInIsrContext=(0, 0),
                xTaskGenericNotify=(5, 1),
            )
        ]
    # device 0x4203b23c publish_category_table
    if i == 93:
        return [
            c(
                f"table{n}",
                mem={0x3FCC9ABC: B(n), 0x3FCC9CD0: bytes(range(256)) + W(3, 17)},
            )
            for n in (0, 1)
        ]
    # device 0x4203b468 input_transfer_ready
    if i == 94:
        return [
            c(f"current{n}", mem={0x3FCCAA14: A, 0x3FCD0290: W(n, 17)})
            for n in (16, 17, 18)
        ]
    # device 0x4203b49c input_map_value
    if i == 95:
        return [
            c(
                f"map{n}",
                n,
                mem={
                    0x3FCCC478 + 0x150: B(2),
                    0x3FCCC478 + 0x132: B(1, 10, 0, 0, 0, 2, 16),
                },
            )
            for n in (1, 2, 3)
        ]
    # device 0x4203c300 input_broadcast_value
    if i == 96:
        return [
            sc(f"count{n}", 3, 2, -15, mem={0x3FCCDC9C: n}, sub_420372ac=(4, 0))
            for n in (0, 1, 6, 7)
        ]
    # device 0x4203ca28 input_send_buffer
    if i == 97:
        return [
            sc(
                f"sent{n}",
                22,
                mem={0x3FCCAA14: A, 0x3FCB7650: B(2), 0x3FCCAA09: B(1)},
                link_send_now=(4, n),
            )
            for n in (0, 1)
        ]
    # device 0x4203d988 input_source_idle
    if i == 98:
        return [
            sc(
                f"idle{n}",
                n,
                mem={0x3FCCAA08: B(2, 1)},
                sub_4203724c=(1, 1),
                state_inactive=(0, 0),
            )
            for n in range(7)
        ]
    # device 0x4203e638 input_refresh_channels
    if i == 99:
        return [
            sc(
                "refresh",
                mem={0x3FCB766C: B(1)},
                sub_420367ac=(1, 0),
                sub_420129a0=(0, 0),
                leaf_4202878c_copy_quad=(1, 0),
                sub_40379d24=(0, 0),
                input_advance_pending=(0, 0),
            )
        ]
    # device 0x42040700 input_poll_delay
    if i == 100:
        return [c(f"interval{n}", mem={0x3FCCACD8: n}) for n in (0, 1000, 1800)]
    if i in (101, 103):
        return [
            sc(
                f"decision{n}",
                A,
                mem={A: "reason", 0x3FCD6608: B1},
                esp_timer_stop=(1, 0),
                sub_4201d51c=(0, n),
                esp_log_timestamp=(0, 37),
                esp_log_write=(5 if i == 101 else 6, 0),
                vTaskDelay=(1, 0),
                esp_ota_mark_app_invalid_rollback_and_reboot=(0, 0),
            )
            for n in (0, 1)
        ]
    # device 0x4201d7b0 ota_select_boot_image
    if i == 102:
        return [c("absent")] + [
            sc(
                f"boot{n}",
                mem={0x3FCD6674: A},
                get_or_create_mutex=(0, B1),
                xQueueSemaphoreTake=(2, 1),
                esp_ota_set_boot_partition=(1, n),
                xQueueGenericSend=(4, 1),
                esp_log_timestamp=(0, 37),
                esp_log_write=(6, 0),
            )
            for n in (0, 7)
        ]
    # device 0x42015830 device_apply_idle_update
    if i == 104:
        return [
            sc(
                f"active{n}",
                update_session_is_active=(1, n),
                update_state_byte=(1, 0),
                apply_update_if_queued=(0, 0),
            )
            for n in (0, 1)
        ]
    # device 0x42015864 device_pause_forwarding
    if i == 105:
        return [
            sc(
                "pause",
                esp_timer_get_time=(0, (613, 4)),
                link_send_wait100=arguments_at(4, 1, [(2, 1)]),
            )
        ]
    # device 0x420158ac device_stop_clone_for_update
    if i == 106:
        return [
            sc(
                f"paused{n}",
                mem={0x3FCD56CD: B(n)},
                device_pause_forwarding=(0, 0),
                reset_clone_state=(0, 0),
                led_set_status=(1, 0),
                esp_log_write=(5, 0),
                esp_log_timestamp=(0, 16),
            )
            for n in (0, 1)
        ]
    if i in (107, 108, 109, 110, 181, 182, 183):
        ptr = 0x3FCD660C if i < 181 else 0x3FCD5C90
        vals = []
        for n in (0, 1, 2):
            mem = {ptr: B(n != 0), ptr + 4: b"Z" * 96, ptr + 100: W(n != 0, E, C, 33)}
            if i == 107:
                opt = dict(
                    esp_ota_end=(1, int(n == 2)),
                    esp_log_timestamp=(0, 27),
                    esp_log_write=(6, 0),
                )
            elif i in (108, 181):
                opt = dict(psa_hash_abort=(1, 0), psa_hash_setup=(2, int(n == 2)))
            elif i in (109, 182):
                opt = dict(esp_ota_abort=(1, 0), psa_hash_abort=(1, 0))
            else:
                opt = dict(psa_hash_update=(3, int(n == 2)))
            vals.append(
                sc(
                    f"writer{n}",
                    A,
                    *([B1, 37] if i in (110, 183) else []),
                    mem=mem,
                    **opt,
                )
            )
        return vals
    # device 0x42015670 sub_42015670
    if i == 111:
        return [
            sc(
                "publish",
                0x81,
                2,
                7,
                0x12345678,
                15,
                control_send_frame=arguments_at(4, 0, [(2, 7)]),
            )
        ]
    # device 0x420156c8 sub_420156c8
    if i == 112:
        return [
            sc(
                f"relay{n}",
                mem={0x3FCD56AE: B(1), 0x3FCD56C0: B(n)},
                xPortEnterCriticalTimeout=(2, 1),
                vPortExitCritical=(1, 0),
                esp_timer_get_time=(0, (52, 2)),
                link_send_wait100=(4, 0),
            )
            for n in (0, 254, 255)
        ]
    # device 0x4203c808 sub_4203c808
    if i == 113:
        return [
            sc(
                f"queue{n}",
                n,
                mem={0x3FCCAA38: B(8, 0, 1, 2, 3, 4, 5, 6, 7), 0x3FCCAA2C: A},
                esp_timer_start_once=lambda m, a, n: ([a[0], a[2], a[3]], 0),
            )
            for n in (-1, 3, 5, 7)
        ]
    if i in (114, 116, 117):
        count, addr, step, limit, hook = {
            114: (0x3FCCC44E, 0x3FCCBFAC, 10, 16, "sub_4203e1e4"),
            116: (0x3FCCA828, 0x3FCCA6A8, 48, 8, "sub_4203e7a0"),
            117: (0x3FCCDC52, 0x3FCCCE50, 48, 32, "sub_4203e95c"),
        }[i]
        return [
            sc(
                f"remove{n}",
                n,
                mem={
                    count: B(limit),
                    addr: bytes(j % 255 for j in range(step * limit)),
                },
                **{hook: (0, 0)},
            )
            for n in (0, limit - 1, limit)
        ]
    # device 0x4203e7a0 sub_4203e7a0
    if i == 115:
        return [
            c(
                f"events{n}",
                mem={
                    0x3FCCA828: B(n),
                    0x3FCCA6A8: (B(0, 0, 0, 0, 23, 0, 0, 4) + bytes(40)) * 8,
                },
            )
            for n in (0, 1, 8, 9)
        ]
    # device 0x4203efdc sub_4203efdc
    if i == 118:
        return [
            c(
                f"patch{n}",
                2,
                7,
                1,
                E,
                n,
                mem={
                    0x3FCCBFA6: B(1),
                    0x3FCCBB04: B(2, 7, 1, 0) + H(7, 4, 1020),
                    0x3FCCBBA4 + 1020: 0x76543210,
                },
            )
            for n in (10, 11, 12)
        ]
    # device 0x42021fb4 bootloader_sha256_data
    if i == 119:
        return [
            sc(f"update{n}", A, B1, 12, psa_hash_update=(3, n), __assert_func=(4, None))
            for n in (0, 1)
        ]
    # device 0x4039c914 notify_level_change
    if i == 120:

        def notice(m, a, n):
            return a[:4], m.test["accept"]

        return [
            c(
                f"level{n}",
                A,
                B1,
                1,
                77,
                mem={B1 + 20: H(5, 44), A + 0x7E8: BASE + 24},
                services={**svc(sub_4039da5c=notice), BASE + 24: (3, 0)},
                accept=n,
            )
            for n in (0, 1)
        ]
    # device 0x420257f8 esp_sha_dma_start
    if i == 121:
        return [
            sc(f"start{n}", A, esp_crypto_shared_gdma_start_axi_ahb=(3, n))
            for n in (0, 5)
        ]
    if i in (122, 191):
        return [c(f"blocks{n}", 3, n) for n in (0, 1)]
    if i in (123, 192):
        return [c(f"length{n}", 0x01234567, n) for n in (0, 32, 64)]
    if i in (124, 193):
        return [sc("abort", esp_system_abort=(1, None))]
    # device 0x42049c10 factory_reset_storage
    if i == 125:
        return [
            sc(
                f"erase{n}",
                mem={0x3FCC8794: A, 0x3FCC87A0: 3},
                xQueueSemaphoreTake=(2, 1),
                xPortEnterCriticalTimeout=(2, 1),
                vPortExitCritical=(1, 0),
                store_nvs_erase=(0, n),
                xQueueGenericSend=(4, 1),
            )
            for n in (0, 9)
        ]
    # device 0x4200c3a4 fault_append_text
    if i == 126:
        return [
            c(f"offset{n}", n, B1, mem={B1: "abcdefg", 0x50000048: b"Z" * 96})
            for n in (0, 87, 88, 90, 94, 95)
        ] + [c("null", 3, 0)]
    # device 0x4200c3d4 fault_collect_task_name
    if i == 127:
        return [
            c(f"cursor{n}", A, B1, mem={A: W(n << 16 | 79), B1: "example task"})
            for n in (0, 2, 3, 5, 65535)
        ]
    lock = dict(xPortEnterCriticalTimeout=(2, 1), vPortExitCritical=(1, 0))
    # device 0x4037a110 sub_4037a110
    if i == 128:
        return [
            sc(
                f"start{n}",
                mem={0x3FCCDC80: A, 0x3FCCDC7C: B1, 0x3FCCDC78: B(n)},
                xQueueSemaphoreTake=(2, 1),
                xQueueGenericSend=(4, 1),
                sub_40379f10=(0, 0),
            )
            for n in (0, 1)
        ]
    # device 0x4037f8e4 sub_4037f8e4
    if i == 129:
        return [
            c(f"restore{n}", mem={0x3FCC8865: B(n, 1), 0x3FCC8868: 0xAABCFFFF})
            for n in (0, 1)
        ]
    # device 0x4038ccd8 dwc2_wait_in_nak
    if i == 130:
        return [
            c(
                f"nak{n}",
                0,
                2,
                mem={0x3FCD66E4: 0x60080000, 0x60080940: n << 31, 0x60080948: n * 64},
            )
            for n in (0, 1)
        ]
    # device 0x4038f7d4 dwc2_is_iso_endpoint
    if i == 131:
        return [
            c(f"iso{n}", 0, n, mem={0x3FCD6788: 0x40002})
            for n in (1, 2, 0x81, 0x82, 0x92)
        ]
    # device 0x4038cc8c dwc2_endpoint_is_queued
    if i == 132:
        return [
            c(
                f"queue{n}",
                0,
                n,
                mem={
                    0x3FCD67B8: B(1, 2),
                    0x3FCD67C8: B(2),
                    0x3FCD67A4: B(4, 6),
                    0x3FCD67B4: B(2),
                },
            )
            for n in (1, 2, 3, 4, 6)
        ]
    # device 0x4038d050 dwc2_test_endpoint_mask
    if i == 133:
        return [
            c(f"number{n}", 0, n, mem={0x3FCD6780: H(0x8001)}) for n in (0, 1, 15, 16)
        ]
    # device 0x4038efb4 usbd_ep_is_stalled
    if i == 134:
        return [
            c(
                f"stall{n}",
                0,
                n,
                C,
                mem={
                    0x3FCD66E4: 0x60080000,
                    0x60080920: 1 << 21,
                    0x60080B40: 1 << 21,
                    C: B(7),
                },
            )
            for n in (1, 2, 0x81, 0x82, 0x90)
        ]
    if i in (135, 146):
        vals = []
        for busy in (0, 1):

            def clock(m, a, n):
                return 0, ((0, 999, 1000)[min(n, 2)], 0)

            vals.append(
                sc(
                    f"busy{busy}",
                    *([6] if i == 135 else []),
                    mem={0x60080920: busy << 31, 0x3FCD00E2: B(busy)},
                    esp_timer_get_time=clock,
                )
            )
        return vals
    slot = 0x3FCD1C90
    if i in (136, 137, 138):
        mem = {
            slot + 60: B(129),
            slot + 76: B(1, 0, 3, 4, 0),
            slot + 1056 + 60: B(129),
            slot + 1056 + 66: B(1),
            slot + 1056 + 0x2FC: B(2),
        }
        return [
            c(
                f"endpoint{n}",
                n,
                *([5] if i == 136 else []),
                mem=mem,
                services=svc(**lock, sub_403a16d4=(1, 0)) if i == 137 else {},
            )
            for n in (1, 129, 130)
        ]
    # device 0x4037a3a0 ep0_decode_speed_replies
    if i == 139:
        return [
            c(f"speed{n}", n, B1, C, mem={0x3FCD0F52: B(7, 3, 1, 2, 3, 4, 2, 0, 3, 6)})
            for n in (0, 2, 8, 9, 10, 11)
        ]
    # device 0x42046bac ep0_has_cached_hid_reply
    if i == 140:
        return [
            sc(
                f"hid{n}",
                4,
                n,
                mem={0x3FCCBB04: B(2, 7, 4), 0x3FCCBFA6: B(1), 0x3FCD1AEA: B(7)},
                clone_selected_configuration_patched=(0, 2),
            )
            for n in (0x21, 0x22)
        ]
    # device 0x403a1ff0 ep0_clear_stall_and_consume
    if i == 141:
        return [
            sc(
                f"worker{n}",
                0,
                ep0_worker_io_suppressed=(0, n),
                ep0_in_worker=(0, 1),
                ep0_mark_handler_consumed=(1, 0),
            )
            for n in (0, 1)
        ]
    # device 0x40380720 ep0_measure_in_interval
    if i == 142:
        return [
            sc(
                f"request{n}",
                A,
                1,
                0x100000237,
                mem={A: B(n, 6, 0, 1, 0, 0, 18, 0)},
                ep0_check_timing_window=(2, 1),
                ep0_lookup_time_delta=(2, 9),
            )
            for n in (0, 128)
        ]
    # device 0x40382bb4 ep0_match_late
    if i == 143:

        def match(m, a, n):
            return [a[0]] + a[2:] + list(words(m.read(m.sp, 4))), 0

        return [
            sc(
                f"setup{n}",
                A,
                0x100000432,
                1,
                64,
                mem={0x3FCD1B6C: H(n)},
                ep0_measure_in_interval=(4, 66),
                ep0_match_setup_timing=match,
                **lock,
            )
            for n in (0, 1)
        ]
    # device 0x40383784 ep0_wake_deferred_timer
    if i == 144:
        return [
            sc(
                f"timer{n}",
                mem={0x3FCD1BCA: B(n)},
                ep0_sample_time=(0, (20, 55)),
                ep0_arm_earliest_deadline=(2, 0),
                **lock,
            )
            for n in (0, 1)
        ]
    # device 0x4037798c device_report_admissible
    if i == 145:
        return [
            c(f"header{n}_{j}", A, n, mem={A + 5: B(j), 0x3FCC9A58: B(1)})
            for n in (5, 6)
            for j in (0, 4)
        ]
    # device 0x403784a8 device_push_report
    if i == 147:
        return [
            c(
                f"ring{n}_{j}_{k}",
                A,
                B1,
                n,
                j,
                F,
                mem={A: W(E) + H(8, 3, 2, k), B1: b"example!", F: B(0)},
            )
            for n in (0, 7, 8, 9)
            for j in (0, 1)
            for k in (2, 3)
        ]
    # device 0x40377614 sub_40377614
    if i == 148:
        return [
            c(
                f"slot{n}",
                n,
                5,
                mem={
                    0x3FCB84E8: B(*([255] * 8 + [n, 255, n])),
                    slot + n * 1056 + 60: B(132),
                },
            )
            for n in (0, 5)
        ]
    # device 0x4037772c sub_4037772c
    if i == 149:
        return [
            sc(
                f"payload{n}",
                1,
                B1,
                mem={A + 0x2F8: B(1), A + 88: B(7), A + 88 + 65: B(1), B1: B(n)},
                report_slot_context=(1, A),
                sub_40377498=(1, 1),
            )
            for n in (6, 7)
        ]
    # device 0x4037e524 sub_4037e524
    if i == 150:
        return [
            sc(
                f"limit{n}",
                A,
                n,
                mem={0x3FCD0CE4: 3, 0x3FCD0CBA: B(129, 0, 131), 0x3FCD0CC0: B(1, 2, 4)},
                sub_4203b39c=(2, 0x74),
            )
            for n in (0, 1, 2, 8)
        ]
    # device 0x4037e6f4 sub_4037e6f4
    if i == 151:
        return [
            sc(
                f"route{n}",
                A,
                B1,
                mem={A + 4: B(129), A + 8: B(n)},
                sub_4037ab00=(2, 1),
                sub_4037772c=(2, E),
                sub_40384044=(1, 2),
                **lock,
            )
            for n in (0, 1)
        ]
    if i in (152, 164):
        return [
            c(
                f"queued{n}",
                0x81,
                mem={slot + 60: B(129), slot + 66: B(n), slot + 0x2B1: B(4)},
            )
            for n in (0, 1)
        ]
    # device 0x403a1f9c usb_iso_in_complete
    if i == 153:
        return [
            sc(
                "iso",
                0,
                129,
                mem={0x3FCD3579: B(2), 0x3FCD35AC: B(129), 0x3FCD35AC + 20: B(130)},
                iso_in_advance=(2, 0),
                **lock,
            )
        ]
    # device 0x4200df08 sub_4200df08
    if i == 154:
        return [
            sc(
                f"thread{n}",
                A,
                mem={0x3FCD35E4: n},
                usb_osal_thread_delete=(1, 0),
                xTaskGetCoreID=(1, 0),
                vTaskDelete=(1, 0),
            )
            for n in (A, B1)
        ]
    # device 0x403773c0 sub_403773c0
    if i == 155:
        return [
            c(
                "counters",
                0x80000007,
                mem={0x3FCC9A68: 0xFFFFFFFF, 0x3FCC9A7C: H(0xFFFE, 0xFFFF, 4)},
            )
        ]
    # device 0x40377864 sub_40377864
    if i == 156:
        return [
            c(f"armed{n}", A, mem={A: B(2), A + 111: B(n), 0x60080B40: 8})
            for n in (0, 1)
        ]
    # device 0x40377890 sub_40377890
    if i == 157:
        return [
            c(f"flags{n}", n, B1, mem={0x60080B20: 1 << 15, 0x60080920: 1 << 21})
            for n in (1, 129, 2)
        ]
    # device 0x40378c64 sub_40378c64
    if i == 158:
        return [
            sc(
                "cancel",
                3,
                mem={0x60080960: 0},
                dwc2_cancel_in=(2, 0),
                dwc2_in_fifo_cancel=(2, 0),
            )
        ]
    # device 0x40378d58 sub_40378d58
    if i == 159:
        return [
            sc(
                f"buffer{n}",
                A,
                mem={A: B(1, 0) + H(100), A + 18: H(n), A + 106: H(8), 0x3FCB759C: E},
                dwc2_try_arm_setup_out=(4, n == 20),
            )
            for n in (20, 72, 108)
        ]
    # device 0x40379c70 sub_40379c70
    if i == 160:
        return [
            sc(f"address{n}", n, mem={0x3FCD0AE4: W(0xBAD) + B(129)}, **lock)
            for n in (1, 129)
        ]
    # device 0x4037aabc sub_4037aabc
    if i == 161:
        return [
            sc(f"isr{n}", n, device_queue_slot_event=arguments_at(2, 1, [(0, 70)]))
            for n in (0, 1)
        ]
    # device 0x4037ab00 sub_4037ab00
    if i == 162:
        return [
            c(f"mapped{n}", n, 1, mem={0x3FCD0CBA: B(129, 130, 131), 0x3FCD0CE4: 3})
            for n in (1, 129, 131)
        ]
    # device 0x4037e6b4 sub_4037e6b4
    if i == 163:
        return [
            sc(
                f"change{n}",
                A,
                B1,
                16,
                mem={A + 4: B(130)},
                sub_40383f64=(3, n),
                **lock,
            )
            for n in (0, 1)
        ]
    # device 0x403a3374 sub_403a3374
    if i == 165:
        return [
            sc(
                f"isr{n}",
                mem={0x3FCC9A70: A},
                xPortInIsrContext=(0, n),
                vTaskGenericNotifyGiveFromISR=arguments_at(3, 0, [(2, 4)]),
                xTaskGenericNotify=(5, 0),
            )
            for n in (0, 1)
        ]
    # device 0x403a3c90 sub_403a3c90
    if i == 166:
        return [
            sc(
                f"entry{n}",
                129,
                mem={A + 6: B(1, 0, 0, 0, 0, 2, 0, 1)},
                xPortInIsrContext=(0, 0),
                sub_40377270=(1, n),
                leaf_40388124_select_count=(1, 3),
                **lock,
            )
            for n in (0, A)
        ]
    # device 0x4203008c usbd_send_remote_wakeup
    if i == 167:
        return [
            sc(
                f"wake{n}",
                0,
                mem={0x3FCC4DF4 + 0x820: B(1, 1, n)},
                usbd_set_remote_wakeup=(1, 7),
            )
            for n in (0, 1)
        ]
    # host 0x42034d04 capture_recall_setup
    if i == 168:
        return [
            sc(
                "recall",
                mem={A: B(128, 6, 0, 1, 0, 0, 18, 0)},
                capture_previous_setup=(0, A),
            )
        ]
    # host 0x420390a8 host_gamepad_restart
    if i == 169:
        return [
            sc(
                f"restart{n}",
                A,
                mem={0x3FCB7DB4: H(42)},
                sub_4200e0c8=(3, n),
                vendor_log=(2, 0),
                esp_timer_get_time=(0, (1234567, 0)),
            )
            for n in (0, -1)
        ]
    # host 0x420146e4 sub_420146e4
    if i == 170:
        return [
            c(
                f"channel{n}",
                A + 198,
                mem={0x3FCC3A08: A, A + 198: H(1) + B(n), A + 0x3E0 + 268 * n: B(1)},
            )
            for n in (0, 2, 3)
        ]
    if i in (171, 172, 174):
        return [
            c(
                f"mode{n}",
                n,
                B1,
                mem={B1: bytes(range(64)), 0x6003B040: bytes(range(64, 128))},
            )
            for n in (0, 2, 4)
        ]
    # host 0x42023b00 sha_hal_wait_idle
    if i == 173:
        return [c("idle")]
    # host 0x42020c44 bootloader_sha256_data
    if i == 177:
        return [
            sc(
                f"data{n}",
                A,
                B1,
                11,
                mbedtls_sha256_update=(3, n),
                __assert_func=(4, None),
            )
            for n in (0, 1)
        ]
    # host 0x4202eea4 sub_4202eea4
    if i == 178:
        return [
            sc(
                f"credit{n}",
                A,
                mem={A + 8: B1, A + 40: H(1) + B(0, 1, 1, 0)},
                get_403770dc=(0, 0),
                hid_rearm_with_credit_gate=(1, n),
            )
            for n in (0, -1)
        ]
    # host 0x420293c4 link_snapshot_tx_counts
    if i == 179:
        return [c("counts", A, mem={0x3FCD5970: W(0xFFFFFFFF, 82, 6)})]
    # host 0x420293e0 link_tx_counts_reached
    if i == 180:
        return [
            c(f"wrap{n}", A, mem={A: W(0xFFFFFFFE, 99, n), 0x3FCD5964: W(0, 100, 22)})
            for n in (0, 21, 22, 23, 0x80000016)
        ]
    # host 0x42026560 is_partition_encrypted
    if i == 184:
        return [
            c(f"partition{a}_{b}_{n}", a, b, n)
            for a in (0, 1)
            for b in (0, 1, 2, 3, 4)
            for n in (0, 4, 5, 0x90)
        ]
    # host 0x42023bfc esp_mbedtls_mem_free
    if i == 185:
        return [
            sc("release", A, heap_caps_free=(1, 0)),
            sc("empty", 0, heap_caps_free=(1, 0)),
        ]
    # host 0x420234f8 esp_sha_acquire_hardware
    if i == 186:
        return [
            sc(
                "acquire",
                esp_crypto_sha_aes_lock_acquire=(0, 0),
                esp_crypto_sha_enable_periph_clk=(1, 0),
            )
        ]
    # host 0x42023508 esp_sha_release_hardware
    if i == 187:
        return [
            sc(
                "release",
                esp_crypto_sha_enable_periph_clk=(1, 0),
                esp_crypto_sha_aes_lock_release=(0, 0),
            )
        ]
    # host 0x42023518 esp_sha_set_mode
    if i == 188:
        return [c(f"mode{n}", n) for n in (0, 1, 2, 4)]
    # host 0x42023528 esp_sha_block
    if i == 189:
        return [
            c(f"block{n}_{j}", n, B1, j, mem={B1: bytes(range(128))})
            for n in (0, 2, 4)
            for j in (0, 1)
        ]
    # host 0x42023a8c sha_hal_hash_block
    if i == 190:
        return [
            c(f"words{n}_{j}", 2, B1, n, j, mem={B1: bytes(range(128))})
            for n in (0, 1, 16, 32)
            for j in (0, 1)
        ]
    # host 0x4038f43c vendor_find_by_endpoint
    if i == 194:
        p = 0x3FCBD370
        return [
            c(
                f"ranked{n}",
                n,
                mem={
                    p + 43: B(1),
                    p + 24: H(55),
                    p + 30: B(131),
                    p + 200 + 43: B(1),
                    p + 200 + 24: H(16),
                    p + 200 + 30: B(131),
                },
            )
            for n in (129, 131)
        ]
    # host 0x40382e20 host_retry_interrupt_read
    if i == 195:
        return [
            sc(
                f"state{n}",
                A,
                2,
                C,
                E,
                mem={E + 12: F, E + 40: 7, F + 3: B(3), C + 32: B(n), C + 28: G},
                usbh_rearm_in_with_alignment=(4, 15),
            )
            for n in (0, 2, 3, 4)
        ]
    # host 0x420282f0 dwc2_host_clock_gate
    if i == 196:
        return [
            c(f"gate{n}_{j}", A, n, mem={A + 8: 0x60080000, 0x60080E00: j})
            for n in (0, 1)
            for j in (2, 3)
        ]
    # host 0x4203457c host_set_frame_clock_blocked
    if i == 197:
        return [
            sc(
                f"block{n}",
                n,
                mem={0x3FCC36C0: B1, 0x3FCC3558: W(88, 2)},
                xQueueSemaphoreTake=(2, 1),
                xQueueGenericSend=(4, 1),
                esp_timer_get_time=(0, (62, 4)),
            )
            for n in (0, 1)
        ]
    # host 0x4200bd74 vendor_clear_interface
    if i == 198:
        p = 0x3FCBB9F8
        return [
            sc(
                "endpoints",
                p,
                mem={p: W(B1) + B(0, 2), p + 16: B(129), p + 28: B(3), p - 4: 0xFFFF},
                out_unregister=(2, 0),
            )
        ]
    # host 0x4038e08c vendor_history_drop
    if i == 199:
        return [
            sc(
                f"history{n}",
                A,
                n,
                1,
                mem={A + 72: B(3), A + 120: b"Z" * 64},
                xPortInIsrContext=(0, 0),
                **lock,
            )
            for n in (0, 3, 251, 252, 255)
        ]
    raise ValueError((i, x["name"]))
