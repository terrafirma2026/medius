/* Medius v3.4.7 host: flash API callbacks, probing and size/ID helpers. */
#include "../include/types.h"

/* Native entry: 0x4037c6ac. */
/* Original function-byte SHA-256:
 * c3ac57348983fa6702d76f5c2a7f3aa9dac4c0ee52f368ee936e1e6956825dd4. */
/* Flush host cache and end a flash operation, retaining an earlier error.
 * Only bus_acquired's low BYTE is tested. If zero, call the currently loaded
 * start callback; failure returns the original status if nonzero, otherwise
 * that start error, without flush/end. Once acquired, call optional host flush
 * even when status already failed; retain prior status over flush status.
 * Reload API table and return end(chip,status). No chip/host NULL validation,
 * direct cache instruction, rollback or local lock is supplied by this wrapper. */
int flash_flush_cache_and_end(EspFlash *flash_chip,int operation_status,unsigned int bus_acquired,
    unsigned int flash_address,unsigned int length_bytes)
{
    if ((unsigned char)bus_acquired == 0) {
        int start_status = FLASH_API->start(flash_chip);
        if (start_status != 0)
            return operation_status != 0 ? operation_status : start_status;
    }
    FlashHostView *flash_host = ((volatile EspFlash *)flash_chip)->host;
    int (*flush_cache)(FlashHostView *,unsigned int,unsigned int) =
        ((volatile FlashHostView *)flash_host)->driver->flush_cache;
    int final_status = operation_status;
    if (flush_cache != NULL) {
        int flush_status = flush_cache(flash_host,flash_address,length_bytes);
        if (operation_status == 0)
            final_status = flush_status;
    }
    return FLASH_API->end(flash_chip,final_status);
}

/* Native entry: 0x4037c6fc. */
/* Original function-byte SHA-256:
 * 029062938c5725d6d747cc2dbc48e3c91d5115af523cc45bc9d85796f085a391. */
/* Check/substitute an API chip pointer. Read *inout_chip; if NULL, load default
 * and write it back even when default is also NULL. A NULL default or absent
 * chip_driver returns0x6003; otherwise return0. The installed-driver predicate
 * only tests pointer presence. Does not validate the slot pointer, host, driver
 * callbacks, initialization state beyond that pointer, or acquire any lock. */
int flash_check_chip_pointer(EspFlash **inout_chip)
{
    EspFlash *chip = *(EspFlash *volatile *)inout_chip;
    if (chip == NULL) {
        chip = DEFAULT_FLASH_CHIP;
        *(EspFlash *volatile *)inout_chip = chip;
        if (chip == NULL)
            return 0x6003;
    }
    return esp_flash_chip_driver_initialized(chip) ? 0 : 0x6003;
}

/* Native entry: 0x4037c720. */
/* Original function-byte SHA-256:
 * 1929885881245b646c4001b05e420eb55c3c78bd1b35573e9f3a7a12c1f1a329. */
/* Probe registered flash drivers until the chip has one installed. Cache
 * chip_id and the registry base once. Each iteration reads the candidate then
 * tests driver presence, even for the terminating NULL candidate. An already
 * installed driver succeeds immediately. Otherwise read API, publish the candidate,
 * then read/call start; start failure returns with that candidate still installed. Probe with
 * cached ID, read API, clear chip_driver on probe failure, then read/call end(chip,0), ignoring
 * the probe status itself. End errors return; exhaustion without a driver gives
 *0x105. On success, log live driver's name only at early-log level>=3, return0.
 * No registry bounds, NULL chip/probe checks, locking around the list, or rollback. */
int flash_detect_chip_driver(EspFlash *flash_chip)
{
    volatile EspFlash *flash_state = flash_chip;
    unsigned int cached_chip_id = flash_state->chip_id;
    const volatile FlashChipDriverView *const *driver_cursor = REGISTERED_FLASH_DRIVERS;
    while (true) {
        const volatile FlashChipDriverView *candidate_driver =
            *(const volatile FlashChipDriverView *const volatile *)driver_cursor;
        bool driver_is_installed = esp_flash_chip_driver_initialized(flash_chip);
        if (driver_is_installed)
            break;
        if (candidate_driver == NULL)
            return 0x105;
        const volatile FlashApiFunctions *start_api = FLASH_API;
        flash_state->chip_driver = candidate_driver;
        int (*start_operation)(EspFlash *) = start_api->start;
        int status = start_operation(flash_chip);
        if (status != 0)
            return status;
        const volatile FlashChipDriverView *driver = flash_state->chip_driver;
        ++driver_cursor;
        int probe_status = driver->probe(flash_chip,cached_chip_id);
        const volatile FlashApiFunctions *end_api = FLASH_API;
        if (probe_status != 0)
            flash_state->chip_driver = NULL;
        int (*end_operation)(EspFlash *,int) = end_api->end;
        status = end_operation(flash_chip,0);
        if (status != 0)
            return status;
    }
    if (SYSTEM_EARLY_LOG_LEVEL >= 3) {
        unsigned int log_timestamp = esp_log_timestamp();
        const volatile FlashChipDriverView *driver = flash_state->chip_driver;
        const char *driver_name = driver->name;
        ets_printf("I (%lu) %s: detected chip: %s\n",log_timestamp,"spi_flash",driver_name);
    }
    return 0;
}

