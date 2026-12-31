/* Medius v3.4.7 host: main-flash chip detection and bus-mode initialization. */
#include "../include/types.h"

/* Native entry: 0x4037c87c. */
/* Original function-byte SHA-256:
 * ad7a09d8c3800d6e0b8976517c65eb38cbdef478a7c27b9f44eb7e79bd938d72. */
/* Initialize main flash. Require chip,host,host-driver and memspi SPI pointer,
 * returning0x102 if absent. Snapshot read_mode: values>=16 use ROM device_id
 * without issuing RDID; smaller modes retry sanity-checked RDID at most11 times,
 * retrying only0x6003. Store ID, probe a driver only if absent, then get physical
 * size. Errors retain earlier state and return immediately, with gated size log.
 * Optional get_chip_caps checks bit1 for >16MiB support. Missing callback warns;
 * absent support caps only the local physical-size WORD at16MiB and warns. This
 * path does not change chip.size to that cap. Diagnostics use cached/reloaded
 * early-log levels in native order; info indexes ten-byte mode labels using
 * the live read_mode after timestamp, without bounds validation.
 * Start bus, skip mode setup if original snapshot>=16, otherwise call the live
 * set_io_mode slot. Ignore0x108 unless the current mode is4 or5 (quad). Return
 * end(chip,status). No ROM/default-chip identity check, rollback, explicit bus
 * timeout, source-mode validation or hardware state verification is added. */
int esp_flash_init_main(EspFlash *chip)
{
    if (chip == NULL)
        return 0x102;
    volatile EspFlash *flash_state = chip;
    FlashHostView *host = flash_state->host;
    if (host == NULL)
        return 0x102;
    volatile FlashHostView *host_context = host;
    if (host_context->driver == NULL || host_context->spi == NULL)
        return 0x102;
    unsigned int initial_read_mode = flash_state->read_mode;
    volatile unsigned int detected_chip_id = 0;
    int initialization_status;
    if (initial_read_mode >= 16) {
        RomFlashLegacy *rom_legacy_data = ROM_FLASH_LEGACY;
        detected_chip_id = ((volatile RomFlashLegacy *)rom_legacy_data)->chip.device_id;
    } else {
        unsigned int remaining_attempts = 11;
        do {
            initialization_status = esp_flash_read_chip_id(chip,(unsigned int *)&detected_chip_id);
            --remaining_attempts;
        } while (initialization_status == 0x6003 && remaining_attempts != 0);
        if (initialization_status != 0)
            return initialization_status;
    }
    flash_state->chip_id = detected_chip_id;
    if (!esp_flash_chip_driver_initialized(chip)) {
        initialization_status = flash_detect_chip_driver(chip);
        if (initialization_status != 0)
            return initialization_status;
    }
    volatile unsigned int physical_size_bytes;
    initialization_status = esp_flash_get_physical_size(chip,(unsigned int *)&physical_size_bytes);
    if (initialization_status != 0) {
        if (SYSTEM_EARLY_LOG_LEVEL != 0) {
            unsigned int timestamp = esp_log_timestamp();
            ets_printf("E (%lu) %s: failed to get chip size\n",timestamp,"spi_flash");
        }
        return initialization_status;
    }
    unsigned int (*get_capabilities)(EspFlash *) = flash_state->chip_driver->get_chip_caps;
    unsigned int early_log_level;
    if (get_capabilities == NULL) {
        early_log_level = SYSTEM_EARLY_LOG_LEVEL;
        if (early_log_level < 2)
            goto configure_bus;
        unsigned int timestamp = esp_log_timestamp();
        ets_printf("W (%lu) %s: get_chip_caps function pointer hasn't been initialized\n",timestamp,"spi_flash");
        early_log_level = SYSTEM_EARLY_LOG_LEVEL;
    } else {
        unsigned int capabilities = get_capabilities(chip);
        early_log_level = SYSTEM_EARLY_LOG_LEVEL;
        if ((capabilities & 2U) == 0 && physical_size_bytes > 0x1000000U) {
            if (early_log_level < 2) {
                physical_size_bytes = 0x1000000U;
                goto configure_bus;
            }
            unsigned int timestamp = esp_log_timestamp();
            ets_printf("W (%lu) %s: Detected flash size > 16 MB, but access beyond 16 MB is not supported for this flash model yet.\n",timestamp,"spi_flash");
            early_log_level = SYSTEM_EARLY_LOG_LEVEL;
            physical_size_bytes = 0x1000000U;
        }
    }
    if (early_log_level >= 3) {
        unsigned int timestamp = esp_log_timestamp();
        unsigned int current_read_mode = flash_state->read_mode;
        const char *read_mode_label = (const char *)(0x3c050f28U + current_read_mode * 10U);
        ets_printf("I (%lu) %s: flash io: %s\n",timestamp,"spi_flash",read_mode_label);
    }
configure_bus:
    initialization_status = FLASH_API->start(chip);
    if (initialization_status != 0)
        return initialization_status;
    if (initial_read_mode < 16) {
        initialization_status = flash_state->chip_driver->set_io_mode(chip);
        if (initialization_status == 0x108 && flash_state->read_mode - 4U >= 2U)
            initialization_status = 0;
    }
    return FLASH_API->end(chip,initialization_status);
}

/* Native entry: 0x42012a88. */
/* Original function-byte SHA-256:
 * 067ddf4cc36ecfa413333fd76ecc13a6683057a53d528949369cf209270fc4e6. */
/* Forward chip/output to the ID core with sanity_check1 and return its status.
 * Successful reads are compared twice by that core. No extra validation,
 * chip substitution, retry or locking is performed in this wrapper. */
int esp_flash_read_chip_id(EspFlash *chip,unsigned int *chip_id_out)
{
    return flash_read_id_core(chip,chip_id_out,1);
}
