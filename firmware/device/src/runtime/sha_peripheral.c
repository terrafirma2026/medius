#include <stdint.h>
#include <stdlib.h>

extern void periph_rcc_enter(void);
extern void periph_rcc_exit(void);
extern void esp_crypto_common_clk_enable(uint8_t);
extern void esp_crypto_sha_aes_lock_acquire(void);
extern void esp_crypto_sha_aes_lock_release(void);
extern void sha_hal_wait_idle(void);
extern void sha_hal_set_mode(unsigned);
extern unsigned block_length(unsigned);
extern void esp_dport_access_read_buffer(uint32_t *, uintptr_t, unsigned);

#define SHA_REG(offset) (*(volatile uint32_t *)(0x6003b000u + (offset)))
#define CLOCK_ENABLE (*(volatile uint32_t *)0x600c001c)
#define RESET_ENABLE (*(volatile uint32_t *)0x600c0024)

/* 0x42020360. Keep the original reset pulse and
 * individual register writes under the peripheral clock lock. */
void esp_crypto_sha_enable_periph_clk(uint8_t enable)
{
    periph_rcc_enter();
    esp_crypto_common_clk_enable(enable);
    CLOCK_ENABLE = (CLOCK_ENABLE & ~4u) | ((enable & 1u) << 2);
    if (enable) {
        RESET_ENABLE |= 4;
        RESET_ENABLE &= ~4u;
        RESET_ENABLE &= ~16u;
        RESET_ENABLE &= ~32u;
    }
    periph_rcc_exit();
}

/* 0x4202538c. Serialize access to the shared peripheral. */
void esp_sha_acquire_hardware(void)
{
    esp_crypto_sha_aes_lock_acquire();
    esp_crypto_sha_enable_periph_clk(1);
}

/* 0x4202539c. Disable the clock before releasing ownership. */
void esp_sha_release_hardware(void)
{
    esp_crypto_sha_enable_periph_clk(0);
    esp_crypto_sha_aes_lock_release();
}

/* 0x420253ac. Wait for the previous transfer. */
void esp_sha_set_mode(unsigned mode)
{
    sha_hal_wait_idle();
    sha_hal_set_mode(mode);
}

/* 0x42025994. Load the message window and start or continue. */
void sha_hal_hash_block(unsigned mode, const uint32_t *data, unsigned words, uint8_t first)
{
    (void)mode;
    for (unsigned i = 0; i < words; ++i) SHA_REG(0x80 + 4*i) = data[i];
    SHA_REG(first ? 0x10 : 0x14) = 1;
}

/* 0x420253bc. Translate the mode's byte count to peripheral words. */
void esp_sha_block(unsigned mode, const uint32_t *data, uint8_t first)
{
    sha_hal_hash_block(mode, data, block_length(mode) / 4, first);
}

/* 0x420259c8. Transfer count is in blocks. */
void sha_hal_hash_dma(unsigned blocks, uint8_t first)
{
    SHA_REG(0x0c) = blocks;
    SHA_REG(first ? 0x1c : 0x20) = 1;
}

/* 0x42025a88. Set the truncated mode parameters before start. */
void sha_hal_sha512_init_hash(uint32_t value, uint8_t length)
{
    SHA_REG(0x04) = value;
    SHA_REG(0x08) = length;
    SHA_REG(0x10) = 1;
    sha_hal_wait_idle();
}

static unsigned digest_words(unsigned mode)
{
    if (mode < 3) return mode ? 8 : 5;
    return mode <= 7 ? 16 : 0;
}

/* 0x420259f8. Restore the original all-zero result check. */
void sha_hal_read_digest(unsigned mode, uint32_t *out)
{
    unsigned words = digest_words(mode);
    sha_hal_wait_idle();
    esp_dport_access_read_buffer(out, 0x6003b040, words);
    for (unsigned i = 0; i < words; ++i)
        if (out[i]) return;
    abort();
}

/* 0x42025a4c. Restore the intermediate digest window. */
void sha_hal_write_digest(unsigned mode, const uint32_t *state)
{
    unsigned words = digest_words(mode);
    for (unsigned i = 0; i < words; ++i) SHA_REG(0x40 + 4*i) = state[i];
}

extern int esp_crypto_shared_gdma_start_axi_ahb(void *, void *, unsigned);

/* 0x420257f8. Only the input descriptor chain is used here. */
int esp_sha_dma_start(void *input)
{
    return esp_crypto_shared_gdma_start_axi_ahb(input, NULL, 1);
}
