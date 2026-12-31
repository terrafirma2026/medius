/* Application configuration storage, not the NVS SDK implementation.
 * The native status byte is returned unchanged on successful read/string/blob
 * paths. Mutating calls retain the nine-attempt full-store eviction behavior.
 * Stack checking is supplied by the compiler (-fstack-protector-strong), not
 * hand-written canary loads. No persisted credential/security fields occur here.
 */
#include "config.h"
#define STORE_READY CFG_CELL(uint8_t, 0x3fcd3b2c)
#define STORE_FULL 0x1105
#define STORE_ABSENT 0x1102

/* Native entry: 0x4200df5c. Native bytes: 24.
 * SHA-256: 2c8782661d5b2b2ba2b2ec2b3abbb30f1649feac9376ea9c991a6b3f8a5a543a. */
void sub_4200df5c(void)
{
    void *queue = CFG_CELL(void *, 0x3fcd3aa0);
    if (queue)
        xQueueGenericSend(queue, NULL, 0, 0);
}

/* Native entry: 0x4200df74. Native bytes: 50.
 * SHA-256: f8ed99af3186ced5a41f8f83142d4f5a2eddd61dcbced00399f39d44cb3c7ebd. */
void sub_4200df74(uint32_t index)
{
    if (index == UINT32_MAX)
        return;
    uint16_t *cursor = CFG_PTR(uint16_t, 0x3fcd3af8) + (index & 0xffff);
    if ((int32_t)index < CFG_CELL(uint8_t, 0x3fcd3af8)) {
        while ((int32_t)++index < CFG_CELL(uint8_t, 0x3fcd3af8)) {
            cursor[1] = cursor[2];
            cursor[9] = cursor[10];
            ++cursor;
        }
        --CFG_CELL(uint8_t, 0x3fcd3af8);
    }
}

/* Native entry: 0x4200dfa8. Native bytes: 39.
 * SHA-256: 9169e1fd052503194afd335113d9157957c75acaa5a88e46f2e66e0a612ac303. */
int sub_4200dfa8(uint32_t vendor, uint32_t product)
{
    uint8_t *cursor = CFG_PTR(uint8_t, 0x3fcd3af8);
    for (int index = 0; index < CFG_CELL(uint8_t, 0x3fcd3af8); ++index, cursor += 2) {
        if (*(uint16_t *)(cursor + 2) == vendor &&
            *(uint16_t *)(cursor + 0x12) == product)
            return index;
    }
    return -1;
}

/* Native entry: 0x4200dfd0. Native bytes: 55.
 * SHA-256: 6b24a0510869b6ecb17d7b6c0e0d951db0f4831ca544bb920da69b8a917edef0. */
void sub_4200dfd0(uint32_t vendor, uint32_t product)
{
    int index = sub_4200dfa8(vendor, product);
    if (index != -1)
        sub_4200df74(index);
    else if (CFG_CELL(uint8_t, 0x3fcd3af8) == 8)
        sub_4200df74(0);
    uint8_t count = CFG_CELL(uint8_t, 0x3fcd3af8);
    CFG_PTR(uint16_t, 0x3fcd3afa)[count] = vendor;
    CFG_PTR(uint16_t, 0x3fcd3b0a)[count] = product;
    CFG_CELL(uint8_t, 0x3fcd3af8) = count + 1;
}

/* Native entry: 0x4200e234. Native bytes: 154.
 * SHA-256: c55079da77595389363eb54b9344fd934ed5b1ad2a728add62655b03db066f87. */
uint8_t sub_4200e234(uint32_t code, uint32_t vendor, uint32_t product,
                   void *data, uint16_t *length, uint32_t capacity)
{
    uint8_t ready = STORE_READY;
    nvs_handle_t handle;
    char key[16];
    if (!ready || !data || !length || nvs_open("mbase", 0, &handle))
        return 0;
    snprintf(key, sizeof key, "%c%04x%04x", code, vendor, product);
    size_t size = capacity & 0xffff;
    int error = nvs_get_blob(handle, key, data, &size);
    nvs_close(handle);
    if (error)
        return 0;
    *length = (uint16_t)size;
    return ready;
}

