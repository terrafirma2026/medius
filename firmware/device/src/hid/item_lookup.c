/* Device item lookup. The producer owns the count and supplies at most
 * twelve records. The key is compared at full width. */
#include <stdint.h>
#include <stddef.h>

struct device_item {
    uint8_t key;
    uint8_t payload[9];
};

struct device_items {
    struct device_item list[12];
    int count;
};

_Static_assert(offsetof(struct device_items, count) == 120, "device item layout");

/* 0x4038802c. Preserve the first match when a key occurs twice. */
int find_device_item(const struct device_items *items, unsigned key)
{
    const struct device_item *next = items->list;
    for (int i = 0; i < items->count; ++i) {
        ++next;
        if (next[-1].key == key)
            return i;
    }
    return -1;
}
