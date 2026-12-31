/* Medius v3.4.7 host: generic flash-chip reset, transfers, erasure and polling. */
#include "../include/types.h"

/* Inline reconstruction utilities retain the native optional OS status hook.
 * The helper adds no firmware entry and reloads the table at each call site. */
static __inline__ __attribute__((always_inline)) void
flash_chip_erase_status(EspFlash *chip,unsigned int flags)
{
    const volatile EspFlash *context = chip;
    void (*set_status)(unsigned int) = context->os_functions->set_flash_op_status;
    if (set_status != 0)
        set_status(flags);
}

/* Native entry: 0x4038c4b0. */
/* Original function-byte SHA-256:
 * 9c1ac21fd1947da53f0312a8defe84a4def7171a0e7336db6db32a35c63a15b2. */
/* Send reset-enable 0x66 using a zeroed transaction. On success, zero the
 * transaction again, reload host/driver and send reset 0x99. A command failure
 * returns immediately. After both succeed, reload chip driver, timeout pointer
 * and wait_idle callback, then wait with its idle_timeout. Return that result.
 * No write-enable, pointer validation, recovery retry or separate reset delay. */
int spi_flash_chip_generic_reset(EspFlash *chip)
{
    const volatile EspFlash *flash_state = chip;
    FlashTransaction transaction = {0};
    FlashHostView *host = flash_state->host;
    int (*send_command)(FlashHostView *,FlashTransaction *) =
        ((const volatile FlashHostView *)host)->driver->common_command;
    transaction.command = 0x66;
    int command_status = send_command(host,&transaction);
    if (command_status != 0)
        return command_status;
    transaction = (FlashTransaction){0};
    host = flash_state->host;
    send_command = ((const volatile FlashHostView *)host)->driver->common_command;
    transaction.command = 0x99;
    command_status = send_command(host,&transaction);
    if (command_status != 0)
        return command_status;
    const volatile FlashChipDriverView *driver = flash_state->chip_driver;
    const volatile FlashTimeouts *timeouts = driver->timeout;
    int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
    unsigned int idle_timeout_us = timeouts->idle_timeout;
    return wait_idle(chip,idle_timeout_us);
}

/* Native entry: 0x4038c50c. */
/* Original function-byte SHA-256:
 * ea296cfe3b9a132b39ab913233b50b89fe3aa21f2da6cfa15eac41ca8fdafad0. */
/* Request write-enable, then wait with idle_timeout only if that succeeded.
 * Both success and 0x106 permit erasure; other preparation errors return.
 * Call optional OS status hook with 1, reload host and invoke erase_chip, then
 * OR busy bit 0 into chip flags. Capture the chip driver before that flag store
 * and use its chip_erase_timeout/wait callback. Afterwards reload optional OS
 * hook and call it with 0. A final wait result 0x106 is replaced by the result
 * of a fresh set_write_protect(true) call; all other results pass through.
 * No local bounds/timeout/lock, command result or unconditional restoration. */
int spi_flash_chip_generic_erase_chip(EspFlash *chip)
{
    volatile EspFlash *context = chip;
    int result = context->chip_driver->set_chip_write_protect(chip,0);
    if (result == 0) {
        const volatile FlashChipDriverView *driver = context->chip_driver;
        const volatile FlashTimeouts *timeouts = driver->timeout;
        int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
        result = wait_idle(chip,timeouts->idle_timeout);
    }
    if (result != 0 && result != 0x106)
        return result;
    flash_chip_erase_status(chip,1);
    FlashHostView *host = context->host;
    ((const volatile FlashHostView *)host)->driver->erase_chip(host);
    unsigned int flags = context->flags;
    const volatile FlashChipDriverView *driver = context->chip_driver;
    context->flags = flags | 1U;
    const volatile FlashTimeouts *timeouts = driver->timeout;
    int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
    result = wait_idle(chip,timeouts->chip_erase_timeout);
    flash_chip_erase_status(chip,0);
    if (result == 0x106)
        result = context->chip_driver->set_chip_write_protect(chip,1);
    return result;
}

/* Native entry: 0x4038c594. */
/* Original function-byte SHA-256:
 * b674445c2131b4568f75260db320762bdfbbe1a8a55f9aeb0448f086c3fb591f. */
