#include "nvs.h"

/* 0x42008674. The caller holds the registry lock. */
int nvs_find_handle(uint32_t id, Handle **out)
{
    for (Entry *e = OPEN_HANDLES->first; e; e = e->next) {
        if (e->id == id) {
            *out = e->object;
            return 0;
        }
    }
    return NVS_INVALID_HANDLE;
}

/* 0x42008698. A size query and a read share one lock. Even a short
 * destination gets the required byte count back. */
int nvs_get_str_or_blob(uint32_t id, uint32_t type, const char *key, void *data, size_t *length)
{
    Lock lock;
    Handle *h;
    size_t required;
    nvs_lock_enter(&lock);
    int status = nvs_find_handle(id, &h);
    if (!status) status = h->methods->get_size(h, type, key, &required);
    if (!status) {
        if (!length) {
            status = NVS_INVALID_LENGTH;
        } else if (!data) {
            *length = required;
        } else {
            size_t capacity = *length;
            *length = required;
            status = capacity < required ? NVS_INVALID_LENGTH
                : h->methods->get(h, type, key, data, required);
        }
    }
    nvs_lock_leave(&lock);
    return status;
}

/* 0x42008864. */
int nvs_find_key(uint32_t id, const char *key, uint32_t *type)
{
    Lock lock;
    Handle *h;
    uint32_t kind;
    nvs_lock_enter(&lock);
    int status = nvs_find_handle(id, &h);
    if (!status) status = h->methods->find_key(h, key, &kind);
    if (!status && type) *type = kind;
    nvs_lock_leave(&lock);
    return status;
}

/* 0x420088c4. */
int nvs_erase_key(uint32_t id, const char *key)
{
    Lock lock;
    Handle *h;
    nvs_lock_enter(&lock);
    int status = nvs_find_handle(id, &h);
    if (!status) status = h->methods->erase(h, key);
    nvs_lock_leave(&lock);
    return status;
}

/* 0x42008a34. */
int nvs_commit(uint32_t id)
{
    Lock lock;
    Handle *h;
    nvs_lock_enter(&lock);
    int status = nvs_find_handle(id, &h);
    if (!status) status = h->methods->commit(h);
    nvs_lock_leave(&lock);
    return status;
}

/* 0x42008a88. */
int nvs_set_str(uint32_t id, const char *key, const char *text)
{
    Lock lock;
    Handle *h;
    nvs_lock_enter(&lock);
    int status = nvs_find_handle(id, &h);
    if (!status) status = h->methods->set_string(h, key, text);
    nvs_lock_leave(&lock);
    return status;
}

/* 0x42008ae0. */
int nvs_set_blob(uint32_t id, const char *key, const void *data, size_t bytes)
{
    Lock lock;
    Handle *h;
    nvs_lock_enter(&lock);
    int status = nvs_find_handle(id, &h);
    if (!status) status = h->methods->set_blob(h, key, data, bytes);
    nvs_lock_leave(&lock);
    return status;
}

static int set_scalar(uint32_t id, const char *key, const void *value, size_t bytes)
{
    Lock lock;
    Handle *h;
    nvs_lock_enter(&lock);
    int status = nvs_find_handle(id, &h);
    if (!status) status = h->methods->set(h, bytes, key, value, bytes);
    nvs_lock_leave(&lock);
    return status;
}

static int get_scalar(uint32_t id, const char *key, void *value, size_t bytes)
{
    Lock lock;
    Handle *h;
    nvs_lock_enter(&lock);
    int status = nvs_find_handle(id, &h);
    if (!status) status = h->methods->get(h, bytes, key, value, bytes);
    nvs_lock_leave(&lock);
    return status;
}

/* For unsigned scalar keys the SDK type tag equals the value width. */

/* 0x42008918. */
int nvs_set_u8(uint32_t id, const char *key, uint8_t value)
{
    return set_scalar(id, key, &value, sizeof(value));
}

/* 0x42008978. */
int nvs_set_u16(uint32_t id, const char *key, uint16_t value)
{
    return set_scalar(id, key, &value, sizeof(value));
}

/* 0x420089d8. */
int nvs_set_u32(uint32_t id, const char *key, uint32_t value)
{
    return set_scalar(id, key, &value, sizeof(value));
}

/* 0x42008b3c. */
int nvs_get_u8(uint32_t id, const char *key, uint8_t *value)
{
    return get_scalar(id, key, value, sizeof(*value));
}

/* 0x42008b94. */
int nvs_get_u16(uint32_t id, const char *key, uint16_t *value)
{
    return get_scalar(id, key, value, sizeof(*value));
}

/* 0x42008bec. */
int nvs_get_u32(uint32_t id, const char *key, uint32_t *value)
{
    return get_scalar(id, key, value, sizeof(*value));
}
