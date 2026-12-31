/* Medius device v3.6.2. SETUP clock sample and status scheduling.
 * Use integer arithmetic throughout. A high-word multiply converts the
 * wrapping cycle counter to the same units as the firmware timer.
 */
#include "ep0_policy.h"
typedef const volatile UsbSetupPacket *Packet;
typedef struct { u32 low, high; } TimerWords;
typedef struct {
    u8 active, finished, pad2[2], tracking, timed_status, pad6[18];
    TimerWords start;
    u8 pad32[8];
    u32 delay;
    u8 pad44[12];
    union { u32 pending; struct { u8 send_in, pad57[2], send_stall; }; };
    u8 in_bus, pad61;
    u16 stall_target;
    TimerWords payload;
    u8 pad72[8];
    TimerWords in_deadline, middle_deadline, stall_deadline, stop;
    u8 in_valid, pad113, mode, status_started;
    int16_t index;
    u8 previous, pad119, pad120;
} TimedSetup;
_Static_assert(offsetof(TimedSetup, start)==24 && offsetof(TimedSetup, pending)==56 &&
               offsetof(TimedSetup, in_deadline)==80 && offsetof(TimedSetup, mode)==114 &&
               offsetof(TimedSetup, index)==116, "timed SETUP fields");

#define timer ((volatile TimedSetup *)0x3fcd1bd8U)
#define timing_lock ((void *)0x3fcb84dcU)
#define sample_live USB_U8(0x3fcd1c58U)
#define sample_owner (*USB_U32(0x3fcb84e4U))
#define sample_scale (*USB_U32(0x3fcd1c5cU))
#define sample_cycles (*USB_U32(0x3fcd1c60U))
#define sample_time ((volatile TimerWords *)0x3fcd1c68U)
#define sample_flag USB_U8(0x3fcd1b0bU)
#define setup_has_in_data USB_U8(0x3fcd1b0aU)

extern u32 rom_ticks_per_unit(void);                              /* 0x40001a40 */
extern uint64_t rom_unsigned_divide64(uint64_t, uint64_t);        /* 0x40002544 */
extern u32 ep0_check_timing_window(u32, u8);                      /* 0x4037cbe4 */
extern u32 ep0_lookup_time_delta(uint64_t);                       /* 0x4037cfac */
extern void ep0_match_setup_timing(Packet, uint64_t, u8, u16, u32); /* 0x4038121c */
extern void ep0_arm_earliest_deadline(uint64_t);                  /* 0x403807b4 */
extern void ep0_wait_until(uint64_t, u32);                        /* 0x40380eb8 */
extern void ep0_release_previous_operation(void);                  /* 0x4037f8e4 */

static inline u32 core_id(void)
{
    u32 id;
    __asm__ volatile ("rsr.prid %0" : "=a"(id));
    return (id >> 13) & 1;
}
static inline uint64_t time_value(const volatile TimerWords *p)
{
    u32 lo = p->low;
    return ((uint64_t)p->high << 32) | lo;
}
static inline void store_time(volatile TimerWords *p, uint64_t v)
{
    p->low = (u32)v;
    p->high = v >> 32;
}
static inline void lock_timer(void)
{
    (void)xPortInIsrContext();
    xPortEnterCriticalTimeout(timing_lock, UINT32_MAX);
}
static inline void unlock_timer(void)
{
    (void)xPortInIsrContext();
    vPortExitCritical(timing_lock);
}

/* Native entry: 0x40380764. */
/* SHA-256 [0x40380764, 0x403807b2): 944bf0353aa96571d8e6b4570555b182f6d191fbf1f69196bc96c93d9e938509 */
uint64_t ep0_sample_time(void)
{
    if (!shared_get(sample_live) || sample_owner != core_id()) return ep0_read_time();
    u32 cycles;
    __asm__ volatile ("rsr.ccount %0" : "=a"(cycles));
    u32 elapsed = cycles - sample_cycles;
    u32 units = ((uint64_t)elapsed * sample_scale) >> 32;
    return time_value(sample_time) + units;
}

/* Native entry: 0x40382bf8. */
/* SHA-256 [0x40382bf8, 0x40382c08): 716d7b070b18b61b70c746c877b25ad8173f3794be74f8058db2d552986e77ea */
void ep0_end_clock_sample(void)
{
    shared_set(sample_live, 0);
}

