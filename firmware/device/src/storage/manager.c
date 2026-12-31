#include "nvs.h"

const uint8_t *esp_partition_find_first(uint32_t, uint32_t, const char *);
int esp_partition_read_raw(const void *, size_t, void *, size_t);
int esp_partition_read(const void *, size_t, void *, size_t);
int esp_partition_write_raw(const void *, size_t, const void *, size_t);
int esp_partition_write(const void *, size_t, const void *, size_t);

/* 0x4200a4d0. */
int nvs_esp_partition_read_raw(Partition *p, size_t offset, void *data, size_t size)
{
    return esp_partition_read_raw(p->descriptor, offset, data, size);
}

/* 0x4200a4e8. */
int nvs_esp_partition_read(Partition *p, size_t offset, void *data, size_t size)
{
    return esp_partition_read(p->descriptor, offset, data, size);
}

/* 0x4200a500. */
int nvs_esp_partition_write_raw(Partition *p, size_t offset, const void *data, size_t size)
{
    return esp_partition_write_raw(p->descriptor, offset, data, size);
}

/* 0x4200a518. */
int nvs_esp_partition_write(Partition *p, size_t offset, const void *data, size_t size)
{
    return esp_partition_write(p->descriptor, offset, data, size);
}

/* 0x4200a560. */
int nvs_lookup_partition(const char *label, Partition **out)
{
    const uint8_t *descriptor = esp_partition_find_first(1, 2, label);
    if (!descriptor) return NOT_FOUND;
    if (descriptor[41]) return UNSUPPORTED_PARTITION;
    Partition *p = malloc(sizeof(*p));
    if (!p) return NO_MEMORY;
    nvs_esp_partition_construct(p, descriptor);
    *out = p;
    return 0;
}

/* 0x4200a5a8. The singleton is shared with the SDK's startup code. */
Manager *nvs_partition_manager_get(void)
{
    Manager **instance = (Manager **)0x3fcc712cU;
    if (!*instance) {
        Manager *m = malloc(sizeof(*m));
        if (m) *m = (Manager){ .methods = (const void *)0x3c056d2cU };
        *instance = m;
    }
    return *instance;
}

/* 0x4200a5e0. */
Storage *nvs_manager_lookup_storage(Manager *m, const char *label)
{
    for (Storage *s = m->stores; s; s = s->next) {
        Partition *p = s->partition;
        if (!strcmp(p->methods->name(p), label)) return s;
    }
    return NULL;
}

/* 0x4200a604. */
int nvs_manager_open_handle(Manager *m, const char *label, const char *ns,
                            uint32_t mode, Handle **out)
{
    if (!out) return INVALID_ARGUMENT;
    if (!m->store_count) return NVS_UNINITIALIZED;
    Storage *s = nvs_manager_lookup_storage(m, label);
    if (!s) return NVS_PARTITION_MISSING;
    bool create = mode == 1 || mode == 2;
    Partition *p = s->partition;
    if (create && p->methods->read_only(p)) return PARTITION_READ_ONLY;
    uint8_t index;
    int status = nvs_store_open_namespace(s, ns, create, &index);
    if (status) return status;
    Handle *h = malloc(sizeof(*h));
    if (!h) return NO_MEMORY;
    *h = (Handle){ .methods = HANDLE_METHODS, .prev = m->last_handle,
        .store = s, .ns = index, .read_only = mode == 0, .purge = mode == 2, .valid = 1 };
    if (m->last_handle) m->last_handle->next = h;
    m->last_handle = h;
    if (!m->handles) m->handles = h;
    m->handle_count++;
    *out = h;
    return 0;
}

static void release_partition(Manager *m, Partition *p)
{
    nvs_remove_partition(&m->partitions, p);
    p->methods->dispose(p);
}

/* 0x4200a6e0. Reinitialization reuses the existing store. A new store
 * only joins the list after the page scan succeeds. */
int nvs_manager_init_custom(Manager *m, Partition *p, uint32_t first, uint32_t count)
{
    Storage *s = nvs_manager_lookup_storage(m, p->methods->name(p));
    if (s) {
        for (Partition *owned = m->partitions; owned; owned = owned->next) {
            if (owned == p) {
                release_partition(m, p);
                break;
            }
        }
        return nvs_store_init(s, first, count);
    }
    s = malloc(sizeof(*s));
    if (!s) return NO_MEMORY;
    s->prev = s->next = NULL;
    s->partition = p;
    /* The page loader supplies the sector range and sequence. */
    memset(&s->pages, 0, offsetof(PageManager, first_sector));
    memset(&s->names, 0, sizeof s->names);
    s->state = 0;

    int status = nvs_store_init(s, first, count);
    if (status) {
        nvs_store_destroy(s);
        free(s);
        return status;
    }
    s->prev = m->last_store;
    s->next = NULL;
    if (m->last_store) m->last_store->next = s;
    m->last_store = s;
    if (!m->stores) m->stores = s;
    m->store_count++;
    return 0;
}

/* 0x4200a790. */
int nvs_manager_init_partition(Manager *m, const char *label)
{
    if (strlen(label) > 16) return INVALID_ARGUMENT;
    if (nvs_manager_lookup_storage(m, label)) return 0;
    Partition *p = NULL;
    int status = nvs_lookup_partition(label, &p);
    if (status) return status;
    status = nvs_manager_init_custom(m, p, 0, p->methods->size(p) / 4096);
    if (status) {
        if (p) p->methods->dispose(p);
        return status;
    }
    p->prev = m->last_partition;
    p->next = NULL;
    if (m->last_partition) m->last_partition->next = p;
    m->last_partition = p;
    if (!m->partitions) m->partitions = p;
    m->partition_count++;
    return 0;
}

/* 0x4200a82c. */
int nvs_manager_close_handle(Manager *m, Handle *h)
{
    for (Handle *it = m->handles; it; it = it->next) {
        if (it == h) {
            nvs_remove_handle(&m->handles, h);
            return 0;
        }
    }
    return NVS_INVALID_HANDLE;
}

/* 0x4200a854. */
int nvs_manager_deinit_partition(Manager *m, const char *label)
{
    Storage *s = nvs_manager_lookup_storage(m, label);
    if (!s) return NVS_UNINITIALIZED;
    for (Handle *h = m->handles; h; h = h->next) {
        if (h->store == s) {
            h->valid = 0;
            nvs_remove_handle(&m->handles, h);
        }
    }
    if (s->prev) s->prev->next = s->next;
    else m->stores = s->next;
    if (s->next) s->next->prev = s->prev;
    else m->last_store = s->prev;
    m->store_count--;
    nvs_store_destroy(s);
    free(s);
    for (Partition *p = m->partitions; p; p = p->next) {
        if (!strcmp(p->methods->name(p), label)) {
            release_partition(m, p);
            break;
        }
    }
    return 0;
}
