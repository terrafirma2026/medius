/* Deferred persistence of the current device profile. Dirty flags are cleared
 * under their native locks before calling storage, then restored on retry.
 * Unknown profile scalar tags retain their original entry-point names.
 */
#include "config.h"

/* Native entry: 0x4203b84c. Native bytes: 89.
 * SHA-256: 402e36cbca08dd59b90becec4405af6543754704b0e2af840a0c26be2b6a00b2. */
uint8_t sub_4203b84c(void)
{
    if (CFG_SHARED(uint8_t, 0x3fccdc8a) || CFG_SHARED(uint8_t, 0x3fccdc8c) ||
        CFG_SHARED(uint8_t, 0x3fccdc84) || CFG_SHARED(uint8_t, 0x3fccad04) ||
        CFG_SHARED(uint8_t, 0x3fccace5))
        return 1;
    return CFG_SHARED(uint8_t, 0x3fcd0b66) & 1;
}

/* Native entry: 0x4203c75c. Native bytes: 67.
 * SHA-256: 77326d91fd3a5b1e776d3d849d57a71045b3276d877e7219c122ed9692d1343d. */
uint32_t store_drop_persist_retry(uint8_t *failures, int result)
{
    if (!result) {
        if ((uint8_t)(*failures + 1) < 8) {
            ++*failures;
            return 0;
        }
        *failures = 0;
        esp_log(2, "usbdev", "W (%lu) %s: persist dropped: NVS refused it %u times running\n",
                esp_log_timestamp(), "usbdev", 8);
    } else {
        *failures = 0;
    }
    return 1;
}

static bool older_than_200ms(uint64_t now, uintptr_t address)
{
    uint32_t high = CFG_SHARED(uint32_t, address + 4);
    uint32_t low = CFG_SHARED(uint32_t, address);
    uint64_t previous = ((uint64_t)high << 32) | low;
    return (int64_t)(now - previous) > 199999;
}

/* Native entry: 0x4204cd40. Native bytes: 194.
 * SHA-256: 628426bf0c3fe6dfc6423f5432459c520a62894f9c84c614cae4b70580ec6346. */
uint32_t sub_4204cd40(void)
{
    uint64_t now = (uint64_t)esp_timer_get_time();
    void *state = CFG_PTR(void, 0x3fcb7670);
    if (leaf_4039a500_any_group_1(state) || leaf_4039a520_any_group_5(state))
        return 0;
    if ((CFG_SHARED(uint8_t, 0x3fccf500) & 1) &&
        (CFG_SHARED(uint8_t, 0x3fccf500) & 4))
        return 0;
    if (input_has_button_overrides(state))
        return 0;
    return older_than_200ms(now, 0x3fcb7a38) &&
           older_than_200ms(now, 0x3fccace8) &&
           older_than_200ms(now, 0x3fcd0200);
}

/* Native entry: 0x4204ce04. Native bytes: 1107.
 * SHA-256: ed001f7ba02f27cfcc47e8cc8f52770a0f4213655947d0709858eb18c42f628e. */
