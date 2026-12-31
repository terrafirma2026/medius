#include "nvs.h"

/* 0x42008728. End iterators in this list are always null. */
Entry *nvs_find_partition_entry(Entry *e, Entry *end, const char *label)
{
    (void)end;
    for (; e; e = e->next)
        if (!strncmp(nvs_simple_get_partition_name(e->object), label, 16)) break;
    return e;
}

/* 0x42008748. */
int nvs_flash_init_partition(const char *label)
{
    Lock lock;
    int status = nvs_lock_init();
    if (status) return status;
    nvs_lock_enter(&lock);
    status = nvs_manager_init_partition(nvs_partition_manager_get(), label);
    nvs_lock_leave(&lock);
    return status;
}

/* 0x420087a4. Only hand out an ID after both allocations succeed. */
int nvs_open_from_partition(const char *label, const char *ns, uint32_t mode, uint32_t *out)
{
    Lock lock;
    Handle *h;
    int status = nvs_lock_init();
    if (status) return status;
    nvs_lock_enter(&lock);
    status = nvs_manager_open_handle(nvs_partition_manager_get(), label, ns, mode, &h);
    if (!status) {
        Entry *e = malloc(sizeof(*e));
        if (!e) {
            if (h) h->methods->dispose(h);
            status = NO_MEMORY;
        } else {
            Registry *r = OPEN_HANDLES;
            e->object = h;
            e->partition_name = label;
            e->id = ++r->last_id;
            e->prev = r->last;
            e->next = NULL;
            if (r->last) r->last->next = e;
            r->last = e;
            if (!r->first) r->first = e;
            r->count++;
            *out = e->id;
        }
    }
    nvs_lock_leave(&lock);
    return status;
}

/* 0x4200884c. Preserve the shared label pointer stored in the list. */
int nvs_open(const char *ns, uint32_t mode, uint32_t *out)
{
    const char *default_partition = (const char *)0x3c052152U;
    return nvs_open_from_partition(default_partition, ns, mode, out);
}

/* 0x42008c74. */
int nvs_entry_find(const char *label, const char *ns, uint32_t filter, Iterator **out)
{
    if (!label || !out) return INVALID_ARGUMENT;
    Lock lock;
    int status = nvs_lock_init();
    if (status) {
        *out = NULL;
        return status;
    }
    nvs_lock_enter(&lock);
    Storage *s = nvs_manager_lookup_storage(nvs_partition_manager_get(), label);
    Iterator *it = NULL;
    if (!s) {
        status = NVS_NOT_FOUND;
    } else if (!(it = calloc(1, sizeof(*it)))) {
        status = NO_MEMORY;
    } else {
        it->store = s;
        it->filter = filter;
        if (!nvs_store_find_entry(s, it, ns)) {
            free(it);
            it = NULL;
            status = NVS_NOT_FOUND;
        }
    }
    *out = it;
    nvs_lock_leave(&lock);
    return status;
}

/* 0x42008d18. Exhaustion releases the iterator. */
int nvs_entry_next(Iterator **out)
{
    if (!out) return INVALID_ARGUMENT;
    Lock lock;
    nvs_lock_enter(&lock);
    int status = 0;
    if (!nvs_store_next_entry((*out)->store, *out)) {
        free(*out);
        *out = NULL;
        status = NVS_NOT_FOUND;
    }
    nvs_lock_leave(&lock);
    return status;
}

/* 0x42008da8. Partition teardown detaches the registry nodes. */
int nvs_unlink_partition(const char *label)
{
    Registry *r = OPEN_HANDLES;
    Entry *e;
    while ((e = nvs_find_partition_entry(r->first, NULL, label)))
        nvs_remove_entry(r, e);
    return nvs_manager_deinit_partition(nvs_partition_manager_get(), label);
}

/* 0x42008dd4. */
int nvs_flash_erase_partition(const char *label)
{
    Lock lock;
    int status = nvs_lock_init();
    if (status) return status;
    nvs_lock_enter(&lock);
    if (nvs_manager_lookup_storage(nvs_partition_manager_get(), label))
        status = nvs_unlink_partition(label);
    Partition *p = NULL;
    if (!status) status = nvs_lookup_partition(label, &p);
    if (!status && p) {
        status = p->methods->erase(p, 0, p->methods->size(p));
        p->methods->dispose(p);
    }
    nvs_lock_leave(&lock);
    return status;
}

/* 0x42008e78. Closing an unknown ID has no effect. */
void nvs_close(uint32_t id)
{
    Lock lock;
    nvs_lock_enter(&lock);
    Registry *r = OPEN_HANDLES;
    for (Entry *e = r->first; e; e = e->next) {
        if (e->id != id) continue;
        nvs_remove_entry(r, e);
        if (e->object) e->object->methods->dispose(e->object);
        free(e);
        break;
    }
    nvs_lock_leave(&lock);
}
