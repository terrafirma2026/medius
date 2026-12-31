/* Medius v3.4.7 host: flash API transfers, region erasure and encryption. */
#include "../include/types.h"

/* Native entry: 0x4037c9e0. */
/* Original function-byte SHA-256:
 * c0ef982a7af6a0f466933e29672525102bd082ce78f0d8685047b31775e8ce4c. */
/* Erase a chip-relative range through the loaded flash API/driver callbacks.
 * chip_check may replace the chip pointer. Require sector/block erase slots
 * before OS protection;0x10d is returned, other protection failures abort.
 * After that callback reload driver: a now-NULL block slot selects block size0.
 * Reject sector size0 or block size not divisible by sector size with0x6003;
 * bounds/alignment failures return0x102, then a zero length returns0.
 * Optionally start/get protected-region mask/end, rejecting overlapping set
 * regions with0x6006. Native mask selection repeats bits modulo64 if a malformed
 * region count exceeds64; region-end and request-end additions wrap32 bits.
 * Yield/start each erase; use an aligned block when it fits, else one sector.
 * Advance/decrement even after erase failure and assert remaining<original.
 * Intermediate end failures and completed/error erases flush with acquired1;
 * start failure flushes with0; yield failures return directly. Return the final
 * flush result. API/chip snapshots and terminal-path reads remain explicit.
 * No rollback, cancellation, local timeout or complete erase proof. */
int esp_flash_erase_region(EspFlash *requested_chip,unsigned int flash_address,unsigned int length_bytes)
{
    EspFlash *volatile current_chip = requested_chip;
    int status = FLASH_API->chip_check((EspFlash **)&current_chip);
    if (status != 0)
        return status;
    volatile EspFlash *chip = current_chip;
    const volatile FlashChipDriverView *driver = chip->chip_driver;
    if (driver->erase_sector == NULL || driver->erase_block == NULL)
        return 0x6005;
    int (*check_os_protection)(FlashOsContext *,unsigned int,unsigned int) = chip->os_functions->region_protected;
    unsigned int sector_size_bytes,block_size_bytes;
    if (check_os_protection != NULL) {
        status = check_os_protection(chip->os_context,flash_address,length_bytes);
        if (status == 0x10d)
            return status;
        if (status != 0)
            abort();
        chip = current_chip;
        driver = chip->chip_driver;
        if (driver->erase_block == NULL) {
            sector_size_bytes = driver->sector_size;
            block_size_bytes = 0;
            if (sector_size_bytes == 0)
                return 0x6003;
        } else {
            sector_size_bytes = driver->sector_size;
            if (sector_size_bytes == 0)
                return 0x6003;
            block_size_bytes = driver->block_erase_size;
            if (block_size_bytes % sector_size_bytes != 0)
                return 0x6003;
        }
    } else {
        sector_size_bytes = driver->sector_size;
        if (sector_size_bytes == 0)
            return 0x6003;
        block_size_bytes = driver->block_erase_size;
        if (block_size_bytes % sector_size_bytes != 0)
            return 0x6003;
    }
    unsigned int chip_size_bytes = chip->size;
    if (flash_address > chip_size_bytes || length_bytes > chip_size_bytes - flash_address ||
        flash_address % sector_size_bytes != 0 || length_bytes % sector_size_bytes != 0)
        return 0x102;
    if (length_bytes == 0)
        return 0;

    if (driver->get_protected_regions != NULL && driver->num_protectable_regions != 0) {
        status = FLASH_API->start((EspFlash *)chip);
        if (status != 0)
            return status;
        chip = current_chip;
        unsigned long long protected_region_mask = 0;
        status = chip->chip_driver->get_protected_regions((EspFlash *)chip,&protected_region_mask);
        chip = current_chip;
        if (status == 0) {
            unsigned int mask_low = (unsigned int)protected_region_mask;
            unsigned int mask_high = (unsigned int)(protected_region_mask >> 32);
            if ((mask_low | mask_high) != 0) {
                driver = chip->chip_driver;
                unsigned int region_count = driver->num_protectable_regions;
                if (region_count != 0) {
                    const FlashProtectedRegion *region_table = driver->protectable_regions;
                    unsigned int request_end = flash_address + length_bytes;
                    for (unsigned int region_index = 0; region_index != region_count; ++region_index) {
                        unsigned int mask_word = (region_index & 32U) != 0 ? mask_high : mask_low;
                        if (((mask_word >> (region_index & 31U)) & 1U) != 0) {
                            const volatile FlashProtectedRegion *region = &region_table[region_index];
                            unsigned int region_start = region->offset;
                            unsigned int region_size_bytes = region->size;
                            if (flash_address < region_start + region_size_bytes && region_start < request_end) {
                                status = 0x6006;
                                break;
                            }
                        }
                    }
                }
            }
        }
        status = FLASH_API->end((EspFlash *)chip,status);
        if (status != 0)
            return status;
        chip = current_chip;
    }

    unsigned int erase_address = flash_address;
    unsigned int remaining_bytes = length_bytes;
    unsigned int bus_acquired;
    while (true) {
        FlashYieldOperation yield_operation = chip->chip_driver->yield;
        if (yield_operation != NULL) {
            status = yield_operation((EspFlash *)chip,0);
            if (status != 0)
                return status;
            chip = current_chip;
        }
        status = FLASH_API->start((EspFlash *)chip);
        chip = current_chip;
        if (status != 0) {
            bus_acquired = 0;
            break;
        }
        driver = chip->chip_driver;
        if (remaining_bytes > block_size_bytes - 1U && erase_address % block_size_bytes == 0) {
            status = driver->erase_block((EspFlash *)chip,erase_address);
            erase_address += block_size_bytes;
            remaining_bytes -= block_size_bytes;
        } else {
            status = driver->erase_sector((EspFlash *)chip,erase_address);
            erase_address += sector_size_bytes;
            remaining_bytes -= sector_size_bytes;
        }
        if (remaining_bytes >= length_bytes)
            __assert_func(NULL,0,NULL,NULL);
        bus_acquired = 1;
        /* These two reads also occur when this erase is the last or failed. */
        const volatile FlashApiFunctions *api_after_erase = FLASH_API;
        chip = current_chip;
        if (status != 0 || remaining_bytes == 0)
            break;
        int (*end_operation)(EspFlash *,int) = api_after_erase->end;
        status = end_operation((EspFlash *)chip,0);
        if (status != 0)
            break;
        chip = current_chip;
    }
    const volatile FlashApiFunctions *flush_api = FLASH_API;
    chip = current_chip;
    int (*flush_cache)(EspFlash *,int,unsigned int,unsigned int,unsigned int) = flush_api->flash_end_flush_cache;
    return flush_cache((EspFlash *)chip,status,bus_acquired,flash_address,length_bytes);
}

