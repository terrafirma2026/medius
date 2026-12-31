/* App-level profile eviction and persistence stamp queue. NVS remains external.
 * Iterator information uses the native 16-byte namespace / 16-byte key layout.
 */
#include "config.h"

static bool decode_profile_key(const char *key, uint32_t *identity)
{
    if (!key[0])
        return false;
    uint32_t value = 0;
    for (unsigned index = 1; index != 9; ++index) {
        uint8_t digit = (uint8_t)key[index];
        if ((uint8_t)(digit - '0') <= 9)
            digit -= '0';
        else if ((uint8_t)(digit - 'a') <= 5)
            digit -= 'a' - 10;
        else
            return false;
        value = (value << 4) | digit;
    }
    if (key[9])
        return false;
    *identity = value;
    return true;
}

/* Native entry: 0x4200e008. Native bytes: 556.
 * SHA-256: e6a732767a34ac853c2706c79c0b859d8282b565213c8bacf7dba3bb3529f18e. */
uint8_t store_drop_device(uint8_t preserve, uint32_t vendor, uint32_t product)
{
    nvs_handle_t handle;
    nvs_iterator_t iterator = NULL;
    config_nvs_entry_info info;
    char key[16];
    if (nvs_open("mbase", 1, &handle))
        return 0;
    bool found = false;
    uint32_t candidate_vendor = 0, candidate_product = 0, oldest_stamp = 0;
    int error = nvs_entry_find("nvs", "mbase", 0xff, &iterator);
    while (!error) {
        uint32_t identity;
        if (!nvs_entry_info(iterator, &info) &&
            decode_profile_key(info.key, &identity) &&
            leaf_420283a4_is_code((uint8_t)info.key[0])) {
            uint32_t item_vendor = identity >> 16;
            uint32_t item_product = identity & 0xffff;
            bool protected_item = preserve == 1 && vendor == item_vendor && product == item_product;
            bool current_item = CFG_CELL(uint8_t, 0x3fcd3b1e) &&
                CFG_CELL(uint16_t, 0x3fcd3b1c) == item_vendor &&
                CFG_CELL(uint16_t, 0x3fcd3b1a) == item_product;
            if (!protected_item && !current_item && sub_4200dfa8(item_vendor, item_product) == -1) {
                snprintf(key, sizeof key, "%c%04x%04x", 'u', item_vendor, item_product);
                uint32_t stamp = 0;
                nvs_get_u32(handle, key, &stamp);
                if (!found || stamp < oldest_stamp) {
                    found = true;
                    candidate_vendor = item_vendor;
                    candidate_product = item_product;
                    oldest_stamp = stamp;
                }
            }
        }
        error = nvs_entry_next(&iterator);
    }
    nvs_release_iterator(iterator);
    uint8_t result = 0;
    if (found) {
        if (CFG_CELL(uint8_t, 0x3fcd3b24) &&
            CFG_CELL(uint16_t, 0x3fcd3b22) == candidate_vendor &&
            CFG_CELL(uint16_t, 0x3fcd3b20) == candidate_product)
            CFG_CELL(uint8_t, 0x3fcd3b24) = 0;
        result = 1;
        for (unsigned index = 0; index != 6; ++index) {
            snprintf(key, sizeof key, "%c%04x%04x", "bmpoku"[index],
                     candidate_vendor, candidate_product);
            error = nvs_erase_key(handle, key);
            result &= error == 0 || error == 0x1102;
        }
        result &= nvs_commit(handle) == 0;
        if (!result)
            esp_log(2, "bstore", "W (%lu) %s: full: could not drop %04x:%04x\n",
                    esp_log_timestamp(), "bstore", candidate_vendor, candidate_product);
        else
            esp_log(2, "bstore", "W (%lu) %s: full: dropped what was learned of %04x:%04x\n",
                    esp_log_timestamp(), "bstore", candidate_vendor, candidate_product);
    }
    nvs_close(handle);
    return result;
}

/* Native entry: 0x4200e420. Native bytes: 374.
 * SHA-256: 1200af6cfacf81dc34bf53534cc914cb0c1a485dda4bca935a2ade2547a156d8. */
