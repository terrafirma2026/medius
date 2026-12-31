/* Medius v3.4.7 host — Macronix octal STR startup and ROM cache configuration.
 */

#include "../include/types.h"

/* Native entry: 0x403810e4. */
/* Original function-byte SHA-256:
 * d822cee73164b27fe854fba981d43bc489610ac2dc18511606df3f27d479478c. */
/* Set SPI0 read_mode through ROM, then separately clear USER.MOSI and enable
 * USER.ADDR/MISO, reloading USER between writes. A null cache ends after those
 * effects. Otherwise use the borrowed six-byte descriptor: set address width
 * through ROM, enable/disable dummy phase, and when enabled replace USER1's
 * low6 bits with (dummy_bits-1+ROM dummy_len_plus[0])&63. A zero dummy count
 * disables the phase without modifying USER1. The ROM legacy pointer is read
 * after USER1; the descriptor's dummy BYTE is captured before USER is read.
 *
 * Replace USER2 command low16, then reload USER2 and replace its high4 command
 * length bits with (command_bits-1) modulo16. Zero command_bits therefore
 * encodes15; no descriptor range validation occurs. Set DDR.VAR_DUMMY bit1
 * from variable_dummy bit0, leaving all other bits unchanged. Keep every native
 * MEMW and separate volatile read/write, including HALF/BYTE descriptor load
 * order. No SPI1 change, allocation, lock, timeout or status return is added. */
void esp_rom_opiflash_cache_mode_config(int read_mode,const volatile OpiFlashCacheRead *cache_read)
{
    esp_rom_spi_set_op_mode(0,read_mode);
    MspiRegisters *spi0_registers=MSPI0;
    memw();
    unsigned int user_register_value=spi0_registers->user;
    memw();
    spi0_registers->user=user_register_value&0xf7ffffffU; /* MOSI off */
    memw();
    user_register_value=spi0_registers->user;
    memw();
    spi0_registers->user=user_register_value|0x50000000U; /* ADDR and MISO on */
    if (!cache_read) return;

    unsigned char address_length_bits=cache_read->address_bits;
    esp_rom_spi_set_address_bit_len(0,address_length_bits);
    unsigned int dummy_length_bits=cache_read->dummy_bits;
    memw();
    user_register_value=spi0_registers->user;
    if (dummy_length_bits==0U) {
        memw();
        spi0_registers->user=user_register_value&0xdfffffffU;
    } else {
        memw();
        spi0_registers->user=user_register_value|0x20000000U;
        memw();
        unsigned int user1_register_value=spi0_registers->user1;
        const volatile RomFlashLegacy *rom_legacy_data=ROM_FLASH_LEGACY;
        unsigned int extra_dummy_cycles=rom_legacy_data->dummy_len_plus[0];
        unsigned int dummy_cycle_field=(dummy_length_bits-1U+extra_dummy_cycles)&63U;
        memw();
        spi0_registers->user1=(user1_register_value&0xffffffc0U)|dummy_cycle_field;
    }
    unsigned int command_opcode=cache_read->command;
    memw();
    unsigned int user2_register_value=spi0_registers->user2;
    memw();
    spi0_registers->user2=(user2_register_value&0xffff0000U)|command_opcode;
    memw();
    user2_register_value=spi0_registers->user2;
    unsigned int command_length_bits=cache_read->command_bits;
    memw();
    spi0_registers->user2=(user2_register_value&0x0fffffffU)|((command_length_bits-1U)<<28);
    unsigned int variable_dummy_flags=cache_read->variable_dummy;
    memw();
    unsigned int ddr_register_value=spi0_registers->ddr;
    memw();
    spi0_registers->ddr=(ddr_register_value&0xfffffffdU)|((variable_dummy_flags&1U)<<1);
}

/* Native entry: 0x4038d344. */
/* Original function-byte SHA-256:
 * 106cba49d1feffa393643f3a27980a50217661409f3ab4743dc94ce4dfbd0c00. */
