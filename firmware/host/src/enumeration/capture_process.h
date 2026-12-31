#ifndef MEDIUS_HOST_CAPTURE_PROCESS_H
#define MEDIUS_HOST_CAPTURE_PROCESS_H
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

/* GCC implements this fence directly for Xtensa. No inline assembly or
 * instruction/data blobs are part of the recovered C implementation. */
#define memw() __atomic_thread_fence(__ATOMIC_SEQ_CST)

typedef struct {
    uint8_t request_type;
    uint8_t request;
    uint16_t value;
    uint16_t index;
    uint16_t length;
} CaptureUsbSetup;
typedef struct {
    CaptureUsbSetup setup;
    uint8_t flags;
    uint8_t result;
    uint8_t disabled;
    uint8_t sample_count[2];
    uint8_t opaque[3];
} CaptureRequest;
_Static_assert(sizeof(CaptureUsbSetup) == 8, "native SETUP length");
_Static_assert(sizeof(CaptureRequest) == 16, "native request stride");

extern void *memset(void *destination, int value, size_t count);
extern void *memcpy(void *destination, const void *source, size_t count);
extern void *memmove(void *destination, const void *source, size_t count);
extern void *heap_caps_calloc(size_t count, size_t size, uint32_t capabilities);
extern void *heap_caps_malloc(size_t size, uint32_t capabilities);
extern void free(void *allocation);
extern uint32_t heap_caps_get_free_size(uint32_t capabilities);
extern uint32_t heap_caps_get_largest_free_block(uint32_t capabilities);
extern uint32_t ets_get_cpu_frequency(void);
extern int64_t esp_timer_get_time(void);
extern uint32_t esp_random(void);
extern void vTaskDelay(uint32_t ticks);
extern void vPortYield(void);
extern void __stack_chk_fail(void) __attribute__((noreturn));

extern int dwc2_host_open_periodic(uint32_t bus, void *callback, void *context);
extern int dwc2_host_halt_periodic(uint32_t bus, int channel);
extern void dwc2_host_close_periodic(uint32_t bus, int channel);
extern void host_set_sof_interrupt(uint32_t enabled);
extern void sub_4037a364(uint32_t event, uint32_t value, uint32_t context);
extern void sub_4037a1e0(uint32_t *context, int event);
extern uint32_t sub_4200e824(const uint8_t *configuration, uint32_t length);
extern uint32_t sub_4200e958(uint32_t request, uintptr_t phase, int statistic);
extern uint32_t sub_4200eae0(uint32_t first, uint32_t last, uint32_t clock, uint32_t speed);
extern uint32_t sub_4200eb30(const uint8_t *statistics, uint32_t phase,
    uint32_t count, uint16_t *values, uint8_t *flags);
extern void sub_4200ec00(void *statistics, uint32_t request, int phase,
    int statistic, uint16_t threshold);
extern uint32_t sub_4200f0ec(const void *order, void *values,
    uint32_t count, uint32_t limit);
extern int sub_4200f44c(const void *data, uint32_t delay, const uint8_t *setup);
extern int sub_4200f6d4(void *elapsed);
extern uint32_t sub_4200f794(const void *records, uint32_t limit,
    uint32_t request, uint8_t *result);
extern int sub_42010970(const uint8_t *order, uint32_t count,
    uint32_t limit, uintptr_t flags, uint32_t mode, uint32_t arg6,
    uint32_t deadline_low, int32_t deadline_high);
extern void sub_42036398(const char *format, ...);

uint32_t capture_process_entries(uint8_t *port, uint8_t mode,
    const uint8_t *configuration, uint16_t configuration_length,
    const uint8_t *descriptor_records, uint16_t descriptor_records_length,
    int16_t include_bos, uint8_t probe_configuration_header,
    uint16_t interface_skip_mask, uint8_t *archive, uint16_t archive_capacity,
    uint16_t *archive_length, uint32_t deadline_low, int32_t deadline_high);
#endif