/* Native entry: 0x4037c7b0. */
/* Original function-byte SHA-256:
 * a5ebb83890d82225fa4279136c9e389fea8c4d5c03c537e1b1e950bd579281d0. */
/* Read flash ID while holding the flash bus. Snapshot whether a driver was
 * installed before start(); start failure returns directly. If the snapshot
 * was true and the live driver's read_id slot is non-NULL, save that callback
 * with chip argument; otherwise save the host read_id callback/host argument.
 * On successful first read and nonzero full-word sanity_check, invoke the same
 * saved callback again into a local WORD, read second then first ID, and report
 *0x6003 on mismatch. Return current end(chip,status), preserving whatever first
 * read wrote even if sanity check/end fails. No output, chip or callback checks. */
int flash_read_id_core(EspFlash *flash_chip,unsigned int *out_chip_id,unsigned int verify_id_twice)
{
    bool driver_was_installed = esp_flash_chip_driver_initialized(flash_chip);
    int status = FLASH_API->start(flash_chip);
    if (status != 0)
        return status;
    volatile EspFlash *flash_state = flash_chip;
    FlashReadIdOperation read_id_operation = NULL;
    void *callback_context = flash_chip;
    if (driver_was_installed)
        read_id_operation = flash_state->chip_driver->read_id;
    if (read_id_operation == NULL) {
        FlashHostView *host = flash_state->host;
        callback_context = host;
        read_id_operation = ((volatile FlashHostView *)host)->driver->read_id;
    }
    status = read_id_operation(callback_context,out_chip_id);
    if (status == 0 && verify_id_twice != 0) {
        unsigned int second_chip_id;
        status = read_id_operation(callback_context,&second_chip_id);
        if (status == 0) {
            unsigned int second_value = *(volatile unsigned int *)&second_chip_id;
            unsigned int first_value = *(volatile unsigned int *)out_chip_id;
            if (first_value != second_value)
                status = 0x6003;
        }
    }
    return FLASH_API->end(flash_chip,status);
}

/* Native entry: 0x4037c814. */
/* Original function-byte SHA-256:
 * 2dec7dfae1635a74884a1822414c7f13ae2a428b660b491a1720406873548e92. */
/* Detect physical flash size. Check/substitute chip, require detect_size slot
 * before checking output (0x6005 then0x102), start and invoke the live slot into
 * a local WORD. On success, read cached chip size then detected WORD; initialize
 * chip.size only when it was0 and always publish detected size to output.
 * End(chip,status) determines the return value. Errors do not restore earlier
 * field/output writes. No local NULL chip/driver, detected-size or lock checks. */
int esp_flash_get_physical_size(EspFlash *requested_chip,unsigned int *out_size_bytes)
{
    EspFlash *volatile current_chip = requested_chip;
    int status = FLASH_API->chip_check((EspFlash **)&current_chip);
    if (status != 0)
        return status;
    volatile EspFlash *chip = current_chip;
    if (chip->chip_driver->detect_size == NULL)
        return 0x6005;
    if (out_size_bytes == NULL)
        return 0x102;
    status = FLASH_API->start((EspFlash *)chip);
    if (status != 0)
        return status;
    chip = current_chip;
    unsigned int detected_size_bytes;
    status = chip->chip_driver->detect_size((EspFlash *)chip,&detected_size_bytes);
    chip = current_chip;
    if (status == 0) {
        unsigned int cached_size_bytes = chip->size;
        unsigned int detected_size_value = *(volatile unsigned int *)&detected_size_bytes;
        if (cached_size_bytes == 0)
            chip->size = detected_size_value;
        *(volatile unsigned int *)out_size_bytes = detected_size_value;
    }
    return FLASH_API->end((EspFlash *)chip,status);
}