/* Same preparation/status/busy/cleanup flow as whole-chip erase, dispatching
 * the supplied address unchanged to host erase_sector and using the captured
 * driver's sector_erase_timeout. Preparation 0x106 still permits the operation;
 * final 0x106 is replaced by protection-restoration status. No address bounds,
 * alignment, capacity, local timeout or rollback is checked in this function. */
int spi_flash_chip_generic_erase_sector(EspFlash *chip,unsigned int address)
{
    volatile EspFlash *context = chip;
    int result = context->chip_driver->set_chip_write_protect(chip,0);
    if (result == 0) {
        const volatile FlashChipDriverView *driver = context->chip_driver;
        const volatile FlashTimeouts *timeouts = driver->timeout;
        int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
        result = wait_idle(chip,timeouts->idle_timeout);
    }
    if (result != 0 && result != 0x106)
        return result;
    flash_chip_erase_status(chip,1);
    FlashHostView *host = context->host;
    ((const volatile FlashHostView *)host)->driver->erase_sector(host,address);
    unsigned int flags = context->flags;
    const volatile FlashChipDriverView *driver = context->chip_driver;
    context->flags = flags | 1U;
    const volatile FlashTimeouts *timeouts = driver->timeout;
    int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
    result = wait_idle(chip,timeouts->sector_erase_timeout);
    flash_chip_erase_status(chip,0);
    if (result == 0x106)
        result = context->chip_driver->set_chip_write_protect(chip,1);
    return result;
}

/* Native entry: 0x4038c628. */
/* Original function-byte SHA-256:
 * 570d4017eeb7826d4287b058084e087afa4c2443cb02e7884bfc86711b1131ba. */
/* Generic erase preparation and optional OS status hooks, using host erase_block
 * with the unchanged address and block_erase_timeout. Preserve busy flag updates,
 * live callback reloads and the special 0x106 preparation/cleanup behavior.
 * No block alignment, extent, chip-size, local timing or lock validation. */
int spi_flash_chip_generic_erase_block(EspFlash *chip,unsigned int address)
{
    volatile EspFlash *context = chip;
    int result = context->chip_driver->set_chip_write_protect(chip,0);
    if (result == 0) {
        const volatile FlashChipDriverView *driver = context->chip_driver;
        const volatile FlashTimeouts *timeouts = driver->timeout;
        int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
        result = wait_idle(chip,timeouts->idle_timeout);
    }
    if (result != 0 && result != 0x106)
        return result;
    flash_chip_erase_status(chip,1);
    FlashHostView *host = context->host;
    ((const volatile FlashHostView *)host)->driver->erase_block(host,address);
    unsigned int flags = context->flags;
    const volatile FlashChipDriverView *driver = context->chip_driver;
    context->flags = flags | 1U;
    const volatile FlashTimeouts *timeouts = driver->timeout;
    int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
    result = wait_idle(chip,timeouts->block_erase_timeout);
    flash_chip_erase_status(chip,0);
    if (result == 0x106)
        result = context->chip_driver->set_chip_write_protect(chip,1);
    return result;
}

/* Native entry: 0x4038c45c. */
/* Original function-byte SHA-256:
 * d21482015e07a181219480778e8283cdcc3abd47eef9196b40e79e9f7c300de6. */
/* Assert that the output pointer is nonnull (four zero assertion arguments).
 * Call the current chip driver's read_reg with register ID 1. On success only,
 * store one Boolean byte: true when status WEL bit 1 is clear. Return callback
 * status, leaving output untouched on error. This is write-enable-latch state,
 * not block-protection bits; no independent wait or pointer/table validation. */
int spi_flash_chip_generic_get_write_protect(EspFlash *chip,bool *out_protected)
{
    if (out_protected == 0)
        __assert_func((const char *)0,0,(const char *)0,(const char *)0);
    unsigned int status_register;
    int read_status = ((const volatile EspFlash *)chip)->chip_driver->read_reg(chip,1,&status_register);
    if (read_status == 0)
        *out_protected = (status_register & 2U) == 0;
    return read_status;
}

/* Native entry: 0x4038c6bc. */
/* Original function-byte SHA-256:
 * d8c62513360b36ede08cabc3e681ee8d02e675997b7e5fe4a02725dc3fc9d3df. */
/* Retain the requested low BYTE, including noncanonical Boolean values. First
 * wait with the current idle timeout. Only wait result 0/0x106 dispatches host
 * set_write_protect, whose result is ignored. Regardless of every earlier
 * result, reload the chip driver and read back protection. Return that getter's
 * error, or 0x105 when its raw output byte differs from the requested byte,
 * else 0. Thus earlier wait/command errors can be hidden by successful readback.
 * No block-protection register update, rollback, local timeout or validation. */
