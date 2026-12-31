#include <stdint.h>
#include <string.h>
#include <stdbool.h>
extern bool leaf_420370f8_equal_sets(const uint16_t *, const uint16_t *);
extern void sub_42035ac4(void *, unsigned, unsigned, unsigned);
typedef struct { uint8_t type, mode; uint16_t key; } Change;
typedef struct { uint8_t unused[64]; Change *items; uint8_t capacity; } Queue;

static Change *item(Queue *queue, unsigned pos)
{
    if (pos >= queue->capacity)
        pos -= queue->capacity;
    return queue->items + pos;
}

static int matches(const uint8_t *state, Change event)
{
    unsigned key = event.key;
    for (unsigned side = 0; side < 2; ++side) {
        int active = 0;
        if (!event.type && key < 16)
            active = (((const uint16_t *)(state + 202))[side] >> key) & 1;
        else if (event.type == 1 && key < 256)
            active = (((const uint32_t *)(state + 208))[8 * side + key / 32] >> (key & 31)) & 1;
        else if (event.type == 2) {
            const uint16_t *set = (const uint16_t *)(state + 272) + side * 8;
            for (unsigned j = 0; j < 8; ++j)
                active |= set[j] == key;
        } else
            return 1;
        if (active != (event.mode == side + 1))
            return 0;
    }
    return 1;
}

/* 0x420367ac. Apply only the first queued change per key in this pass. */
void sub_420367ac(uint8_t *state)
{
    uint8_t *count = state + 0x37e, *head = state + 0x37f;
    for (unsigned i = 0; i < *count; ++i) {
        Queue *queue = *(Queue **)(state + 0x374);
        Change *event = item(queue, *head + i);
        if (event->mode > 63)
            continue;
        unsigned j;
        for (j = 0; j < i; ++j) {
            Change *earlier = item(queue, *head + j);
            if (earlier->type == event->type && earlier->key == event->key)
                break;
        }
        if (j != i || (event->mode <= 2 && !matches(state, *event)))
            continue;
        sub_42035ac4(state, event->type, event->key, event->mode);
        event->mode |= 128;
    }
    unsigned kept = 0;
    for (unsigned i = 0; i < *count; ++i) {
        Queue *queue = *(Queue **)(state + 0x374);
        Change event = *item(queue, *head + i);
        if (!(event.mode & 128))
            *item(queue, *head + kept++) = event;
    }
    *count = kept;
    uint16_t *buttons = (uint16_t *)(state + 202);
    uint16_t *desired = (uint16_t *)(state + 0x130);
    if (buttons[0] == desired[0] && buttons[1] == desired[1] &&
        !memcmp(state + 208, state + 0x134, 32) && !memcmp(state + 240, state + 0x154, 32) &&
        leaf_420370f8_equal_sets((uint16_t *)(state + 272), (uint16_t *)(state + 0x174)) &&
        leaf_420370f8_equal_sets((uint16_t *)(state + 288), (uint16_t *)(state + 0x184)))
        return;
    buttons[0] = desired[0];
    buttons[1] = desired[1];
    memcpy(state + 208, state + 0x134, 32);
    memcpy(state + 240, state + 0x154, 32);
    memcpy(state + 272, state + 0x174, 16);
    memcpy(state + 288, state + 0x184, 16);
    state[0x370] = 1;
    *(uint16_t *)(state + 0x378) = 256;
}
