/* Medius v3.6.2 device | nvs_entry_info
 * Native entry: 0x42008d70. Function-byte SHA-256:
 * c1ea8298099176ec466b95937f4b337ae6b620a0cc515c764d5ad77a4455885d
 * Reviewed source: v3.4.7 device/platform/nvs.c, 0x42012fec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 67432d0ba1a4d678a1dffc292f8ae14499e62d0b263cc1e67cae2e75d0ee29a0. */
/* Reject NULL iterator or info with INVALID_ARG102. Otherwise memcpy
 * exactly36 bytes from iterator+20 to info and return0. Source metadata is
 * namespace16/key16/typeWORD. No lock, iterator lifetime/magic/type check,
 * overlap-safe move, fieldwise conversion or string termination is added. */
int nvs_entry_info(NvsIterator iterator,NvsEntryInfo *info)
{
    if (iterator == NULL || info == NULL)
        return 0x102;
    const NvsIteratorPrefix *view = iterator;
    memcpy(info,&view->entry_info,36);
    return 0;
}
