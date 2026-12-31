/* The public API serializes access. The methods in this file operate
 * on an already resolved object under that lock. */
#include "nvs.h"

static int writable(const Handle *h)
{
    if (!h->valid) return NVS_INVALID_HANDLE;
    return h->read_only ? NVS_READ_ONLY : 0;
}

/* 0x4200a218. */
void nvs_simple_delete(Handle *h)
{
    nvs_simple_destroy(h);
    free(h);
}

/* 0x4200a22c. */
int nvs_simple_set_typed(Handle *h, uint32_t type, const char *key, const void *data, size_t bytes)
{
    int status = writable(h);
    if (status) return status;
    return nvs_store_write(h->store, h->ns, (uint8_t)type, key, data, bytes, h->purge != 0);
}

/* 0x4200a268. */
int nvs_simple_set_blob(Handle *h, const char *key, const void *data, size_t bytes)
{
    int status = writable(h);
    if (status) return status;
    return nvs_store_write(h->store, h->ns, BLOB, key, data, bytes, h->purge != 0);
}

/* 0x4200a2a4. */
int nvs_simple_get_typed(Handle *h, uint32_t type, const char *key, void *data, size_t bytes)
{
    if (!h->valid) return NVS_INVALID_HANDLE;
    return nvs_store_read(h->store, h->ns, (uint8_t)type, key, data, bytes);
}

/* 0x4200a2cc. */
int nvs_simple_get_string(Handle *h, const char *key, char *data, size_t bytes)
{
    if (!h->valid) return NVS_INVALID_HANDLE;
    return nvs_store_read(h->store, h->ns, STRING, key, data, bytes);
}

/* 0x4200a2f4. */
int nvs_simple_get_blob(Handle *h, const char *key, void *data, size_t bytes)
{
    if (!h->valid) return NVS_INVALID_HANDLE;
    return nvs_store_read(h->store, h->ns, BLOB, key, data, bytes);
}

/* 0x4200a31c. */
int nvs_simple_set_string(Handle *h, const char *key, const char *text)
{
    int status = writable(h);
    if (status) return status;
    size_t bytes = strlen(text) + 1;
    return nvs_store_write(h->store, h->ns, STRING, key, text, bytes, h->purge != 0);
}

/* 0x4200a35c. */
int nvs_simple_get_size(Handle *h, uint32_t type, const char *key, size_t *bytes)
{
    if (!h->valid) return NVS_INVALID_HANDLE;
    return nvs_store_get_size(h->store, h->ns, (uint8_t)type, key, bytes);
}

/* 0x4200a384. Both internal blob representations have public type 0x42. */
int nvs_simple_find_key(Handle *h, const char *key, uint32_t *type)
{
    if (!h->valid) return NVS_INVALID_HANDLE;
    uint8_t kind;
    int status = nvs_store_find_key(h->store, h->ns, key, &kind);
    if (!status)
        *type = (kind == BLOB || kind == BLOB_INDEX) ? BLOB_DATA : kind;
    return status;
}

/* 0x4200a3e0. */
int nvs_simple_erase_all(Handle *h)
{
    int status = writable(h);
    if (status) return status;
    return nvs_store_erase_namespace(h->store, h->ns, h->purge != 0);
}

/* 0x4200a414. */
int nvs_simple_purge_all(Handle *h)
{
    int status = writable(h);
    if (status) return status;
    return nvs_store_purge_namespace(h->store, h->ns);
}

/* 0x4200a43c. */
int nvs_simple_erase_item(Handle *h, const char *key)
{
    int status = writable(h);
    if (status) return status;
    return nvs_store_erase(h->store, h->ns, ANY, key, h->purge != 0);
}

/* 0x4200a474. The output must be zero even on failure. */
int nvs_simple_used(Handle *h, size_t *out)
{
    *out = 0;
    if (!h->valid) return NVS_INVALID_HANDLE;
    size_t used;
    int status = nvs_store_count(h->store, h->ns, &used);
    if (!status) *out = used;
    return status;
}