/* Native entry: 0x4037ceb8. */
/* Original function-byte SHA-256:
 * 5c19a4ef859cc903186da116db1c8bc9bd4a14a1b69460c08b6b9ee508f1009e. */
/* Read decrypted bytes through a temporary DATA cache mapping. Check/substitute
 * chip first, but bounds use the global ROM chip size rather than chip.size.
 * Wrapping(address+length)>ROM size gives0x104; zero length then returns0 even
 * with NULL output. A nonzero NULL output gives0x102. Align address to64KiB,
 * add within-page offset to mapping size with32-bit wrap, map/copy/unmap and
 * return map status0. Mapping failure leaves output untouched. No default-chip
 * restriction, source overflow check, transfer lock or cleanup result exists. */
int esp_flash_read_encrypted(EspFlash *requested_chip,unsigned int flash_address,void *destination,unsigned int length_bytes)
{
    EspFlash *volatile current_chip = requested_chip;
    int status = FLASH_API->chip_check((EspFlash **)&current_chip);
    if (status != 0)
        return status;
    RomFlashLegacy *rom_flash = ROM_FLASH_LEGACY;
    unsigned int rom_size_bytes = ((volatile RomFlashLegacy *)rom_flash)->chip.chip_size;
    if (flash_address + length_bytes > rom_size_bytes)
        return 0x104;
    if (length_bytes == 0)
        return 0;
    if (destination == NULL)
        return 0x102;
    unsigned int page_offset_bytes = flash_address & 0xffffU;
    const void *mapped_address;
    unsigned int mapping_handle;
    status = spi_flash_mmap(flash_address & 0xffff0000U,length_bytes + page_offset_bytes,0,&mapped_address,&mapping_handle);
    if (status == 0) {
        const void *mapping_base = *(const void *volatile *)&mapped_address;
        memcpy(destination,(const void *)((uintptr_t)mapping_base + page_offset_bytes),length_bytes);
        spi_flash_munmap(*(volatile unsigned int *)&mapping_handle);
    }
    return status;
}

/* Native entry: 0x4037d79c. */
/* Original function-byte SHA-256:
 * 6db5833c47c4006224226dd6b95da5a686a04737648bafabe7e192cec1616de1. */
/* Default flash-operation start. If OS table/start exists, invoke it with the
 * current context and propagate failure without host configuration. Otherwise
 * reload host/table and call dev_config(host), discarding its result, return0.
 * No chip/host/dev_config NULL checks; locking is delegated to the OS hook. */
int flash_start_default(EspFlash *flash_chip)
{
    volatile EspFlash *flash_state = flash_chip;
    const volatile MainFlashOsFunctions *os_callbacks = flash_state->os_functions;
    if (os_callbacks != NULL) {
        int (*start_operation)(FlashOsContext *) = os_callbacks->start;
        if (start_operation != NULL) {
            int start_status = start_operation(flash_state->os_context);
            if (start_status != 0)
                return start_status;
        }
    }
    FlashHostView *flash_host = flash_state->host;
    (void)((volatile FlashHostView *)flash_host)->driver->dev_config(flash_host);
    return 0;
}

/* Native entry: 0x4037d7c8. */
/* Original function-byte SHA-256:
 * e08e50d3b90fd1f666237431e09af6b35a87e421267c41ab1ca865ad623fc14a. */
/* Default flash-operation end. Invoke OS end when present, even after an
 * earlier nonzero status; preserve that status over the hook's result. With
 * status0 return the hook result, or0 if absent. No chip checks or cache work. */
int flash_end_default(EspFlash *flash_chip,int operation_status)
{
    volatile EspFlash *flash_state = flash_chip;
    const volatile MainFlashOsFunctions *os_callbacks = flash_state->os_functions;
    if (os_callbacks != NULL) {
        int (*end_operation)(FlashOsContext *) = os_callbacks->end;
        if (end_operation != NULL) {
            int end_status = end_operation(flash_state->os_context);
            if (operation_status == 0)
                return end_status;
        }
    }
    return operation_status;
}

/* Native entry: 0x4037d7e8. */
/* Original function-byte SHA-256:
 * fbda58cc3a92b354b12f1387a59c3d0cabe3104db9e0add7ba45ee26602fb324. */
/* Return whether chip_driver is non-NULL as canonical bool0/1. Dereference chip
 * without a NULL check; pointer presence does not establish working hardware. */
bool esp_flash_chip_driver_initialized(const EspFlash *chip)
{
    return ((const volatile EspFlash *)chip)->chip_driver != NULL;
}
