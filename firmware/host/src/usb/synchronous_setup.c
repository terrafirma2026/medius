#include <stdint.h>
#include <string.h>
extern int sub_40383660(unsigned, int, unsigned, unsigned, unsigned, unsigned, unsigned, void *, unsigned);
extern void sub_4037a250(unsigned, unsigned, unsigned, unsigned);
extern void sub_4037a31c(void);
extern uint8_t dwc2_host_halt_periodic(uint8_t, int);
extern uint64_t esp_timer_get_time(void);
extern void vPortYield(void), vTaskDelay(unsigned);

#define BYTE(a) (*(volatile uint8_t *)(a))
#define WORD(a) (*(volatile uint32_t *)(a))
#define COMPLETE BYTE(0x3fcc37dc)
#define RUNNING BYTE(0x3fcc378a)
#define BUS (*(uint8_t *)0x3fcc37cc)
#define CHANNEL (*(int *)0x3fcc37d0)

/* 0x4200f44c. Wait up to 50 ms for the control transfer and allow
 * another 5 ms for the halt interrupt if the transfer times out. */
int sub_4200f44c(const uint8_t *first, uint32_t token, const uint8_t *setup)
{
    uint32_t generation = WORD(0x3fcd4e5c);
    memcpy((void *)0x3fcc3738, setup, 8);
    BYTE(0x3fcc37dd) = 0;
    COMPLETE = 0;
    BYTE(0x3fcc3789) = 0;
    BYTE(0x3fcc3788) = 0;
    BYTE(0x3fcc3774) = 0;
    WORD(0x3fcc378c) = WORD(0x3fcc37a0);
    BYTE(0x3fcc378b) = BYTE(0x3fcc3790);
    if (first) {
        memcpy((void *)0x3fcaeb38, setup, 8);
        WORD(0x3fcc377c) = token;
        memcpy((void *)0x3fcafb20, first, 8);
        uint8_t *port = *(uint8_t **)0x3fcc37d8;
        unsigned maximum = *(uint16_t *)0x3fcc37ce;
        if (sub_40383660(BUS, CHANNEL, port[2], 128, maximum, port[3],
                         2, (void *)0x3fcaf720, maximum)) {
            COMPLETE = 1;
            return 1;
        }
        RUNNING = 1;
        sub_4037a250(0, 3, 8, 0);
    } else {
        memcpy((void *)0x3fcafb20, setup, 8);
        unsigned maximum = *(uint16_t *)0x3fcc37ce;
        uint8_t *request = (uint8_t *)0x3fcc37e0;
        memset(request, 0, 48);
        *(uint16_t *)(request + 4) = setup[6] | (setup[7] << 8);
        *(uint16_t *)(request + 6) = maximum ? maximum : 8;
        request[1] = setup[0] >> 7;
        sub_4037a31c();
        request[0] = request[2] = 1;
        *(uint16_t *)(request + 8) = 8;
        sub_4037a250(0, 3, 8, request[10]);
    }
    uint64_t start = esp_timer_get_time();
    while (!COMPLETE) {
        uint64_t now = esp_timer_get_time();
        int64_t elapsed = now - start;
        if (elapsed > 50000) {
            int halted = dwc2_host_halt_periodic(BUS, *(int *)0x3fcc37d4);
            if (CHANNEL >= 0)
                halted |= dwc2_host_halt_periodic(BUS, CHANNEL);
            if (halted)
                while (!COMPLETE && (int64_t)(esp_timer_get_time() - now) < 5000)
                    vPortYield();
            RUNNING = 0;
            COMPLETE = 1;
            return 1;
        }
        if (elapsed >= 2000)
            vTaskDelay(1);
        else
            vPortYield();
    }
    if (BYTE(0x3fcc3788)) {
        RUNNING = 0;
        return 1;
    }
    return BYTE(0x3fcc3789) || WORD(0x3fcd4e5c) != generation ? 2 : 0;
}
