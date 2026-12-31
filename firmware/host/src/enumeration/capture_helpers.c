#include "capture_native.h"

#define CAPTURE_OBJECT (*(uint8_t * volatile *)0x3fcc3a08u)
#define CAPTURE_TASK (*(void * volatile *)0x3fcc3834u)
#define CAPTURE_LOCK ((void *)0x3fca6138u)

/* Native entry: 0x420146e4. SHA-256
 * 2e565db7d13c56cc52dbf1e2d8b37832ae782fc80a77cc7df324d32695e515d9.
 * Native precondition: slot names a live entry; the routine has no bounds
 * check before recording the channel bit. */
void sub_420146e4(CaptureEntry *entry)
{
    uint8_t *object = CAPTURE_OBJECT;
    uint8_t channel = entry->channel;
    uint8_t *released = object + 0x828 + (int32_t)entry->slot * 40;
    *released |= (uint8_t)(1u << (channel & 31u));
    CaptureChannel *state = (CaptureChannel *)(object + 0x3e0 + channel * 268u);
    int32_t selected = state->selected_entry;
    if (selected >= 0 && entry == (CaptureEntry *)(object + (uint16_t)selected * 198u))
        state->selected_entry = -1;
    entry->slot = -1;
}

/* Native entry: 0x42014744. SHA-256
 * c3356762f581f4b57ac14be9e3650e3a2d40c94aeae171601f5e782b9f0a3079. */
void sub_42014744(void)
{
    void *task = CAPTURE_TASK;
    if (task != NULL)
        xTaskGenericNotify(task, 0, 0, 2, NULL);
}

/* Native entry: 0x42014760. SHA-256
 * 32846ba3acb91eaaac487cb73929258e07461d13782e524d7f4a0063e26e13a3. */
void sub_42014760(uint8_t reason)
{
    xPortEnterCriticalTimeout(CAPTURE_LOCK, -1);
    ++*(uint32_t *)0x3fcc3840u;
    *(uint8_t *)0x3fcc383bu = reason;
    vPortExitCritical(CAPTURE_LOCK);
    void *task = CAPTURE_TASK;
    if (task != NULL)
        xTaskGenericNotify(task, 0, 0, 2, NULL);
}

/* Native entry: 0x42014cd8. SHA-256
 * 2d31f4a74fe7ec05c7629da158f1a45cf792a29ab6f41b6e63925507b4472277.
 * Each selection is either bucket 0/1 or an out-of-range sentinel. */
void sub_42014cd8(uint32_t channel, const uint8_t selections[2])
{
    uint8_t *object = CAPTURE_OBJECT;
    uint8_t *state = object + channel * 268u;
    if (state[0x3e1] <= 5)
        return;
    if (selections[0] < 2) {
        uint8_t *counter = state + 0x444 + selections[0];
        if (*counter != 0)
            --*counter;
    }
    if (selections[1] < 2) {
        uint8_t *counter = object + channel * 268u + 0x4c8 + selections[1];
        if (*counter != 0)
            --*counter;
    }
}
