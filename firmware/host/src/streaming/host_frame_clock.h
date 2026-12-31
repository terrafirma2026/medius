#ifndef MEDIUS_HOST_FRAME_CLOCK_H
#define MEDIUS_HOST_FRAME_CLOCK_H
#include "host_polling.h"
typedef struct {
    HostTime start_ns, period_ns;
    uint32_t nominal_ticks, interval;
    uint16_t frame, reserved26;
} HostFrameClock;
_Static_assert(sizeof(HostFrameClock) == 28, "native frame snapshot");
int sub_40391738(HostFrameClock *);
int sub_40391870(int64_t *, int64_t *, uint16_t *);
void sub_42034320(void);
void host_set_exact_polling_state(uint8_t);
void host_update_frame_controller(const uint8_t *, uint16_t);
void sub_420336f8(void);
extern void *xQueueCreateMutex(uint8_t);                           /* 0x40387b74 */
extern void host_apply_frame_interval_adjustment(uint32_t, int32_t); /* 0x42033698 */
extern int link_remote_to_local_us(uint32_t, int64_t *);             /* 0x42029308 */
#endif
