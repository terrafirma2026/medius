#include "include/types.h"

/* Native bootloader entry: 0x403c8e38 | bootloader_read_bootloader_header
 * Original-byte SHA-256: b666a230fb364a06da63205da4d7d98e130b4d96ad828536f16ee5dc5e3e9f01
 */
/* Reads exactly 24 bytes from flash offset 0 into the loader's header buffer,
 * permitting decryption through bootloader_flash_read. Returns 0 for read
 * success or -1 for any read error. Does not validate the header or its digest;
 * no arguments, retries or cleanup. Buffer address is 0x3fce27e8 in both images. */
int bootloader_read_bootloader_header(void)
{
    int status = bootloader_flash_read(0, &bootloader_image_hdr, sizeof(bootloader_image_hdr), 1);
    return status == 0 ? 0 : -1;
}

/* Native bootloader entry: 0x403c8e54 | bootloader_check_bootloader_validity
 * Original-byte SHA-256: 73350c4fcdab7c26c7f69f459d493a4c6f172493f2dc0b7525fc9d9073d4b8f6
 */
/* Samples both chip and eFuse-block revision helpers even though this build
 * omits their log output. Validates the stored header as a BOOTLOADER image,
 * then maps any validation error to -1 and success to 0. No arguments, hash
 * verification or maximum application-revision check is added here. */
int bootloader_check_bootloader_validity(void)
{
    (void)efuse_hal_chip_revision();
    (void)efuse_hal_blk_version();
    int status = bootloader_common_check_chip_validity(&bootloader_image_hdr, 0);
    return status == 0 ? 0 : -1;
}

/* Native bootloader entry: 0x403c8d70 | bootloader_flash_update_id
 * Original-byte SHA-256: d6a4a8d00b224cd81cd69ce7afe86155b5f972ab56c586c843e44ea40b0001be
 */
/* Captures the ROM legacy-data pointer before issuing the ID transaction,
 * then stores the returned 24-bit ID into that captured object's chip field.
 * No pointer reload, null check, parameters or return value. */
void bootloader_flash_update_id(void)
{
    RomSpiFlashLegacyData *legacy = rom_spiflash_legacy_data;
    uint32_t device_id = bootloader_read_flash_id();
    legacy->chip.device_id = device_id;
}

/* Native bootloader entry: 0x403cbd20 | bootloader_read_flash_id
 * Original-byte SHA-256: e278ec9d0f796e450daebced5858e5b1e0ba18a4fe4ae44aae3d94553fc1107e
 */
/* Sends JEDEC RDID 0x9f with no output bits and 24 input bits. Passes the
 * returned word to the ROM byte-swap routine and returns its upper 24 bits,
 * yielding manufacturer/type/capacity byte order. No arguments, ID whitelist,
 * retries or separate error channel; command polling belongs to the callee. */
uint32_t bootloader_read_flash_id(void)
{
    uint32_t raw = bootloader_execute_flash_command(0x9f, 0, 0, 24);
    return __bswapsi2(raw) >> 8;
}

/* Native bootloader entry: 0x403cbb98 | bootloader_execute_flash_command
 * Original-byte SHA-256: a41408c7fdc1b22dd0deea8ffd801e8b468e1c301839897c13dfcf884391e8fe
 */
/* Issues one flash command with no address or dummy phase. command, mosi_bits
 * and miso_bits are low-byte arguments; mosi_data is the full output word.
 * Forwards all arguments to the shared seven-argument transaction routine and
 * returns its input-data word. No additional validation, timeout or locking. */
uint32_t bootloader_execute_flash_command(uint8_t command, uint32_t mosi_data,
                                          uint8_t mosi_bits, uint8_t miso_bits)
{
    return bootloader_flash_execute_command_common(command, 0, 0, 0,
                                                   mosi_bits, mosi_data, miso_bits);
}

/* Native bootloader entry: 0x403cb948 | bootloader_flash_execute_command_common
 * Original-byte SHA-256: 74c4eb4edf1d89a67a31243801fdb8af8cb088f533d5362d534555eca029b5b8
 */
