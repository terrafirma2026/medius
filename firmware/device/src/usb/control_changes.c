#include <stdint.h>
#include <stddef.h>

extern unsigned ep0_normalize_recipient(unsigned, unsigned);
extern unsigned clone_interface_exists(uint8_t);
extern unsigned clone_endpoint_in_control_list(unsigned);
extern unsigned clone_endpoint_is_served(unsigned);
extern unsigned sub_40377890(unsigned, uint8_t *);
extern void sub_4203b5bc(unsigned, unsigned, unsigned, unsigned);
extern int ep0_cached_alternate_slot(unsigned);
extern int usb_device_is_configured(unsigned);
extern int usb_device_set_stall(unsigned, unsigned);
extern uint64_t esp_timer_get_time(void);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern uint8_t *sub_40377270(unsigned);
extern unsigned leaf_40388124_select_count(uint8_t *);
extern unsigned app_403771d0_endpoint_enabled(uint8_t);
extern void sub_403a3e00(unsigned);

/* 0x420475c0. Keep the mirrored USB configuration and halt state
 * consistent with accepted standard control requests. */
int sub_420475c0(const uint8_t *slot)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    int changed = 0;
    if (slot[0] || (slot[101] & 128) || (slot[9] & 0x60))
        goto done;
    unsigned request = slot[10];
    unsigned recipient = ep0_normalize_recipient(slot[9], request);
    unsigned value = slot[11];
    unsigned key = 0, kind;
    uint8_t halted;
    if (recipient == 0 && request == 9) {
        kind = 0;
    } else if (recipient == 1 && request == 11) {
        key = slot[13];
        if (!clone_interface_exists(key))
            goto done;
        kind = 1;
    } else if (request == 1 || request == 3) {
        if (!recipient && value == 1) {
            kind = 2;
        } else if (recipient == 2 && !value) {
            key = slot[13];
            if (!(key & 15) || clone_endpoint_is_served(key) || !sub_40377890(key, &halted))
                goto done;
            kind = 3;
        } else {
            goto done;
        }
        value = request == 3;
    } else {
        goto done;
    }
    sub_4203b5bc(kind, key, 1, value);
    if (!kind && usb_device_is_configured(0)) {
        for (unsigned i = 0; i < 256; ++i)
            if (((uint8_t *)0x3fcd00e6)[i] && ep0_cached_alternate_slot(i) == -1)
                sub_4203b5bc(1, i, 0, 0);
    }
    if (kind < 2) {
        for (unsigned direction = 0; direction < 2; ++direction) {
            for (unsigned ep = 1; ep < 16; ++ep) {
                if (clone_endpoint_in_control_list(ep))
                    continue;
                unsigned address = ep | (direction << 7);
                if (sub_40377890(address, &halted) && halted)
                    sub_4203b5bc(3, address, 0, 0);
            }
        }
        __atomic_fetch_add((uint32_t *)0x3fcc95bc, 1, __ATOMIC_RELAXED);
    }
    *(uint64_t *)0x3fcc8888 = esp_timer_get_time();
    *(uint8_t *)0x3fcc8882 = 0;
    changed = 1;
done:
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
    return changed;
}

/* 0x42045fbc. Accept forward acknowledgements only
 * within the submitted sequence window. Grow credit after consecutive
 * successes without exceeding the shared six-packet spare budget. */
void device_receive_out_completion(const uint8_t *packet, uint16_t length)
{
    if (length < 3)
        return;
    void *lock = (void *)0x3fcb84a8;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    uint8_t *slot = sub_40377270(packet[0]);
    int accepted = 0, stall = 0;
    if (slot) {
        unsigned distance = (uint8_t)(packet[1] - slot[9]);
        if (!distance || distance > (uint8_t)(slot[8] - slot[9]))
            goto unlock;
        slot[9] = packet[1];
        if (slot[15] && !slot[11] && (int8_t)(packet[1] - slot[10]) > 0)
            slot[15] = 0;
        slot[7] += distance;
        unsigned pending = (uint8_t)(slot[6] - slot[7]);
        if (slot[13] && pending < leaf_40388124_select_count(slot + 6))
            slot[13] = 0;
        unsigned used = 0;
        for (unsigned i = 0; i < 12; ++i) {
            const uint8_t *entry = (uint8_t *)0x3fcd0768 + 32*i;
            if (*entry && entry[12] > 2)
                used += entry[12] - 2;
        }
        if (!slot[12])
            slot[17] = packet[2] != 0;
        else if (packet[2])
            slot[12] = 2;
        else if (slot[12] < 8 && (slot[16] & 1) && used < 6)
            ++slot[12];
        slot[16] = !packet[2];
        slot[13] = pending >= leaf_40388124_select_count(slot + 6);
        *(uint64_t *)(slot + 24) = esp_timer_get_time();
        if (packet[2] == 1 && !slot[14] &&
            (!slot[15] || (int8_t)(packet[1] - slot[10]) > 0)) {
            slot[14] = 1;
            unsigned ep = packet[0];
            if (app_403771d0_endpoint_enabled(ep)) {
                unsigned bit = (ep & 15) + ((ep >> 7) << 4);
                __atomic_fetch_or((uint32_t *)0x3fcd020c, 1u << bit, __ATOMIC_RELAXED);
            } else {
                stall = 1;
            }
        }
        if (packet[2] == 2 || packet[2] == 4)
            *(volatile uint32_t *)0x3fcd0760 += distance;
        volatile uint16_t *seen = (volatile uint16_t *)0x3fcd0b68;
        uint16_t prior = seen[0];
        if (packet[2] == 4 && (packet[0] & 15)) {
            unsigned bit = 1u << (packet[0] & 15);
            seen[0] |= bit;
            if ((prior & bit) && !(seen[1] & bit)) {
                seen[1] |= bit;
                *(uint16_t *)0x3fcd0b64 = seen[1];
                *(uint16_t *)0x3fcd0b62 = *(volatile uint16_t *)0x3fccdc96;
                *(uint16_t *)0x3fcd0b60 = *(volatile uint16_t *)0x3fccdc94;
                *(volatile uint8_t *)0x3fcd0b66 = 1;
            }
        }
        accepted = 1;
        if (stall && usb_device_is_configured(0))
            usb_device_set_stall(0, packet[0]);
    }
unlock:
    vPortExitCritical(lock);
    if (usb_device_is_configured(0) && !stall && accepted)
        sub_403a3e00(packet[0]);
}