void store_initialize_nvs(void)
{
    nvs_handle_t handle;
    nvs_iterator_t iterator = NULL;
    config_nvs_entry_info info;
    CFG_CELL(void *, 0x3fcd3aa0) = xQueueCreateMutexStatic(1, CFG_PTR(void, 0x3fcd3aa4));
    int error = nvs_flash_init();
    if (error == 0x110d || error == 0x1110) {
        int erase_error = nvs_flash_erase();
        esp_log(2, "bstore", "W (%lu) %s: nvs wiped (init=%d erase=%d)\n",
                esp_log_timestamp(), "bstore", error, erase_error);
        error = nvs_flash_init();
    }
    CFG_CELL(uint8_t, 0x3fcd3b2c) = error == 0;
    if (error) {
        esp_log(2, "bstore", "W (%lu) %s: nvs init %d -> persistence disabled\n",
                esp_log_timestamp(), "bstore", error);
        if (!CFG_CELL(uint8_t, 0x3fcd3b2c))
            return;
    }
    if (nvs_open("mbase", 0, &handle))
        return;
    error = nvs_entry_find("nvs", "mbase", 4, &iterator);
    while (!error) {
        uint32_t identity;
        if (!nvs_entry_info(iterator, &info) &&
            decode_profile_key(info.key, &identity) && info.key[0] == 'u') {
            uint32_t stamp = 0;
            if (!nvs_get_u32(handle, info.key, &stamp) &&
                CFG_CELL(uint32_t, 0x3fcd3b28) < stamp) {
                CFG_CELL(uint32_t, 0x3fcd3b28) = stamp;
                CFG_CELL(uint16_t, 0x3fcd3b22) = identity >> 16;
                CFG_CELL(uint16_t, 0x3fcd3b20) = identity;
                CFG_CELL(uint8_t, 0x3fcd3b24) = 1;
            }
        }
        error = nvs_entry_next(&iterator);
    }
    nvs_release_iterator(iterator);
    nvs_close(handle);
}

/* Native entry: 0x4200e5e4. Native bytes: 399.
 * SHA-256: aaa9debdaa9482667f7c76f5765ec0931773a00e38900b17adf340eee007ec46. */
void store_persist_stamp(void)
{
    if (!CFG_CELL(uint8_t, 0x3fcd3b2c))
        return;
    rewrite_lock();
    uint16_t product = CFG_CELL(uint16_t, 0x3fcd3b0a);
    uint16_t vendor = CFG_CELL(uint16_t, 0x3fcd3afa);
    if (!CFG_CELL(uint8_t, 0x3fcd3af8)) {
        sub_4200df5c();
        return;
    }
    if (!CFG_CELL(uint8_t, 0x3fcd3b24) ||
        CFG_CELL(uint16_t, 0x3fcd3b22) != vendor ||
        CFG_CELL(uint16_t, 0x3fcd3b20) != product) {
        sub_4200df5c();
        nvs_handle_t handle;
        if (!nvs_open("mbase", 1, &handle)) {
            bool found = false;
            char key[16];
            uint32_t type;
            for (unsigned index = 0; index != 5 && !found; ++index) {
                snprintf(key, sizeof key, "%c%04x%04x", "bmpok"[index], vendor, product);
                found = nvs_find_key(handle, key, &type) == 0;
            }
            if (found) {
                snprintf(key, sizeof key, "%c%04x%04x", 'u', vendor, product);
                uint32_t previous = 0;
                int error = nvs_get_u32(handle, key, &previous);
                if (error || previous != CFG_CELL(uint32_t, 0x3fcd3b28) || !previous) {
                    rewrite_lock();
                    int attempts = 9;
                    do {
                        error = nvs_set_u32(handle, key, CFG_CELL(uint32_t, 0x3fcd3b28) + 1);
                        if (error != 0x1105)
                            break;
                        --attempts;
                    } while (attempts && store_drop_device(1, vendor, product));
                    sub_4200df5c();
                    if (!error)
                        error = nvs_commit(handle);
                    if (!error) {
                        rewrite_lock();
                        ++CFG_CELL(uint32_t, 0x3fcd3b28);
                        CFG_CELL(uint16_t, 0x3fcd3b22) = vendor;
                        CFG_CELL(uint16_t, 0x3fcd3b20) = product;
                        CFG_CELL(uint8_t, 0x3fcd3b24) = 1;
                        sub_4200df5c();
                    } else {
                        esp_log(2, "bstore", "W (%lu) %s: stamp persist FAILED for %04x:%04x: %d\n",
                                esp_log_timestamp(), "bstore", vendor, product, error);
                    }
                }
            }
            nvs_close(handle);
        }
    } else {
        sub_4200df5c();
    }
    rewrite_lock();
    sub_4200df74(sub_4200dfa8(vendor, product));
    sub_4200df5c();
}