/* Executes one SPI1 user transaction, preserving the native failure/buffer
 * behavior. command/dummy_bits/mosi_bits/miso_bits use their low bytes; address
 * and address_bits are full words. More than 32 MOSI or MISO bits enters the
 * silent nonreturning assertion path before any peripheral access.
 * Saves/restores CTRL, USER, USER1 and USER2 only. Other changed registers,
 * including MISC, address, bit lengths and data buffer, remain changed.
 * Adds the ROM legacy dummy correction only for reads. MOSI staging copies
 * floor(mosi_bits/8) bytes into a zeroed word, so partial trailing bits do not
 * take their value from mosi_data. Polls the ENTIRE command register until zero
 * without a timeout. The final zero initializes the result before input copy.
 * Reads 1..3 input bytes via a staged MMIO word; a four-byte read uses ROM
 * memcpy directly on the data register. Returns the requested low bits.
 * Retains the native MEMW/volatile stack scratch sequence around USER2 changes.
 * No lock, concurrent-owner protection, transaction error code or reset. */
uint32_t bootloader_flash_execute_command_common(uint8_t command,
    uint32_t address_bits, uint32_t address, uint8_t dummy_bits,
    uint8_t mosi_bits, uint32_t mosi_data, uint8_t miso_bits)
{
    enum {
        SPI_COMMAND = 0x60002000U,
        SPI_ADDRESS = 0x60002004U,
        SPI_CONTROL = 0x60002008U,
        SPI_USER = 0x60002018U,
        SPI_USER1 = 0x6000201cU,
        SPI_USER2 = 0x60002020U,
        SPI_MOSI_LENGTH = 0x60002024U,
        SPI_MISO_LENGTH = 0x60002028U,
        SPI_MISC = 0x6000203cU,
        SPI_BUFFER = 0x60002058U
    };
    if (mosi_bits > 32U || miso_bits > 32U) {
        __assert_func(NULL, 0, NULL, NULL);
    }
    uint32_t saved_control = boot_reg_read(SPI_CONTROL);
    uint32_t saved_user = boot_reg_read(SPI_USER);
    uint32_t saved_user1 = boot_reg_read(SPI_USER1);
    uint32_t saved_user2 = boot_reg_read(SPI_USER2);
    boot_reg_write(SPI_CONTROL, 0);
    uint32_t value = boot_reg_read(SPI_CONTROL);
    boot_reg_write(SPI_CONTROL, value | 0x200000U); /* WP level high */
    value = boot_reg_read(SPI_USER);
    boot_reg_write(SPI_USER, value | 0x80000000U); /* command phase */

    volatile uint32_t scratch;
    value = boot_reg_read(SPI_USER2);
    __asm__ volatile ("memw" ::: "memory");
    scratch = value;
    __asm__ volatile ("memw" ::: "memory");
    value = scratch;
    value = (value & 0xffff0000U) | command;
    __asm__ volatile ("memw" ::: "memory");
    scratch = value;
    __asm__ volatile ("memw" ::: "memory");
    value = scratch;
    boot_reg_write(SPI_USER2, value);
    value = boot_reg_read(SPI_USER2);
    __asm__ volatile ("memw" ::: "memory");
    scratch = value;
    __asm__ volatile ("memw" ::: "memory");
    value = scratch;
    value = (value & 0x0fffffffU) | 0x70000000U; /* command: 8 bits */
    __asm__ volatile ("memw" ::: "memory");
    scratch = value;
    __asm__ volatile ("memw" ::: "memory");
    value = scratch;
    boot_reg_write(SPI_USER2, value);

    value = boot_reg_read(SPI_MISC);
    boot_reg_write(SPI_MISC, (value & ~2U) | (address_bits == 32U ? 2U : 0U));
    value = boot_reg_read(SPI_USER1);
    boot_reg_write(SPI_USER1, (value & 0x03ffffffU) | ((address_bits - 1U) << 26));
    value = boot_reg_read(SPI_USER);
    boot_reg_write(SPI_USER, (value & ~0x40000000U) | (address_bits != 0 ? 0x40000000U : 0));
    boot_reg_write(SPI_ADDRESS, address);
    uint32_t total_dummy = dummy_bits;
    if (miso_bits != 0) {
        RomSpiFlashLegacyData *legacy = rom_spiflash_legacy_data;
        total_dummy += legacy->dummy_len_plus[1];
    }
    value = boot_reg_read(SPI_USER);
    boot_reg_write(SPI_USER, (value & ~0x20000000U) | (total_dummy != 0 ? 0x20000000U : 0));
    value = boot_reg_read(SPI_USER1);
    boot_reg_write(SPI_USER1, (value & ~0x3fU) | ((total_dummy - 1U) & 0x3fU));
    value = boot_reg_read(SPI_USER);
    boot_reg_write(SPI_USER, (value & ~0x08000000U) | (mosi_bits != 0 ? 0x08000000U : 0));
    uint32_t length = mosi_bits != 0 ? (mosi_bits - 1U) & 0x3ffU : 0;
    value = boot_reg_read(SPI_MOSI_LENGTH);
    boot_reg_write(SPI_MOSI_LENGTH, (value & ~0x3ffU) | length);
    uint32_t output_bytes = mosi_bits >> 3;
    if (((output_bytes + 3U) >> 2) == 1U) {
        uint32_t output_word = 0;
        memcpy(&output_word, &mosi_data, output_bytes);
        boot_reg_write(SPI_BUFFER, output_word);
    }
    value = boot_reg_read(SPI_USER);
    boot_reg_write(SPI_USER, (value & ~0x10000000U) | (miso_bits != 0 ? 0x10000000U : 0));
    length = miso_bits != 0 ? (miso_bits - 1U) & 0x3ffU : 0;
    value = boot_reg_read(SPI_MISO_LENGTH);
    boot_reg_write(SPI_MISO_LENGTH, (value & ~0x3ffU) | length);
    value = boot_reg_read(SPI_COMMAND);
    boot_reg_write(SPI_COMMAND, value | 0x40000U);
    uint32_t command_status;
    do {
        command_status = boot_reg_read(SPI_COMMAND);
    } while (command_status != 0);
    boot_reg_write(SPI_CONTROL, saved_control);
    boot_reg_write(SPI_USER, saved_user);
    boot_reg_write(SPI_USER1, saved_user1);
    boot_reg_write(SPI_USER2, saved_user2);

    uint32_t result = command_status;
    uint32_t input_word;
    const void *input = (const void *)SPI_BUFFER;
    if (((miso_bits >> 3) & 3U) != 0) {
        input_word = boot_reg_read(SPI_BUFFER);
        input = &input_word;
    }
    memcpy(&result, input, miso_bits >> 3);
    if (miso_bits != 32U) result &= (1U << miso_bits) - 1U;
    return result;
}

