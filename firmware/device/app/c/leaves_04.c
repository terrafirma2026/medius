/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x420280f0, 33 bytes. */
void leaf_420280f0_append_item(LeafQueue *queue, LeafNode *item)
{
    if (queue->tail)
        queue->tail->next = item;
    item->prev = queue->tail;
    item->next = 0;
    queue->tail = item;
    if (!queue->head)
        queue->head = item;
    queue->count++;
}

/* 0x4202933c, 67 bytes. */
u64 leaf_4202933c_multiply_words(u64 x, u64 y, u64 *high)
{
    u32 xl = x, xh = x >> 32;
    u32 yl = y, yh = y >> 32;
    u64 p = (u64)xl * yl;
    u64 q = (p >> 32) + (u64)xh * yl;
    u64 r = (u64)yh * xl + (u32)q;
    *high = (q >> 32) + (u64)xh * yh + (r >> 32);
    return (r << 32) | (u32)p;
}