/* Native entry: 0x4200e2d0. Native bytes: 329.
 * SHA-256: 1468283dea50dce58c4bf6d37e5f8cd4cf7d468b6122bc6768373b4eb256bce7. */
uint8_t store_open_device_record(uint32_t code, uint32_t vendor, uint32_t product,
                                 const void *data, size_t length)
{
    uint8_t result = STORE_READY;
    nvs_handle_t handle;
    char key[16];
    uint8_t previous[64];
    if (!result || (uint16_t)(length - 1) >= 64 || !data)
        return 0;
    int error = nvs_open("mbase", 1, &handle);
    if (error) {
        esp_log(2, "bstore", "W (%lu) %s: nvs_open w failed %d\n",
                esp_log_timestamp(), "bstore", error);
        return 0;
    }
    snprintf(key, sizeof key, "%c%04x%04x", code, vendor, product);
    size_t size = sizeof previous;
    error = nvs_get_blob(handle, key, previous, &size);
    if (error || size != length || memcmp(previous, data, size)) {
        rewrite_lock();
        int attempts = 9;
        do {
            error = nvs_set_blob(handle, key, data, length);
            if (error != STORE_FULL)
                break;
            --attempts;
        } while (attempts && store_drop_device(1, vendor, product));
        sub_4200df5c();
        if (!error)
            error = nvs_commit(handle);
        if (error) {
            esp_log(2, "bstore", "W (%lu) %s: persist FAILED for %04x:%04x: %d (not durable)\n",
                    esp_log_timestamp(), "bstore", vendor, product, error);
            result = 0;
        } else if (leaf_420283a4_is_code(code)) {
            rewrite_lock();
            sub_4200dfd0(vendor, product);
            sub_4200df5c();
        }
    }
    nvs_close(handle);
    return result;
}

/* Native entry: 0x4200e59c. Native bytes: 45.
 * SHA-256: f2a83e8fab3332eaf57c3791191ff11874c0f20ada241f22964401b565de42c8. */
void sub_4200e59c(uint16_t vendor, uint16_t product)
{
    rewrite_lock();
    CFG_CELL(uint8_t, 0x3fcd3b1e) = 1;
    CFG_CELL(uint16_t, 0x3fcd3b1a) = product;
    CFG_CELL(uint16_t, 0x3fcd3b1c) = vendor;
    sub_4200dfd0(vendor, product);
    sub_4200df5c();
}

/* Native entry: 0x4200e77c. Native bytes: 57.
 * SHA-256: cab22d7484b25d8ebe8b937dc6979ef83b1efd677026f4e9584f33fffbc82476. */
bool store_nvs_erase(void)
{
    if (!STORE_READY)
        return false;
    rewrite_lock();
    int error = nvs_flash_erase();
    sub_4200df5c();
    esp_log(2, "bstore", "W (%lu) %s: nvs erased (%d)\n",
            esp_log_timestamp(), "bstore", error);
    return error == 0;
}

/* Native entry: 0x4200e7b8. Native bytes: 123.
 * SHA-256: fc2fe263e1494ccc4772e1bafa3573079deae29ebb1e49ac8e19390fa17e9b7c. */
uint8_t sub_4200e7b8(const char *key, bool *value)
{
    uint8_t ready = STORE_READY;
    nvs_handle_t handle;
    if (!ready || !key || !value || nvs_open("mbase", 0, &handle))
        return 0;
    uint8_t stored = 0;
    int error = nvs_get_u8(handle, key, &stored);
    nvs_close(handle);
    if (error)
        return 0;
    *value = stored != 0;
    return ready;
}

/* Native entry: 0x4200e834. Native bytes: 277.
 * SHA-256: 0f9972a827015ade3188e7cc7bd77ce168678897c1be5d14b42513ce3d046d82. */
