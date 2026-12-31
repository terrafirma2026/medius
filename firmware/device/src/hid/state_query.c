/* Device state query with a high-priority override. */
#include <stdint.h>

extern uint32_t get_42012ca0(void);

/* 0x4203c85c. Only consult the shared word when the gate is open. */
uint32_t device_override_or_state(void)
{
    uint32_t flag = 1;
    if (!*(const uint8_t *)0x3fcc930b) {
        flag = 0;
        if (*(const uint8_t *)0x3fcc90a1)
            flag = get_42012ca0();
    }
    return flag & 1;
}