/* Native bootloader entry: 0x403cc2fc | bootloader_flash_erase_sector
 * Original-byte SHA-256: 731d276536c6723f42b0150949bef33c2939dcf64bf937f782582cbb6b438981
 */
/* Passes the sector INDEX, not a byte address, to the ROM erase routine and
 * translates its result. No bounds/alignment check, retry, parameters beyond
 * sector, or independent timeout. Returns the translated ESP error code. */
int bootloader_flash_erase_sector(uint32_t sector)
{
    uint32_t result=esp_rom_spiflash_erase_sector(sector);
    return spi_to_esp_err(result);
}

/* Native bootloader entry: 0x403cc310 | bootloader_flash_write
 * Original-byte SHA-256: c94216f561035f5ec4164610898375f593b0626cc6f6c43b10a2a416dfaf33e7
 */
/* Requires byte destination and length aligned to 4 bytes for a plain write,
 * or 32 bytes for any nonzero encrypted byte. Source must be word-aligned.
 * Invalid alignment returns -1 before unlocking. Otherwise unlocks flash;
 * propagates an unlock error unchanged, or calls the plain/encrypted ROM write
 * and translates that result. No null/bounds/capacity check or sector erase.
 * Source is writable storage for the encrypted ROM interface. Zero length is
 * accepted when alignment checks pass. Returns 0 or the original error code. */
int bootloader_flash_write(uint32_t destination, void *source, uint32_t length, uint8_t encrypted)
{
    uint32_t alignment=encrypted ? 32U : 4U;
    if (destination%alignment!=0 || length%alignment!=0 || ((uintptr_t)source&3U)!=0) return -1;
    int status=bootloader_flash_unlock();
    if (status!=0) return status;
    uint32_t result;
    if (encrypted) result=esp_rom_spiflash_write_encrypted(destination,source,length);
    else result=esp_rom_spiflash_write(destination,source,length);
    return spi_to_esp_err(result);
}

/* Native bootloader entry: 0x403cc398 | spi_to_esp_err
 * Original-byte SHA-256: 9cf3794c0465e8d0c22f113ec8c120564422ac9e1a6b3d4ae05023c4f2c2a373
 */
/* Converts ROM flash status 0 to success, 1 to operation failure 0x6001, and
 * 2 to timeout 0x6002. Any other word returns -1. No side effects. */
