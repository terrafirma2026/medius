/* Medius device v3.6.2. DWC2 shared IN FIFO scheduling. */
#include "dwc2.h"

/* Native entry: 0x4038cc8c. */
/* SHA-256 [0x4038cc8c, 0x4038ccd8): 4628dccd55915a61c1d59b7c66211edc69a6931985e1a1fb687c7fcd2f73bd3a */
/* The caller holds EP_LOCK. Each of the two queues has an independent
 * count immediately after the 16 endpoint numbers. */
int dwc2_endpoint_is_queued(u32 bus, u32 number)
{
    const volatile InQueue *q = &first_in_queue[bus];
    u8 count = q->count;
    for (u32 i = 0; i < count; ++i) if (q->ep[i] == number) return 1;
    q = &second_in_queue[bus];
    count = q->count;
    for (u32 i = 0; i < count; ++i) if (q->ep[i] == number) return 1;
    return 0;
}


/* Native entry: 0x4038cbb8. */
/* SHA-256 [0x4038cbb8, 0x4038cbf9): 88beeb5576fc1401257e0f3d213067a1921000f836b74e593e59191dde7f0c21 */
u32 dwc2_find_free_fifo(u32 bus, u32 number)
{
    u8 last = fifo_count[bus];
    if (number <= last && !(fifo_in_use[bus] & (1U << (number & 31)))) return number;
    if (!last) return 0;
    u8 used = fifo_in_use[bus];
    for (u8 i = 1; i <= last; ++i) if (!(used & (1U << (i & 31)))) return i;
    return 0;
}

/* Native entry: 0x4038cbfc. */
/* SHA-256 [0x4038cbfc, 0x4038cc8a): c61b9d59c7016c153c6d51a17a96710000f2f9c093556b0da6b295f7768cc6be */
/* The priority allowance uses a strict comparison. Reserve one slot for
 * the candidate even if it does not currently own a FIFO. */
u32 dwc2_fifo_priority_eligible(u32 bus, u32 number)
{
    u16 mask = fifo_priority[bus];
    if (!(mask & (1U << (number & 31)))) return 0;
    u32 last = (state(bus)->hwcfg2 >> 15) & 15;
    u32 wanted = 1;
    for (u32 n = 1; n <= last; ++n)
        if (n != number && (mask & (1U << n)) && state(bus)->in[n].fifo) ++wanted;
    return wanted < fifo_count[bus];
}

static inline bool erase(volatile InQueue *q, u32 number)
{
    u8 count = q->count;
    for (u32 i = 0; i < count; ++i) {
        if (q->ep[i] != number) continue;
        q->count = --count;
        memmove((void *)&q->ep[i], (const void *)&q->ep[i + 1], count - i);
        return true;
    }
    return false;
}

/* Native entry: 0x4038cd20. */
/* SHA-256 [0x4038cd20, 0x4038cd84): 5cedd44154b6e9ad10d6a10a5e177bca27f5310e71363fb05ba319827a243566 */
/* An existing endpoint is moved to its new position even in a full queue. */
void dwc2_endpoint_queue_insert(volatile InQueue *q, u32 number, u32 front)
{
    u8 count = q->count;
    for (u32 i = 0; i < count; ++i) {
        if (q->ep[i] != number) continue;
        q->count = --count;
        memmove((void *)&q->ep[i], (const void *)&q->ep[i + 1], count - i);
        count = q->count;
        break;
    }
    if (count >= 16) return;
    if (front) {
        memmove((void *)&q->ep[1], (const void *)q->ep, count);
        count = q->count;
        q->ep[0] = number;
        q->count = count + 1;
    } else {
        q->count = count + 1;
        q->ep[count] = number;
    }
}

