/* Medius v3.6.2 host | sha_hal_write_digest
 * Native entry: 0x42023b74. Function-byte SHA-256:
 * ceb44b3856ce0da6f78d9d8c525e072879f070116045d681f68992d9fa043aa4
 * Reviewed source: v3.4.7 host/drivers/sha.c, 0x42015700.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

static __attribute__((always_inline)) inline unsigned int sha_state_words(unsigned int mode)
{
    if (mode < 3U)
        return mode == 0 ? 5U : 8U;
    return mode - 3U <= 4U ? 16U : 0U;
}

/* Original function-byte SHA-256:
 * f5a066b75e7122e877047b3d2caa6adf5514b5bb1c5a889408f43963ed885c8d. */
/* Restore5 digest WORDs for SHA1 mode0,8 for modes1/2,16 for modes3..7.
 * Unsupported raw modes return before touching the pointer or registers.
 * For each WORD, read caller storage, then MEMW/write the same value to the
 * next H register. No idle polling, mode/start write, byte swap, all-zero check,
 * lock or validation. Caller must own an idle engine and enough aligned state.
 */
void sha_hal_write_digest(unsigned int mode,const void *state)
{
    unsigned int digest_word_count = sha_state_words(mode);
    for (unsigned int word_index = 0; word_index < digest_word_count; ++word_index) {
        unsigned int digest_word = ((const volatile unsigned int *)state)[word_index];
        memw();
        SHA_REGISTERS->digest[word_index] = digest_word;
    }
}