int spi_to_esp_err(uint32_t result)
{
    if (result==1U) return 0x6001;
    if (result==2U) return 0x6002;
    return result==0 ? 0 : -1;
}

/* Native bootloader entry: 0x403cb93c | esp_flash_encryption_enabled
 * Original-byte SHA-256: 1de17275625758718157e313d12d6c53e7cdc53ddf658cb2c84fcfd23d484b62
 */
/* Returns the live eFuse flash-encryption parity getter's boolean result.
 * No parameters, caching, key access or additional policy in this wrapper. */
bool esp_flash_encryption_enabled(void)
{
    return efuse_hal_flash_encryption_enabled();
}

/* Native bootloader entry: 0x403c8d84 | bootloader_init_spi_flash
 * Original-byte SHA-256: f8654b81bff72ead3105ecdf0793d9b1a3ac4e45be39a9b5c3746de8b7f9476b
 */
/* Configures pad drive 1, dummy/polarity outputs and CS timing, then sends
 * resume command 0x7a, waits for ROM flash idle and unlocks status protection.
 * Samples current SPI mode even though logging is absent. With caches disabled,
 * reads the header size nibble: encodings 0..7 give 1..128 MiB, all others 2 MiB.
 * Reconfigures ROM chip parameters with 64-KiB blocks, 4-KiB sectors, 256-byte
 * pages and status mask 0xffff. Re-enables caches and sends write-disable.
 * No arguments; all callee statuses are ignored and this body returns 0. */
int bootloader_init_spi_flash(void)
{
    bootloader_configure_spi_pins(1);
    bootloader_flash_set_dummy_out();
    bootloader_flash_cs_timing_config();
    (void)bootloader_execute_flash_command(0x7a,0,0,0);
    (void)esp_rom_spiflash_wait_idle(&rom_spiflash_legacy_data->chip);
    (void)bootloader_flash_unlock();
    (void)bootloader_flash_get_spi_mode();
    cache_hal_disable(1,2);
    uint32_t encoding=((const volatile BootImageHeader *)&bootloader_image_hdr)->flash_speed_size>>4;
    uint32_t megabytes=encoding<8U ? 1U<<encoding : 2U;
    const volatile RomSpiFlashLegacyData *legacy=rom_spiflash_legacy_data;
    uint32_t device_id=legacy->chip.device_id;
    (void)esp_rom_spiflash_config_param(device_id,megabytes<<20,0x10000,0x1000,0x100,0xffff);
    cache_hal_enable(1,2);
    bootloader_flash_write_disable();
    return 0;
}

/* Native bootloader entry: 0x403cbbb8 | bootloader_flash_unlock
 * Original-byte SHA-256: 1c5c8041871862709a8930d3e756a39290a7f336c1b44a63908ac1024939400c
 */
/* Waits for flash idle and clears status-register protection using the chip
 * ID's vendor/family rules. ISSI 0x9d and MXIC 0xc2 clear SR1 mask 0xbc using an
 * 8-bit write. GD 0xc8/0x40 with capacity >=0x16 clears SR1 and preserves only
 * SR2 QE bit 1 in separate writes. Other chips preserve only combined QE bit 9
 * in a 16-bit SR1+SR2 write. Skips unchanged registers; each write waits idle,
 * sends WREN and then the status command. If anything was written, waits idle
 * once more and sends WRDI. Pointer reloads match the native ROM calls.
 * No parameters. Ignores transaction/idle errors and always returns 0; no
 * readback verification, retries, caller lock or independent timeout. */
