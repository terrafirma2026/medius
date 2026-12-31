/* Apply deferred report resets while the input lock is held. */
#include <stdint.h>
#include <string.h>
extern unsigned atomic_exchange_byte(volatile uint8_t *, unsigned, unsigned);
extern void sub_42043084(void);
extern unsigned sub_40399c7c(uint8_t *);
extern void sub_42012cb0(void);
extern void sub_42013018(void);
extern void sub_420426b4(void);

/* 0x4037cd5c. Restore the mapped report ID in each cleared channel buffer. */
void sub_4037cd5c(void)
{
    volatile uint8_t *pending = (volatile uint8_t *)0x3fccc65a;
    volatile uint8_t *refresh = (volatile uint8_t *)0x3fccc659;
    if (!*pending && !*refresh)
        return;
    unsigned reset = atomic_exchange_byte(pending, 0, 4);
    *refresh = 0;
    sub_42043084();
    for (unsigned i = 0; i < 3; ++i) {
        uint8_t *report = (uint8_t *)0x3fcb7a90 + 0x470 * i;
        uint8_t *channel = report - 0x420;
        memset(report, 0, 64);
        report[66] = sub_40399c7c(channel);
        uint8_t *map = *(uint8_t **)channel;
        if (map) {
            unsigned id = map[i == 1 ? 219 : i == 2 ? 287 : 4];
            if (id)
                report[0] = id;
        }
        report[64] = report[65] = 0;
    }
    for (int i = 0; i < *(int *)0x3fccdc9c && i < 6; ++i) {
        uint8_t *report = (uint8_t *)0x3fcce028 + 0x410 * i;
        memset(report, 0, 64);
        uint8_t *map = *(uint8_t **)(report - 0x380);
        if (map && map[4])
            report[0] = map[4];
        for (unsigned j = 128; j <= 132; ++j)
            report[j] = 0;
    }
    if (reset)
        sub_42012cb0();
    else
        sub_42013018();
    sub_420426b4();
}
