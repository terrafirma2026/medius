/* Device-side report changes, buffered data and notification state. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define MASK (*(uint8_t *)0x3fccc658)
#define POOL_ACTIVE (*(uint8_t *)0x3fcc9a74)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t esp_timer_get_time(void);
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern void heap_caps_free(void *);
extern int link_send_now(unsigned, unsigned, const void *, unsigned);
extern int sub_42011fb4(void);
extern unsigned leaf_4039aa1c_is_pending(const void *);
extern unsigned sub_4039d49c(const void *);
extern void invoke_420365a0(void *, unsigned, unsigned, unsigned);
extern void sub_42012230(unsigned, unsigned);
extern void sub_4203b23c(void);
extern void sub_42012370(int);
extern unsigned sub_420372ac(void *, unsigned, unsigned, unsigned);
extern int sub_4203c85c(void);
extern int get_42012ca0(void);
extern int64_t sub_42040700(void);
extern int sub_4200f744(const void *, void *);
extern int sub_42040458(void *);
extern void assign_state_words(uint32_t, uint32_t);
extern int sub_420407b4(unsigned, unsigned, unsigned, unsigned, const uint16_t *);
extern void sub_4203c880(void);
extern void status_signal_change(void);
extern void sub_420121c0(void *);
extern uint32_t sub_4037e3cc(uint32_t, int32_t, uint32_t);

/* 0x4203d834. Send a two-byte status or retain the pending state for retry. */
void sub_4203d834(unsigned mode)
{
    struct { uint8_t spare[2], data[2]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    if (*(volatile uint8_t *)0x3fccf500 & 1) {
        frame.data[0] = mode;
        frame.data[1] = *(uint8_t *)0x3fcb75c8;
        if (!link_send_now(58, 0, frame.data, 2))
            *(volatile uint8_t *)0x3fcc90a5 = 2 - mode;
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4203d898. Test the three controller classes and the optional gamepad. */
unsigned sub_4203d898(void)
{
    if (*(volatile uint8_t *)0x3fcc9a61)
        return 0;
    for (unsigned i = 0; i < 3; ++i) {
        uint8_t *slot = (uint8_t *)0x3fcb7668 + 0x470 * i;
        if (slot[4]) {
            unsigned pending = leaf_4039aa1c_is_pending(slot + 8);
            if (pending)
                return pending;
        }
    }
    if (sub_42011fb4() || *(volatile uint8_t *)0x3fccc475)
        return 1;
    uint8_t *pad = (uint8_t *)0x3fccc660;
    return pad[0x600] && (sub_4039d49c(pad) & 1);
}

/* 0x4203d904. Detach four buffers under lock before freeing them. */
void sub_4203d904(void)
{
    struct { void *old[4]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    void *lock = (void *)0x3fcb7638;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    for (unsigned i = 0; i < 4; ++i) {
        uint8_t *entry = (uint8_t *)0x3fcb7608 + i * 12;
        frame.old[i] = *(void **)entry;
        *(uint16_t *)(entry + 10) = 0;
        *(void **)entry = 0;
        *(uint16_t *)(entry + 8) = 0;
    }
    xPortInIsrContext();
    vPortExitCritical(lock);
    POOL_ACTIVE = 0;
    for (unsigned i = 0; i < 4; ++i)
        heap_caps_free(frame.old[i]);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x42040690. Reset the bank and advance its generation. */
void sub_42040690(void)
{
    void *lock = (void *)0x3fcb7640;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    memset((void *)0x3fcc9cd0, 0, 264);
    for (unsigned i = 0; i < 32; ++i)
        ((volatile uint16_t *)0x3fcc9a7c)[i] = 0;
    ++*(volatile uint32_t *)0x3fcc9a64;
    sub_4203b23c();
    xPortInIsrContext();
    vPortExitCritical(lock);
    if (POOL_ACTIVE)
        sub_4203d904();
    sub_42012370(0);
}

/* 0x4203d9dc. Update one control and record which class changed. */
void sub_4203d9dc(unsigned type, unsigned key, unsigned value)
{
    MASK |= 1U << (type & 31);
    type = (uint8_t)type;
    key = (uint16_t)key;
    value = (uint8_t)value;
    if (type < 3)
        invoke_420365a0((uint8_t *)0x3fcb7670 + type * 0x470, type, key, value);
    else if (type == 3)
        sub_42012230(key, value);
    else if (type == 5 && key < 64) {
        uint64_t *buttons = (uint64_t *)0x3fccc618;
        uint64_t bit = UINT64_C(1) << key;
        if (value)
            *buttons |= bit;
        else
            *buttons &= ~bit;
    }
}

/* 0x4203dbf8. Use wrapping sequence numbers and a five-second history. */
int sub_4203dbf8(unsigned endpoint, unsigned sequence)
{
    uint32_t now = esp_timer_get_time();
    void *lock = (void *)0x3fcb84c4;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    const uint8_t *events = (const uint8_t *)0x3fcd0adc;
    unsigned span = (uint8_t)(events[128] - sequence);
    int allowed = 1;
    for (unsigned i = 0; i < 16; ++i) {
        const uint8_t *event = events + i * 8;
        uint32_t stamp = *(const uint32_t *)event;
        if (stamp && now - stamp < 5000000 && (uint8_t)(event[4] - sequence - 1) < span &&
            (!event[5] || event[5] == endpoint)) {
            allowed = 0;
            break;
        }
    }
    vPortExitCritical(lock);
    return allowed;
}

/* 0x4203ddb4. Update an eight-byte key, evicting round-robin on a miss. */
uint8_t *sub_4203ddb4(const void *key)
{
    uint8_t *table = (uint8_t *)0x3fcc95c4;
    unsigned i = 0;
    while (i < 8 && (!table[i * 11 + 9] || memcmp(table + i * 11, key, 8)))
        ++i;
    if (i == 8) {
        i = table[88] & 7;
        table[88] = (i + 1) & 7;
    }
    uint8_t *entry = table + i * 11;
    memcpy(entry, key, 8);
    entry[9] = 1;
    return entry;
}

/* 0x4203c46c. Apply changes to the primary controller and each linked interface. */
unsigned sub_4203c46c(unsigned type, unsigned key, unsigned value)
{
    unsigned changed = sub_420372ac((void *)0x3fcb7670, type, key, value);
    for (int i = 0; i < *(int *)0x3fccdc9c && i < 6; ++i) {
        uint8_t *state = (uint8_t *)0x3fccdca8 + i * 0x410;
        if (sub_420372ac(state, type, key, value) && type > 3)
            state[0x370] = 1;
    }
    if (type <= 19)
        ((uint8_t *)0x3fcca9dd)[type] &= ~changed;
    return changed;
}

/* 0x4204072c. Throttle initial report publication. */
int sub_4204072c(int64_t now)
{
    struct { uint32_t data[24]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    int ready = sub_4203c85c() != 0;
    if (!ready && !*(uint32_t *)0x3fccac58 && get_42012ca0()) {
        int64_t elapsed = (int64_t)((uint64_t)now - *(int64_t *)0x3fccac60);
        if (elapsed >= sub_42040700() && sub_4200f744((void *)0x3fccac6c, frame.data) > 0 &&
            sub_42040458(frame.data)) {
            assign_state_words((uint32_t)now, (uint64_t)now >> 32);
            *(uint8_t *)0x3fcc90a1 = 1;
            ready = 1;
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return ready;
}

/* 0x42040884. Supply neutral scaling for each enabled axis. */
int sub_42040884(unsigned a, unsigned b, unsigned c, unsigned d, unsigned disabled)
{
    struct { uint16_t scale[4]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    frame.scale[0] = disabled & 1 ? 0 : 100;
    frame.scale[1] = disabled & 2 ? 0 : 100;
    frame.scale[2] = frame.scale[3] = 100;
    int result = sub_420407b4(a, b, c, d, frame.scale);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return result;
}

/* 0x42044880. Merge pending class bits and mark affected report caches dirty. */
int sub_42044880(unsigned changes)
{
    uint8_t *pad = (uint8_t *)0x3fccc660;
    changes |= pad[0x603];
    sub_4203c880();
    status_signal_change();
    sub_420121c0(pad);
    for (unsigned i = 0; i < 3; ++i)
        if (changes & (1U << i))
            ((uint8_t *)0x3fcb79e0)[i * 0x470] = 1;
    for (int i = 0; i < *(int *)0x3fccdc9c && i < 6; ++i)
        if (changes & 1)
            ((uint8_t *)0x3fcce018)[i * 0x410] = 1;
    MASK |= changes;
    uint64_t now = esp_timer_get_time();
    return sub_4037e3cc((uint32_t)now, (int32_t)(now >> 32), 0);
}