int spi_flash_chip_generic_set_write_protect(EspFlash *chip,unsigned char requested_protection)
{
    const volatile EspFlash *flash_state = chip;
    const volatile FlashChipDriverView *driver = flash_state->chip_driver;
    const volatile FlashTimeouts *timeouts = driver->timeout;
    int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
    int status = wait_idle(chip,timeouts->idle_timeout);
    if (status == 0 || status == 0x106) {
        FlashHostView *host = flash_state->host;
        ((const volatile FlashHostView *)host)->driver->set_write_protect(host,requested_protection);
    }
    bool observed_protection;
    status = flash_state->chip_driver->get_chip_write_protect(chip,&observed_protection);
    if (status != 0)
        return status;
    unsigned int observed_protection_byte = *(volatile unsigned char *)&observed_protection;
    return observed_protection_byte == requested_protection ? 0 : 0x105;
}

/* Native entry: 0x4038c1a4. */
/* Original function-byte SHA-256:
 * 14baee5de113cd47c340254efe0f29823d3c4d9f34b2761c6a55e267215d5b55. */
/* Cache the driver's configure-host callback and page size, then configure with
 * flags 0 even for zero length. Result 0x106 logs the unsupported-mode message
 * and returns; other errors return through the loop guard. Each successful
 * iteration fills a 64-byte stack buffer with 0xff and calls the live host read
 * slicer. Compute unsigned/wrapping slice/request ends, offset and copy length.
 * Reload host/read callback and read the aligned slice. Always copy the selected
 * stack-buffer bytes to output and advance counters, including after read error;
 * then stop on that error. No slicer progress, 64-byte bound, wrap, pointer or
 * capacity checks. Zero-length slices can loop forever; malformed slices can
 * copy outside the stack buffer. No cache flush, rollback or own timeout/lock. */
int spi_flash_chip_generic_read(EspFlash *chip,void *buffer,unsigned int address,unsigned int length)
{
    const volatile EspFlash *flash_state = chip;
    const volatile FlashChipDriverView *driver = flash_state->chip_driver;
    int (*configure_host)(EspFlash *,unsigned int) = driver->config_host_io_mode;
    unsigned int page_size = driver->page_size;
    int status = configure_host(chip,0);
    if (status == 0x106) {
        unsigned int log_timestamp = esp_log_timestamp();
        esp_log_write(1,"chip_generic","E (%lu) %s: configure host io mode failed - unsupported\n",
            log_timestamp,"chip_generic");
        return status;
    }
    unsigned int destination_address = (unsigned int)buffer;
    unsigned char slice_buffer[64] __attribute__((aligned(16)));
    while (status == 0 && length != 0) {
        memset(slice_buffer,0xff,64);
        FlashHostView *host = flash_state->host;
        unsigned int aligned_address;
        unsigned int slice_length = (unsigned int)((const volatile FlashHostView *)host)->driver->read_data_slicer(
            host,address,length,&aligned_address,page_size);
        host = flash_state->host;
        int (*read_slice)(FlashHostView *,void *,unsigned int,unsigned int) =
            ((const volatile FlashHostView *)host)->driver->read;
        unsigned int slice_end = aligned_address + slice_length;
        unsigned int request_end = address + length;
        unsigned int buffer_offset_bytes = address - aligned_address;
        unsigned int copy_end = slice_end < request_end ? slice_end : request_end;
        status = read_slice(host,slice_buffer,aligned_address,slice_length);
        unsigned int copy_length_bytes = copy_end - address;
        memcpy((void *)destination_address,(const void *)((unsigned int)slice_buffer + buffer_offset_bytes),copy_length_bytes);
        length = request_end - copy_end;
        destination_address += copy_length_bytes;
        address = copy_end;
    }
    return status;
}

/* Native entry: 0x4038c240. */
/* Original function-byte SHA-256:
 * b0641f14756628c9a3365e149415c9deb1c09c9597ab7963bbc013f9e52eb191. */
