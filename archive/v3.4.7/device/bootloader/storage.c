#include "include/types.h"

/* Typed reconstruction of the entire original initialized DRAM segment and
 * cleared BSS, including unused descriptor/padding/table bytes. The linker
 * binds named views to these fields. Byte-exact comparison is performed with
 * the original DRAM segment, except the constructor pointer relocated to its
 * rebuilt C function. No original executable bytes are embedded here.
 * The legacy constructor table is preserved as data; the recovered entry has
 * no constructor-table walk, so no new automatic constructor call is added. */
typedef struct BootloaderInitializedStorage {
    BootloaderDataCore common;
    BootUartSignalConnection uart[3];
    BootloaderLegacyConstructors legacy;
} BootloaderInitializedStorage;
typedef struct BootloaderClearedStorage {
    BootloaderBssCore common;
    BootRomPutc putc2_cache;
    BootCacheContext cache;
    uint32_t end_alignment;
} BootloaderClearedStorage;
_Static_assert(sizeof(BootloaderInitializedStorage)==284,"complete initialized storage");
_Static_assert(sizeof(BootloaderClearedStorage)==280,"complete cleared storage");

/* Native UART packed fields retain signed GPIO sentinel -1 and unused table
 * rows. The callback/field ABI is documented in types.h. */
#define BOOT_UART_PIN(gpio,function,input,signal) \
    (((uint32_t)(gpio)&0x7fffU)|((uint32_t)(function)<<15)| \
     ((uint32_t)(input)<<19)|((uint32_t)(signal)<<20))

BootloaderInitializedStorage bootloader_initial_data
    __attribute__((section(".bootloader.original_data"),aligned(4),used))={
    .common={
        .description={.magic=0x50,.version=1,.idf_version="v5.4.4"},
        .current_read_mapping=0xffffffffU,
        .rtc_bias_non240=27,.digital_bias_non240=27,
        .rtc_bias_240=28,.digital_bias_240=28,
        .putc1_cache=ets_write_char_uart,
        .default_clock={.options=0x00045028U,.tuning=0x000327f8U},
        .mwdt0={.instance=BOOT_WDT_TIMER0,.registers=(volatile uint32_t *)0x6001f000U},
        .illegal_regions={0,4,5,6,7},
        .abort_format="abort() was called at PC 0x%08x\r\n",
        .calculated_hash_label="Calculated hash",
        .expected_hash_label="Expected hash"
    },
    .uart={
        {.pins={BOOT_UART_PIN(43,0,0,12),BOOT_UART_PIN(44,0,1,12),
                BOOT_UART_PIN(15,2,0,13),BOOT_UART_PIN(16,2,1,13)},.interrupt_source=27},
        {.pins={BOOT_UART_PIN(17,2,0,15),BOOT_UART_PIN(18,2,1,15),
                BOOT_UART_PIN(19,2,0,16),BOOT_UART_PIN(20,2,1,16)},.interrupt_source=28},
        {.pins={BOOT_UART_PIN(-1,15,0,18),BOOT_UART_PIN(-1,15,1,18),
                BOOT_UART_PIN(-1,15,0,19),BOOT_UART_PIN(-1,15,1,19)},.interrupt_source=29}
    },
    .legacy={.constructor_start_sentinel=0xffffffffU,
             .calibration_constructor=enable_timer_group0_for_calibration,
             .constructor_end=NULL,.destructor_start_sentinel=0xffffffffU,
             .destructor_end=NULL}
};

BootloaderClearedStorage bootloader_zero_data
    __attribute__((section(".bootloader.original_bss"),aligned(8),used));

/* These are literal words in the original instruction region, not callable
 * functions. Relocated readable data views preserve their null initial state
 * and the startup function's separate volatile test/reload behavior. */
BootloaderHook const volatile bootloader_before_init_hook_slot
    __attribute__((section(".bootloader.hook_slots"),aligned(4),used))=NULL;
BootloaderHook const volatile bootloader_after_init_hook_slot
    __attribute__((section(".bootloader.hook_slots"),aligned(4),used))=NULL;