/* Accept only chip_id>>16 ==0xc2 and memory-type nibble bits12..15 ==8.
 * On success write one BYTE0xc2 to vendor and return0; vendor is not null-
 * checked. Every rejected ID returns0x105 without a vendor write. Non-MXIC
 * rejection is silent. MXIC with another type emits the native early error
 * only when the diagnostic gate WORD is nonzero. No device I/O is performed. */
int mxic_probe_octal_flash(unsigned int chip_id,unsigned char *vendor_out)
{
    if ((chip_id>>16)!=0xc2U) return 0x105;
    if (((chip_id>>12)&15U)==8U) {
        *(volatile unsigned char *)vendor_out=0xc2;
        return 0;
    }
    if (SYSTEM_EARLY_LOG_LEVEL!=0U) {
        unsigned int timestamp=esp_log_timestamp();
        ets_printf("E (%lu) %s: Detected MXIC Flash, but memory type is not Octal\n",
            timestamp,"Octal Flash");
    }
    return 0x105;
}

/* Native entry: 0x4038d388. */
/* Original function-byte SHA-256:
 * 91da9326d5f8cf76585f4f0629d48dfa80a4c442b01f721061de19e992138e21. */
/* Ignore chip ID and disable both write/read DTR byte swaps through ROM on
 * SPI0, then SPI1. The linked STR path never requests a swap. Returns void;
 * no local register poll, synchronization or error handling occurs here. */
void mxic_disable_dtr_byte_swaps(unsigned int unused_chip_id)
{
    (void)unused_chip_id;
    esp_rom_spi_set_dtr_swap_mode(0,false,false);
    esp_rom_spi_set_dtr_swap_mode(1,false,false);
}

/* Native entry: 0x4038d3a8. */
/* Original function-byte SHA-256:
 * fbf577ea9f47e671b67967faf0c09adaa60281bb818fc573077f6fd6b889e0bc. */
/* Install the embedded92-byte MXIC STR command set into ROM, then wait idle.
 * Read one status BYTE with0x05 and one configuration BYTE with0x15 on SPI1
 * in FASTRD mode4. Set configuration low3 driver-strength bits, preserve all
 * other bits/status, request write-enable and send combined16 bits with0x01.
 * All four generic command calls use eight command bits, CS mask1 and false
 * write/erase classification, including both writes; retain that native flag.
 *
 * Wait again, OR clock-pad drive bits0x0c into SPI0.DATE and CS0/GPIO29 drive
 * bits0xc00 into IO_MUX, with separate MEMW read/write pairs. Change only the
 * low BYTE of the shared status/configuration HALF to1, request write-enable,
 * then send0x72/address0 with32 address bits and eight data bits to enter STR.
 * Configure SPI0 cache using the live ROM command-set pointer's +0x54 view
 * and read_mode, clear both DTR swap flags on SPI0/SPI1, finally wait OPI idle.
 *
 * ROM chip/command pointers are reloaded where the native code reloads them.
 * Wait/write-enable results are ignored. No readback, rollback, independent
 * timeout, cache exclusion or lock is supplied; callers arrange safe startup.
 * Embedded cache descriptor: address32, dummy20, command0x13ec/16 bits,
 * variable-dummy1. ROM wait routines may block; no runtime timing is asserted. */
