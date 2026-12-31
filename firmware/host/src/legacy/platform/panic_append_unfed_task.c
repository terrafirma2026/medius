/* Medius v3.6.2 host | panic_append_unfed_task
 * Native entry: 0x42009e08. Function-byte SHA-256:
 * 365d6489b6f05401662b747eba0e98b38ca9606f39ae3ab714a4dba601712fcb
 * Reviewed source: v3.4.7 host/platform/retained_panic.c, 0x42008fa0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities for native inlined retained BYTE stores.
 * Raw32-bit address addition preserves the original unchecked cursor behavior. */
static __inline__ __attribute__((always_inline))
void panic_text_store(unsigned int offset,unsigned char value)
{
    memw();
    *(volatile unsigned char *)(0x50000048U+offset)=value;
}

/* Original function-byte SHA-256:
 * 17ea496c74a925459a8b3daccf4cea3f236b97d3e90fa616ddbaeec2da280ce6. */
/*
 * Watchdog text-fragment callback. packed_cursor holds text length in low16
 * and callback ordinal in high16. Snapshot it once; every third call starting
 * at ordinal2 receives a task/user name from the reviewed watchdog reporter.
 * Prepend " unfed=" for ordinal2, otherwise comma, then append the fragment.
 * Each retained BYTE store has MEMW, always leaving a NUL at the current end.
 * A source byte is fetched before checking remaining space. NULL fragments
 * append only their separator. Other ordinals only advance the packed count.
 * Increment high16 modulo65536; retain the resulting low16 offset. No cursor
 * NULL/range check or lock: a caller-supplied offset>95 can make even the NUL
 * store leave the96-byte text array. Does not set either watchdog marker.
 */
void panic_append_unfed_task(void *cursor_context,const char *fragment)
{
    volatile unsigned int *packed_cursor=cursor_context;
    unsigned int packed=*packed_cursor;
    unsigned int ordinal=packed>>16;
    unsigned int end=packed&0xffffU;
    if (ordinal>=2U && (ordinal-2U)%3U==0) {
        const char *separator=ordinal==2U?REVIEWED_STRING(0x3c042400U, " unfed="):REVIEWED_STRING(0x3c0423fcU, ",");
        unsigned int start=end;
        unsigned char character=ordinal==2U?' ':',';
        do {
            if (end+1U>95U) break;
            panic_text_store(end,character);
            ++end;
            character=(unsigned char)separator[end-start];
        } while (character!=0);
        panic_text_store(end,0);
        start=end;
        if (fragment!=NULL) {
            for (;;) {
                character=*(const volatile unsigned char *)(fragment+(end-start));
                if (character==0 || end+1U>95U) break;
                panic_text_store(end,character);
                ++end;
            }
        }
        panic_text_store(end,0);
    }
    *packed_cursor=((ordinal+1U)<<16)|end;
}