int bootloader_flash_unlock(void)
{
    uint16_t status=0,new_status=0;
    uint8_t status2=0,new_status2=0,bits=0;
    (void)esp_rom_spiflash_wait_idle(&rom_spiflash_legacy_data->chip);
    const volatile RomSpiFlashLegacyData *legacy=rom_spiflash_legacy_data;
    uint32_t id=legacy->chip.device_id;
    uint32_t vendor=(id>>16)&0xffU;
    if (vendor==0x9dU || vendor==0xc2U) {
        status=(uint16_t)bootloader_execute_flash_command(5,0,0,8);
        new_status=status&0xff43U;
        bits=8;
    } else if (vendor==0xc8U && ((id>>8)&0xffU)==0x40U && (id&0xffU)>=0x16U) {
        status=(uint16_t)bootloader_execute_flash_command(5,0,0,8);
        bits=8;
        status2=(uint8_t)bootloader_execute_flash_command(0x35,0,0,8);
        new_status2=status2&2U;
    } else {
        uint32_t low=bootloader_execute_flash_command(5,0,0,8);
        uint32_t high=bootloader_execute_flash_command(0x35,0,0,8);
        status=(uint16_t)((high<<8)|low);
        new_status=status&0x200U;
        bits=16;
    }
    bool written=false;
    if (status!=new_status) {
        (void)esp_rom_spiflash_wait_idle(&rom_spiflash_legacy_data->chip);
        (void)bootloader_execute_flash_command(6,0,0,0);
        (void)bootloader_execute_flash_command(1,new_status,bits,0);
        written=true;
    }
    if (status2!=new_status2) {
        (void)esp_rom_spiflash_wait_idle(&rom_spiflash_legacy_data->chip);
        (void)bootloader_execute_flash_command(6,0,0,0);
        (void)bootloader_execute_flash_command(0x31,new_status2,8,0);
        written=true;
    }
    if (written) {
        (void)esp_rom_spiflash_wait_idle(&rom_spiflash_legacy_data->chip);
        (void)bootloader_execute_flash_command(4,0,0,0);
    }
    return 0;
}

/* Native bootloader entry: 0x403cbcf0 | bootloader_flash_read_sfdp
 * Original-byte SHA-256: 2e8e5564bc2465a8c68a8569ea52ff1fad8b15832a5a93222c35426c3024f2f7
 */
/* Reads up to four SFDP bytes using command 0x5a, 24 address bits and eight
 * dummy bits, with no output data phase. bytes>4 asserts; zero bytes passes.
 * Returns the shared transaction's word. No address mask, timeout or extra
 * status channel; the common SPI hardware setup supplies native truncation. */
uint32_t bootloader_flash_read_sfdp(uint32_t address,unsigned int bytes)
{
    if (bytes>4U) __assert_func(NULL,0,NULL,NULL);
    return bootloader_flash_execute_command_common(0x5a,24,address,8,0,0,(uint8_t)(bytes<<3));
}

/* Native bootloader entry: 0x403cbd44 | bootloader_flash_xmc_startup
 * Original-byte SHA-256: 0eadfeaa675f6dd47dfaef866b49f4b3f6bed1d3648a00d1a00cdb6c339173d4
 */
/* Returns 0 immediately for an already recognized XMC ID. Otherwise probes
 * one SFDP byte at 0x10; only low byte 0x20 triggers commands b9,79,ff, a 2000-us
 * ROM delay, command ab and a 20-us delay. Captures the legacy pointer, reads a
 * fresh ID, reloads the pointer BEFORE storing the ID to the captured object,
 * then validates the ID read from the reloaded object. Returns 0 on recognition
 * or -1 after an unsuccessful recovery; no-trigger also returns 0. No arguments,
 * transaction-status propagation or added retries. */
int bootloader_flash_xmc_startup(void)
{
    const volatile RomSpiFlashLegacyData *initial=rom_spiflash_legacy_data;
    if (is_xmc_chip_strict(initial->chip.device_id)) return 0;
    if ((uint8_t)bootloader_flash_read_sfdp(0x10,1)!=0x20U) return 0;
    (void)bootloader_execute_flash_command(0xb9,0,0,0);
    (void)bootloader_execute_flash_command(0x79,0,0,0);
    (void)bootloader_execute_flash_command(0xff,0,0,0);
    esp_rom_delay_us(2000);
    (void)bootloader_execute_flash_command(0xab,0,0,0);
    esp_rom_delay_us(20);
    RomSpiFlashLegacyData *captured=rom_spiflash_legacy_data;
    uint32_t id=bootloader_read_flash_id();
    const volatile RomSpiFlashLegacyData *reloaded=rom_spiflash_legacy_data;
    captured->chip.device_id=id;
    return (int)is_xmc_chip_strict(reloaded->chip.device_id)-1;
}

/* Native bootloader entry: 0x403cbdc0 | bootloader_flash_is_octal_mode_enabled
 * Original-byte SHA-256: 87bca21e847e5830c739c1466c3336501fdf9a8595917f099539e7bcb68518f4
 */
/* Reads eFuse repeat-data3 bit 9 once after MEMW and returns its boolean value.
 * No parameters, register writes, pin setup or independent flash-mode probe. */
