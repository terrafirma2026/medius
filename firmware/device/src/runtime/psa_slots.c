#include <stdint.h>
#include <stddef.h>
#include <string.h>

enum { FIXED_BANK = 22, FIXED_COUNT = 32, INVALID_SLOT = -151 };
typedef struct {
    uint32_t attributes[6];
    uint32_t state;
    uint8_t bank, padding[3];
    union { uint32_t readers, skip; };
    void *data;
    size_t bytes;
} KeySlot;

typedef struct {
    KeySlot *bank[FIXED_BANK + 1];
    uint32_t free_head[FIXED_BANK];
    uint8_t initialized;
} SlotTable;
_Static_assert(sizeof(KeySlot) == 44 && offsetof(KeySlot, data) == 36, "slot layout");
_Static_assert(offsetof(SlotTable, initialized) == 180, "bank layout");
#define SLOTS ((SlotTable *)0x3fcd6864)
extern void *mbedtls_calloc(size_t, size_t);
extern void mbedtls_zeroize_and_free(void *, size_t);
extern void mbedtls_free(void *);

/* 0x420247b8. The fixed bank is allocated at startup. */
int psa_initialize_key_slots(void)
{
    SLOTS->bank[FIXED_BANK] = mbedtls_calloc(FIXED_COUNT, sizeof(KeySlot));
    if (!SLOTS->bank[FIXED_BANK]) return -141;
    SLOTS->initialized = 1;
    return 0;
}

/* 0x420244d8. Drop storage before resetting metadata. */
int psa_remove_key_data_from_memory(KeySlot *slot)
{
    if (slot->data) mbedtls_zeroize_and_free(slot->data, slot->bytes);
    slot->data = NULL;
    slot->bytes = 0;
    return 0;
}

/* 0x42024848. Dynamic banks store relative distances between
 * free slots. The fixed bank does not participate in this list. */
int psa_free_key_slot(unsigned bank, KeySlot *slot)
{
    if (bank == FIXED_BANK) return 0;
    if (bank > FIXED_BANK) return INVALID_SLOT;
    uint32_t count = 16u << bank;
    uintptr_t base = (uintptr_t)SLOTS->bank[bank];
    uintptr_t address = (uintptr_t)slot;
    if (address < base || address >= base + count * sizeof(KeySlot)) return INVALID_SLOT;
    uint32_t index = (address - base) / sizeof(KeySlot);
    uint32_t head = SLOTS->free_head[bank];
    SLOTS->free_head[bank] = index;
    slot->skip = (head < count ? head : count) - index - 1;
    return 0;
}

/* 0x420244f4. Even on a state error the slot is cleared. Only
 * return it to the free list when the reader count is consistent. */
int psa_wipe_key_slot(KeySlot *slot)
{
    psa_remove_key_data_from_memory(slot);
    int valid = slot->state == 1 ? slot->readers == 0 :
                (slot->state == 2 || slot->state == 3) && slot->readers == 1;
    unsigned bank = slot->bank;
    memset(slot, 0, sizeof(*slot));
    return valid ? psa_free_key_slot(bank, slot) : INVALID_SLOT;
}

/* 0x420247dc. Retire occupied slots before releasing each bank. */
void psa_wipe_all_key_slots(void)
{
    for (unsigned bank = 0; bank <= FIXED_BANK; ++bank) {
        if (!SLOTS->bank[bank]) continue;
        unsigned count = bank == FIXED_BANK ? FIXED_COUNT : 16u << bank;
        for (unsigned i = 0; i < count; ++i) {
            KeySlot *slot = &SLOTS->bank[bank][i];
            if (slot->state) {
                slot->readers = 1;
                slot->state = 3;
                psa_wipe_key_slot(slot);
            }
        }
        mbedtls_free(SLOTS->bank[bank]);
        SLOTS->bank[bank] = NULL;
    }
    memset(SLOTS->free_head, 0, sizeof(SLOTS->free_head));
    SLOTS->initialized = 0;
}
