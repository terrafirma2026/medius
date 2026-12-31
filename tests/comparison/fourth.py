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
    enabled = 0x3FCC9A58
    # device 0x4038a594 sub_4038a594
    if i == 0:
        return [
            sc(
                f"active{j}",
                20001,
                mem={active: j, A + 0x96C: 1000, A + 0x989: B(1)},
                sub_40389954=(0, 0),
                sub_403887b4=(2, 0),
                sub_40388e64=(0, 0),
            )
            for j in (0, A)
        ]
    # device 0x42045514 sub_42045514
    if i == 1:
        return [
            sc(
                "offline",
                mem={enabled: B(0)},
                sub_420131c0=fill(1, 1, 0, H(3, 4, 5)),
                sub_4037cd5c=(0, 0),
                sub_42040570=(0, 0),
                sub_40379ac8=(0, 0),
                **lock,
                **state,
                **mutex,
            )
        ]
    # device 0x42011110 sub_42011110
    if i == 2:

        def transform(m, a, n):
            return a[:2], 0, {a[2]: bytes(44), a[3]: bytes(44), a[4]: B(0)}

        def notify(m, a, n):
            return [m.read(a[0], 44).hex(), *a[1:5], *words(m.read(m.sp, 8))], 0

        return [
            c(
                f"internal{j}",
                C,
                8,
                99,
                j,
                mem={**pad, B1 + 52: cb1},
                services={
                    cb1: fill(4, 1, 3, H(j, 65535, 0, 0, 0, 5) + bytes(32)),
                    **svc(
                        esp_timer_get_time=now,
                        sub_403887b4=(2, 0),
                        sub_4038bb24=arguments_at(3, 0, [(0, 44)]),
                        sub_42017074=arguments_at(3, 0, [(1, 44)]),
                        sub_40388804=transform,
                        sub_42010dd8=notify,
                        sub_403883dc=arguments_at(4, 0, [(2, 44)]),
                        sub_40388d0c=(2, 1),
                        sub_40388e64=(0, 0),
                    ),
                },
            )
            for j in (0, 1)
        ]
    mapped = {
        A + 40: H(1) + B(1, 1),
        A + 184: W(-127, 127) + H(8) + B(8),
        A + 297: B(8),
        A + 560: B(1, 0, 255, 255, 255, 255, 255),
    }
    # device 0x4201c41c sub_4201c41c
    if i == 3:
        return [
            c(f"axis{j}", A, C, mem={**mapped, C + 8: j})
            for j in (-65535, 0, 12001, 65535)
        ]
    # device 0x4202a9fc sub_4202a9fc
    if i == 4:
        return [
            c(
                f"length{j}",
                A,
                0,
                B1,
                j,
                E,
                F,
                mem={**mapped, F: W(1, 0, 50000), B1: b"Z" * 8},
            )
            for j in (7, 8)
        ]
    # device 0x4202c19c sub_4202c19c
    if i == 5:
        return [
            sc(
                f"format{j}",
                A,
                C,
                64,
                E,
                mem={A + 40: B(j, 1, 0, 1), C: bytes(range(64))},
                sub_4202c0e8=(3, 1),
            )
            for j in (0, 1)
        ]
    # device 0x4201a3d0 sub_4201a3d0
    if i == 6:
        return [
            sc(
                f"command{j}",
                A,
                C,
                13,
                mem={A + 160: B(1, 1), C: B(j, 0, 3, 9, 1, 2, 3, 4, 5, 6, 7, 8, 9)},
                sub_420294f0=(4, 5),
                leaf_42028b7c_refresh_flags=(1, 0),
            )
            for j in (3, 7, 32)
        ]
    # device 0x4204333c device_stop_clone
    if i == 7:

        def log(m, a, n):
            return [
                a[0],
                *[
                    m.read(a[k], 64).split(b"\0")[0].hex() if k != 3 else a[k]
                    for k in (1, 2, 3, 4)
                ],
            ], 0

        calls = dict(
            sub_4204032c=(0, 0),
            sub_4203f41c=(3, 0),
            esp_timer_get_time=lambda m, a, n: (0, (n * 300000, 0)),
            vTaskDelay=(1, 0),
            sub_42043114=(0, 0),
            sub_4200dcc8=(1, 0),
            sub_4038290c=(0, 0),
            sub_4203d150=(0, 0),
            sub_4037963c=(0, 0),
            sub_4203d194=(0, 0),
            sub_4203a250=(0, 0),
            sub_4203be50=(4, 0),
            usbd_deinitialize=(1, 0),
            sub_4203a824=(0, 0),
            sub_4203f530=(0, 0),
            status_signal_change=(0, 0),
            sub_420396f8=(0, 0),
            sub_4203c7e8=(0, 0),
            sub_420365b8=(1, 0),
            sub_4203c90c=(0, 55),
            sub_42040690=(0, 0),
            sub_42037b30=(1, 0),
            sub_4203c4e4=(2, 0),
            sub_42012c38=(0, 5),
            sub_4203ea68=(0, 0),
            motion_select_emission_period=(0, 0),
            sub_42040370=(0, 0),
            sub_4203b2a8=(0, 0),
            esp_timer_stop=(1, 0),
            esp_log=log,
            esp_log_timestamp=(0, 5),
            **lock,
            **state,
            **mutex,
        )
        return [
            sc(
                f"connected{j}",
                mem={
                    enabled: B(j),
                    0x3FCC9A4A: B(j == 2, 1),
                    0x3FCCDC9C: 2,
                    0x3FCCDC78: W(1, A, B1),
                },
                **calls,
            )
            for j in (0, 1, 2)
        ]
    # device 0x4204405c sub_4204405c
    if i == 8:
        return [
            sc(
                f"result{j}",
                123,
                -1,
                app_4200f798_advance_record=(1, j),
                sub_4203e680=(0, 0),
                clip_ring_is_finalized=(1, 1),
                clip_ring_at_end=(1, 1),
                sub_4203e6ac=(1, 0),
            )
            for j in (-1, 0)
        ]
    # device 0x42015934 update_command_dispatch
    if i == 9:
        return [
            sc(
                f"op{j}",
                3,
                C,
                6,
                mem={C: B(j, 0, 3, 4, 5, 6)},
                esp_timer_get_time=now,
                control_send_frame=arguments_at(4, 1, [(2, 7)]),
                update_session_write=lambda m, a, n: (4, 0, {a[4]: 3, a[5]: B(0)}),
                update_session_finish=fill(2, 3, 1, 23),
                sub_42015670=(5, 0),
                invoke_4201d4e0=(1, 0),
                device_apply_idle_update=(0, 0),
            )
            for j in (0, 1, 2, 3)
        ]
    # device 0x403a2778 sub_403a2778
    if i == 10:
        return [
            sc(
                f"change{j}",
                A,
                C,
                mem={A: j, C: B(3, 2)},
                sub_40377f68=(0, 0),
                sub_403778b8=(2, 0),
                sub_403a122c=(1, 0),
                esp_timer_get_time=now,
                sub_403a2668=(3, 0),
                sub_4203f588=(1, 0),
                device_configure_control_relay=(1, 0),
                sub_403a128c=(0, 0),
                sub_403a2cf0=(0, 0),
                **lock,
            )
            for j in (0, 2)
        ]
    # host 0x42015090 sub_42015090
    if i == 11:

        def publish(m, a, n):
            return [a[0], a[1], m.read(a[2], a[3]).hex(), a[3]], 1

        return [
            sc(
                f"flags{j}",
                A,
                0x102345678,
                mem={0x3FCC3A08: A, A + 0x802 + 9: B(j), A + 0x3E0: B(255)},
                link_send_wait100=publish,
                sub_420146e4=(1, 0),
                **lock,
            )
            for j in (0, 7)
        ]
    # host 0x42018fd0 sub_42018fd0
    if i == 12:
        return [
            c("initial", A, mem={A: B1}),
            sc(
                "tail",
                A,
                mem={A: B1},
                sub_4201ac1c=fill(2, 4, 1, bytes(32)),
                motion_core_apply_summary=arguments_at(2, 0, [(1, 100)]),
            ),
        ]
    # host 0x4037bb00 sub_4037bb00
    if i == 13:
        return [
            c(f"sample{j}", A, j, 3, 4, C, E, mem={C: struct.pack("<ff", 3.0, 4.0)})
            for j in (0, 1)
        ]
    # host 0x4037c0f0 sub_4037c0f0
    if i == 14:
        return [
            c(f"index{j}", A, 3, -5, mem={A: B1, A + 0xA08: H(j)}) for j in (0, 256)
        ] + [
            sc(
                "push",
                A,
                3,
                -5,
                mem={A: B1},
                leaf_40381cd0_push_pair=(3, 0),
                sub_4037f544=fill(4, 0, 3, bytes(8)),
                sub_4037d850=(2, 0),
            )
        ]
    # host 0x42032ad4 motion_samples_receive
    if i == 15:
        return [
            sc(
                f"flags{j}",
                7,
                A,
                13,
                mem={0x3FCC3440: B(1), A: H(2, -4, 3, 1) + B(j) + W(100)},
                esp_timer_get_time=now,
                motion_program_ready=(0, 0),
                sub_403911ec=(2, 0),
                motion_publish_status=(1, 0),
                **lock,
            )
            for j in (1, 64, 128)
        ]
    raise ValueError((i, x["name"]))
