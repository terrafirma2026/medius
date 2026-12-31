/* Synchronous control transfers, packet queues and reset handling. */
#include <stdint.h>
#include <string.h>
#include <stddef.h>

#define BYTE(a) (*(volatile uint8_t *)(uintptr_t)(a))
#define WORD(a) (*(volatile uint32_t *)(uintptr_t)(a))
#define ATTACHED BYTE(0x3fcc9a58)
#define STOPPING BYTE(0x3fcd01f4)
#define SLOT_LOCK ((void *)0x3fcb7590)
#define THREAD (*(void * volatile *)0x3fcd35e4)

typedef struct {
    uint8_t endpoint, reserved;
    uint16_t maximum;
    uint8_t reserved4;
    volatile uint8_t active, generation;
    uint8_t reserved7[11];
    uint16_t requested;
    uint8_t reserved20[32];
    uint16_t offset;
    uint8_t reserved54, finished;
    uint16_t position, length;
    uint8_t reserved60[6], sizes[13], ends[13], head, queued, reserved94[58];
} TransferSlot;

_Static_assert(sizeof(TransferSlot) == 152, "endpoint record");
_Static_assert(offsetof(TransferSlot, queued) == 93, "queue depth");

extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern void ets_delay_us(unsigned);
extern const uint8_t *get_403a1f94(void);
extern void dwc2_get_user_params(unsigned, void *);
extern void usb_osal_thread_delete(void *);
extern int xTaskGetCoreID(void *);
extern void vTaskDelete(void *);
extern unsigned usbd_wait_late_sync_setup(uint8_t, uint32_t);
extern unsigned ep0_dispatch_sync_route(const void *, unsigned);
extern int leaf_403881b0_free_slots(TransferSlot *);
extern void sub_403785c0(void *, const void *, unsigned);
extern unsigned sub_40378ad8(TransferSlot *);
extern void sub_4037a5e4(unsigned, unsigned, unsigned, int);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern int sub_40378ca0(void *, uint8_t *, unsigned);
extern int device_queue_slot_event(const uint8_t *, int);
extern uint8_t *sub_40377270(unsigned);
extern void sub_403a3e00(unsigned);

/* 0x4200dcc8. Release the critical section before waiting for idle. */
void sub_4200dcc8(uint8_t enabled)
{
    void *lock = (void *)0x3fcb84dc;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    BYTE(0x3fcd1bca) = enabled ^ 1;
    if (!enabled) {
        uint8_t *state = (uint8_t *)0x3fcd1bd8;
        state[0] = 0;
        *(uint32_t *)(state + 56) = 0;
        *(uint32_t *)(state + 104) = 0;
        *(uint32_t *)(state + 108) = 0;
        state[113] = state[120] = state[119] = 0;
        BYTE(0x3fcd1bc9) = 0;
    }
    vPortExitCritical(lock);
    if (!enabled)
        while (BYTE(0x3fcd1bc8))
            ets_delay_us(1);
}

/* 0x4202fcb4. */
void sub_4202fcb4(uint8_t bus, unsigned reserved, const uint8_t *endpoints, uint8_t count)
{
    uint8_t *map = (uint8_t *)0x3fcd678c + 16 * bus;
    memset(map, 0, 16);
    ((uint8_t *)0x3fcd679c)[bus] = reserved;
    ((uint32_t *)0x3fcd6788)[bus] = 0;
    for (unsigned i = 0; i < count; ++i)
        if (endpoints[i] < 16)
            map[endpoints[i]] = reserved + 1 + i;
}

/* 0x4200dde4. */
void sub_4200dde4(unsigned bus, uint8_t *params)
{
    const uint8_t *config = get_403a1f94();
    dwc2_get_user_params(bus, params);
    params[2] = 0;
    *(uint32_t *)(params + 60) = 256;
    *(uint16_t *)(params + 4) = *(const uint16_t *)(config + 28);
    unsigned reserved = config[37];
    for (unsigned i = 0; i < 4; ++i) {
        unsigned index = (uint8_t)(i - reserved);
        unsigned size = 0;
        if (i < reserved)
            size = 16;
        else if (index < config[36])
            size = *(const uint16_t *)(config + 30 + 2 * index);
        *(uint16_t *)(params + 8 + 2 * i) = size;
    }
    sub_4202fcb4(0, reserved, config + 34, config[36]);
}

/* 0x4200df08. */
void sub_4200df08(void *thread)
{
    if (!thread || thread != THREAD) {
        usb_osal_thread_delete(thread);
        return;
    }
    int cpu = xTaskGetCoreID(NULL);
    vTaskDelete(thread);
    THREAD = NULL;
    BYTE(0x3fcb8540) = cpu == 0;
}

