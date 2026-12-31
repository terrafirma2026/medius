/* Endpoint ownership and transfer state. Six endpoint slots share the USB controller. */
#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t reserved[48];
    uint32_t token;
    uint8_t reserved52[4];
    uint16_t packet, reserved58;
    uint8_t address, attrs, order, reserved63[3], queued, reserved67[4], busy;
    uint8_t reserved72[4];
    volatile uint8_t active;
    uint8_t reserved77;
    volatile uint8_t status, retry, masked;
    uint8_t reserved81, acknowledged, tail[973];
} Slot;
_Static_assert(sizeof(Slot) == 1056, "USB slot stride");

#define SLOTS ((Slot *)0x3fcd1c90)
#define LOCK ((void *)0x3fcb8490)
#define MASK (*(volatile uint32_t *)0x3fcd0234)
#define DEFAULT_MAP ((int8_t *)0x3fcb84e8)
#define ALT_MAP ((int8_t *)0x3fcd1c7c)
#define OVERRIDES (*(uint16_t *)0x3fcd1c8c)
#define QUEUE_DIRTY (*(volatile uint8_t *)0x3fcc93b2)
#define BYTE(slot, offset) (((uint8_t *)(slot))[offset])
extern void set_pending(uint32_t);
extern void sub_403a16d4(unsigned);
extern void sub_40383894(int, unsigned, unsigned);
extern void sub_4037d580(int, unsigned, unsigned);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);

/* 0x403837bc. Acknowledge a disabled endpoint only after hardware releases it. */
int sub_403837bc(Slot *slot)
{
    unsigned ep = slot->address & 15;
    volatile uint32_t *control = (volatile uint32_t *)(0x60080900U + 32 * ep);
    if ((slot->queued ? BYTE(slot, 0x2fc) : slot->active) && (control[0] >> 31))
        return 0;
    if (!(control[2] & 0x2000))
        return 0;
    control[2] = 0x2000;
    return 1;
}

/* 0x403a122c. All endpoints share the original one-millisecond deadline. */
void sub_403a122c(unsigned mask)
{
    int64_t start = esp_timer_get_time();
    for (unsigned ep = 1; ep < 16; ++ep) {
        if (!(mask & (1U << ep)))
            continue;
        volatile uint32_t *control = (volatile uint32_t *)(0x60080900U + ep * 32);
        while (*control >> 31) {
            int64_t elapsed = (int64_t)((uint64_t)esp_timer_get_time() - start);
            if (elapsed >= 1000)
                break;
        }
    }
}

/* 0x403a128c. Refresh the direction mask, then service contiguous order numbers. */
void sub_403a128c(void)
{
    for (unsigned i = 0; i < 6; ++i) {
        Slot *slot = &SLOTS[i];
        if (!slot->queued) {
            unsigned bit = (slot->address & 15) | ((slot->address & 128) >> 3);
            slot->masked = (MASK >> bit) & 1;
        }
    }
    for (unsigned order = 0; ; ++order) {
        unsigned i;
        for (i = 0; i < 6; ++i)
            if (SLOTS[i].address && !SLOTS[i].queued && SLOTS[i].order == order)
                break;
        if (i == 6)
            return;
        sub_403a16d4(i);
    }
}

/* 0x403a1314. Refresh one endpoint and optionally run its servicing routine. */
void sub_403a1314(unsigned endpoint, unsigned service)
{
    endpoint = (uint8_t)endpoint;
    unsigned bit = (endpoint & 15) | ((endpoint & 128) >> 3);
    for (unsigned i = 0; i < 6; ++i) {
        Slot *slot = &SLOTS[i];
        if (endpoint && slot->address == endpoint) {
            slot->masked = (MASK >> bit) & 1;
            if ((uint8_t)service && !slot->queued)
                sub_403a16d4(i);
        }
    }
}

/* 0x403a1398. Record a new endpoint status and clear the retry flag. */
void sub_403a1398(unsigned endpoint, unsigned status)
{
    for (unsigned i = 0; i < 6; ++i) {
        if (SLOTS[i].address && SLOTS[i].address == (uint8_t)endpoint) {
            SLOTS[i].status = status;
            SLOTS[i].retry = 0;
        }
    }
}

