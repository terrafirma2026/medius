/* Per-interface HID lifecycle and relay coordination. Volatile marks shared fields. */
#include <stdint.h>
#include <stddef.h>

typedef struct {
    uint8_t reserved[16];
    uint8_t toggle;
} HostUrb;

typedef struct {
    void *buffer, *port, *endpoint;
    uint8_t descriptor[8];
    HostUrb *urb;
    uint16_t logical_id;
    uint8_t pool_index, slot, interface_id, ordinal, address, type;
    uint8_t interval, override, generation, reserved35;
    uint16_t packet, transfer;
    volatile uint16_t poll_ms;
    uint8_t allocated;
    volatile uint8_t active, armed, retry, pending, flag47, flag48;
    uint8_t reserved49[12];
    volatile uint8_t flag61;
    uint8_t halted, deferred;
    volatile uint8_t flag64;
} HostStream;
_Static_assert(offsetof(HostStream, flag64)==64, "native HID flags");

extern HostStream *volatile hid_streams[6];
extern void *relay_mutex;
extern volatile uint8_t retry_pending;
extern int xQueueSemaphoreTake(void *, uint32_t);
extern int hid_rearm_with_credit_gate(HostStream *);
extern void pause_stream(HostStream *);
extern void resume_stream(HostStream *);
extern void set_interface_pause(uint8_t, int);
extern void set_relay_pause(int);

/* Native entry: 0x420307cc */
void apply_hid_enable(HostStream *stream, uint8_t enabled)
{
    if (!enabled) stream->armed = 0;
    else if (hid_rearm_with_credit_gate(stream) < 0) {
        stream->armed = 0;
        stream->retry = 1;
        retry_pending = 1;
    }
}

/* Native entry: 0x42030d78 */
void pause_interface(uint8_t interface_id)
{
    for (unsigned i = 0; i < 6; ++i) {
        HostStream *stream = hid_streams[i];
        if (stream && stream->interface_id == interface_id)
            pause_stream(stream);
    }
    set_interface_pause(interface_id, 1);
}

/* Native entry: 0x42030db0 */
void resume_interface(uint8_t interface_id)
{
    for (unsigned i = 0; i < 6; ++i) {
        HostStream *stream = hid_streams[i];
        if (stream && stream->interface_id == interface_id)
            resume_stream(stream);
    }
    set_interface_pause(interface_id, 0);
}

/* Native entry: 0x42030e50 */
void resume_masked_streams(uint32_t mask)
{
    for (unsigned i = 0; i < 6; ++i) {
        HostStream *stream = hid_streams[i];
        if ((mask & (1u << i)) && stream)
            resume_stream(stream);
    }
    if (relay_mutex && xQueueSemaphoreTake(relay_mutex, 600) == 1)
        set_relay_pause(0);
}
