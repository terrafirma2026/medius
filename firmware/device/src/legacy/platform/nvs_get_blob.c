/* Medius v3.6.2 device | nvs_get_blob
 * Native entry: 0x42008c5c. Function-byte SHA-256:
 * 8baaaf724e9a9adff4bc41b24bb009d164c4379ed7a12432c4281a5193797284
 * Reviewed source: v3.4.7 device/platform/nvs.c, 0x42012f24.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 7323160be10b5632c2e8d7c12ea96b1d26090e004d7ec5dbdcac2087e2c4cf6c. */
/* Blob wrapper passes native internal ItemType0x41 to the common
 * size-query/read implementation, retaining all pointers/full32 handle.
 * Internal blob41 differs from public nvs_type_t BLOB42; do not substitute
 * the public enumeration here. Return common-helper status unchanged. */
int nvs_get_blob(NvsHandle handle,const char *key,void *output,size_t *length)
{
    return nvs_get_str_or_blob(handle,0x41,key,output,length);
}