/* Native entry: 0x4037cbf8. */
/* Original function-byte SHA-256:
 * 67c2a599a78163658dda2c0da39081def978160ad3156cfe29586ebd48e1dcb8. */
/* Read chip-relative bytes. chip_check may substitute the chip; missing read
 * slot returns0x6005. NULL output, address>size or wrapping(address+length)>size
 * returns0x102. This is not the subtraction-based overflow check used by writes.
 * Zero length returns0 after those checks. Always query host direct support;
 * DRAM0x3fc88000..0x3fcfffff or supported output uses direct transfers, otherwise
 * request an OS temporary buffer. Missing/NULL buffer returns0x101. Initial
 * chunk cap is min(length,16KiB); accept the allocator's actual cap unchanged.
 * Start/read/end each chunk. Read failure ignores end's status and stops; an
 * end failure after successful read still copies temporary data back. Advance
 * pointers/counts before testing end status. Cleanup calls the current OS
 * release callback even on a direct path with bufferNULL, except allocation
 * failures return before cleanup. The direct path preloads end even after a
 * failed read; error cleanup then fetches it again. A zero actual chunk can stall.
 * No rollback, total bytes-read result or additional output-span validation. */
int esp_flash_read(EspFlash *requested_chip,void *destination,unsigned int flash_address,unsigned int remaining_bytes)
{
    EspFlash *volatile current_chip = requested_chip;
    int status = FLASH_API->chip_check((EspFlash **)&current_chip);
    if (status != 0)
        return status;
    volatile EspFlash *chip = current_chip;
    if (chip->chip_driver->read == NULL)
        return 0x6005;
    if (destination == NULL)
        return 0x102;
    unsigned int chip_size_bytes = chip->size;
    if (flash_address > chip_size_bytes || flash_address + remaining_bytes > chip_size_bytes)
        return 0x102;
    if (remaining_bytes == 0)
        return 0;
    FlashHostView *host = chip->host;
    bool direct_read_supported = ((volatile FlashHostView *)host)->driver->supports_direct_read(host,destination);
    unsigned int chunk_limit_bytes = remaining_bytes < 0x4000U ? remaining_bytes : 0x4000U;
    void *temporary_buffer = NULL;
    if ((uintptr_t)destination - 0x3fc88000U >= 0x78000U && !direct_read_supported) {
        chip = current_chip;
        void *(*allocate_buffer)(void *,unsigned int,unsigned int *) = chip->os_functions->get_temp_buffer;
        if (allocate_buffer == NULL)
            return 0x101;
        unsigned int allocated_size_bytes = 0;
        temporary_buffer = allocate_buffer(chip->os_context,chunk_limit_bytes,&allocated_size_bytes);
        chunk_limit_bytes = *(volatile unsigned int *)&allocated_size_bytes;
        if (temporary_buffer == NULL)
            return 0x101;
    }
    while (true) {
        const volatile FlashApiFunctions *start_api = FLASH_API;
        chip = current_chip;
        int (*start_operation)(EspFlash *) = start_api->start;
        status = start_operation((EspFlash *)chip);
        chip = current_chip;
        if (status != 0)
            break;
        unsigned int chunk_bytes = remaining_bytes < chunk_limit_bytes ? remaining_bytes : chunk_limit_bytes;
        status = chip->chip_driver->read((EspFlash *)chip,
            temporary_buffer == NULL ? destination : temporary_buffer,flash_address,chunk_bytes);
        int (*end_direct_read)(EspFlash *,int) = NULL;
        if (temporary_buffer == NULL) {
            /* The native direct path preloads end even if read failed. */
            const volatile FlashApiFunctions *api_after_read = FLASH_API;
            end_direct_read = api_after_read->end;
            chip = current_chip;
        }
        if (status != 0) {
            const volatile FlashApiFunctions *error_api = FLASH_API;
            chip = current_chip;
            int (*end_failed_read)(EspFlash *,int) = error_api->end;
            (void)end_failed_read((EspFlash *)chip,status);
            chip = current_chip;
            break;
        }
        if (temporary_buffer != NULL) {
            const volatile FlashApiFunctions *end_api = FLASH_API;
            chip = current_chip;
            int (*end_operation)(EspFlash *,int) = end_api->end;
            status = end_operation((EspFlash *)chip,0);
            memcpy(destination,temporary_buffer,chunk_bytes);
        } else {
            status = end_direct_read((EspFlash *)chip,0);
        }
        remaining_bytes -= chunk_bytes;
        flash_address += chunk_bytes;
        destination = (void *)((uintptr_t)destination + chunk_bytes);
        if (status != 0 || remaining_bytes == 0) {
            chip = current_chip;
            break;
        }
    }
    void (*release_buffer)(void *,void *) = chip->os_functions->release_temp_buffer;
    if (release_buffer != NULL)
        release_buffer(chip->os_context,temporary_buffer);
    return status;
}

