/* Medius v3.6.2 device. Fragment receiver for link message 0x11. */
#ifndef MEDIUS_SNAPSHOT_H
#define MEDIUS_SNAPSHOT_H
#include "medius_wire.h"

enum { SNAP_FIELD_COUNT = 19, SNAP_END = 6, SNAP_EXTERNAL = 17 };
typedef struct {
    uint8_t *field[SNAP_FIELD_COUNT];
    uint8_t *buffer;
    uint16_t capacity;
    uint16_t length[SNAP_FIELD_COUNT];
    uint16_t used[SNAP_FIELD_COUNT];
    uint16_t total[SNAP_FIELD_COUNT];
    uint8_t present[SNAP_FIELD_COUNT];
    uint8_t end, complete, failed, active, retry, no_ram, sequence;
} Snapshot;

#if UINTPTR_MAX == UINT32_MAX
_Static_assert(offsetof(Snapshot, buffer) == 76, "external buffer");
_Static_assert(offsetof(Snapshot, length) == 82, "length");
_Static_assert(offsetof(Snapshot, used) == 120, "received");
_Static_assert(offsetof(Snapshot, total) == 158, "declared");
_Static_assert(offsetof(Snapshot, present) == 196, "present");
_Static_assert(offsetof(Snapshot, end) == 215, "end");
_Static_assert(offsetof(Snapshot, sequence) == 221, "next sequence");
_Static_assert(sizeof(Snapshot) == 224, "snapshot size");
#endif

extern void *heap_caps_malloc(size_t, uint32_t);
extern void heap_caps_free(void *);
extern size_t heap_caps_get_largest_free_block(uint32_t);
extern size_t heap_caps_get_free_size(uint32_t);
void snapshot_reset(Snapshot *);
void snapshot_set_buffer(Snapshot *, uint8_t *, uint16_t);
uint8_t *snapshot_get_field(Snapshot *, uint8_t, uint16_t *);
void snapshot_check_complete(Snapshot *);
uint8_t snapshot_accept_fragment(Snapshot *, uint8_t, const uint8_t *, uint16_t);
#endif
