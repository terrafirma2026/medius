#include <stdint.h>
extern void sub_4203a824(void);
extern void sub_4203a3d4(void *, const void *, unsigned);
extern unsigned leaf_4203ab38_workspace_size(const void *);
extern uint8_t *heap_caps_malloc(unsigned, unsigned);
extern void rom_memcpy(void *, const void *, unsigned);

typedef struct {
    unsigned address;
    uint8_t *data, *queue;
    uint16_t size;
    uint8_t depth, flags;
    unsigned state;
} InEndpoint;
typedef struct {
    unsigned address;
    uint8_t *data;
} OutEndpoint;

/* 0x4203a890. Carve aligned buffers and three queue entries per IN endpoint. */
int sub_4203a890(const void *desc, uint16_t length)
{
    uint16_t sizes[28];
    sub_4203a824();
    sub_4203a3d4(sizes, desc, length);
    /* A configuration without this optional workspace is already usable. */
    if (!((uint8_t *)sizes)[52] || !((uint8_t *)sizes)[53])
        return 1;
    unsigned total = leaf_4203ab38_workspace_size(sizes);
    if (!total)
        return 1;
    uint8_t *next = heap_caps_malloc(total, 0x804);
    *(uint8_t **)0x3fcd3574 = next;
    if (!next)
        return 0;
    *(unsigned *)0x3fcd3570 = total;
    uint8_t *counts = (uint8_t *)0x3fcd3578;
    uint8_t out_count = counts[0], in_count = counts[1];
    for (unsigned ep = 1; ep <= 6; ++ep) {
        unsigned size = sizes[ep];
        if (size && in_count < 2) {
            InEndpoint *in = (InEndpoint *)0x3fcd35ac + in_count++;
            unsigned stride = (size + 3) & ~3u;
            ((uint8_t *)in)[0] = ep | 128;
            in->data = next;
            in->queue = next + stride;
            in->size = size;
            in->depth = 3;
            in->flags = 0;
            in->state = 0;
            next += 4 * stride + 12;
        }
        size = sizes[ep + 7];
        if (size) {
            OutEndpoint *out = (OutEndpoint *)0x3fcd357c + out_count++;
            out->address = ep;
            out->data = next;
            next += (size + 3) & ~3u;
        }
    }
    counts[0] = out_count;
    counts[1] = in_count;
    if (out_count)
        *(uint8_t **)0x3fcd3564 = next;
    rom_memcpy((void *)0x3fcb8508, sizes, sizeof sizes);
    return 1;
}
