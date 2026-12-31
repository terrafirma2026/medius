/* Medius v3.6.2 device | esp_psram_extram_test
 * Native entry: 0x42008654. Function-byte SHA-256:
 * c56b3676952b7413f8c334f8da02b33531e1cd9ea6e57692e61994788cb655d3
 * Reviewed source: v3.4.7 device/drivers/psram_diagnostics.c, 0x420083d0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 7d494f93bab2495b52b4f8ac8e8d140b116a8e57d6b7d47907c7558c51605347. */
/* Test the primary mapped region, loading its size before its start. Return0
 * on failure. Only after success, load secondary size; if nonzero, load its
 * start and test it too. Forward the last full-WORD result. No initialized
 * check, bounds repair, skipped reserved span, lock or additional diagnostics. */
int esp_psram_extram_test(void)
{
    unsigned int size=PSRAM_CONTEXT->mapped_regions[0].size;
    unsigned int start=PSRAM_CONTEXT->mapped_regions[0].start;
    int success=psram_sparse_memory_test(start,size);
    if (success!=0) {
        size=PSRAM_CONTEXT->mapped_regions[1].size;
        if (size!=0) {
            start=PSRAM_CONTEXT->mapped_regions[1].start;
            success=psram_sparse_memory_test(start,size);
        }
    }
    return success;
}