/* Native entry: 0x4037cd3c. */
/* Original function-byte SHA-256:
 * dbeb906d34f595ce8989fe16ed623e8002036695451ca43d8864aee8223c9237. */
/* Write chip-relative bytes. Check/substitute chip, require write slot0x6005,
 * then apply optional OS protection (0x10d returned; other errors abort).
 * Reject NULL source or subtraction-checked bounds0x102; zero length returns0.
 * Always query host direct support. Cache the BYTE of support OR DRAM-membership;
 * direct source writes at most8192 bytes per chunk, otherwise copy at most32
 * bytes into the stack buffer before each yield/start. Yield errors return
 * immediately. Start errors flush with acquired0; driver/end errors flush with1
 * but return the original error, logging only if cleanup itself fails. The last
 * successful write returns cleanup's status directly without that diagnostic.
 * Decrement remaining even after driver failure and assert it<original length.
 * Advance address/source only after successful intermediate end. No erase,
 * rollback, readback verification, cancellation or per-call timeout here. */
int esp_flash_write(EspFlash *requested_chip,const void *source_data,unsigned int flash_address,unsigned int length_bytes)
{
    EspFlash *volatile current_chip = requested_chip;
    int status = FLASH_API->chip_check((EspFlash **)&current_chip);
    if (status != 0)
        return status;
    volatile EspFlash *chip = current_chip;
    if (chip->chip_driver->write == NULL)
        return 0x6005;
    int (*check_os_protection)(FlashOsContext *,unsigned int,unsigned int) = chip->os_functions->region_protected;
    if (check_os_protection != NULL) {
        int protection_status = check_os_protection(chip->os_context,flash_address,length_bytes);
        if (protection_status == 0x10d)
            return protection_status;
        if (protection_status != 0)
            abort();
    }
    if (source_data == NULL)
        return 0x102;
    chip = current_chip;
    unsigned int chip_size_bytes = chip->size;
    if (flash_address > chip_size_bytes || length_bytes > chip_size_bytes - flash_address)
        return 0x102;
    if (length_bytes == 0)
        return 0;
    FlashHostView *host = chip->host;
    unsigned int direct_write_supported = ((volatile FlashHostView *)host)->driver->supports_direct_write(host,source_data);
    unsigned char source_is_direct = direct_write_supported | ((uintptr_t)source_data - 0x3fc88000U < 0x78000U);
    unsigned int remaining_bytes = length_bytes;
    unsigned int write_address = flash_address;
    unsigned int bus_acquired;
    unsigned int staging_words[8];
    while (true) {
        unsigned int chunk_limit_bytes = source_is_direct != 0 ? 0x2000U : 32U;
        unsigned int chunk_bytes = remaining_bytes < chunk_limit_bytes ? remaining_bytes : chunk_limit_bytes;
        const void *chunk_source = source_data;
        if (source_is_direct == 0) {
            memcpy(staging_words,source_data,chunk_bytes);
            chunk_source = staging_words;
        }
        chip = current_chip;
        FlashYieldOperation yield_operation = chip->chip_driver->yield;
        if (yield_operation != NULL) {
            status = yield_operation((EspFlash *)chip,0);
            if (status != 0)
                return status;
            chip = current_chip;
        }
        status = FLASH_API->start((EspFlash *)chip);
        chip = current_chip;
        if (status != 0) {
            bus_acquired = 0;
            break;
        }
        status = chip->chip_driver->write((EspFlash *)chip,chunk_source,write_address,chunk_bytes);
        remaining_bytes -= chunk_bytes;
        if (remaining_bytes >= length_bytes)
            __assert_func(NULL,0,NULL,NULL);
        bus_acquired = 1;
        const volatile FlashApiFunctions *api_after_write = FLASH_API;
        chip = current_chip;
        if (status != 0)
            break;
        if (remaining_bytes == 0) {
            int (*flush_cache)(EspFlash *,int,unsigned int,unsigned int,unsigned int) = api_after_write->flash_end_flush_cache;
            return flush_cache((EspFlash *)chip,0,1,flash_address,length_bytes);
        }
        int (*end_operation)(EspFlash *,int) = api_after_write->end;
        status = end_operation((EspFlash *)chip,0);
        if (status != 0)
            break;
        write_address += chunk_bytes;
        source_data = (const void *)((uintptr_t)source_data + chunk_bytes);
    }
    const volatile FlashApiFunctions *flush_api = FLASH_API;
    chip = current_chip;
    int (*flush_cache)(EspFlash *,int,unsigned int,unsigned int,unsigned int) = flush_api->flash_end_flush_cache;
    int cleanup_status = flush_cache((EspFlash *)chip,status,bus_acquired,flash_address,length_bytes);
    if (cleanup_status != 0 && SYSTEM_EARLY_LOG_LEVEL != 0)
        ets_printf("E %s: restore cache fail\n\n","spi_flash");
    return status;
}