/* 0x4203f04c. Wait in twenty-tick intervals while the link is active. */
void sub_4203f04c(const void *setup, unsigned route, uint32_t token, uint8_t side, uint8_t flags)
{
    BYTE(0x3fcc9a48) = 1;
    BYTE(0x3fcc9a49) = 0;
    unsigned handled = 0;
    for (;;) {
        unsigned available = usbd_wait_late_sync_setup(0, 20);
        if (!ATTACHED || STOPPING)
            break;
        if (!available)
            continue;
        WORD(0x3fcd0280) = token;
        BYTE(0x3fcd027c) = side ^ 1;
        BYTE(0x3fcd027b) = side;
        BYTE(0x3fcc886c) = flags;
        handled = ep0_dispatch_sync_route(setup, route);
        BYTE(0x3fcc886c) = 0;
        BYTE(0x3fcd027c) = 0;
        break;
    }
    BYTE(0x3fcc9a49) = 1;
    BYTE(0x3fcc9a48) = 0;
    if (!handled)
        ++WORD(0x3fcc9088);
}

/* 0x4203f168. Generate the credit event after unlocking. */
void sub_4203f168(TransferSlot *slot, unsigned generation, const uint8_t *packet,
                  unsigned length, unsigned last)
{
    unsigned credit = 255;
    xPortEnterCriticalTimeout(SLOT_LOCK, UINT32_MAX);
    if (slot->active == 1 && slot->generation == generation &&
        leaf_403881b0_free_slots(slot) > 0 && slot->maximum <= 64 && length <= slot->maximum) {
        unsigned tail = (slot->head + slot->queued) % 13;
        uint8_t *data = ((uint8_t **)0x3fcb7598)[slot->endpoint];
        memcpy(data + tail * slot->maximum, packet, length);
        slot->sizes[tail] = length;
        slot->ends[tail] = last;
        ++slot->queued;
        sub_403785c0(slot, packet, length);
        credit = sub_40378ad8(slot);
    }
    vPortExitCritical(SLOT_LOCK);
    sub_4037a5e4(slot->endpoint, generation, credit, 0);
}

/* 0x4203f240. A short reply ending on a full packet needs a zero-length packet. */
void sub_4203f240(TransferSlot *slot, unsigned generation)
{
    int zero_packet = slot->length < slot->requested && slot->length % slot->maximum == 0;
    while (slot->generation == generation && slot->active == 1 && !slot->finished) {
        xPortEnterCriticalTimeout(SLOT_LOCK, UINT32_MAX);
        int free_slots = leaf_403881b0_free_slots(slot);
        vPortExitCritical(SLOT_LOCK);
        if (free_slots < 1)
            return;
        unsigned n = (uint16_t)(slot->length - slot->position);
        if (n > slot->maximum)
            n = slot->maximum;
        if (n > 64 || slot->offset + slot->position + n > 2048)
            return;
        uint8_t packet[64];
        input_state_lock();
        memcpy(packet, (const uint8_t *)0x3fccd450 + slot->offset + slot->position, n);
        input_state_unlock();
        slot->position += n;
        unsigned last = slot->length == slot->position && (n < slot->maximum || !n || !zero_packet);
        slot->finished = last;
        sub_4203f168(slot, generation, packet, n, last);
    }
}

/* 0x4203f41c. The caller supplies a first slot in the range 0 through 6. */
void sub_4203f41c(unsigned first, int from_isr, unsigned cancel)
{
    for (unsigned i = first; i < 7; ++i) {
        uint8_t event[70];
        xPortEnterCriticalTimeout(SLOT_LOCK, UINT32_MAX);
        int closed = sub_40378ca0((TransferSlot *)0x3fcc8c58 + i, event, cancel);
        vPortExitCritical(SLOT_LOCK);
        if (closed)
            device_queue_slot_event(event, from_isr);
    }
}

/* 0x4203f494. */
void sub_4203f494(unsigned endpoint, unsigned status)
{
    void *lock = (void *)0x3fcb84a8;
    int notify = 0;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    uint8_t *row = sub_40377270(endpoint);
    if (row && !row[5]) {
        unsigned count = BYTE(0x3fcd029c);
        if (count < 16) {
            BYTE(0x3fcd029c) = count + 1;
            uint32_t generation = WORD(0x3fcd0294);
            uint8_t *event = (uint8_t *)0x3fcd02a0 + count * 76;
            memset(event, 0, 76);
            *(uint32_t *)(event + 4) = generation;
            event[8] = endpoint;
            event[9] = 3;
            event[11] = status;
            row[5] = 1;
            notify = 1;
        }
    }
    vPortExitCritical(lock);
    if (notify)
        sub_403a3e00(endpoint);
}

/* 0x4203f530. Preserve the unrelated state byte at 0x3fcd01ea. */
void sub_4203f530(void)
{
    BYTE(0x3fcd01ee) = 0;
    BYTE(0x3fcd01ed) = 0;
    BYTE(0x3fcd01ec) = 0;
    BYTE(0x3fcd0b9c) = 0;
    BYTE(0x3fcd01eb) = 0;
    BYTE(0x3fcd01e9) = 0;
    BYTE(0x3fcd01e8) = 0;
    BYTE(0x3fcd01e7) = 0;
    BYTE(0x3fcd01e6) = 0;
    BYTE(0x3fccff3a) = 0;
    WORD(0x3fcd0018) = 0;
    WORD(0x3fcd0034) = 0;
    WORD(0x3fcd0038) = 0;
    *(volatile uint16_t *)0x3fcd003c = 0;
    BYTE(0x3fcd003e) = 0;
}