/* 0x403a15f8. Return pending tokens before emptying the transfer queue. */
void sub_403a15f8(unsigned index, unsigned cancel_active)
{
    Slot *slot = &SLOTS[index];
    uint8_t *data = (uint8_t *)slot;
    QUEUE_DIRTY = 1;
    for (unsigned i = 0; i < data[0x2f8]; ++i) {
        uint32_t token = *(uint32_t *)(data + 168 + 84 * i);
        if (token)
            set_pending(token);
    }
    data[0x2f8] = 0;
    if ((uint8_t)cancel_active) {
        if (slot->token) {
            set_pending(slot->token);
            slot->token = 0;
        }
        slot->busy = 0;
        data[0x2fc] = data[0x3a2] = data[0x3ad] = 0;
    }
}

/* 0x403a168c. Dispatch a completion using the first matching IN slot. */
void sub_403a168c(unsigned bus, unsigned endpoint, unsigned result)
{
    (void)bus;
    endpoint = (uint8_t)endpoint;
    if (endpoint & 0x80) {
        for (unsigned i = 0; i < 6; ++i) {
            if (SLOTS[i].address != endpoint)
                continue;
            if (SLOTS[i].queued)
                sub_4037d580(i, endpoint, result);
            else
                sub_40383894(i, endpoint, result);
            return;
        }
    }
    sub_40383894(-1, endpoint, result);
}

/* 0x403a1840. Schedule a retry while the endpoint mapping is locked. */
void sub_403a1840(unsigned endpoint)
{
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    if (endpoint & 0x80) {
        unsigned ep = endpoint & 15;
        unsigned i = (OVERRIDES & (1U << ep)) ? ALT_MAP[ep] : DEFAULT_MAP[ep];
        if (i < 6 && SLOTS[i].address && !SLOTS[i].queued) {
            SLOTS[i].retry = 1;
            sub_403a16d4(i);
        }
    }
    vPortExitCritical(LOCK);
}

/* 0x403a18e8. Release the in-flight transfer without draining queued reports. */
void sub_403a18e8(unsigned endpoint)
{
    for (unsigned i = 0; i < 6; ++i) {
        Slot *slot = &SLOTS[i];
        if (!slot->address || slot->address != (uint8_t)endpoint)
            continue;
        if (!slot->queued) {
            slot->active = 0;
            continue;
        }
        if (slot->token) {
            set_pending(slot->token);
            slot->token = 0;
        }
        slot->busy = 0;
        BYTE(slot, 0x2fc) = BYTE(slot, 0x3a2) = BYTE(slot, 0x3ad) = 0;
    }
}

/* 0x403a1970. Mask matching endpoints and combine their activity flags. */
unsigned sub_403a1970(unsigned endpoint)
{
    unsigned active = 0;
    for (unsigned i = 0; i < 6; ++i) {
        Slot *slot = &SLOTS[i];
        if (slot->address && slot->address == (uint8_t)endpoint) {
            slot->masked = 1;
            active |= slot->queued ? BYTE(slot, 0x2fc) : slot->active;
        }
    }
    return active;
}

/* 0x420396bc. Build the inverse endpoint map. Queued endpoints use -2. */
void sub_420396bc(int8_t *map)
{
    for (unsigned i = 0; i < 16; ++i)
        map[i] = -1;
    for (int i = 0; i < 6; ++i)
        if (SLOTS[i].address)
            map[SLOTS[i].address & 15] = SLOTS[i].queued ? -2 : i;
}

/* 0x42039950. Poll each configured slot for a pending acknowledgement. */
void sub_42039950(void)
{
    for (unsigned i = 0; i < 6; ++i)
        if (SLOTS[i].address && sub_403837bc(&SLOTS[i]))
            SLOTS[i].acknowledged = 1;
}

/* 0x4203a250. Clear slot metadata and invalidate the endpoint maps. */
void sub_4203a250(void)
{
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    for (unsigned i = 0; i < 6; ++i) {
        Slot *slot = &SLOTS[i];
        if (slot->queued)
            sub_403a15f8(i, 1);
        *(uint16_t *)&slot->address = 0;
        slot->packet = 0;
        slot->queued = 0;
    }
    *(uint32_t *)0x3fcb84f8 = UINT32_MAX;
    *(uint16_t *)0x3fcb84fc = UINT16_MAX;
    memset(DEFAULT_MAP, -1, 16);
    OVERRIDES = 0;
    *(uint8_t *)0x3fcd1c71 = 1;
    vPortExitCritical(LOCK);
}
