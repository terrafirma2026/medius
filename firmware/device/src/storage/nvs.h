/* Medius 3.6.2 device. These layouts follow the firmware's 32-bit NVS
 * ABI. A handle instance and the public handle-list node are distinct. */
#pragma once
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

enum {
    NO_MEMORY = 0x101, INVALID_ARGUMENT = 0x102, NOT_FOUND = 0x105,
    NVS_UNINITIALIZED = 0x1101, NVS_NOT_FOUND = 0x1102,
    NVS_READ_ONLY = 0x1104, NVS_INVALID_HANDLE = 0x1107,
    NVS_INVALID_LENGTH = 0x110c, NVS_PARTITION_MISSING = 0x110f,
    PARTITION_READ_ONLY = 0x10d, UNSUPPORTED_PARTITION = 0x1119,
    STRING = 0x21, BLOB = 0x41, BLOB_DATA = 0x42, BLOB_INDEX = 0x48, ANY = 0xff
};
typedef struct Handle Handle;
typedef struct Storage Storage;
typedef struct Partition Partition;
typedef struct {
    void (*destroy)(Handle *);
    void (*dispose)(Handle *);
    int (*set_string)(Handle *, const char *, const char *);
    int (*set_blob)(Handle *, const char *, const void *, size_t);
    int (*get_string)(Handle *, const char *, char *, size_t);
    int (*get_blob)(Handle *, const char *, void *, size_t);
    int (*get_size)(Handle *, uint32_t, const char *, size_t *);
    int (*find_key)(Handle *, const char *, uint32_t *);
    int (*erase)(Handle *, const char *);
    int (*erase_all)(Handle *);
    int (*purge_all)(Handle *);
    int (*commit)(Handle *);
    int (*used)(Handle *, size_t *);
    int (*set)(Handle *, uint32_t, const char *, const void *, size_t);
    int (*get)(Handle *, uint32_t, const char *, void *, size_t);
} HandleMethods;
struct Handle {
    const HandleMethods *methods;
    Handle *prev, *next;
    Storage *store;
    uint8_t ns, read_only, purge, valid;
};
typedef struct Entry {
    struct Entry *prev, *next;
    Handle *object;
    uint32_t id;
    const char *partition_name;
} Entry;
typedef struct {
    Entry *first, *last;
    uint32_t count, last_id;
} Registry;
#define OPEN_HANDLES ((Registry *)0x3fcc711cU)
#define HANDLE_METHODS ((const HandleMethods *)0x3c056cb4U)

typedef struct {
    void (*destroy)(Partition *);
    void (*dispose)(Partition *);
    const char *(*name)(Partition *);
    int (*read_raw)(Partition *, size_t, void *, size_t);
    int (*read)(Partition *, size_t, void *, size_t);
    int (*write_raw)(Partition *, size_t, const void *, size_t);
    int (*write)(Partition *, size_t, const void *, size_t);
    int (*erase)(Partition *, size_t, size_t);
    uint32_t (*address)(Partition *);
    size_t (*size)(Partition *);
    bool (*read_only)(Partition *);
} PartitionMethods;
struct Partition {
    const PartitionMethods *methods;
    Partition *prev, *next;
    const void *descriptor;
};
struct Page;
typedef struct {
    struct Page *first, *last;
    uint32_t count;
} PageList;
typedef struct {
    PageList active, spare;
    struct Page *allocation;
    uint32_t first_sector, sectors, next_sequence;
} PageManager;
typedef struct Namespace {
    struct Namespace *prev, *next;
    char name[16];
    uint8_t id;
} Namespace;
typedef struct {
    Namespace *first, *last;
    uint32_t count;
} NamespaceList;
struct Storage {
    Storage *prev, *next;
    Partition *partition;
    uint32_t reserved;
    PageManager pages;
    NamespaceList names;
    uint32_t assigned[8];
    uint32_t state;
};
typedef struct {
    char ns[16], key[16];
    uint32_t type;
} EntryInfo;
typedef struct {
    uint32_t filter;
    uint8_t ns, reserved[3];
    uint32_t cursor;
    Storage *store;
    struct Page *page;
    EntryInfo info;
} Iterator;
_Static_assert(sizeof(Namespace)==28 && sizeof(PageManager)==40, "store lists");
_Static_assert(offsetof(Storage, pages)==16 && offsetof(Storage, names)==56 &&
               offsetof(Storage, assigned)==68 && offsetof(Storage, state)==100, "store ABI");
_Static_assert(offsetof(Iterator, page)==16 && offsetof(Iterator, info)==20, "iterator ABI");
typedef struct {
    const void *methods;
    Handle *handles, *last_handle;
    uint32_t handle_count;
    Storage *stores, *last_store;
    uint32_t store_count;
    Partition *partitions, *last_partition;
    uint32_t partition_count;
} Manager;

_Static_assert(sizeof(Handle)==20 && offsetof(Handle, valid)==19, "handle flags");
_Static_assert(offsetof(HandleMethods, get)==56 && offsetof(HandleMethods, commit)==44, "handle dispatch");
_Static_assert(sizeof(Entry)==20 && sizeof(Registry)==16, "numeric handle registry");
_Static_assert(sizeof(Partition)==16 && offsetof(PartitionMethods, erase)==28, "partition ABI");
_Static_assert(sizeof(Manager)==40 && sizeof(Storage)==104 && sizeof(Iterator)==56, "storage layouts");

/* Symbols are aliases of the SDK lock and intrusive list methods. */
typedef uint8_t Lock;
int nvs_lock_init(void);
void nvs_lock_enter(Lock *);
void nvs_lock_leave(Lock *);
void nvs_remove_entry(Registry *, Entry *);
void nvs_remove_handle(Handle **, Handle *);
void nvs_remove_partition(Partition **, Partition *);
void nvs_simple_destroy(Handle *);
const char *nvs_simple_get_partition_name(Handle *);
void nvs_esp_partition_construct(Partition *, const void *);

Manager *nvs_partition_manager_get(void);
Storage *nvs_manager_lookup_storage(Manager *, const char *);
int nvs_manager_open_handle(Manager *, const char *, const char *, uint32_t, Handle **);
int nvs_manager_init_partition(Manager *, const char *);
int nvs_manager_deinit_partition(Manager *, const char *);
int nvs_lookup_partition(const char *, Partition **);
int nvs_find_handle(uint32_t, Handle **);

int nvs_store_open_namespace(Storage *, const char *, bool, uint8_t *);
int nvs_store_read(Storage *, uint8_t, uint8_t, const char *, void *, size_t);
int nvs_store_write(Storage *, uint8_t, uint8_t, const char *, const void *, size_t, bool);
int nvs_store_get_size(Storage *, uint8_t, uint8_t, const char *, size_t *);
int nvs_store_erase(Storage *, uint8_t, uint8_t, const char *, bool);
int nvs_store_erase_namespace(Storage *, uint8_t, bool);
int nvs_store_purge_namespace(Storage *, uint8_t);
int nvs_store_find_key(Storage *, uint8_t, const char *, uint8_t *);
int nvs_store_count(Storage *, uint8_t, size_t *);
bool nvs_store_find_entry(Storage *, Iterator *, const char *);
bool nvs_store_next_entry(Storage *, Iterator *);
int nvs_store_init(Storage *, uint32_t, uint32_t);
void nvs_store_destroy(Storage *);