/* Native entry: 0x4038d3a0. */
/* SHA-256 [0x4038d3a0, 0x4038d479): 3dbadafaefefd4f85f24f376c0a97804a8f28471204a2ca2fea70110edea3386 */
void dwc2_assign_fifo_and_start(u32 bus, u32 number, u32 fifo)
{
    volatile Transfer *t = &state(bus)->in[number];
    fifo_in_use[bus] |= 1U << (fifo & 31);
    t->fifo = fifo;
    t->pending = 0;
    u32 regs = base(bus);
    u32 ctl = in_ep(regs, number);
    u32 old = read_reg(ctl);
    u32 total = t->length;
    write_reg(ctl, (old & 0x3c3fffffU) | (fifo << 22));
    u32 frame = (read_reg(regs + DSTS) >> 8) & 2047;
    t->packets = read_reg(ctl + EP_SIZE) >> 19;
    old = read_reg(ctl);
    t->frame = frame;
    u32 done = t->transferred;
    write_reg(ctl, old | EP_START);
    if (total == done) return;
    if (t->type == 3) {
        dwc2_tx_fifo_empty_process(bus, number);
        done = t->transferred;
        if (done >= t->length) return;
    }
    add_bits(regs + DIEPEMPMSK, 1U << number);
}

/* Native entry: 0x4038d47c. */
/* SHA-256 [0x4038d47c, 0x4038d4d6): 6235a1f5fd649bbf3fb55703fb23d0a45333261f8c597417eed801af15174405 */
void dwc2_drain_ready_queue(u32 bus)
{
    volatile InQueue *q = &first_in_queue[bus];
    u8 count;
    while ((count = q->count)) {
        u8 n = q->ep[0];
        u32 fifo = dwc2_find_free_fifo(bus, n);
        if (!fifo) break;
        q->count = --count;
        memmove((void *)q->ep, (const void *)&q->ep[1], count);
        if (n <= 15) dwc2_assign_fifo_and_start(bus, n, fifo);
    }
}

/* Native entry: 0x4038d4d8. */
/* SHA-256 [0x4038d4d8, 0x4038d5c4): d84473db11cbc5bd5893b104e87d3efdb0f1586c5e387b1e998d7bfb36edfcfe */
void dwc2_release_idle_fifo(u32 bus, u32 number)
{
    volatile Transfer *t = &state(bus)->in[number];
    u8 fifo = t->fifo;
    if (!fifo) return;
    u32 regs = base(bus);
    if (read_reg(in_ep(regs, number)) & EP_ENABLE) return;
    t->pending = 0;
    flush_tx(regs, fifo);
    u32 mask = read_reg(regs + DIEPEMPMSK);
    u8 used = fifo_in_use[bus];
    write_reg(regs + DIEPEMPMSK, mask & ~(1U << number));
    t->fifo = 0;
    fifo_in_use[bus] = used & ~(1U << (fifo & 31));
    dwc2_drain_ready_queue(bus);
}

/* Native entry: 0x4038d5c4. */
/* SHA-256 [0x4038d5c4, 0x4038d784): 260d4b38b475e2186da18ba7c20fbe9815d6a724b35f6c5f045f9a4dc1c636e2 */
/* A priority endpoint can keep its FIFO when only the request is being
 * removed. Always inspect both queues before deciding to reset counters. */
void dwc2_remove_scheduled_transfer(u32 bus, u32 number, u32 release)
{
    volatile Transfer *t = &state(bus)->in[number];
    bool removed = erase(&first_in_queue[bus], number);
    volatile InQueue *q = &second_in_queue[bus];
    u8 count = q->count;
    for (u32 i = 0; (u8)i < count; ++i, count = q->count) {
        volatile InQueue *slot = &second_in_queue[(u16)bus];
        if (slot->ep[i] != number) continue;
        q->count = --count;
        memmove((void *)&slot->ep[i], (const void *)&slot->ep[i + 1], count - i);
        removed = true;
        break;
    }
    if (removed) {
        t->length = 0;
        t->transferred = 0;
    }
    u8 fifo = t->fifo;
    if (!fifo || release || !dwc2_fifo_priority_eligible(bus, number)) {
        dwc2_release_idle_fifo(bus, number);
    } else {
        u32 regs = base(bus);
        flush_tx(regs, fifo);
        drop_bits(regs + DIEPEMPMSK, 1U << number);
        t->pending = 0;
    }
}

