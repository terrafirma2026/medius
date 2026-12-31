/* Medius device v3.6.2: bounded lifetimes of deferred state records and
 * per-endpoint resume timestamps. Unknown record fields keep neutral names. */
#include "power_native.h"
#include <string.h>
extern void sub_4037aabc(uint32_t pending);
typedef struct {
    uint8_t kind, interface_id, opaque2, flags;
    uint16_t revision;
} __attribute__((packed)) PowerDeferredRecord;
_Static_assert(sizeof(PowerDeferredRecord) == 6, "native deferred-record stride");
_Static_assert(_Alignof(PowerDeferredRecord) == 1, "native unaligned record ABI");
#define RECORDS ((PowerDeferredRecord *)0x3fcc8893)
#define RECORD_COUNT SHARED(uint8_t, 0x3fcc8892)

/* Native entry: 0x4203ba4c. sub_4203ba4c; 177 native bytes.
 * SHA-256: 9317347e8c90b6c8f20fe16a99fba09f32599026f13a9b8a52cc2df16accf5e8. */
uint32_t sub_4203ba4c(void)
{
    int64_t now = esp_timer_get_time();
    uint32_t mask = 0;
    int64_t stamp = (int64_t)(((uint64_t)LOCAL(uint32_t, 0x3fcc887c) << 32) |
                            LOCAL(uint32_t, 0x3fcc8878));
    if (SHARED(uint8_t, 0x3fcc8880) &&
        (int64_t)((uint64_t)now - (uint64_t)stamp) < 1000000) mask = 0x1f;
    if (RECORD_COUNT && !SHARED(uint8_t, 0x3fcc9a61)) {
        stamp = (int64_t)(((uint64_t)LOCAL(uint32_t, 0x3fcc888c) << 32) |
                          LOCAL(uint32_t, 0x3fcc8888));
        if ((int64_t)((uint64_t)now - (uint64_t)stamp) >= 1000000) RECORD_COUNT = 0;
    }
    for (uint32_t i = 0; i < RECORD_COUNT; i = (uint8_t)(i + 1))
        mask |= (UINT32_C(1) << (RECORDS[i].kind & 31)) & 0xffu;
    return mask;
}

/* Native entry: 0x4203f354. sub_4203f354; 200 native bytes.
 * SHA-256: 13820665756ef3a707a38de462aea7041099a4170d2e303cbc4a1a3f423ba7e6. */
void sub_4203f354(void)
{
    xPortEnterCriticalTimeout((void *)0x3fcb7590, -1);
    int64_t now = esp_timer_get_time();
    bool changed = false;
    int64_t stamp = (int64_t)(((uint64_t)LOCAL(uint32_t, 0x3fcc888c) << 32) |
                            LOCAL(uint32_t, 0x3fcc8888));
    if (RECORD_COUNT && !LOCAL(uint8_t, 0x3fcc8882) &&
        !SHARED(uint8_t, 0x3fcc9a61) &&
        (int64_t)((uint64_t)now - (uint64_t)stamp) >= 600000) {
        uint32_t revision = LOCAL(uint16_t, 0x3fcc8890);
        for (uint32_t i = 0; i < RECORD_COUNT; i = (uint8_t)(i + 1)) {
            PowerDeferredRecord *record = &RECORDS[i];
            if (record->flags & 1u) {
                ++revision;
                record->flags &= 0xfeu;
                /* Native record is unaligned; write its LE16 field by byte. */
                ((uint8_t *)record)[4] = (uint8_t)revision;
                ((uint8_t *)record)[5] = (uint8_t)(revision >> 8);
                changed = true;
            }
        }
        if (changed) LOCAL(uint16_t, 0x3fcc8890) = (uint16_t)revision;
        LOCAL(uint8_t, 0x3fcc8882) = 1;
        /* Only a completed scan advances the shared timestamp. */
        LOCAL(uint32_t, 0x3fcc8888) = (uint32_t)now;
        LOCAL(uint32_t, 0x3fcc888c) = (uint32_t)((uint64_t)now >> 32);
    }
    vPortExitCritical((void *)0x3fcb7590);
    if (changed) sub_4037aabc(1);
}

/* Native entry: 0x4203d090. sub_4203d090; 147 native bytes.
 * SHA-256: ae568007cb0832ab818fc3a5fe72e45f2d4c80620185a030793ee31826d1a11f. */
void sub_4203d090(uint32_t kinds, uint32_t interface_id)
{
    if (SHARED(uint8_t, 0x3fcc886c)) return;
    xPortInIsrContext();
    xPortEnterCriticalTimeout((void *)0x3fcb7590, -1);
    uint32_t i = 0;
    while (i < RECORD_COUNT) {
        PowerDeferredRecord *record = &RECORDS[i];
        if (!(kinds & (UINT32_C(1) << (record->kind & 31))) ||
            ((int32_t)interface_id >= 0 && record->interface_id != (uint8_t)interface_id)) {
            i = (uint8_t)(i + 1);
        } else {
            RECORD_COUNT = RECORD_COUNT - 1u;
            memcpy(record, &RECORDS[RECORD_COUNT], sizeof *record);
        }
    }
    xPortInIsrContext();
    vPortExitCritical((void *)0x3fcb7590);
}

/* Native entry: 0x420398f4. sub_420398f4; 41 native bytes.
 * SHA-256: e974c1f82a2b55d6e2a298286cc6ce89519469b4cc75607453275f4640d0d5f8. */
void sub_420398f4(uint32_t low, int32_t high)
{
    for (uint32_t i = 0; i < 6; ++i) {
        SHARED(uint32_t, 0x3fcd1c90 + i * 0x420) = low;
        SHARED(int32_t, 0x3fcd1c94 + i * 0x420) = high;
    }
}

/* Native entry: 0x42039920. sub_42039920; 48 native bytes.
 * SHA-256: c950cb9c2a5e405258b5dc233d94ddc7df4d1a47341622674e84c6af6b08b519. */
void sub_42039920(void)
{
    for (uint32_t i = 0; i < 6; ++i) {
        uint32_t *state = (uint32_t *)(uintptr_t)(0x3fcd1c98 + i * 0x420);
        memset(state + 6, 0, 12);
        state[0] = 0;
        state[1] = 0;
        state[2] = 0;
        state[3] = 0;
    }
}
