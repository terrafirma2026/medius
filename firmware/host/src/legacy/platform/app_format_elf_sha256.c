/* Medius v3.6.2 host | app_format_elf_sha256
 * Native entry: 0x420029a4. Function-byte SHA-256:
 * 2dccd69b00246e70d5f95bcfea0060bc33f3e28888141e72ff00c78b59ff3de7
 * Reviewed source: v3.4.7 host/platform/app_information.c, 0x42002048.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d16a8bd749455401b4ecb430242cdc24c759fca6a91f3a53fb4ac137de5abc2e. */
/* Format the first five application ELF-SHA bytes as lowercase hex.
 * This is the compiler-split SDK esp_app_format_init_elf_sha256 body; callers
 * handle the lazy-initialization probe. For each source BYTE, issue MEMW,
 * read it once, then write its high and low nibble characters separately.
 * Ten characters are written, then byte9 is overwritten with NUL: the visible
 * result is NINE digits, not ten. No whole-buffer clear, capacity check, lock
 * or source hash computation; this displays metadata already in the image.
 * The 32-byte binary SHA and cache padding bytes are left unchanged.
 */
void app_format_elf_sha256(void)
{
    const volatile unsigned char *hash = APPLICATION_DESCRIPTION->app_elf_sha256;
    for (unsigned int index = 0; index < 5; ++index) {
        memw();
        unsigned int value = hash[index];
        unsigned int high = value >> 4;
        unsigned int low = value & 15U;
        APP_ELF_SHA_CACHE->text[2 * index] =
            (char)(high < 10U ? high + '0' : high + ('a' - 10));
        APP_ELF_SHA_CACHE->text[2 * index + 1] =
            (char)(low < 10U ? low + '0' : low + ('a' - 10));
    }
    APP_ELF_SHA_CACHE->text[9] = 0;
}