/* Native entry: 0x4038d784. */
/* SHA-256 [0x4038d784, 0x4038d832): 5bf8f49f656b6263f442a1feaca50ed6f56088562c55410a98e17481142ae261 */
/* Reconstruct the byte cursor from the number of whole packets already
 * sent. The driver keeps the original start address in slot word six. */
void dwc2_rewind_partial_in(u32 bus, u32 number, u32 packets_left)
{
    volatile Transfer *t = &state(bus)->in[number];
    u32 total = t->length;
    u32 mps = t->mps;
    u32 packets = total ? (total - 1 + mps) / mps : 1;
    u32 ctl = in_ep(base(bus), number);
    write_reg(ctl + EP_INTR, 0x2002);
    u32 old = read_reg(ctl + EP_SIZE);
    u32 sent = (packets - packets_left) * mps;
    if (sent > total) sent = total;
    const u8 *start = t->original;
    write_reg(ctl + EP_SIZE, (old & 0xe0000000U) | (packets_left << 19) | (total - sent));
    t->transferred = sent;
    t->cursor = (u8 *)((uintptr_t)start + sent);
    dwc2_release_idle_fifo(bus, number);
    if (!t->reset_on_submit) dwc2_endpoint_queue_insert(&second_in_queue[bus], number, 0);
}

/* Native entry: 0x4038d834. */
/* SHA-256 [0x4038d834, 0x4038d9f8): 491ec860616c008b07b340c7ef54c90e5de0a20431103231881edb1391291756 */
/* Existing assignments can be reused directly unless non-priority data
 * would bypass the ready queue. The disabled endpoint case flushes only
 * when its free word count is below the programmed FIFO depth. */
void dwc2_schedule_in(u32 bus, u32 number, u32 length)
{
    u32 fifo = state(bus)->in[number].fifo;
    u32 priority = dwc2_fifo_priority_eligible(bus, number);
    volatile InQueue *q = &first_in_queue[bus];
    erase(q, number);
    erase(&second_in_queue[bus], number);
    if (fifo) {
        if (priority || !length || !q->count) {
            u32 regs = base(bus);
            u32 ctl = in_ep(regs, number);
            if (!(read_reg(ctl) & EP_ENABLE)) {
                u32 space = (u16)read_reg(ctl + EP_FREE);
                if (space < (read_reg(regs + 0x100 + fifo * 4) >> 16)) flush_tx(regs, fifo);
            }
            dwc2_assign_fifo_and_start(bus, number, fifo);
            return;
        }
        dwc2_release_idle_fifo(bus, number);
    }
    if (priority || !q->count) {
        fifo = dwc2_find_free_fifo(bus, number);
        if (fifo) {
            dwc2_assign_fifo_and_start(bus, number, fifo);
            return;
        }
    }
    dwc2_endpoint_queue_insert(q, number, priority);
}

/* Native entry: 0x4038cd84. */
/* SHA-256 [0x4038cd84, 0x4038ce16): b323a59aac4393af61a9c8dcb643fa95ce5ac418d73aa435354f50a32fe29313 */
void dwc2_promote_waiting_in(u32 bus, u32 number)
{
    enter();
    if (fifo_shared[bus] && erase(&second_in_queue[bus], number))
        dwc2_endpoint_queue_insert(&first_in_queue[bus], number,
                                   dwc2_fifo_priority_eligible(bus, number));
    leave();
}