void sub_4204ce04(int force)
{
    uint8_t buffer[64];
    uint16_t vendor = CFG_CELL(uint16_t, 0x3fccdc88);
    uint16_t product = CFG_CELL(uint16_t, 0x3fccdc86);
    if (CFG_SHARED(uint8_t, 0x3fccdc8a)) {
        bool defer = !force && !sub_4204cd40();
        if (!vendor && !product)
            CFG_SHARED(uint8_t, 0x3fccdc8a) = 0;
        else if (!defer) {
            uint32_t result = sub_4200f09c(vendor, product);
            if (store_drop_persist_retry(CFG_PTR(uint8_t, 0x3fcc7169), result))
                CFG_SHARED(uint8_t, 0x3fccdc8a) = 0;
            return;
        }
    }
    if (CFG_SHARED(uint8_t, 0x3fcd0b66)) {
        if (force || sub_4204cd40()) {
            xPortEnterCriticalTimeout(CFG_PTR(void, 0x3fcb84a8), UINT32_MAX);
            uint16_t value = CFG_CELL(uint16_t, 0x3fcd0b64);
            vendor = CFG_CELL(uint16_t, 0x3fcd0b62);
            product = CFG_CELL(uint16_t, 0x3fcd0b60);
            CFG_SHARED(uint8_t, 0x3fcd0b66) = 0;
            vPortExitCritical(CFG_PTR(void, 0x3fcb84a8));
            uint32_t result = sub_4200eff4(vendor, product, value);
            if (!store_drop_persist_retry(CFG_PTR(uint8_t, 0x3fcc7168), result)) {
                xPortEnterCriticalTimeout(CFG_PTR(void, 0x3fcb84a8), UINT32_MAX);
                CFG_SHARED(uint8_t, 0x3fcd0b66) = 1;
                vPortExitCritical(CFG_PTR(void, 0x3fcb84a8));
            }
            return;
        }
    } else if (force) {
        goto other_fields;
    }
    if (profile_stamp_pending() && sub_4204cd40()) {
        store_persist_stamp();
        return;
    }
other_fields:
    if (!CFG_SHARED(uint8_t, 0x3fccdc8c) && !CFG_SHARED(uint8_t, 0x3fccdc84) &&
        !CFG_SHARED(uint8_t, 0x3fccad04) && !CFG_SHARED(uint8_t, 0x3fccace5))
        return;
    input_state_lock();
    uint8_t *descriptor = CFG_CELL(uint8_t *, 0x3fcb7670);
    uint32_t length;
    if (CFG_SHARED(uint8_t, 0x3fccdc8c) && (force || sub_4204cd40()) &&
        CFG_CELL(uint8_t, 0x3fcb766c) && CFG_SHARED(uint8_t, 0x3fcb7a31) &&
        (length = CFG_CELL(uint16_t, 0x3fcb766e), (uint16_t)(length - 1) < 64) && descriptor) {
        memcpy(buffer, CFG_PTR(void, 0x3fcb79f0), length);
        sub_403a6c64(descriptor, buffer, length);
        vendor = CFG_CELL(uint16_t, 0x3fccdc9a);
        product = CFG_CELL(uint16_t, 0x3fccdc98);
        for (uint8_t index = 0; index < descriptor[0xca]; ++index) {
            uint32_t bit = index + *(uint16_t *)(descriptor + 0xc8);
            uint32_t byte = (bit >> 3) & 0x1fff;
            if (byte < length)
                buffer[byte] &= (uint8_t)~(1u << (bit & 7));
        }
        CFG_SHARED(uint8_t, 0x3fccdc8c) = 0;
        input_state_unlock();
        uint32_t result = profile_store_baseline(vendor, product, buffer, length);
        if (!store_drop_persist_retry(CFG_PTR(uint8_t, 0x3fcc7167), result)) {
            input_state_lock();
            CFG_SHARED(uint8_t, 0x3fccdc8c) = 1;
            input_state_unlock();
        }
        return;
    }
    input_state_unlock();
    if (CFG_SHARED(uint8_t, 0x3fccdc84)) {
        input_state_lock();
        if (force || sub_4204cd40()) {
            vendor = CFG_CELL(uint16_t, 0x3fccdc9a);
            product = CFG_CELL(uint16_t, 0x3fccdc98);
            descriptor = CFG_CELL(uint8_t *, 0x3fcb7670);
            if (CFG_SHARED(uint8_t, 0x3fccdc84) &&
                CFG_CELL(uint8_t, 0x3fcb766c) && descriptor) {
                length = descriptor[0xd8];
                CFG_SHARED(uint8_t, 0x3fccdc84) = 0;
                if (length) {
                    buffer[0] = CFG_CELL(uint8_t, 0x3fcb7738);
                    if (length != 1)
                        buffer[1] = CFG_CELL(uint8_t, 0x3fcb7739);
                    input_state_unlock();
                    uint32_t result = profile_store_normalization(vendor, product, buffer,
                                                                 length < 2 ? length : 2);
                    if (!store_drop_persist_retry(CFG_PTR(uint8_t, 0x3fcc7166), result)) {
                        input_state_lock();
                        CFG_SHARED(uint8_t, 0x3fccdc84) = 1;
                        input_state_unlock();
                    }
                    return;
                }
            }
        }
        input_state_unlock();
    }
    if (CFG_SHARED(uint8_t, 0x3fccad04)) {
        input_state_lock();
        if (force || sub_4204cd40()) {
            vendor = CFG_CELL(uint16_t, 0x3fccdc9a);
            product = CFG_CELL(uint16_t, 0x3fccdc98);
            if (CFG_SHARED(uint8_t, 0x3fccad04) && CFG_SHARED(uint32_t, 0x3fccad0c)) {
                uint32_t value = CFG_SHARED(uint32_t, 0x3fccad0c) & 0xffff;
                CFG_SHARED(uint8_t, 0x3fccad04) = 0;
                input_state_unlock();
                uint32_t result = sub_4200ef4c(vendor, product, value);
                bool done = store_drop_persist_retry(CFG_PTR(uint8_t, 0x3fcc7165), result);
                input_state_lock();
                if (!done)
                    CFG_SHARED(uint8_t, 0x3fccad04) = 1;
                else if (CFG_SHARED(uint16_t, 0x3fccdc9a) == vendor &&
                         CFG_SHARED(uint16_t, 0x3fccdc98) == product) {
                    uint32_t rounded = value + 500;
                    uint32_t divisor = rounded < 1000 ? 1 : rounded / 1000;
                    CFG_SHARED(uint32_t, 0x3fccad00) = divisor * 1000 - 500;
                }
            }
        }
        input_state_unlock();
    }
    if (!CFG_SHARED(uint8_t, 0x3fccace5))
        return;
    input_state_lock();
    if (force || sub_4204cd40()) {
        vendor = CFG_CELL(uint16_t, 0x3fccdc9a);
        product = CFG_CELL(uint16_t, 0x3fccdc98);
        uint8_t value = CFG_CELL(uint8_t, 0x3fccacf6);
        if (CFG_SHARED(uint8_t, 0x3fccace5) && value) {
            CFG_SHARED(uint8_t, 0x3fccace5) = 0;
            input_state_unlock();
            uint32_t result = sub_4200f1ec(vendor, product, value);
            if (store_drop_persist_retry(CFG_PTR(uint8_t, 0x3fcc7164), result))
                return;
            input_state_lock();
            CFG_SHARED(uint8_t, 0x3fccace5) = 1;
        }
    }
    input_state_unlock();
}

