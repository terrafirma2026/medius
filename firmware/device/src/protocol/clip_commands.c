#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t *data;
    uint32_t capacity, write, read;
    uint16_t records;
} RecordQueue;
#define QUEUE ((RecordQueue *)0x3fccaa18)
#define RING ((void *)0x3fccac6c)
#define ENABLED (*(volatile uint8_t *)0x3fcc9a58)
#define ACTIVE (*(volatile uint8_t *)0x3fccac69)
#define MODE (*(uint8_t *)0x3fccac68)
#define FINALIZABLE (*(uint8_t *)0x3fcca9d5)
#define SEEN (*(uint8_t *)0x3fccac54)
#define NEXT (*(uint8_t *)0x3fccac55)
#define TRIGGERS ((void *)0x3fcca840)
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern unsigned clip_ring_retained_bytes(void *);
extern int clip_ring_is_finalized(void *);
extern void clip_ring_clear(void *);
extern void clip_ring_finalize(void *);
extern unsigned sub_4200f6e8(void *, const void *, uint16_t);
extern void sub_4203e680(void);
extern void sub_4203e51c(void);
extern void sub_4203e638(void);
extern void sub_42040e70(unsigned);
extern void sub_4037a110(void);
extern void sub_4037de70(unsigned);
extern void sub_4203ecd0(unsigned);
extern void invoke_4200f7fc(void *);
extern int sub_4200f810(void *, const void *, uint16_t);
extern void sub_4203e734(void);
extern int sub_40379210(void);
extern int64_t esp_timer_get_time(void);
extern void assign_state_words(uint32_t, uint32_t);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x4203e404. Offsets are monotonic counters into a power-of-two ring. */
void clip_queue_read(uint32_t offset, uint8_t *out, uint32_t bytes)
{
    uint32_t capacity = QUEUE->capacity;
    offset &= capacity - 1;
    if (bytes > capacity) bytes = capacity;
    uint32_t first = capacity - offset;
    if (first > bytes) first = bytes;
    memcpy(out, QUEUE->data + offset, first);
    if (bytes > first) memcpy(out + first, QUEUE->data, bytes - first);
}

/* 0x4203e43c. Records begin with their little-endian payload length. */
void clip_queue_discard(void)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    struct { uint16_t padding, length; volatile uint32_t cookie; } frame;
    frame.cookie = *guard;
    clip_queue_read(QUEUE->read, (uint8_t *)&frame.length, 2);
    QUEUE->read += 2 + frame.length;
    --QUEUE->records;
    if (frame.cookie != *guard) __stack_chk_fail();
}

/* 0x4203e488. Copy at most one full ring and advance by the amount copied. */
void clip_queue_write(const uint8_t *data, uint32_t bytes)
{
    uint32_t capacity = QUEUE->capacity;
    uint32_t offset = QUEUE->write & (capacity - 1);
    if (bytes > capacity) bytes = capacity;
    uint32_t first = capacity - offset;
    if (first > bytes) first = bytes;
    memcpy(QUEUE->data + offset, data, first);
    if (bytes > first) memcpy(QUEUE->data, data + first, bytes - first);
    QUEUE->write += bytes;
}

/* 0x4203d804. Promote an armed clip and publish its start timestamp. */
void clip_start_if_armed(void)
{
    if (MODE != 2) return;
    MODE = 1;
    ACTIVE = 1;
    uint64_t start = esp_timer_get_time();
    *(uint64_t *)0x3fccac60 = start;
    assign_state_words((uint32_t)start, start >> 32);
}

/* 0x4204b724. Count a sequence gap separately from a short ring write. */
void clip_append(const void *payload, uint16_t length, uint8_t sequence)
{
    uint8_t enabled = ENABLED;
    if (!payload || enabled != 1) return;
    input_state_lock();
    if (!FINALIZABLE || !clip_ring_is_finalized(RING)) {
        if (!SEEN) SEEN = 1;
        else if (NEXT != sequence) {
            ++*(uint16_t *)0x3fccac46;
            sub_4203e680();
        }
        NEXT = sequence + 1;
        if (sub_4200f6e8(RING, payload, length) < length) {
            ++*(uint16_t *)0x3fccac44;
            sub_4203e680();
        }
    }
    input_state_unlock();
}

/* 0x4204b85c. The ring mode is fixed while it retains any data. */
void clip_set(uint8_t setting, uint16_t value)
{
    input_state_lock();
    switch (setting) {
    case 0: *(uint16_t *)0x3fcca9d8 = value; break;
    case 1: *(uint8_t *)0x3fcca9d6 = !!value; break;
    case 2: if (!clip_ring_retained_bytes(RING)) FINALIZABLE = !!value; break;
    case 3: *(uint8_t *)0x3fcca9d4 = !!value; break;
    }
    input_state_unlock();
}

/* 0x4204b7b4. Take the active snapshot while locked and notify afterwards. */
void clip_control(uint8_t command)
{
    if (!ENABLED) return;
    input_state_lock();
    if (command == 6) {
        QUEUE->read = QUEUE->write;
        QUEUE->records = 0;
        ACTIVE = 0;
        MODE = 0;
        *(uint32_t *)0x3fccac58 = 0;
        *(uint8_t *)0x3fcc90a0 = 0;
        SEEN = 0;
        clip_ring_clear(RING);
        sub_4203e51c();
        sub_4203e638();
    } else if (command == 7) {
        if (FINALIZABLE) clip_ring_finalize(RING);
    } else {
        sub_42040e70(command);
    }
    unsigned active = ACTIVE;
    input_state_unlock();
    if (active) sub_4037a110();
    else {
        sub_4037de70(1);
        sub_4203ecd0(0);
    }
}

/* 0x4204bb14. The wildcard six-byte command clears all
 * triggers and the associated state, regardless of byte four. */
void clip_input_trigger_update(const uint8_t *data, uint16_t size)
{
    if (size < 6) return;
    int clear = size == 6 && data[0] == 255 && data[1] == 255 &&
                data[2] == 255 && !data[3] && !(data[5] & 1);
    input_state_lock();
    if (clear) {
        invoke_4200f7fc(TRIGGERS);
        memset((void *)0x3fcca6a8, 0, 0x184);
        sub_4203e734();
    } else if (sub_4200f810(TRIGGERS, data, size)) {
        sub_4203e734();
    }
    int wake = sub_40379210();
    input_state_unlock();
    if (wake) sub_4037a110();
}