/* Native entry: 0x4038da5c. */
/* SHA-256 [0x4038da5c, 0x4038dabb): 9f1c4a5250094e20da55960a4a785227e7cd8389e8d7a71fcbc4f15a3351d639 */
void dwc2_service_in_nak(u8 bus)
{
    for (u32 i = 0; ; ++i) {
        u32 ctl = in_ep(base(bus), i);
        if (read_reg(ctl + EP_INTR) & 0x2000) {
            if (i) {
                dwc2_promote_waiting_in(bus, i);
                ctl = in_ep(base(bus), i);
            }
            write_reg(ctl + EP_INTR, 0x2000);
        }
        if (i >= ((state(bus)->hwcfg2 >> 15) & 15)) break;
    }
}

/* Native entry: 0x4038dabc. */
/* SHA-256 [0x4038dabc, 0x4038dc0a): 8845bd342f034f8518af8788ddcfdbb53f4eaff79547d87c7d844fa089c23015 */
/* Cancelling a queued IN never touches its hardware enable bits. The
 * cancellation flag prevents a later partial rewind from requeuing it. */
void dwc2_cancel_in(u8 bus, u8 ep)
{
    if (ep & 0x70) return;
    u32 n = ep & 127;
    enter();
    volatile InQueue *ready = &first_in_queue[bus];
    u8 count = ready->count;
    state(bus)->in[n].reset_on_submit = 1;
    bool removed = false;
    for (u32 i = 0; i < count; ++i) {
        if (ready->ep[i] != n) continue;
        ready->count = --count;
        memmove((void *)&ready->ep[i], (const void *)&ready->ep[i+1], count-i);
        removed = true;
        break;
    }
    volatile InQueue *wait = &second_in_queue[bus];
    count = wait->count;
    for (u32 i = 0; i < count; ++i, count = wait->count) {
        if (wait->ep[i] != n) continue;
        u8 remaining = count - 1;
        wait->count = remaining;
        memmove((void *)&wait->ep[i], (const void *)&wait->ep[i+1], remaining-i);
        removed = true;
        break;
    }
    if (!removed) {
        u32 ctl = in_ep(base(bus), n);
        if (read_reg(ctl) & EP_ENABLE) {
            add_bits(ctl, 1U << 27);
            add_bits(ctl, 1U << 30);
        }
    }
    leave();
}

/* Native entry: 0x4038dc0c. */
/* SHA-256 [0x4038dc0c, 0x4038dd9e): 2132edee2ad78288bd3e11ae548b11c1a1f5592f9a613c3f71ed605c2a5939b1 */
/* Promote queued priority endpoints or assign idle hardware directly.
 * A former priority owner may release an unneeded FIFO in the same pass. */
void dwc2_set_priority_mask(u8 bus, u16 mask)
{
    enter();
    u8 shared = fifo_shared[bus];
    fifo_priority[bus] = mask;
    if (shared) {
        for (u32 n = 1; n <= ((state(bus)->hwcfg2 >> 15) & 15); ++n) {
            u32 ctl = in_ep(base(bus), n);
            bool enabled = read_reg(ctl) & EP_ENABLE;
            u32 priority = dwc2_fifo_priority_eligible(bus, n);
            volatile Transfer *t = &state(bus)->in[n];
            u8 owned = t->fifo;
            if (owned && !enabled && !priority) {
                if (!t->pending) dwc2_release_idle_fifo(bus, n);
                continue;
            }
            if (!priority) continue;
            if (erase(&first_in_queue[bus], n)) {
                dwc2_endpoint_queue_insert(&first_in_queue[bus], n, 1);
                continue;
            }
            if (owned || enabled || dwc2_endpoint_is_queued(bus, n) ||
                !(read_reg(ctl) & 0x8000)) continue;
            u32 fifo = dwc2_find_free_fifo(bus, n);
            if (!fifo) continue;
            t->fifo = fifo;
            u32 old = read_reg(ctl);
            fifo_in_use[bus] |= 1U << (fifo & 31);
            write_reg(ctl, (old & 0x3c3fffffU) | (fifo << 22));
        }
    }
    dwc2_drain_ready_queue(bus);
    leave();
}
