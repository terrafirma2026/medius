#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern uint64_t esp_timer_get_time(void);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void sub_4037cd5c(void);
extern void app_420107f4_sub_420107f4(void *);
extern void sub_42010940(void *);
extern void app_42010620_reset_record_flags(void *);
extern void sub_40379d24(void);
extern void vTaskDelay(unsigned);
extern int sub_42011e08(uint8_t **, void *, uint16_t);
extern unsigned sub_4203bce8(uint8_t *, unsigned, unsigned, unsigned, unsigned, const void *, unsigned);
extern int sub_42010c48(uint8_t *, unsigned, uint64_t);
extern unsigned sub_4203b49c(unsigned);
extern int sub_42010d14(uint8_t *, unsigned, unsigned, unsigned, uint8_t *, uint8_t *, unsigned);
extern uint8_t app_4203ba00_update_transfer_clock(unsigned);
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);

/* 0x42043114. Drain up to 24 reset reports. Release the input lock
 * before waiting for the current transfer or sending a packet. */
void sub_42043114(void)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    uint64_t limit = esp_timer_get_time() + 300000;
    uint8_t *state = (uint8_t *)0x3fccc478;
    input_state_lock();
    sub_4037cd5c();
    *(uint8_t *)0x3fcc9092 = 1;
    app_420107f4_sub_420107f4(state);
    sub_42010940(state);
    app_42010620_reset_record_flags(state);
    *(uint64_t *)(state + 0x1a0) = 0;
    sub_40379d24();
    input_state_unlock();
    for (unsigned sent = 0; sent < 24; ) {
        uint8_t *owner = NULL;
        uint8_t report[65], packet[76], id;
        input_state_lock();
        *(uint16_t *)0x3fccaa28 = 0;
        *(unsigned *)0x3fccaa24 = *(unsigned *)0x3fccaa20;
        if (*(uint8_t *)0x3fccaa09 && (int64_t)esp_timer_get_time() < (int64_t)limit) {
            input_state_unlock();
            vTaskDelay(1);
            continue;
        }
        int length = sub_42011e08(&owner, report, sizeof report);
        unsigned endpoint = 0;
        if (length && owner) {
            endpoint = owner[5];
            if (!endpoint) {
                unsigned skip = !report[0];
                length = sub_4203bce8(packet, 1, owner[6], owner[9] + 2,
                                      report[0], report + skip, (uint16_t)(length - skip));
            }
        } else {
            length = 0;
            if (sub_42010c48(state, 0, *(uint64_t *)(state + 0x160))) {
                unsigned mask = *(uint16_t *)(state + 0x1da);
                unsigned slot = mask ? __builtin_ctz(mask) : UINT32_MAX;
                uint8_t *row = (uint8_t *)((uintptr_t)state + 4u*slot);
                endpoint = sub_4203b49c(row[2]);
                length = sub_42010d14(state, slot, *(unsigned *)(state + 0x160),
                                      *(unsigned *)(state + 0x164), &id, report, sizeof report);
                if (length && !endpoint)
                    length = sub_4203bce8(packet, 2, row[2], 2, id, report, length);
            }
        }
        unsigned sequence = *(uint8_t *)0x3fcb7650;
        input_state_unlock();
        if (!length)
            break;
        unsigned generation = *(volatile unsigned *)0x3fcd0ad0;
        uint64_t deadline = esp_timer_get_time() + 50000;
        while (*(volatile int *)0x3fcb84a4 != -1 &&
               *(volatile unsigned *)0x3fcd0ad0 == generation &&
               (int64_t)esp_timer_get_time() < (int64_t)deadline)
            vTaskDelay(1);
        if (endpoint) {
            packet[0] = endpoint;
            packet[1] = app_4203ba00_update_transfer_clock(endpoint);
            memcpy(packet + 2, report, length);
            link_send_wait100(24, 0, packet, length + 2);
        } else {
            link_send_wait100(49, sequence, packet, length);
        }
        ++sent;
    }
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