/* Native entry: 0x40380720. */
/* SHA-256 [0x40380720, 0x40380761): aa1c5ecc393cb814405bee35b3a7ab59747d3bd812635e9c00c257b3a03234de */
u32 ep0_measure_in_interval(Packet s, u32 configured, uint64_t now)
{
    if (configured && (s->request_type & 0x80)) {
        u8 lo = s->bytes[6];
        if ((lo | s->bytes[7]) && ep0_check_timing_window(2000, shared_get(USB_U8(0x3fcd1b09U))))
            return ep0_lookup_time_delta(now);
    }
    return 0x80000000U;
}

static inline u8 begin_clock_sample(Packet s, uint64_t now, u32 cycles)
{
    fence();
    *USB_U32(0x3fcd1b18U) = cycles;
    u32 scale = sample_scale;
    fence();
    *USB_U32(0x3fcd1b10U) = (u32)now;
    fence();
    *USB_U32(0x3fcd1b14U) = now >> 32;
    if (!scale) sample_scale = (u32)rom_unsigned_divide64(1ULL << 32, rom_ticks_per_unit()) + 1;
    store_time(sample_time, now);
    sample_cycles = cycles;
    u32 cpu = core_id();
    shared_set(sample_live, 1);
    u8 type = s->request_type;
    sample_owner = cpu;
    shared_set(sample_flag, 1);
    return (type & 0x80) && setup_word(s, 6);
}
static inline void clear_deadlines(void)
{
    timer->pending = 0;
    store_time(&timer->stop, 0);
    timer->pad113 = 0;
    timer->pad120 = 0;
    timer->pad119 = 0;
}
static inline void reset_timing_locked(void)
{
    *USB_U8(0x3fcd1b65U) = 0;
    timer->active = 0;
    fence();
    *USB_U32(0x60080b08U) = 0x2010U;
    clear_deadlines();
    timer->status_started = 0;
}

/* Native entry: 0x403829cc. */
/* SHA-256 [0x403829cc, 0x40382ad5): 512751914e6bd35efce653a9bc2314695c25df1782823aad247fedcce1e2432a */
/* The match argument distinguishes an absent table (0x80000001) from a
 * present table with no measured interval (0x80000000). */
void ep0_begin_and_match(Packet s, uint64_t now, u32 cycles, u8 configured, u16 mps)
{
    u8 in_data = begin_clock_sample(s, now, cycles);
    u16 count = *USB_U16(0x3fcd1b6cU);
    shared_set(setup_has_in_data, in_data);
    u32 delta = count ? ep0_measure_in_interval(s, configured, now) : 0x80000001U;
    xPortEnterCriticalTimeout(timing_lock, UINT32_MAX);
    reset_timing_locked();
    ep0_match_setup_timing(s, now, configured, mps, delta);
    vPortExitCritical(timing_lock);
}

/* Native entry: 0x40382ad8. */
/* SHA-256 [0x40382ad8, 0x40382bb1): 7ddea93e276c344fcb0a08ac34c7381b01502042407275c6bb2c4a0eb70493ca */
void ep0_begin_unmatched_setup(Packet s, uint64_t now, u32 cycles)
{
    u8 in_data = begin_clock_sample(s, now, cycles);
    shared_set(setup_has_in_data, in_data);
    xPortEnterCriticalTimeout(timing_lock, UINT32_MAX);
    reset_timing_locked();
    vPortExitCritical(timing_lock);
}

/* Native entry: 0x40382bb4. */
/* SHA-256 [0x40382bb4, 0x40382bf7): 0874d437d535c45eae5a78809b8133bb56c1435427d00a83c42b78ce08031f53 */
void ep0_match_late(Packet s, uint64_t now, u8 configured, u16 mps)
{
    u32 delta = *USB_U16(0x3fcd1b6cU) ? ep0_measure_in_interval(s, configured, now) : 0x80000001U;
    xPortEnterCriticalTimeout(timing_lock, UINT32_MAX);
    ep0_match_setup_timing(s, now, configured, mps, delta);
    vPortExitCritical(timing_lock);
}

