#include <stdint.h>
#include <stddef.h>
#include <string.h>

typedef struct {
    int (*begin)(void *, uint32_t);
    int (*write)(void *, const void *, uint16_t);
    int (*end)(void *);
    void (*cancel)(void *);
} ImageWriter;

typedef struct {
    void (*start)(void *);
    void (*update)(void *, const void *, uint16_t);
    int (*finish)(void *, uint8_t *);
} ImageDigest;

typedef struct {
    const ImageWriter *writer;
    const ImageDigest *digest;
    void *context;
    uint8_t active, ready;
    uint32_t size, received;
    uint16_t sequence, unacknowledged;
    uint8_t window, expected[32];
} UpdateSession;
_Static_assert(offsetof(UpdateSession, expected) == 29, "wire session layout");
extern void release_if_active(UpdateSession *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define STACK_GUARD (*(volatile uint32_t *)0x3fcc68c8)

static unsigned window_size(const UpdateSession *session)
{
    return session->window ? session->window : 16;
}

/* 0x4201d2bc. Return the acknowledgement interval on successful negotiation. */
int update_session_begin(UpdateSession *session, uint32_t size,
                         const uint8_t *expected, uint32_t *detail)
{
    *detail = 0;
    if (session->active) return 16;
    if (!size || size > 0xf0000) {
        *detail = 0xf0000;
        return 18;
    }
    int status = session->writer->begin(session->context, size);
    switch (status) {
    case -1000: return 17;
    case -1001: return 27;
    case -1002: return 28;
    }
    session->ready = 0;
    if (status) {
        *detail = status;
        return 20;
    }
    session->digest->start(session->context);
    memcpy(session->expected, expected, sizeof(session->expected));
    session->active = 1;
    session->size = size;
    session->received = 0;
    session->sequence = session->unacknowledged = 0;
    *detail = window_size(session);
    return 1;
}

static int reject_chunk(UpdateSession *session, uint32_t *detail, uint32_t value, int error)
{
    *detail = value;
    release_if_active(session);
    return error;
}

/* 0x4201d34c. A retry of the most recent chunk needs an acknowledgement
 * without another flash write. Sequence numbers wrap at 16 bits. */
int update_session_write(UpdateSession *session, uint16_t sequence,
                         const void *data, uint16_t size, uint32_t *detail, uint8_t *ack)
{
    *ack = 0;
    if (!session->active) {
        *detail = 0;
        return 26;
    }
    if (session->received && sequence == (uint16_t)(session->sequence - 1)) {
        *detail = session->sequence;
        *ack = 1;
        return 0;
    }
    if (sequence != session->sequence)
        return reject_chunk(session, detail, session->sequence, 19);
    if (!size || size > 504) return reject_chunk(session, detail, 504, 26);
    if (session->received + size > session->size)
        return reject_chunk(session, detail, session->size, 18);
    int status = session->writer->write(session->context, data, size);
    if (status == -1000) return reject_chunk(session, detail, 0, 26);
    if (status) return reject_chunk(session, detail, status, 20);
    session->digest->update(session->context, data, size);
    session->received += size;
    ++session->sequence;
    if (++session->unacknowledged >= window_size(session)) {
        session->unacknowledged = 0;
        *ack = 1;
    }
    if (session->received == session->size) *ack = 1;
    *detail = session->sequence;
    return 0;
}

static int finish_transfer(UpdateSession *session, uint32_t *detail, uint8_t *digest)
{
    *detail = 0;
    if (!session->active) return 26;
    if (session->received != session->size) {
        *detail = session->size - session->received;
        release_if_active(session);
        return 26;
    }
    if (!session->digest->finish(session->context, digest) ||
        memcmp(digest, session->expected, 32)) {
        release_if_active(session);
        return 21;
    }
    int status = session->writer->end(session->context);
    session->active = session->ready = 0;
    if (status == -1000) {
        *detail = 0;
        return 26;
    }
    if (status) {
        *detail = status;
        return 22;
    }
    session->ready = 1;
    *detail = session->size;
    return 3;
}

/* 0x4201d43c. Only a complete image with a matching digest reaches the writer's end callback. */
int update_session_finish(UpdateSession *session, uint32_t *detail)
{
    struct { uint8_t digest[32]; volatile uint32_t cookie; } frame;
    frame.cookie = STACK_GUARD;
    int result = finish_transfer(session, detail, frame.digest);
    if (frame.cookie != STACK_GUARD) __stack_chk_fail();
    return result;
}