/* Cache page size, return 0 for zero length. Otherwise fill a 64-byte stack
 * buffer with 0xff, call the live host write slicer, compute wrapping unsigned
 * bounds and copy the user bytes into its aligned offset. Then request write
 * enable; any error, including 0x106, returns before page programming. On success
 * reload driver/program_page and pass the entire sliced buffer. Advance source,
 * address and remaining length even after page-program error, then stop on it.
 * No host configuration, cache flush, progress/buffer/range checks, independent
 * restoration or lock. Slicer zero progress and oversized offsets remain native. */
int spi_flash_chip_generic_write(EspFlash *chip,const void *buffer,unsigned int address,unsigned int length)
{
    const volatile EspFlash *flash_state = chip;
    unsigned int page_size = flash_state->chip_driver->page_size;
    unsigned int source_address = (unsigned int)buffer;
    unsigned char slice_buffer[64] __attribute__((aligned(16)));
    int status = 0;
    while (status == 0 && length != 0) {
        memset(slice_buffer,0xff,64);
        FlashHostView *host = flash_state->host;
        unsigned int aligned_address;
        unsigned int slice_length = (unsigned int)((const volatile FlashHostView *)host)->driver->write_data_slicer(
            host,address,length,&aligned_address,page_size);
        unsigned int request_end = address + length;
        unsigned int slice_end = aligned_address + slice_length;
        unsigned int copy_end = slice_end < request_end ? slice_end : request_end;
        unsigned int buffer_offset_bytes = address - aligned_address;
        unsigned int copy_length_bytes = copy_end - address;
        memcpy((void *)((unsigned int)slice_buffer + buffer_offset_bytes),(const void *)source_address,copy_length_bytes);
        status = flash_state->chip_driver->set_chip_write_protect(chip,0);
        if (status != 0)
            return status;
        status = flash_state->chip_driver->program_page(chip,slice_buffer,aligned_address,slice_length);
        source_address += copy_length_bytes;
        length = request_end - copy_end;
        address = copy_end;
    }
    return status;
}

/* Native entry: 0x4038c7a4. */
/* Original function-byte SHA-256:
 * cc029196dfebea3288c168e2c7bb627e2eac2d352e78c96898f9c53986b4c155. */
/* Wait with idle_timeout; proceed on 0/0x106, return other errors. Dispatch the
 * unchanged buffer/address/length to live host program_page. Set chip busy bit 0,
 * using a chip driver captured before that flag store, then wait with its
 * page_program_timeout. Final 0x106 is replaced by a fresh protection-restoration
 * result; otherwise return wait status. No local write-enable, range/page/buffer
 * validation, OS erase-status hook, cache flush or independent timeout/lock. */
int spi_flash_chip_generic_page_program(EspFlash *chip,const void *buffer,
    unsigned int address,unsigned int length)
{
    volatile EspFlash *context = chip;
    const volatile FlashChipDriverView *driver = context->chip_driver;
    const volatile FlashTimeouts *timeouts = driver->timeout;
    int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
    int result = wait_idle(chip,timeouts->idle_timeout);
    if (result != 0 && result != 0x106)
        return result;
    FlashHostView *host = context->host;
    ((const volatile FlashHostView *)host)->driver->program_page(host,buffer,address,length);
    unsigned int flags = context->flags;
    driver = context->chip_driver;
    context->flags = flags | 1U;
    timeouts = driver->timeout;
    wait_idle = driver->wait_idle;
    result = wait_idle(chip,timeouts->page_program_timeout);
    if (result == 0x106)
        result = context->chip_driver->set_chip_write_protect(chip,1);
    return result;
}

/* Native entry: 0x4038c724. */
/* Original function-byte SHA-256:
 * 86a7818496ed49ce9ae351f1de64b12041c055bcba6351935f7e1d62f28b465b. */
/* Initialize remaining=timeout_us+1 modulo 32 bits, replacing wrapped zero
 * with 1. Poll live host_status until nonzero. While it is zero, delay 1 us and
 * decrement only when remaining!=1; at 1 this spins indefinitely with no delay
 * or timeout progress. Any nonzero host status proceeds; no suspend/resume path.
 * Read chip register 1. On read error return it. If WIP bit 0 is clear, return
 * 0, except that a set chip busy flag is first cleared and WEL bit 1 then yields
 * 0x106. If WIP stays set, delay min(remaining,20), ignoring delay status; only
 * finite original timeouts subtract this budget, returning 0x107 at zero.
 * UINT_MAX uses unbounded WIP polling with one-us delays, but the inner host
 * loop still has its own decrement rule. Budgets count requested delays, not
 * measured elapsed time. No pointer checks, scheduling guarantee or own lock. */
