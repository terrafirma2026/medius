/* State shared by the stream writer and progress observer. */
#include <stdint.h>
typedef struct {
    void *start;
    int (*write)(void *, const void *, unsigned);
    void *finish;
    void (*abort)(void *);
} Operations;

typedef struct {
    const Operations *sink, *observer;
    void *context;
    uint8_t active, pending;
    unsigned capacity, received;
    uint16_t next, since_ack;
    uint8_t interval;
} Receiver;

static unsigned cancel_chunk(Receiver *s, unsigned reason)
{
    if ((s->active || s->pending) && s->sink->abort)
        s->sink->abort(s->context);
    s->active = s->pending = 0;
    return reason;
}

/* 0x420263fc. A retransmission of the previous chunk only repeats the ACK. */
unsigned sub_420263fc(Receiver *s, uint16_t sequence, const void *data, uint16_t size,
                      unsigned *detail, uint8_t *ack)
{
    *ack = 0;
    if (!s->active) {
        *detail = 0;
        return 26;
    }
    if (s->received && sequence == (uint16_t)(s->next - 1)) {
        *detail = s->next;
        *ack = 1;
        return 0;
    }
    if (sequence != s->next) {
        *detail = s->next;
        return cancel_chunk(s, 19);
    }
    if (!size || size > 504) {
        *detail = 504;
        return cancel_chunk(s, 26);
    }
    if (s->received + size > s->capacity) {
        *detail = s->capacity;
        return cancel_chunk(s, 18);
    }
    int status = s->sink->write(s->context, data, size);
    if (status) {
        *detail = status == -1000 ? 0 : status;
        return cancel_chunk(s, status == -1000 ? 26 : 20);
    }
    s->observer->write(s->context, data, size);
    s->received += size;
    ++s->next;
    if (++s->since_ack >= (s->interval ? s->interval : 16)) {
        s->since_ack = 0;
        *ack = 1;
    }
    if (s->received == s->capacity)
        *ack = 1;
    *detail = s->next;
    return 0;
}
