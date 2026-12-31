/* Power event timestamps use the low timer word, with bit zero set. */
#include <stdint.h>
#include <stdbool.h>
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;

typedef struct {
    u32 timestamp;
    union {
        u32 metadata;
        struct { u8 sequence, kind; u16 reserved; };
    };
} Event;
typedef struct { Event event[16]; u8 sequence; } EventLog;

extern EventLog event_log;
extern uint64_t esp_timer_get_time(void);
extern int xPortEnterCriticalTimeout(void *, u32);
extern void vPortExitCritical(void *);
extern u8 timestamp_lock[];

/* Native entry: 0x4203dd6c */
u8 record_power_event(u8 kind)
{
    xPortEnterCriticalTimeout(timestamp_lock, UINT32_MAX);
    u32 now = esp_timer_get_time();
    u8 sequence = ++event_log.sequence;
    Event *record = &event_log.event[sequence & 15];
    record->metadata = 0;
    record->timestamp = now | 1u;
    record->sequence = sequence;
    record->kind = kind;
    vPortExitCritical(timestamp_lock);
    return sequence;
}
