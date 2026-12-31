#include "include/types.h"

/* Native bootloader entry: 0x403cbf98 | efuse_hal_get_major_chip_version
 * Original-byte SHA-256: 3cf2a3e1b8cdf2b617e45824bb0d715489c8afeff743e8f79f944ced3d9e7c4b
 */
/* Reads the native wafer-minor words to detect the ECO0 field-reuse case.
 * The first read at 0x60007058 is intentionally discarded. If minor-low=0,
 * block-major=1 and block-minor=1, returns major 0. Otherwise freshly rereads
 * 0x60007058 and returns bits 24..25. No parameters or writes; every access
 * keeps MEMW, including repeated reads. This is a silicon revision, not a
 * firmware version or a trust/authentication decision. */
uint32_t efuse_hal_get_major_chip_version(void)
{
    (void)boot_reg_read(0x60007058U);
    uint32_t minor_low = (boot_reg_read(0x60007050U) >> 18) & 7U;
    if (minor_low == 0) {
        uint32_t block_major = boot_reg_read(0x6000706cU) & 3U;
        if (block_major == 1U) {
            uint32_t block_minor = (boot_reg_read(0x60007050U) >> 24) & 7U;
            if (block_minor == 1U) return 0;
        }
    }
    return (boot_reg_read(0x60007058U) >> 24) & 3U;
}

/* Native bootloader entry: 0x403cbfdc | efuse_hal_get_minor_chip_version
 * Original-byte SHA-256: fe25edca4aac9f6cca875f8edbbc51094d74f1431571bf38b3d1e520ff4fcb8a
 */
/* Snapshots wafer-minor high bit from 0x60007058 bit 23, then low three bits
 * from 0x60007050 bits 18..20. Returns their four-bit value except for the
 * ECO0 field-reuse case (low=0, block-major=1, block-minor=1), which returns 0.
 * Retains conditional fresh eFuse reads; no parameters, writes or locking. */
uint32_t efuse_hal_get_minor_chip_version(void)
{
    uint32_t upper = (boot_reg_read(0x60007058U) >> 23) & 1U;
    uint32_t lower = (boot_reg_read(0x60007050U) >> 18) & 7U;
    uint32_t minor = (upper << 3) | lower;
    if (lower == 0) {
        uint32_t block_major = boot_reg_read(0x6000706cU) & 3U;
        if (block_major == 1U) {
            uint32_t block_minor = (boot_reg_read(0x60007050U) >> 24) & 7U;
            if (block_minor == 1U) minor = 0;
        }
    }
    return minor;
}

/* Native bootloader entry: 0x403cbf14 | efuse_hal_chip_revision
 * Original-byte SHA-256: 9e01cac73a9fbf7ccad5a70ed5b6bc11b63095c7af73f27f8dc78a3575fa942e
 */
/* Calls major-revision then minor-revision helpers and returns major*100+minor.
 * No arguments or atomic snapshot: both helpers perform separate live eFuse
 * reads, including their ECO0 workaround. No error code or register write. */
uint32_t efuse_hal_chip_revision(void)
{
    uint32_t major = efuse_hal_get_major_chip_version();
    uint32_t minor = efuse_hal_get_minor_chip_version();
    return major * 100U + minor;
}

/* Native bootloader entry: 0x403cbf2c | efuse_hal_blk_version
 * Original-byte SHA-256: d93fde7b5cf5faa8433d1f8d34173a2780be8fe14da01d5850825509f9ee1186
 */
/* Reads eFuse block major bits 0..1 at 0x6000706c, then block minor bits
 * 24..26 at 0x60007050. Returns major*100+minor. No parameters, writes or
 * snapshot lock; both reads retain their original preceding MEMW. */
uint32_t efuse_hal_blk_version(void)
{
    uint32_t major = boot_reg_read(0x6000706cU) & 3U;
    uint32_t minor = (boot_reg_read(0x60007050U) >> 24) & 7U;
    return major * 100U + minor;
}

/* Native bootloader entry: 0x403cbf50 | efuse_hal_get_disable_wafer_version_major
 * Original-byte SHA-256: c3527743cffae2f300e4c71b69f0a97d12b0c16878ec3deabfc293f219d42bea
 */
/* Returns eFuse repeat-data4 bit 0 after MEMW. This bit bypasses the image's
 * maximum wafer-revision check; it does not bypass chip-ID/minimum checks.
 * No parameters or writes. */
bool efuse_hal_get_disable_wafer_version_major(void)
{
    return (boot_reg_read(0x60007040U) & 1U) != 0;
}

/* Native bootloader entry: 0x403cbf64 | efuse_hal_get_disable_blk_version_major
 * Original-byte SHA-256: df612fea13d4b61e96677e8f898ab84e65c585506506f9efdf4c7e6047ef1fc1
 */
/* Returns eFuse repeat-data4 bit 1 after MEMW: the block-major revision-check
 * disable flag. No parameters, writes or independent security-state decision. */
bool efuse_hal_get_disable_blk_version_major(void)
{
    return ((boot_reg_read(0x60007040U) >> 1) & 1U) != 0;
}

/* Native bootloader entry: 0x403cbf78 | efuse_hal_flash_encryption_enabled
 * Original-byte SHA-256: ae0b04c157979f546047f100ef9d274fd896c3d69569587ce69f29620038416f
 */
/* Reads the three flash-encryption counter bits (0x60007034 bits 18..20)
 * once after MEMW. Returns true for odd parity, false for even parity; no
 * eFuse programming, key read, data decryption, parameters or lock. */
bool efuse_hal_flash_encryption_enabled(void)
{
    uint32_t counter = (boot_reg_read(0x60007034U) >> 18) & 7U;
    uint32_t parity = 0;
    while (counter != 0) {
        parity ^= counter & 1U;
        counter >>= 1;
    }
    return parity != 0;
}
