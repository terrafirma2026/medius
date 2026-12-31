#include "link_remaining.h"
extern int xTaskGenericNotify(void *, uint32_t, uint32_t, int, uint32_t *);
typedef struct {
    uint16_t active;
    uint8_t reserved[14];
    uint8_t key[11];
    uint8_t remaining[85];
} HostStatusSlot;
_Static_assert(sizeof(HostStatusSlot) == 112, "status acknowledgement slot");
_Static_assert(offsetof(HostStatusSlot, key) == 16, "acknowledgement key");

/* Native entry: 0x42017508. Retire matching status acknowledgements or complete a reset acknowledgement.
 * Native bytes: 167; ranges: 0x42017508-0x42017566 0x42017568-0x42017593 0x42017596-0x420175a6 0x420175a8-0x420175b2.
 * SHA-256: ecb1f2a11af00a02225be8ec58c247c1b378d55c8a912cd4cedcce4342ba5e9d.
 */
void host_receive_status_52(const uint8_t *payload, uint16_t length)
{
    if (length < 12)
        return;
    uint8_t response = payload[11];
    void *lock = (void *)0x3fca6138u;
    HostStatusSlot *slots = (HostStatusSlot *)0x3fcc3848u;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    if (response == 1) {
        if (CELL(uint8_t, 0x3fcc3839u) && payload[0] == CELL(uint8_t, 0x3fcc383au)) {
            memset(slots, 0, 4 * sizeof *slots);
            CELL(uint8_t, 0x3fcc3838u) = 1;
            vPortExitCritical(lock);
            void *task = CELL(void *, 0x3fcc3834u);
            if (task)
                xTaskGenericNotify(task, 0, 0, 2, NULL);
            return;
        }
    } else if (response == 0) {
        for (unsigned i = 0; i < 4; ++i)
            if (slots[i].active && memcmp(slots[i].key, payload, 11) == 0)
                slots[i].active = 0;
    }
    vPortExitCritical(lock);
}