bool bootloader_flash_is_octal_mode_enabled(void)
{
    return ((boot_reg_read(0x6000703cU)>>9)&1U)!=0;
}

/* Native bootloader entry: 0x403cbdd0 | bootloader_flash_cs_timing_config
 * Original-byte SHA-256: eaf1476cb4b19f84b8bbb1f82df9d59b2c7a3d6ea238172d5fb1876c5894a896
 */
/* Configures shared SPI0/1 chip-select timing through SPI0 registers. Octal
 * mode sets USER hold/setup first, then hold/setup timings 3/3 and delay 2.
 * Other modes clear hold/setup timing fields first, then enable USER hold/setup.
 * Preserves branch-specific ordering and separate MEMW reads for every update.
 * No parameters, result, clock-dependent timing measurement, lock or readback. */
void bootloader_flash_cs_timing_config(void)
{
    uint32_t value;
    if (bootloader_flash_is_octal_mode_enabled()) {
        value=boot_reg_read(0x60003018U);
        boot_reg_write(0x60003018U,value|0xc0U);
        value=boot_reg_read(0x60003010U);
        boot_reg_write(0x60003010U,(value&0xfffffc1fU)|0x60U);
        value=boot_reg_read(0x60003010U);
        boot_reg_write(0x60003010U,(value&0xffffffe0U)|3U);
        value=boot_reg_read(0x60003010U);
        boot_reg_write(0x60003010U,(value&0x81ffffffU)|0x04000000U);
    } else {
        value=boot_reg_read(0x60003010U);
        boot_reg_write(0x60003010U,value&0xfffffc1fU);
        value=boot_reg_read(0x60003010U);
        boot_reg_write(0x60003010U,value&0xffffffe0U);
        value=boot_reg_read(0x60003018U);
        boot_reg_write(0x60003018U,value|0xc0U);
    }
}

/* Native bootloader entry: 0x403cbe6c | bootloader_flash_set_dummy_out
 * Original-byte SHA-256: 9d758e6df0c8173d06349ecf2d0c779d8397d65dd82f9696133179414778af55
 */
/* Sets FDUMMY_OUT/D_POL/Q_POL mask 0xc0008 in SPI0 CTRL, then SPI1 CTRL.
 * Both read/write pairs keep MEMW. No arguments, result, lock or readback. */
void bootloader_flash_set_dummy_out(void)
{
    uint32_t value=boot_reg_read(0x60003008U);
    boot_reg_write(0x60003008U,value|0x000c0008U);
    value=boot_reg_read(0x60002008U);
    boot_reg_write(0x60002008U,value|0x000c0008U);
}

/* Native bootloader entry: 0x403cbe94 | bootloader_configure_spi_pins
 * Original-byte SHA-256: a08b71ed34ee084ad48ead77a83d72c0b24499c569f9c64afdd15fb1bf0e869f
 */
/* Reads ROM eFuse GPIO configuration then WP-pad value. Configuration zero
 * uses CLK30,Q31,D32,CS29,HD27,WP28. Otherwise decodes five six-bit pin fields
 * and truncates WP to its low byte. Applies the full drive-strength argument to
 * CLK,Q,D,CS unconditionally, then HD/WP only when each is at most 48. Preserves
 * that asymmetric validation and call order. No result or local error handling. */
void bootloader_configure_spi_pins(int drive_strength)
{
    uint32_t configuration=esp_rom_efuse_get_flash_gpio_info();
    uint32_t wp=esp_rom_efuse_get_flash_wp_gpio();
    uint32_t clock=30,q=31,d=32,cs=29,hd=27,write_protect=28;
    if (configuration!=0) {
        clock=configuration&63U;
        q=(configuration>>6)&63U;
        d=(configuration>>12)&63U;
        cs=(configuration>>18)&63U;
        hd=(configuration>>24)&63U;
        write_protect=(uint8_t)wp;
    }
    esp_rom_gpio_pad_set_drv(clock,(uint32_t)drive_strength);
    esp_rom_gpio_pad_set_drv(q,(uint32_t)drive_strength);
    esp_rom_gpio_pad_set_drv(d,(uint32_t)drive_strength);
    esp_rom_gpio_pad_set_drv(cs,(uint32_t)drive_strength);
    if (hd<=48U) esp_rom_gpio_pad_set_drv(hd,(uint32_t)drive_strength);
    if (write_protect<=48U) esp_rom_gpio_pad_set_drv(write_protect,(uint32_t)drive_strength);
}

