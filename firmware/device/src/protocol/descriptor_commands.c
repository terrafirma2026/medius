#include <stdint.h>

#define PATCH_TABLE ((void *)0x3fccbfac)
#define PATCH_COUNT (*(uint8_t *)0x3fccc44e)
#define REVISION (*(uint8_t *)0x3fccc44f)
#define APPLIED_COUNT (*(uint8_t *)0x3fccbfa6)
#define ENABLED (*(uint8_t *)0x3fccbb01)
#define HELD (*(uint8_t *)0x3fccbb02)
#define WRITABLE (*(uint8_t *)0x3fccbfaa)
#define LIVE (*(uint8_t *)0x3fccff39)
#define PENDING (*(volatile uint8_t *)0x3fccbb00)
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern int descriptor_patch_sets_equal(void);
extern void sub_4203bb00(unsigned);
extern void invoke_4203c084(void *);
extern void sub_4203e2d4(uint8_t, uint8_t, uint8_t, uint16_t, const uint8_t *, uint16_t);
extern uint8_t atomic_exchange_byte(volatile uint8_t *, uint8_t, int);
extern void sub_4203ed20(uint8_t, uint16_t, uint8_t, uint8_t, uint8_t, uint16_t,
                         uint8_t, const uint8_t *, const uint8_t *, const uint8_t *, uint16_t);

/* 0x4203e1a0. Evaluate while holding the input lock. An empty or inactive
 * new table still needs a refresh when patches were previously applied. */
int descriptor_refresh_needed(void)
{
    if (!ENABLED) return 0;
    if (!LIVE || !PATCH_COUNT) return APPLIED_COUNT != 0;
    return !HELD && !descriptor_patch_sets_equal();
}

/* 0x4204c910. Claim the notification once and recheck under the lock. */
int descriptor_take_refresh(void)
{
    if (!atomic_exchange_byte(&PENDING, 0, 4)) return 0;
    input_state_lock();
    int needed = descriptor_refresh_needed();
    input_state_unlock();
    return needed;
}

/* 0x4204c830. Only a revision change schedules work. */
void descriptor_patch_command(uint8_t kind, uint8_t index, uint8_t subindex,
                              uint16_t offset, const uint8_t *bytes, uint16_t length)
{
    if (kind >= 5) return;
    input_state_lock();
    if (ENABLED && WRITABLE) {
        uint8_t revision = REVISION;
        sub_4203e2d4(kind, index, subindex, offset, bytes, length);
        if (REVISION != revision) {
            HELD = 0;
            sub_4203bb00(0x100);
        }
    }
    input_state_unlock();
}

/* 0x4204c8bc. Preserve the generation across the table reset. */
void descriptor_patch_clear(void)
{
    input_state_lock();
    uint8_t revision = REVISION;
    invoke_4203c084(PATCH_TABLE);
    HELD = 0;
    REVISION = revision + 1;
    if (*(uint8_t *)0x3fccbfab) {
        WRITABLE = 1;
        sub_4203bb00(0x100);
    }
    if (descriptor_refresh_needed()) PENDING = 1;
    input_state_unlock();
}

/* 0x4204c564. A wildcard deletion is allowed even while inactive. */
void rewrite_command(uint8_t traffic, uint16_t id, uint8_t direction, uint8_t present,
                     uint8_t action, uint16_t offset, uint8_t match_size,
                     const uint8_t *pattern, const uint8_t *mask,
                     const uint8_t *replacement, uint16_t replacement_size)
{
    input_state_lock();
    if (LIVE || (traffic == 255 && id == 65535 && !present))
        sub_4203ed20(traffic, id, direction, present, action, offset, match_size,
                     pattern, mask, replacement, replacement_size);
    input_state_unlock();
}

#define TRANSFORMS ((uint8_t *)0x3fccc660)
extern int leaf_42037c70_pattern_enabled(void *, const void *);
extern void sub_4037cd5c(void);
extern void sub_4203d1c4(void *);
extern int sub_42037e1c(void *, const void *, const void *);
extern int sub_42044880(uint8_t);
extern void sub_4037a110(void);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x4204c790. Capture the previous revision and defer the worker
 * notification until after the input-state lock has been released. */
void transform_update(const void *record)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    struct { uint32_t snapshot[9]; volatile uint32_t cookie; } frame;
    frame.cookie = *guard;
    int notify = 0;
    input_state_lock();
    if (!leaf_42037c70_pattern_enabled(TRANSFORMS, record)) {
        sub_4037cd5c();
        sub_4203d1c4(frame.snapshot);
        uint8_t revision = TRANSFORMS[0x603];
        notify = sub_42037e1c(TRANSFORMS, record, frame.snapshot) && sub_42044880(revision);
    }
    input_state_unlock();
    if (notify) sub_4037a110();
    if (frame.cookie != *guard) __stack_chk_fail();
}