/* Native entry: 0x40382c08. */
/* SHA-256 [0x40382c08, 0x40382c36): 360fa0eed6579ad24b186ca5ab3404d072c66eb6315b91817d9c2e809bc3d993 */
u32 ep0_has_previous_transfer(void)
{
    if (!timer->active || !timer->tracking) return 0;
    int index = timer->index;
    if (index < 0 || index >= *USB_U16(0x3fcd1b80U)) return 0;
    return timer->finished ^ 1;
}

/* Native entry: 0x4038296c. */
/* SHA-256 [0x4038296c, 0x403829cc): 45b0d5db4459a1ab71622d080016078dbc166e1586447fd23a408dd5bf66d496 */
void ep0_clear_timed_transfer(void)
{
    lock_timer();
    u8 reset_index = *USB_U8(0x3fcd1b65U);
    timer->active = 0;
    clear_deadlines();
    if (reset_index) *USB_U32(0x3fcd1b68U) = 0;
    u8 pending = *USB_U8(0x3fcd1b08U);
    shared_set(sample_flag, 0);
    *USB_U8(0x3fcd1b08U) = 0;
    unlock_timer();
    if (pending) ep0_release_previous_operation();
}

/* Native entry: 0x40383784. */
/* SHA-256 [0x40383784, 0x403837bc): 43d032fc1bab4d6801723f02eec0c9c5161a94f505ab0f7dfede388712958341 */
void ep0_wake_deferred_timer(void)
{
    lock_timer();
    shared_set(USB_U8(0x3fcd1bc9U), shared_get(USB_U8(0x3fcd1bcaU)) ^ 1);
    ep0_arm_earliest_deadline(ep0_sample_time());
    unlock_timer();
}

/* Native entry: 0x40383508. */
/* SHA-256 [0x40383508, 0x4038352a): 19c4db844f06a37cb1497134a7792e989b2f2016194a00a7b172fed787dd1c62 */
u32 ep0_timed_status_ready(void)
{
    return timer->active && timer->timed_status && timer->mode <= 1;
}

/* Native entry: 0x4037cf30. */
/* SHA-256 [0x4037cf30, 0x4037cf47): 8a00f4f43a5ba85bb546c49f1b269ff6494dbb0bd2dc0cac7f5d03cd8f6dfd63 */
int usb_device_direct_write(u8 bus, u8 ep, const u8 *data, u32 n)
{
    return usb_device_write_aligned(bus, ep, data, n);
}

/* Native entry: 0x4038352c. */
/* SHA-256 [0x4038352c, 0x4038365b): c2eb2f47ac5025e59f88e42bbe319a9dbe3753c177df66cc98bf21b61d2c0516 */
/* Return 0 for ordinary dispatch, 1 for IN status and 2 for a stall.
 * A remaining interval of exactly 60 takes the local wait path. Both
 * immediate actions occur after releasing the timing lock. */
u32 ep0_issue_timed_status(u8 bus)
{
    lock_timer();
    u32 mode;
    if (!timer->active || !timer->timed_status || (mode = timer->mode) >= 2) {
        unlock_timer();
        return 0;
    }
    uint64_t now = ep0_sample_time();
    uint64_t target = time_value(&timer->start) + timer->delay - 1;
    bool stall = timer->mode == 1;
    if (stall) {
        timer->send_stall = 1;
        timer->stall_target = 0x300U | bus;
        store_time(&timer->stall_deadline, target);
    } else {
        timer->finished = 1;
        timer->status_started = 1;
        timer->send_in = 1;
        timer->in_valid = 1;
        timer->in_bus = bus;
        store_time(&timer->payload, 0);
        store_time(&timer->in_deadline, target);
    }
    if ((int64_t)(target - now) > 60) {
        ep0_arm_earliest_deadline(now);
        unlock_timer();
    } else {
        timer->send_stall = 0;
        timer->send_in = 0;
        unlock_timer();
        ep0_wait_until(target, 0);
        if (stall) {
            ep0_force_driver_stall(bus, 0);
            ep0_force_driver_stall(bus, 0x80);
        } else usb_device_direct_write(bus, 0x80, NULL, 0);
    }
    return mode + 1;
}