/* Native bootloader entry: 0x403cc018 | is_xmc_chip_strict
 * Original-byte SHA-256: d0766873c57e27f79e6dcea20d645971ec24f87c478e5d297299c4674ef3eefe
 */
/* Returns true only for manufacturer 0x20 with family/capacity ranges
 * 0x40/0x13..0x20, 0x41/0x17..0x20, or 0x50/0x15..0x16. Ignores argument bits
 * above bit 23. No hardware read, mutation or generic-vendor-only acceptance. */
bool is_xmc_chip_strict(uint32_t device_id)
{
    if (((device_id>>16)&0xffU)!=0x20U) return false;
    uint32_t family=(device_id>>8)&0xffU;
    uint32_t capacity=device_id&0xffU;
    if (family==0x40U) return capacity-0x13U<=13U;
    if (family==0x41U) return capacity-0x17U<=9U;
    if (family==0x50U) return capacity-0x15U<=1U;
    return false;
}

/* Native bootloader entry: 0x403cc25c | bootloader_flash_read
 * Original-byte SHA-256: 04f9fec727a46220987fc6f36cdcc53076df8361cacf8c29543b3999c91d0269
 */
/* Requires source address, destination pointer and byte length word-aligned;
 * alignment failure returns -1. With allow_decrypt zero, disables caches,
 * performs the ROM read, re-enables caches and translates the saved ROM status.
 * For any nonzero low byte, reads via the cached flash window at 0x3dff0000.
 * Remaps each changed physical 64-KiB page using length 0xffff, updates the page
 * cache before re-enabling caches, then copies one native word at a time.
 * Caches may transparently decrypt according to hardware state; this path does
 * not query encryption. Zero length succeeds; pointer/address/length wrapping
 * and mapping assertions are preserved. No capacity check, whole-copy lock,
 * timeout or MEMW on cached data-word loads/stores. */
int bootloader_flash_read(uint32_t source,void *destination,uint32_t length,uint8_t allow_decrypt)
{
    if (((source|(uintptr_t)destination|length)&3U)!=0) return -1;
    if (!allow_decrypt) {
        cache_hal_disable(1,2);
        uint32_t result=esp_rom_spiflash_read(source,destination,length);
        cache_hal_enable(1,2);
        return spi_to_esp_err(result);
    }
    uint32_t end=source+(length&0xfffffffcU);
    uint32_t current=source;
    while (current!=end) {
        uint32_t page=current&0xffff0000U;
        if (page!=bootloader_current_read_mapping) {
            cache_hal_disable(1,2);
            uint32_t actual_length=0;
            mmu_hal_map_region(0,1,0x3dff0000U,page,0xffffU,&actual_length);
            bootloader_current_read_mapping=page;
            cache_hal_enable(1,2);
        }
        uint32_t value=*(const volatile uint32_t *)(uintptr_t)(0x3dff0000U+current-page);
        *(volatile uint32_t *)(uintptr_t)((uintptr_t)destination+(current-source))=value;
        current+=4U;
    }
    return 0;
}

/* Native bootloader entry: 0x403cc354 | bootloader_flash_write_disable
 * Original-byte SHA-256: 2e2828552a7a43adfb8036800b5bcce0813f61783305ead98cb53642d40ba409
 */
/* Sends WRDI command 0x04 with no address/output/input phase and ignores its
 * returned word. No arguments, result, wait-idle call or readback in this body. */
void bootloader_flash_write_disable(void)
{
    (void)bootloader_execute_flash_command(4,0,0,0);
}

/* Native bootloader entry: 0x403cc368 | bootloader_flash_get_spi_mode
 * Original-byte SHA-256: f1e10aeb44925fa80391c4c6beec75bf6d74d6037ac2d7d022b8c0974dad37f5
 */
/* Reads SPI0 CTRL once after MEMW and returns the first enabled mode in native
 * priority order: QIO bit24=>0,QOUT bit20=>1,DIO bit23=>2,DOUT bit14=>3,
 * fast-read bit13=>4,otherwise slow-read=>5. No arguments or register writes. */
uint32_t bootloader_flash_get_spi_mode(void)
{
    uint32_t control=boot_reg_read(0x60003008U);
    if (control&0x01000000U) return 0;
    if (control&0x00100000U) return 1;
    if (control&0x00800000U) return 2;
    if (control&0x00004000U) return 3;
    return (control&0x00002000U) ? 4U : 5U;
}
