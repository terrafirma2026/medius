#ifndef MEDIUS_HOST_CAPTURE_NATIVE_H
#define MEDIUS_HOST_CAPTURE_NATIVE_H
#include <stdint.h>
#include <stddef.h>

/* These layouts name only fields used by the recovered routines. Unnamed
 * storage stays opaque; its meaning has not been inferred from offsets. */
typedef struct {
    int16_t slot;
    uint8_t channel;
    uint8_t age;
    uint8_t opaque[194];
} CaptureEntry;
typedef struct {
    int8_t selected_entry;
    uint8_t sample_count;
    uint8_t opaque[266];
} CaptureChannel;
_Static_assert(sizeof(CaptureEntry) == 198, "native capture entry size");
_Static_assert(sizeof(CaptureChannel) == 268, "native capture channel size");

extern int xTaskGenericNotify(void *task, uint32_t index, uint32_t value,
                              uint32_t action, uint32_t *previous_value);
extern int xPortEnterCriticalTimeout(void *lock, int32_t ticks);
extern void vPortExitCritical(void *lock);

void sub_420146e4(CaptureEntry *entry);
void sub_42014744(void);
void sub_42014760(uint8_t reason);
void sub_42014cd8(uint32_t channel, const uint8_t selections[2]);
#endif