/* Native entry: 0x4037cf24. */
/* Original function-byte SHA-256:
 * ccb9026b631291b1de82f0e514aebbcd58a8ab924b6c06341fe9e5e281769475. */
/* Encrypted writes for the default flash chip only. Check/substitute chip,
 * require ordinary write slot0x6005 (not write_encrypted), reject other chip
 *0x106, then OS protection0x10d/abort. Validate non-NULL source/bounds0x102,
 * address16-byte alignment0x102, zero length0, length16-byte multiple0x104.
 * DRAM source locks once for the whole write; other source locks each row after
 * copying it to the aligned64-byte stack buffer. Choose64,32 or16 bytes by row
 * address alignment and remaining length. Invoke encrypted driver slot without
 * a separate NULL check. After non-DRAM rows end the bus before progressing;
 * after DRAM completion end once. Successful completion returns flush status
 * with acquired0. Any row/start/end failure calls end(chip,0) again and flushes
 * acquired0 with the original error; ignore cleanup status except diagnostic.
 * An initial DRAM start failure logs/returns directly. No yielding, rollback,
 * readback, recovery or written-byte result. Prior rows can already be changed. */
int esp_flash_write_encrypted(EspFlash *requested_chip,unsigned int flash_address,const void *source_data,unsigned int length_bytes)
{
    EspFlash *volatile current_chip = requested_chip;
    int status = FLASH_API->chip_check((EspFlash **)&current_chip);
    if (status != 0)
        return status;
    volatile EspFlash *chip = current_chip;
    if (chip->chip_driver->write == NULL)
        return 0x6005;
    if ((void *)chip != DEFAULT_FLASH_CHIP)
        return 0x106;
    int (*check_os_protection)(FlashOsContext *,unsigned int,unsigned int) = chip->os_functions->region_protected;
    if (check_os_protection != NULL) {
        int protection_status = check_os_protection(chip->os_context,flash_address,length_bytes);
        if (protection_status == 0x10d)
            return protection_status;
        if (protection_status != 0)
            abort();
    }
    if (source_data == NULL)
        return 0x102;
    chip = current_chip;
    unsigned int chip_size_bytes = chip->size;
    if (flash_address > chip_size_bytes || length_bytes > chip_size_bytes - flash_address)
        return 0x102;
    if ((flash_address & 15U) != 0) {
        if (SYSTEM_EARLY_LOG_LEVEL != 0)
            ets_printf("E %s: flash encrypted write address must be 16 bytes aligned\n","spi_flash");
        return 0x102;
    }
    if (length_bytes == 0)
        return 0;
    if ((length_bytes & 15U) != 0) {
        if (SYSTEM_EARLY_LOG_LEVEL != 0)
            ets_printf("E %s: flash encrypted write length must be multiple of 16\n","spi_flash");
        return 0x104;
    }
    bool source_is_internal_ram = (uintptr_t)source_data - 0x3fc88000U < 0x78000U;
    if (source_is_internal_ram) {
        status = FLASH_API->start((EspFlash *)chip);
        if (status != 0) {
            if (SYSTEM_EARLY_LOG_LEVEL != 0)
                ets_printf("E %s: flash acquire lock failed\n","spi_flash");
            return status;
        }
    }
    unsigned int staging_words[16];
    unsigned int source_offset_bytes = 0;
    do {
        unsigned int row_address = flash_address + source_offset_bytes;
        unsigned int remaining_bytes = length_bytes - source_offset_bytes;
        unsigned int row_size_bytes;
        if ((row_address & 63U) == 0 && remaining_bytes >= 64U)
            row_size_bytes = 64;
        else if ((row_address & 31U) == 0 && remaining_bytes >= 32U)
            row_size_bytes = 32;
        else
            row_size_bytes = 16;
        memcpy(staging_words,(const void *)((uintptr_t)source_data + source_offset_bytes),row_size_bytes);
        chip = current_chip;
        if (!source_is_internal_ram) {
            status = FLASH_API->start((EspFlash *)chip);
            chip = current_chip;
            if (status != 0)
                goto restore_cache;
        }
        status = chip->chip_driver->write_encrypted((EspFlash *)chip,staging_words,row_address,row_size_bytes);
        int (*end_row)(EspFlash *,int) = NULL;
        if (!source_is_internal_ram) {
            /* Preload before testing the write result, as in the firmware. */
            const volatile FlashApiFunctions *api_after_row = FLASH_API;
            end_row = api_after_row->end;
            chip = current_chip;
        }
        if (status != 0)
            goto restore_cache;
        if (!source_is_internal_ram) {
            status = end_row((EspFlash *)chip,0);
            if (status != 0)
                goto restore_cache;
        }
        source_offset_bytes += row_size_bytes;
    } while (source_offset_bytes < length_bytes);
    if (source_is_internal_ram) {
        const volatile FlashApiFunctions *end_api = FLASH_API;
        chip = current_chip;
        int (*end_operation)(EspFlash *,int) = end_api->end;
        status = end_operation((EspFlash *)chip,0);
        if (status != 0)
            goto restore_cache;
    }
    const volatile FlashApiFunctions *success_api = FLASH_API;
    int (*flush_success)(EspFlash *,int,unsigned int,unsigned int,unsigned int) = success_api->flash_end_flush_cache;
    chip = current_chip;
    return flush_success((EspFlash *)chip,0,0,flash_address,length_bytes);

restore_cache:;
    const volatile FlashApiFunctions *restore_api = FLASH_API;
    chip = current_chip;
    int (*end_failed_write)(EspFlash *,int) = restore_api->end;
    (void)end_failed_write((EspFlash *)chip,0);
    const volatile FlashApiFunctions *flush_api = FLASH_API;
    chip = current_chip;
    int (*flush_error)(EspFlash *,int,unsigned int,unsigned int,unsigned int) = flush_api->flash_end_flush_cache;
    int cleanup_status = flush_error((EspFlash *)chip,status,0,flash_address,length_bytes);
    if (cleanup_status != 0 && SYSTEM_EARLY_LOG_LEVEL != 0)
        ets_printf("E %s: restore cache fail\n\n","spi_flash");
    return status;
}
