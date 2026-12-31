#include "tasks/link_native.h"

typedef struct {
    u8 busy, state;
    u16 progress, retries;
    u8 flags, port, reserved[3], setup[8], padding;
    u32 generation;
    u64 deadline;
    u8 reserved32[16];
    u16 out_length, sent, received;
    u8 phase, reserved55[13];
    u8 complete, unused;
    u16 status, actual, reserved74;
    u32 result;
    u8 data[0x588 - 80];
} TransferSlot;

_Static_assert(sizeof(TransferSlot) == 0x588 && offsetof(TransferSlot, setup) == 11,
               "control transfer layout");
_Static_assert(offsetof(TransferSlot, generation) == 20 && offsetof(TransferSlot, deadline) == 24 &&
               offsetof(TransferSlot, out_length) == 48 && offsetof(TransferSlot, data) == 80,
               "transfer fields");

#define SLOTS ((TransferSlot *)0x3fcc1fb0)
#define SLOT_LOCK ((Lock *)0x3fca60fc)
#define GUARD (*(volatile u32 *)0x3fcb3174)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int link_send_wait100(u8, u8, const void *, u16);

static void submit_event(const PipeEvent *event)
{
    xQueueGenericSend(PIPE_QUEUE, event, UINT32_MAX, 0);
    xTaskGenericNotify(PIPE_TASK, 0, 0x100, 1, NULL);
}

static u16 read_le16(const u8 *p)
{
    return p[0] | ((u16)p[1] << 8);
}

static void enqueue_control(u8 flags, const u8 *payload, u16 length, u32 generation,
                            PipeEvent *event, u8 *failure)
{
    PIPE_TIME = esp_timer_get_time();
    if (!PIPE_TASK || length < 11) return;

    u8 port = payload[0];
    unsigned timeout_ms = read_le16(payload + 1);
    unsigned out_length = (payload[3] & 0x80) ? 0 : read_le16(payload + 9);
    unsigned index = flags >> 7;
    TransferSlot *slot = &SLOTS[index];
    if (!timeout_ms || port > 6 || out_length > 501 || out_length > length - 11u)
        goto rejected;

    lock(SLOT_LOCK);
    if (slot->busy) {
        unlock(SLOT_LOCK);
        goto rejected;
    }
    slot->busy = 1;
    slot->state = 0;
    unlock(SLOT_LOCK);

    slot->progress = slot->retries = 0;
    slot->port = port;
    slot->flags = flags;
    memcpy(slot->setup, payload + 3, 8);
    slot->generation = generation;
    slot->deadline = esp_timer_get_time() + timeout_ms * 1000u;
    slot->out_length = out_length;
    slot->sent = 0;
    if (out_length) memcpy(slot->data, payload + 11, out_length);
    slot->received = 0;
    slot->complete = slot->phase = 0;
    slot->actual = slot->status = 0;
    slot->result = 0;
    *event = (PipeEvent){ .kind = 5, .type = index };
    submit_event(event);
    return;

rejected:
    failure[0] = port;
    failure[1] = 0xfc;
    failure[2] = 0;
    failure[3] = 1;
    failure[4] = failure[5] = 0;
    link_send_wait100(50, flags, failure, 6);
}

/* 0x4202de68. Reserve one of two slots before copying the
 * setup packet. IN requests carry no inline data even with a nonzero wLength. */
void host_enqueue_transfer_31(u8 flags, u8 *payload, u16 length, u32 generation)
{
    struct { PipeEvent event; u8 pad[2], failure[6]; volatile u32 cookie; } frame;
    frame.cookie = GUARD;
    enqueue_control(flags, payload, length, generation, &frame.event, frame.failure);
    if (frame.cookie != GUARD) __stack_chk_fail();
}

/* 0x4202e078. Only the three-byte prefix goes to the worker. */
void host_enqueue_transfer_33(u8 flags, u8 *payload, u16 length)
{
    struct { PipeEvent event; volatile u32 cookie; } frame;
    frame.cookie = GUARD;
    frame.event = (PipeEvent){ .kind = 6, .type = flags };
    if (PIPE_TASK && length >= 3) {
        frame.event.length = 3;
        memcpy(frame.event.data, payload, 3);
        submit_event(&frame.event);
    }
    if (frame.cookie != GUARD) __stack_chk_fail();
}
