/* Medius v3.6.2 device | nvs_get_str
 * Native entry: 0x42008c44. Function-byte SHA-256:
 * 8083068d37cd331c3f5bf667b66cb173a0208386ae68d3603c5be6f58a1e34cb
 * Reviewed source: v3.4.7 device/platform/nvs.c, 0x42012f10.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 22a833cb153e286deafbbb48457f4ce341c06ebbef53e5976503688f6cdea02c. */
/* String wrapper passes native internal ItemType0x21 to the common
 * size-query/read implementation, retaining all pointers/full32 handle.
 * Internal blob41 differs from public nvs_type_t BLOB42; do not substitute
 * the public enumeration here. Return common-helper status unchanged. */
int nvs_get_str(NvsHandle handle,const char *key,char *output,size_t *length)
{
    return nvs_get_str_or_blob(handle,0x21,key,output,length);
}
