/* Control transfer state shared by the probe and forwarded pipes. */
#pragma once
#include <stdint.h>

typedef struct {
    uint8_t stage, input, busy, reserved;
    uint16_t length, packet, requested;
    uint8_t out_head, queued;
    uint16_t sizes[12];
    uint32_t transferred;
    uint8_t pid, retries, produced, consumed, end_out, padding[3];
} ControlTransfer;

typedef struct {
    uint8_t action, in, pid, reserved;
    uint16_t size;
    uint8_t slot, event;
    uint16_t bytes;
    uint8_t last, zero_packet, code, phase;
} ControlAction;
_Static_assert(sizeof(ControlTransfer)==48 && sizeof(ControlAction)==14, "control transfer ABI");

enum { SETUP=1, DATA_IN, DATA_OUT, STATUS_IN, STATUS_OUT };
enum { WAIT, SUBMIT, FINISH };

static inline __attribute__((always_inline))
ControlAction complete_packet(ControlTransfer *s, int status, unsigned bytes)
{
    ControlAction a;
    for (unsigned j=0; j<sizeof(a); ++j)
        ((volatile uint8_t *)&a)[j] = 0;
    unsigned stage = s->stage;
    s->busy = 0;
    if (stage == DATA_IN) {
        unsigned packets = bytes / s->packet;
        unsigned tail = bytes % s->packet;
        if (status)
            bytes -= tail;
        else if (bytes < s->requested) {
            packets++;
            a.zero_packet = tail == 0;
        }
        s->transferred += bytes;
        s->produced += packets;
        if (packets & 1)
            s->pid = s->pid == 2 ? 0 : 2;
        if (bytes || !status) {
            a.event = 1;
            a.bytes = bytes;
        }
        if (!status) {
            s->retries = 0;
            if (bytes < s->requested || s->transferred >= s->length) {
                a.last = 1;
                goto start_status;
            }
            goto start_input;
        }
    }
    if (status < 0) {
        if (status == -8 || (status & ~4) == -13 || ++s->retries >= 4) {
            a.code = status == -8 ? 1 : 2;
            a.phase = stage == SETUP ? 0 : stage == DATA_IN || stage == DATA_OUT ? 1 : 2;
            goto finish;
        }
        if (stage == DATA_IN)
            goto start_input;
        a.pid = stage == SETUP ? 3 : stage == DATA_OUT ? s->pid : 2;
        goto submit;
    }

    s->retries = 0;
    if (stage == STATUS_IN || stage == STATUS_OUT) {
        if (stage == STATUS_IN)
            a.bytes = bytes;
        a.phase = 2;
        goto finish;
    }
    if (stage == SETUP) {
        if (!s->length)
            goto start_status;
        s->pid = 2;
        if (s->input)
            goto start_input;
    } else if (stage == DATA_OUT) {
        s->out_head = (s->out_head + 1) % 12;
        s->queued--;
        s->pid = s->pid == 2 ? 0 : 2;
        s->transferred += bytes;
        a.event = 2;
        a.bytes = bytes;
        if (s->transferred >= s->length || bytes < s->packet)
            goto start_status;
    } else {
        return a;
    }

    if (!s->queued) {
        if (s->end_out)
            goto start_status;
        s->stage = DATA_OUT;
        return a;
    }
    s->stage = DATA_OUT;
    s->requested = s->sizes[s->out_head];
    a.pid = s->pid;
    goto submit;

start_input:
    s->stage = DATA_IN;
    if ((uint8_t)(s->produced - s->consumed) >= 12)
        return a;
    s->requested = s->packet;
    a.pid = s->pid;
    goto submit;

start_status:
    s->stage = s->input && s->length ? STATUS_OUT : STATUS_IN;
    s->requested = s->stage == STATUS_IN ? s->packet : 0;
    a.pid = 2;
submit:
    s->busy = 1;
    a.action = SUBMIT;
    a.in = s->stage == DATA_IN || s->stage == STATUS_IN;
    a.slot = a.in ? s->produced & 15 : s->out_head;
    a.size = s->requested;
    return a;
finish:
    s->stage = 0;
    a.action = FINISH;
    return a;
}
