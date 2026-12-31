/* Periodic input, setup transactions and deferred work notification. */
#include <stdint.h>
#include <string.h>
typedef struct {
    int channel;
    uint8_t endpoint, size, interval, reserved;
    volatile uint8_t pid, active, stalled;
    uint8_t padding;
} Pipe;
_Static_assert(sizeof(Pipe) == 12, "periodic pipe stride");

#define PIPES ((Pipe *)0x3fcc3744)
#define ENABLED (*(volatile uint8_t *)0x3fcc3741)
#define PIPE_COUNT (*(uint8_t *)0x3fcc3742)
#define PORT (*(uint8_t **)0x3fcc37d8)
#define BUS (*(uint8_t *)0x3fcc37cc)
#define MAX_PACKET (*(uint16_t *)0x3fcc37ce)
#define SETUP ((uint8_t *)0x3fcafb20)
#define GUARD (*(volatile uint32_t *)0x3fcb3174)
extern int sub_403834ec(unsigned, int, unsigned, unsigned, unsigned, unsigned, unsigned, void *, unsigned);
extern int sub_40383024(unsigned, int, unsigned, unsigned, unsigned, unsigned, unsigned, void *, unsigned);
extern int sub_40383660(unsigned, int, unsigned, unsigned, unsigned, unsigned, unsigned, void *, unsigned);
extern unsigned sub_403834a4(unsigned, int);
extern int sub_40377e9c(unsigned, unsigned, unsigned, unsigned, unsigned);
extern int xPortInIsrContext(void);
extern void vPortYieldFromISR(void);
extern int xTaskGenericNotify(void *, unsigned, unsigned, int, unsigned *);
extern int xTaskGenericNotifyFromISR(void *, unsigned, unsigned, int, unsigned *, int *);
extern int link_try_send_isr(void *, uint8_t, uint8_t, const void *, uint16_t, int *);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x4037a0c8. Publish the busy flag before submitting an input buffer. */
void host_start_periodic_input(unsigned index)
{
    Pipe *pipe = PIPES + index;
    const uint8_t *port = PORT;
    pipe->active = 1;
    unsigned pid = pipe->pid;
    void *buffer = (uint8_t *)0x3fcaea38 + index * 64;
    if (sub_403834ec(BUS, pipe->channel, port[2], pipe->endpoint, pipe->size,
                     port[3], pid, buffer, pipe->size))
        pipe->active = 0;
}

/* 0x4037a1e0. Refresh the toggle before rearming a single-frame pipe. */
void host_periodic_input_done(Pipe *pipe, int status)
{
    pipe->pid = sub_403834a4(BUS, pipe->channel) == 2 ? 2 : 0;
    if (status == -8)
        pipe->stalled = 1;
    pipe->active = 0;
    if (ENABLED && pipe->interval == 1 && !pipe->stalled)
        host_start_periodic_input((uint8_t)(pipe - PIPES));
}

/* 0x4037b644. Frame numbers and masks wrap at 16 bits. */
void host_poll_periodic_inputs(void)
{
    if (!ENABLED)
        return;
    uint32_t frame = *(volatile uint32_t *)0x60080408 + 1;
    for (unsigned i = 0; i < PIPE_COUNT; ++i) {
        Pipe *pipe = &PIPES[i];
        if (!pipe->active && !pipe->stalled && !(frame & (pipe->interval - 1U) & 0xffff))
            host_start_periodic_input(i);
    }
}

/* 0x4037a250. Use the setup buffer for SETUP, otherwise use the indexed packet. */
void host_start_control_stage(unsigned in, unsigned pid, unsigned length, unsigned packet)
{
    void *buffer = pid == 3 ? SETUP : (uint8_t *)0x3fcaf720 + (packet & 15) * 64;
    const uint8_t *port = PORT;
    if (sub_40383024(BUS, *(int *)0x3fcc37d4, port[2], in << 7, MAX_PACKET,
                     port[3], pid, buffer, length)) {
        *(volatile uint8_t *)0x3fcc3788 = 1;
        *(volatile uint8_t *)0x3fcc37dc = 1;
    }
}

/* 0x4037a31c. Start the eight-byte SETUP transaction. */
void host_start_setup(void)
{
    const uint8_t *port = PORT;
    int status = sub_40383660(BUS, *(int *)0x3fcc37d0, port[2], 0, MAX_PACKET,
                              port[3], 3, SETUP, 8);
    *(volatile uint8_t *)0x3fcc3774 = status == 0;
}

/* 0x40377928. Prefix an input report with its slot, timestamp and status. */
int host_send_input_report(unsigned slot, uint32_t stamp, unsigned status, unsigned sequence,
                           const void *data, unsigned length, int *wake)
{
    length = (uint16_t)length;
    if (length > 64)
        return 0;
    uint8_t *message = (uint8_t *)0x3fcabf4c;
    message[0] = slot;
    for (unsigned i = 0; i < 4; ++i)
        message[1 + i] = stamp >> (i * 8);
    message[5] = status;
    memcpy(message + 6, data, length);
    return link_try_send_isr((void *)0x3fcabd40, 16, sequence, message, length + 6, wake);
}

/* 0x4037801c. Defer unhandled input to the worker for this slot. */
void host_handle_periodic_event(unsigned slot, unsigned kind, unsigned a, unsigned b,
                                unsigned c, unsigned d)
{
    struct { int wake; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    if (kind == 1 && !sub_40377e9c(slot, a, b, c, d)) {
        int isr = xPortInIsrContext();
        void *worker = *(void **)0x3fcc0aa4;
        unsigned mask = 1U << (slot & 31);
        if (isr) {
            frame.wake = 0;
            xTaskGenericNotifyFromISR(worker, 0, mask, 1, 0, &frame.wake);
            if (frame.wake)
                vPortYieldFromISR();
        } else {
            xTaskGenericNotify(worker, 0, mask, 1, 0);
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