uint8_t store_persist_flag(const char *key, uint8_t value)
{
    nvs_handle_t handle;
    if (!key || STORE_READY != 1)
        return 0;
    int error = nvs_open("mbase", 1, &handle);
    if (error) {
        esp_log(2, "bstore", "W (%lu) %s: nvs_open w failed %d\n",
                esp_log_timestamp(), "bstore", error);
        return 0;
    }
    uint8_t previous = UINT8_MAX;
    error = nvs_get_u8(handle, key, &previous);
    uint8_t result = 1;
    if (error || previous != value) {
        rewrite_lock();
        int attempts = 9;
        do {
            error = nvs_set_u8(handle, key, value);
            if (error != STORE_FULL)
                break;
            --attempts;
        } while (attempts && store_drop_device(0, 0, 0));
        sub_4200df5c();
        if (!error)
            error = nvs_commit(handle);
        if (error) {
            esp_log(2, "bstore", "W (%lu) %s: flag '%s' persist FAILED: %d\n",
                    esp_log_timestamp(), "bstore", key, error);
            result = 0;
        }
    }
    nvs_close(handle);
    return result;
}

/* Native entry: 0x4200e94c. Native bytes: 118.
 * SHA-256: e58b60fae7dcc76474f2307dd7f37b99aed60f28e677d32a95342b4459ad643b. */
uint8_t sub_4200e94c(const char *key, uint16_t *value)
{
    uint8_t ready = STORE_READY;
    nvs_handle_t handle;
    if (!ready || !key || !value || nvs_open("mbase", 0, &handle))
        return 0;
    uint16_t stored = 0;
    int error = nvs_get_u16(handle, key, &stored);
    nvs_close(handle);
    if (error)
        return 0;
    *value = stored;
    return ready;
}

/* Native entry: 0x4200e9c4. Native bytes: 279.
 * SHA-256: ae1d7bae9b3920517d5f877822fa38eac12dbcd0f17ad18fe59b1a92af3a2214. */
uint8_t store_persist_u16(const char *key, uint16_t value)
{
    nvs_handle_t handle;
    if (!key || STORE_READY != 1)
        return 0;
    int error = nvs_open("mbase", 1, &handle);
    if (error) {
        esp_log(2, "bstore", "W (%lu) %s: nvs_open w failed %d\n",
                esp_log_timestamp(), "bstore", error);
        return 0;
    }
    uint16_t previous = 0;
    error = nvs_get_u16(handle, key, &previous);
    uint8_t result = 1;
    if (error || previous != value) {
        rewrite_lock();
        int attempts = 9;
        do {
            error = nvs_set_u16(handle, key, value);
            if (error != STORE_FULL)
                break;
            --attempts;
        } while (attempts && store_drop_device(0, 0, 0));
        sub_4200df5c();
        if (!error)
            error = nvs_commit(handle);
        if (error) {
            esp_log(2, "bstore", "W (%lu) %s: u16 '%s' persist FAILED: %d\n",
                    esp_log_timestamp(), "bstore", key, error);
            result = 0;
        }
    }
    nvs_close(handle);
    return result;
}

/* Native entry: 0x4200eae0. Native bytes: 122.
 * SHA-256: 163fdcfe5cf33cd5d653b9b6bb7855c68012c66ce936d2e55fe8eb7ec484d521. */
bool sub_4200eae0(const char *key, char *value, size_t capacity)
{
    nvs_handle_t handle;
    if (!STORE_READY || !key || !value || !capacity || nvs_open("mbase", 0, &handle))
        return false;
    size_t size = capacity;
    int error = nvs_get_str(handle, key, value, &size);
    nvs_close(handle);
    return error == 0;
}

/* Native entry: 0x4200eb5c. Native bytes: 270.
 * SHA-256: 74ae11361f29e28791708e34b8e2b331c0673e1740a6b1f8e642a64a7c0c9b52. */
