#include <stdint.h>
extern void reset_record(uint8_t *, unsigned);
extern unsigned sub_4203b39c(unsigned, uint16_t *);
extern void sub_42010218(uint8_t *, unsigned, unsigned, unsigned, const void *, unsigned);
extern void sub_42010298(uint8_t *);
extern void leaf_4039dd18_publish_pair(void *, uint64_t);
extern unsigned sub_4203b2c0(unsigned);
extern int sub_420131c0(void *);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern uint8_t *report_slot_context(unsigned);
extern void motion_select_emission_period(void);
#define CHANNELS (*(int *)0x3fcd0ce4)
#define ENDPOINTS ((uint8_t *)0x3fcd0cba)

/* 0x4203c4e4. Rebuild the interface and endpoint masks for a new profile. */
void sub_4203c4e4(unsigned mode, unsigned load)
{
    unsigned interfaces[8] = {0};
    unsigned endpoints = 0;
    uint8_t *record = (uint8_t *)0x3fccc478;
    reset_record(record, mode);
    if (load) {
        for (int i = 0; i < 6 && i < CHANNELS; ++i) {
            unsigned interface = ((uint8_t *)0x3fcd0cc0)[i];
            uint16_t max_packet = 0;
            unsigned ep = sub_4203b39c(interface, &max_packet);
            unsigned size = ((uint16_t *)0x3fcd0ccc)[i];
            if (size) {
                unsigned offset = ((uint16_t *)0x3fcd0cd8)[i];
                sub_42010218(record, interface, ep, max_packet,
                             (const uint8_t *)0x3fcbb8c8 + offset, size);
            }
        }
    }
    sub_42010298(record);
    for (unsigned i = 0; i < record[0x150] && i < 6; ++i) {
        uint8_t *row = record + 0x132 + i * 5;
        interfaces[row[0] >> 5] |= 1u << (row[0] & 31);
        if (row[1])
            endpoints |= 1u << (row[1] & 15);
    }
    for (unsigned i = 0; i < 8; ++i)
        ((volatile unsigned *)0x3fccc454)[i] = interfaces[i];
    *(volatile uint16_t *)0x3fccc452 = endpoints;
    *(uint8_t *)0x3fcc9092 = 0;
    *(volatile uint8_t *)0x3fccc474 = 0;
    *(volatile uint8_t *)0x3fccc475 = 0;
    leaf_4039dd18_publish_pair((void *)0x3fccc660, *(uint64_t *)(record + 0x188));
}

/* 0x4203d350. Keep each sample window at a power of two no larger than its interval. */
void sub_4203d350(int selected)
{
    if (selected >= 6)
        selected = -1;
    *(volatile unsigned *)0x3fccacdc = selected < 0 ? 0 :
        1000 * (uint16_t)sub_4203b2c0(ENDPOINTS[selected]);
    void *lock = (void *)0x3fcb8490;
    for (int i = 0; i < 6; ++i) {
        unsigned interval = i < CHANNELS ? sub_4203b2c0(ENDPOINTS[i]) : 0;
        unsigned window = 1;
        while (window * 2 <= (uint8_t)interval)
            window *= 2;
        xPortEnterCriticalTimeout(lock, ~0u);
        uint8_t *slot = report_slot_context(i);
        if (slot) {
            *(unsigned *)(slot + 44) = interval ? 1000 * (uint16_t)interval : 1000;
            if (*(uint16_t *)(slot + 0x398) != window) {
                *(uint16_t *)(slot + 0x398) = window;
                slot[0x3a0] = 0;
            }
        }
        vPortExitCritical(lock);
    }
    uint16_t fallback[3];
    unsigned ep = selected >= 0 ? ENDPOINTS[selected] :
                  sub_420131c0(fallback) ? ((uint8_t *)fallback)[2] : 0;
    for (int i = 0; !ep && i < CHANNELS && i < 6; ++i)
        ep = ENDPOINTS[i];
    unsigned period = ep ? sub_4203b2c0(ep) : 0;
    *(volatile uint16_t *)0x3fccacd2 = period ? 1000 / period : 0;
    motion_select_emission_period();
}