/* Native entry: 0x4204d260. Native bytes: 209.
 * SHA-256: a801d6830995e5662f0b7708e5719fef52b8717abbe4faf682fb645688c0d7af. */
void sub_4204d260(void)
{
    uint32_t now = (uint32_t)esp_timer_get_time();
    xPortEnterCriticalTimeout(CFG_PTR(void, 0x3fcb757c), UINT32_MAX);
    bool due = CFG_CELL(uint32_t, 0x3fcc87a0) &&
        (now - CFG_CELL(uint32_t, 0x3fcc8798) >= 100000 ||
         now - CFG_CELL(uint32_t, 0x3fcc879c) > 999999);
    vPortExitCritical(CFG_PTR(void, 0x3fcb757c));
    if (!due && !sub_4203b84c() && !profile_stamp_pending())
        return;
    uint32_t priority = uxTaskPriorityGet(NULL);
    vTaskPrioritySet(NULL, 12);
    xQueueSemaphoreTake(CFG_CELL(void *, 0x3fcc8794), UINT32_MAX);
    if (due) {
        for (uint32_t mask = 1; mask != 0x200; mask *= 2) {
            if (sub_4203b9d0(mask)) {
                uint32_t result = sub_4203df34(mask);
                if (!store_drop_persist_retry(CFG_PTR(uint8_t, 0x3fcc716a), result))
                    sub_4203bb00(mask);
                break;
            }
        }
    } else {
        sub_4204ce04(0);
    }
    xQueueGenericSend(CFG_CELL(void *, 0x3fcc8794), NULL, 0, 0);
    vTaskPrioritySet(NULL, priority);
}