void mxic_initialize_str_flash(int read_mode)
{
    esp_rom_opiflash_legacy_driver_init(MXIC_STR_COMMANDS);
    esp_rom_spiflash_wait_idle(&ROM_FLASH_LEGACY->chip);
    OpiFlashSetupRegisters setup_bytes;
    setup_bytes.status_configuration=0;
    setup_bytes.status=0;
    setup_bytes.configuration=0;
    esp_rom_opiflash_exec_cmd(1,4,0x05,8,0,0,0,0,0,&setup_bytes.status,8,1,false);
    esp_rom_opiflash_exec_cmd(1,4,0x15,8,0,0,0,0,0,&setup_bytes.configuration,8,1,false);
    unsigned int configuration_byte=setup_bytes.configuration|7U;
    unsigned int status_byte=setup_bytes.status;
    RomFlashLegacy *rom_legacy_data=ROM_FLASH_LEGACY;
    setup_bytes.status_configuration=(unsigned short)(status_byte|(configuration_byte<<8));
    esp_rom_spiflash_write_enable(&rom_legacy_data->chip);
    esp_rom_opiflash_exec_cmd(1,4,0x01,8,0,0,0,
        (unsigned char *)&setup_bytes.status_configuration,16,0,0,1,false);
    esp_rom_spiflash_wait_idle(&ROM_FLASH_LEGACY->chip);
    memw();
    unsigned int clock_pad_drive=MSPI0->date;
    memw();
    MSPI0->date=clock_pad_drive|0x0cU;
    volatile unsigned int *chip_select_iomux_register=(volatile unsigned int *)0x60009078U;
    memw();
    unsigned int chip_select_pad_drive=*chip_select_iomux_register;
    memw();
    *chip_select_iomux_register=chip_select_pad_drive|0x0c00U;
    rom_legacy_data=ROM_FLASH_LEGACY;
    setup_bytes.mode=1;
    esp_rom_spiflash_write_enable(&rom_legacy_data->chip);
    esp_rom_opiflash_exec_cmd(1,4,0x72,8,0,32,0,
        (unsigned char *)&setup_bytes.status_configuration,8,0,0,1,false);
    const volatile OpiFlashCommandSet *command_set=ROM_OPI_FLASH_COMMANDS;
    esp_rom_opiflash_cache_mode_config(read_mode,&command_set->cache_read);
    esp_rom_spi_set_dtr_swap_mode(0,false,false);
    esp_rom_spi_set_dtr_swap_mode(1,false,false);
    esp_rom_opiflash_wait_idle();
}

/* Native entry: 0x4038d4e8. */
/* Original function-byte SHA-256:
 * e1347da622d2a4dbbb77cca263d6bc34c50e25c6accc95a163ca8384c9325d1b. */
/* Probe the null-terminated registry, passing chip_id and one zero-initialized
 * vendor BYTE to each probe until it returns0. This image's registry contains
 * the MXIC callbacks and a null sentinel. No registry/callback bounds check or
 * local lock is supplied. On success reload the selected slot and capture its
 * initializer before recording chip_id; initialize with STR mode6, install the
 * embedded52-byte OPI legacy table in ROM and publish the selected slot address.
 * Return0. The vendor BYTE is not otherwise consumed.
 *
 * If no probe succeeds, read the diagnostic gate, publish the sentinel slot,
 * optionally emit the native early error, then abort. No recoverable error
 * code, fallback mode or cleanup follows. The published value is a pointer
 * to a registry SLOT, rather than directly to its callback table. */
int esp_opiflash_init(unsigned int chip_id)
{
    OpiFlashChipSlot registry_slot=OPI_FLASH_CHIP_REGISTRY;
    const volatile OpiFlashChipFunctions *chip_functions=*registry_slot;
    unsigned char vendor_id=0;
    while (chip_functions) {
        int probe_status=chip_functions->probe(chip_id,&vendor_id);
        if (probe_status==0) {
            chip_functions=*registry_slot;
            void (*initialize_flash_chip)(int)=chip_functions->initialize;
            OPI_FLASH_CHIP_ID=chip_id;
            initialize_flash_chip(6);
            ROM_FLASH_LEGACY_FUNCTIONS=OPI_FLASH_LEGACY_FUNCTIONS;
            OPI_FLASH_SELECTED_SLOT=registry_slot;
            return 0;
        }
        chip_functions=registry_slot[1];
        ++registry_slot;
    }
    unsigned int diagnostic_level=SYSTEM_EARLY_LOG_LEVEL;
    OPI_FLASH_SELECTED_SLOT=registry_slot;
    if (diagnostic_level!=0U) {
        unsigned int timestamp=esp_log_timestamp();
        ets_printf("E (%lu) %s: No detected Flash chip, please check the menuconfig to see if the chip is supported\n",
            timestamp,"Octal Flash");
    }
    abort();
}