uint8_t store_persist_string(const char *key, const char *value)
{
    uint8_t result = STORE_READY;
    nvs_handle_t handle;
    char previous[64];
    if (!result || !key || !value)
        return 0;
    int error = nvs_open("mbase", 1, &handle);
    if (error) {
        esp_log(2, "bstore", "W (%lu) %s: nvs_open w failed %d\n",
                esp_log_timestamp(), "bstore", error);
        return 0;
    }
    size_t size = sizeof previous;
    error = nvs_get_str(handle, key, previous, &size);
    if (error || strcmp(previous, value)) {
        rewrite_lock();
        int attempts = 9;
        do {
            error = nvs_set_str(handle, key, value);
            if (error != STORE_FULL)
                break;
            --attempts;
        } while (attempts && store_drop_device(0, 0, 0));
        sub_4200df5c();
        if (!error)
            error = nvs_commit(handle);
        if (error) {
            esp_log(2, "bstore", "W (%lu) %s: str '%s' persist FAILED: %d\n",
                    esp_log_timestamp(), "bstore", key, error);
            result = 0;
        }
    }
    nvs_close(handle);
    return result;
}

/* Native entry: 0x4200ecec. Native bytes: 165.
 * SHA-256: 234e92c48d7add70be37cfbad3a29e9ac74e9ca20017c1062e005c95d10e9c89. */
uint8_t sub_4200ecec(uint16_t vendor, uint16_t product, void *data,
                   uint16_t *length, uint32_t capacity)
{
    uint8_t ready = STORE_READY;
    nvs_handle_t handle;
    char key[16];
    if (!ready || !data || !length)
        return 0;
    *length = 0;
    int error = nvs_open("mbase", 0, &handle);
    if (error == STORE_ABSENT)
        return ready;
    if (error)
        return 0;
    snprintf(key, sizeof key, "%c%04x%04x", 0x78, vendor, product);
    size_t size = capacity & 0xffff;
    error = nvs_get_blob(handle, key, data, &size);
    nvs_close(handle);
    if (error == STORE_ABSENT)
        return ready;
    if (error)
        return 0;
    *length = (uint16_t)size;
    return ready;
}

/* Native entry: 0x4200ed94. Native bytes: 335.
 * SHA-256: dfa7bbfddee6bffd1ae7dfea959fb26a2aa16f82e46fd7155f3e188667c9f4a6. */
uint8_t store_persist_patches(uint16_t vendor, uint16_t product,
                              const void *data, uint32_t length)
{
    uint8_t result = STORE_READY;
    nvs_handle_t handle;
    char key[16];
    length &= 0xffff;
    if (!result || (!data && length))
        return 0;
    int error = nvs_open("mbase", 1, &handle);
    if (error)
        return 0;
    snprintf(key, sizeof key, "%c%04x%04x", 0x78, vendor, product);
    size_t previous_size = 0x4b0;
    void *previous = CFG_PTR(void, 0x3fcd35f0);
    error = nvs_get_blob(handle, key, previous, &previous_size);
    if ((uint16_t)(length - 1) < 0x4b0 && !error &&
        length == previous_size && !memcmp(previous, data, length)) {
        nvs_close(handle);
        return result;
    }
    if (length) {
        rewrite_lock();
        int attempts = 9;
        do {
            error = nvs_set_blob(handle, key, data, length);
            if (error != STORE_FULL)
                break;
            --attempts;
        } while (attempts && store_drop_device(1, vendor, product));
        sub_4200df5c();
        if (!error)
            error = nvs_commit(handle);
    } else if (error != STORE_ABSENT) {
        error = nvs_erase_key(handle, key);
        if (!error || error == STORE_ABSENT)
            error = nvs_commit(handle);
    } else {
        error = 0;
    }
    if (error) {
        esp_log(2, "bstore", "W (%lu) %s: patches persist FAILED for %04x:%04x: %d\n",
                esp_log_timestamp(), "bstore", vendor, product, error);
        result = 0;
    }
    nvs_close(handle);
    return result;
}
