/* Pending USB setup requests occupy an eight-entry circular queue. */
#include <stdint.h>
#define LOCK ((void *)0x3fcb849c)
#define COUNT (*(volatile uint8_t *)0x3fcd0238)
#define HEAD (*(volatile uint8_t *)0x3fcd0239)
#define ENTRY(i) ((const uint8_t *)0x3fcd023a + 8 * ((HEAD + (i)) & 7))
#define ENDPOINTS (*(unsigned *)0x3fcd0230)
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int usb_device_is_configured(unsigned);

/* 0x403779f8. Search newest first for pending interface, configuration or feature state. */
int sub_403779f8(unsigned query, unsigned index)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, ~0u);
    int result = -1;
    for (int i = COUNT - 1; i >= 0 && result < 0; --i) {
        const uint8_t *request = ENTRY(i);
        unsigned recipient = request[0] & 31;
        unsigned code = request[1];
        if (code == 9 && recipient == 0) {
            if (query != 3)
                result = query == 2 ? request[2] : 0;
        } else if (code == 11 && recipient == 1) {
            if (query == 0 && request[4] == index)
                result = request[2];
            else if (query == 1)
                result = 1;
        } else if (code == 1 || code == 3) {
            if (query == 3 && recipient == 0 && request[2] == 1)
                result = code == 3;
            if (query == 4 && recipient == 2 && !request[2] && request[4] == index)
                result = code == 3;
        }
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    return result;
}

/* 0x403786d8. Determine which enabled endpoints are affected by queued setup requests. */
unsigned sub_403786d8(void)
{
    int configured = usb_device_is_configured(0);
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, ~0u);
    unsigned affected = 0;
    for (unsigned i = 0; i < COUNT; ++i) {
        const uint8_t *request = ENTRY(i);
        unsigned recipient = request[0] & 31;
        unsigned code = request[1];
        if (code == 9 && recipient == 0 && configured) {
            affected |= ENDPOINTS;
        } else if (code == 1 && recipient == 2 && !request[2]) {
            unsigned endpoint = request[4];
            unsigned bit = (endpoint & 15) | ((endpoint & 128) >> 3);
            affected |= ENDPOINTS & (1u << bit);
        } else if (code == 11 && recipient == 1) {
            const uint8_t *interfaces = (const uint8_t *)0x3fcd0210;
            for (unsigned bits = ENDPOINTS; bits; bits &= bits - 1) {
                unsigned bit = __builtin_ctz(bits);
                if (interfaces[bit] == request[4])
                    affected |= 1u << bit;
            }
        }
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    return affected;
}