int spi_flash_chip_generic_wait_idle(EspFlash *chip,unsigned int timeout_us)
{
    volatile EspFlash *flash_state = chip;
    unsigned int remaining_delay_us = timeout_us + 1U;
    if (remaining_delay_us == 0)
        remaining_delay_us = 1;
    for (;;) {
        for (;;) {
            FlashHostView *host = flash_state->host;
            unsigned int host_status = ((const volatile FlashHostView *)host)->driver->host_status(host);
            if (host_status != 0)
                break;
            if (remaining_delay_us != 1U) {
                const volatile MainFlashOsFunctions *os = flash_state->os_functions;
                FlashOsContext *os_context = flash_state->os_context;
                int (*delay_operation)(void *,unsigned int) = os->delay_us;
                delay_operation(os_context,1);
                --remaining_delay_us;
            }
        }
        unsigned int status_register;
        int read_status = flash_state->chip_driver->read_reg(chip,1,&status_register);
        unsigned int poll_delay_us = remaining_delay_us < 20U ? remaining_delay_us : 20U;
        if (read_status != 0)
            return read_status;
        if ((status_register & 1U) == 0) {
            unsigned int chip_flags = flash_state->flags;
            if ((chip_flags & 1U) == 0)
                return 0;
            flash_state->flags = chip_flags & ~1U;
            return (status_register & 2U) != 0 ? 0x106 : 0;
        }
        const volatile MainFlashOsFunctions *os = flash_state->os_functions;
        FlashOsContext *os_context = flash_state->os_context;
        int (*delay_operation)(void *,unsigned int) = os->delay_us;
        delay_operation(os_context,poll_delay_us);
        if (timeout_us != 0xffffffffU) {
            remaining_delay_us -= poll_delay_us;
            if (remaining_delay_us == 0)
                return 0x107;
        }
    }
}

/* Native entry: 0x4038c314. */
/* Original function-byte SHA-256:
 * e8fb8e0dfc7747f3446c940d7252907b4fc33011d45857e6baf207afe98fec9c. */
/* Issue RDUID 0x4b, eight RX bytes and 32 dummy cycles, into two zeroed words.
 * Cache command status, then sample high and low words. Exactly all-zero or
 * all-one 64-bit responses optionally emit the early error log and return 0x106,
 * overwriting command status. If logging runs, reload both words afterwards.
 * Other responses reverse all eight bytes, even when command status is nonzero,
 * and retain that status. Always store two output words in low/high order;
 * invalid sentinels are stored without conversion. No output pointer check,
 * callback validation, retry or independent timeout/lock. */
int spi_flash_chip_generic_read_unique_id(EspFlash *chip,unsigned long long *unique_id)
{
    unsigned int response[2] __attribute__((aligned(8))) = {0,0};
    FlashTransaction transaction = {0};
    transaction.dummy_bitlen = 32;
    FlashHostView *host = ((const volatile EspFlash *)chip)->host;
    transaction.miso_len = 8;
    int (*send_command)(FlashHostView *,FlashTransaction *) =
        ((const volatile FlashHostView *)host)->driver->common_command;
    transaction.miso_data = (unsigned char *)response;
    transaction.command = 0x4b;
    int command_status = send_command(host,&transaction);
    unsigned int response_high = *(volatile unsigned int *)&response[1];
    unsigned int response_low = *(volatile unsigned int *)&response[0];
    if ((response_low == 0 && response_high == 0) || (response_low == 0xffffffffU && response_high == 0xffffffffU)) {
        if (SYSTEM_EARLY_LOG_LEVEL != 0) {
            unsigned int log_timestamp = esp_log_timestamp();
            ets_printf("E (%lu) %s: No response from device when trying to retrieve Unique ID\n\n",
                log_timestamp,"chip_generic");
            response_low = *(volatile unsigned int *)&response[0];
            response_high = *(volatile unsigned int *)&response[1];
        }
        command_status = 0x106;
    } else {
        unsigned int reversed_low_word = __builtin_bswap32(response_high);
        response_high = __builtin_bswap32(response_low);
        response_low = reversed_low_word;
    }
    volatile unsigned int *output_words = (volatile unsigned int *)unique_id;
    output_words[0] = response_low;
    output_words[1] = response_high;
    return command_status;
}
