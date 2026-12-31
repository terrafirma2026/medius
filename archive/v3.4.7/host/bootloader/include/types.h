#pragma once
#include <stddef.h>
#include <stdint.h>

typedef void (*BootloaderHook)(void);

/* Flash positions use byte offsets and lengths, not mapped CPU addresses. */
typedef struct BootPartitionPosition {
    uint32_t offset;
    uint32_t size;
} BootPartitionPosition;

/* Partition-table working state. The entry clears all 160 bytes before use.
 * Layout follows the native table writer and ESP-IDF bootloader_state_t.
 * All partition-selection and image-dispatch consumers retain this layout. */
typedef struct BootloaderState {
    BootPartitionPosition ota_info;
    BootPartitionPosition factory;
    BootPartitionPosition test;
    BootPartitionPosition ota[16];
    uint32_t app_count;
    uint32_t selected_subtype;
} BootloaderState;

_Static_assert(sizeof(void *) == 4, "Xtensa pointer ABI");
_Static_assert(sizeof(BootPartitionPosition) == 8, "partition position size");
_Static_assert(sizeof(BootloaderState) == 160, "entry stack state size");
_Static_assert(_Alignof(BootloaderState) == 4, "entry stack state alignment");
_Static_assert(offsetof(BootloaderState, ota) == 24, "OTA array offset");
_Static_assert(offsetof(BootloaderState, app_count) == 152, "application count offset");
_Static_assert(offsetof(BootloaderState, selected_subtype) == 156, "subtype offset");

/* Original hook slots at 0x403c8704/08 are both zero. Volatile preserves the
 * native check followed by a separate read on the taken callback path. */
extern BootloaderHook const volatile bootloader_before_init_hook_slot;
extern BootloaderHook const volatile bootloader_after_init_hook_slot;

int bootloader_init(void);
uint8_t bootloader_utility_load_partition_table(BootloaderState *state);
int bootloader_utility_get_selected_boot_partition(const BootloaderState *state);
void bootloader_utility_load_boot_image(const BootloaderState *state, int start_index)
    __attribute__((noreturn));
void bootloader_console_deinit(void);
void bootloader_reset(void) __attribute__((noreturn));
void call_start_cpu0(void) __attribute__((noreturn));
void abort(void) __attribute__((noreturn, noinline));

/* Genuine mask-ROM interfaces; their implementations are outside these images.
 * Reset remains returnable here to retain the original fallback spin loop. */
void *memset(void *destination, int value, size_t length);
uint32_t rtc_get_reset_reason(int core_id);
void esp_rom_delay_us(uint32_t microseconds);
void esp_rom_software_reset_system(void);
int esp_rom_printf(const char *format, ...);
void uart_tx_flush(uint8_t uart_number);

/* Linker-defined storage bounds: source rebuilds clear their actual BSS span. */
extern unsigned char bootloader_bss_start[];
extern unsigned char bootloader_bss_end[];
extern unsigned char bootloader_data_start[];
extern unsigned char bootloader_data_end[];
void *memcpy(void *destination, const void *source, size_t length);

typedef enum MpuAccess {
    MPU_REGION_ILLEGAL = 0,
    MPU_REGION_RW = 1,
    MPU_REGION_X = 2,
    MPU_REGION_RWX = 3
} MpuAccess;
_Static_assert(sizeof(MpuAccess) == 4, "MPU argument ABI");
void mpu_hal_set_region_access(int region_id, MpuAccess access);
void esp_cpu_configure_region_protection(void);
void bootloader_init_mem(void);
void bootloader_clear_bss_section(void);
void bootloader_print_banner(void);
void __assert_func(const char *file, int line, const char *function,
                   const char *expression) __attribute__((noreturn));

/* One MEMW immediately before each native MMIO access. These inline helpers
 * preserve accesses even when the loaded value is intentionally discarded. */
static inline __attribute__((always_inline)) uint32_t boot_reg_read(uintptr_t address)
{
    __asm__ volatile ("memw" ::: "memory");
    return *(volatile uint32_t *)address;
}
static inline __attribute__((always_inline)) void boot_reg_write(uintptr_t address, uint32_t value)
{
    __asm__ volatile ("memw" ::: "memory");
    *(volatile uint32_t *)address = value;
}

typedef enum BootWatchdogInstance {
    BOOT_WDT_RTC = 0,
    BOOT_WDT_TIMER0 = 1,
    BOOT_WDT_TIMER1 = 2
} BootWatchdogInstance;
typedef struct BootWatchdogContext {
    BootWatchdogInstance instance;       /* +0: ROM watchdog selector */
    volatile uint32_t *registers;        /* +4: RTC or timer-group base */
} BootWatchdogContext;
_Static_assert(sizeof(BootWatchdogContext) == 8, "ROM WDT context size");
_Static_assert(offsetof(BootWatchdogContext, registers) == 4, "ROM WDT base offset");
_Static_assert(sizeof(BootWatchdogInstance) == 4, "ROM WDT instance ABI");

/* Native rtc_clk_config_t is passed by value as two 32-bit argument words.
 * Masks retain the spare bits in the original default configuration. Full
 * consumer behavior is documented in rtc_clk_init, including its unchecked old-clock readback. */
typedef struct RtcClockConfig {
    uint32_t options; /* XTAL MHz[7:0], CPU MHz[17:8], fast[19:18], slow[21:20],
                      * slow divider[29:22], spare[31:30] */
    uint32_t tuning;  /* fast divider[2:0], slow DCAP[10:3], fast DFREQ[18:11],
                      * spare[31:19] */
} RtcClockConfig;
_Static_assert(sizeof(RtcClockConfig) == 8, "clock configuration argument size");
extern const volatile RtcClockConfig bootloader_default_clock_config;
extern const BootWatchdogContext bootloader_mwdt0_default_context;
extern volatile uint32_t bootloader_apb_frequency_hz;

void bootloader_ana_super_wdt_reset_config(uint8_t enable);
void bootloader_ana_clock_glitch_reset_config(uint8_t enable);
void bootloader_config_wdt(void);
void bootloader_enable_random(void);
void bootloader_random_enable(void);
uint32_t rtc_clk_slow_src_get(void);
uint32_t rtc_clk_fast_src_get(void);
uint32_t rtc_clk_slow_freq_get_hz(void);
uint32_t rtc_clk_apb_freq_get(void);
void rtc_clk_init(RtcClockConfig configuration);
void bootloader_clock_configure(void);
void bootloader_console_init(void);
void cache_hal_init(void);
void mmu_hal_init(void);
void bootloader_flash_update_id(void);
int bootloader_flash_xmc_startup(void);
int bootloader_read_bootloader_header(void);
int bootloader_check_bootloader_validity(void);
int bootloader_init_spi_flash(void);
void uart_tx_wait_idle(uint8_t uart_number);

/* ROM implementations, not source recovered from the flash image. */
void wdt_hal_write_protect_disable(BootWatchdogContext *context);
void wdt_hal_write_protect_enable(BootWatchdogContext *context);
void wdt_hal_set_flashboot_en(BootWatchdogContext *context, uint8_t enable);
void wdt_hal_init(BootWatchdogContext *context, BootWatchdogInstance instance,
                  uint32_t prescaler, uint8_t enable_interrupt);
void wdt_hal_config_stage(BootWatchdogContext *context, unsigned int stage,
                          uint32_t timeout_ticks, unsigned int action);
void wdt_hal_enable(BootWatchdogContext *context);

void mmu_hal_unmap_all(void);
void ROM_Boot_Cache_Init(void);
void rom_i2c_writeReg_Mask(uint8_t block, uint8_t host_id, uint8_t reg,
                           uint8_t msb, uint8_t lsb, uint8_t value);

#include <stdbool.h>

/* Explicit little-endian byte fields retain native high-byte/low-byte reads
 * at unaligned header offsets without unaligned 16-bit loads. */
typedef struct BootImageLe16 { uint8_t low; uint8_t high; } BootImageLe16;
typedef struct __attribute__((packed)) BootImageHeader {
    uint8_t magic;
    uint8_t segment_count;
    uint8_t flash_mode;
    uint8_t flash_speed_size;  /* speed[3:0], size[7:4] */
    uint32_t entry_address;
    uint8_t write_protect_pin;
    uint8_t flash_pin_drive[3];
    BootImageLe16 chip_id;
    uint8_t minimum_revision_legacy;
    BootImageLe16 minimum_revision;
    BootImageLe16 maximum_revision;
    uint8_t reserved[4];
    uint8_t hash_appended;
} BootImageHeader;
_Static_assert(sizeof(BootImageHeader) == 24, "on-flash image header size");
_Static_assert(offsetof(BootImageHeader, chip_id) == 12, "chip ID offset");
_Static_assert(offsetof(BootImageHeader, minimum_revision) == 15, "minimum revision offset");
_Static_assert(offsetof(BootImageHeader, maximum_revision) == 17, "maximum revision offset");
_Static_assert(offsetof(BootImageHeader, hash_appended) == 23, "digest flag offset");
extern BootImageHeader bootloader_image_hdr;

typedef struct RomSpiFlashChip {
    uint32_t device_id;
    uint32_t chip_size;
    uint32_t block_size;
    uint32_t sector_size;
    uint32_t page_size;
    uint32_t status_mask;
} RomSpiFlashChip;
typedef struct RomSpiFlashLegacyData {
    RomSpiFlashChip chip;
    uint8_t dummy_len_plus[3];
    uint8_t signal_matrix;
} RomSpiFlashLegacyData;
_Static_assert(sizeof(RomSpiFlashChip) == 24, "ROM flash chip layout");
_Static_assert(sizeof(RomSpiFlashLegacyData) == 28, "ROM flash legacy layout");
extern RomSpiFlashLegacyData * volatile rom_spiflash_legacy_data;

uint32_t efuse_hal_get_major_chip_version(void);
uint32_t efuse_hal_get_minor_chip_version(void);
uint32_t efuse_hal_chip_revision(void);
uint32_t efuse_hal_blk_version(void);
bool efuse_hal_get_disable_wafer_version_major(void);
bool efuse_hal_get_disable_blk_version_major(void);
bool efuse_hal_flash_encryption_enabled(void);
int bootloader_common_check_chip_validity(const BootImageHeader *image, unsigned int image_type);
int bootloader_flash_read(uint32_t flash_address, void *destination, uint32_t length, uint8_t allow_decrypt);
uint32_t bootloader_read_flash_id(void);
uint32_t bootloader_execute_flash_command(uint8_t command, uint32_t mosi_data,
                                          uint8_t mosi_bits, uint8_t miso_bits);
uint32_t bootloader_flash_execute_command_common(uint8_t command,
    uint32_t address_bits, uint32_t address, uint8_t dummy_bits,
    uint8_t mosi_bits, uint32_t mosi_data, uint8_t miso_bits);
uint32_t __bswapsi2(uint32_t value); /* genuine ROM libgcc byte swap */

/* ESP32-S3 mask-ROM SHA context ABI. This describes the interface storage;
 * it does not recover the ROM implementation. Native finish(NULL) wipes 216 bytes. */
typedef enum RomShaType {
    ROM_SHA1=0, ROM_SHA224=1, ROM_SHA256=2, ROM_SHA384=3,
    ROM_SHA512=4, ROM_SHA512_224=5, ROM_SHA512_256=6, ROM_SHA512_T=7,
    ROM_SHA_TYPE_MAX=8
} RomShaType;
typedef struct RomShaContext {
    bool start;
    bool in_hardware;
    uint8_t alignment_padding[2];
    RomShaType type;
    uint32_t state[16];
    uint8_t buffer[128];
    uint32_t total_bits[4];
} RomShaContext;
_Static_assert(sizeof(bool)==1 && sizeof(RomShaType)==4, "ROM SHA scalar ABI");
_Static_assert(sizeof(RomShaContext)==216, "ROM SHA context size");
_Static_assert(offsetof(RomShaContext, state)==8, "ROM SHA state offset");
_Static_assert(offsetof(RomShaContext, buffer)==72, "ROM SHA buffer offset");
_Static_assert(offsetof(RomShaContext, total_bits)==200, "ROM SHA count offset");
extern RomShaContext bootloader_sha_context;
void *bootloader_sha256_start(void);
void bootloader_sha256_data(void *handle, const void *data, size_t length);
void bootloader_sha256_finish(void *handle, uint8_t *digest);
void bootloader_debug_buffer(const void *buffer, size_t length, const char *label);
void ets_sha_enable(void);
int ets_sha_init(RomShaContext *context, RomShaType type);
void ets_sha_update(RomShaContext *context, const uint8_t *input,
                     uint32_t length, bool update_context);
int ets_sha_finish(RomShaContext *context, uint8_t *output);
void bzero(void *destination, size_t length);

typedef enum BootOtaImageState {
    BOOT_OTA_NEW=0, BOOT_OTA_PENDING_VERIFY=1, BOOT_OTA_VALID=2,
    BOOT_OTA_INVALID=3, BOOT_OTA_ABORTED=4, BOOT_OTA_UNDEFINED=0xffffffffU
} BootOtaImageState;
typedef struct BootOtaSelectEntry {
    uint32_t sequence;
    uint8_t sequence_label[20];
    BootOtaImageState state;
    uint32_t crc;
} BootOtaSelectEntry;
_Static_assert(sizeof(BootOtaImageState)==4, "OTA state word ABI");
_Static_assert(sizeof(BootOtaSelectEntry)==32, "OTA record size");
_Static_assert(offsetof(BootOtaSelectEntry, state)==24, "OTA state offset");
_Static_assert(offsetof(BootOtaSelectEntry, crc)==28, "OTA CRC offset");
uint32_t bootloader_common_ota_select_crc(const BootOtaSelectEntry *entry);
bool bootloader_common_ota_select_invalid(const BootOtaSelectEntry *entry);
bool bootloader_common_ota_select_valid(const BootOtaSelectEntry *entry);
int bootloader_common_get_active_otadata(BootOtaSelectEntry entries[2]);
int bootloader_common_select_otadata(const BootOtaSelectEntry entries[2],
                                    const uint8_t valid[2], uint8_t select_maximum);
int bootloader_common_check_efuse_blk_validity(uint32_t minimum, uint32_t maximum);
uint32_t esp_rom_crc32_le(uint32_t initial, const uint8_t *bytes, uint32_t length);

typedef struct BootPartitionInfo {
    uint16_t magic;
    uint8_t type;
    uint8_t subtype;
    BootPartitionPosition position;
    uint8_t label[16];
    uint32_t flags;
} BootPartitionInfo;
_Static_assert(sizeof(BootPartitionInfo)==32, "partition table record size");
_Static_assert(offsetof(BootPartitionInfo, position)==4, "partition position offset");
_Static_assert(offsetof(BootPartitionInfo, flags)==28, "partition flags offset");
extern volatile uint8_t bootloader_ota_has_initial_contents;
extern volatile uint8_t bootloader_mapping_in_use;
extern volatile uint32_t bootloader_current_read_mapping;

/* Preserve native REMU even if an unvalidated/concurrently changed divisor is
 * zero. C remainder by zero would be undefined; this is an architecture helper. */
static inline __attribute__((always_inline)) uint32_t boot_unsigned_remainder(uint32_t value, uint32_t divisor)
{
    uint32_t result;
    __asm__ volatile ("remu %0, %1, %2" : "=a"(result) : "a"(value),"a"(divisor) : "memory");
    return result;
}
const void *bootloader_mmap(uint32_t source, uint32_t length);
void bootloader_munmap(const void *mapping);
void cache_hal_disable(unsigned int level, unsigned int types);
void cache_hal_enable(unsigned int level, unsigned int types);
void mmu_hal_map_region(unsigned int mmu_id, unsigned int target, uint32_t virtual_address,
                         uint32_t physical_address, uint32_t length, uint32_t *actual_length);
int esp_partition_table_verify(const BootPartitionInfo *table, uint8_t log_errors, int *count);
BootPartitionPosition index_to_partition(const BootloaderState *state, int index);
int bootloader_common_read_otadata(const BootPartitionPosition *partition, BootOtaSelectEntry entries[2]);
void write_otadata(BootOtaSelectEntry *entry, uint32_t destination, uint8_t encrypted);
void set_actual_ota_seq(const BootloaderState *state, int index);
bool esp_flash_encryption_enabled(void);
int spi_to_esp_err(uint32_t result);
int bootloader_flash_erase_sector(uint32_t sector);
int bootloader_flash_write(uint32_t destination, void *source, uint32_t length, uint8_t encrypted);
int bootloader_flash_unlock(void);
uint32_t esp_rom_spiflash_erase_sector(uint32_t sector);
uint32_t esp_rom_spiflash_write(uint32_t destination, const uint32_t *source, uint32_t length);
uint32_t esp_rom_spiflash_write_encrypted(uint32_t destination, uint32_t *source, uint32_t length);

typedef struct BootImageSegment {
    uint32_t load_address;
    uint32_t length;
} BootImageSegment;
typedef struct BootImageMetadata {
    uint32_t flash_start;
    BootImageHeader image;
    BootImageSegment segments[16];
    uint32_t segment_data[16];
    uint32_t image_length;
    uint8_t image_digest[32];
    uint32_t secure_version;
    uint32_t mmu_page_size;
} BootImageMetadata;
typedef enum BootImageLoadMode {
    BOOT_IMAGE_VERIFY=0, BOOT_IMAGE_VERIFY_SILENT=1,
    BOOT_IMAGE_LOAD=2, BOOT_IMAGE_LOAD_NO_VALIDATE=3
} BootImageLoadMode;
typedef void (*BootApplicationEntry)(void) __attribute__((noreturn));
_Static_assert(sizeof(BootImageLoadMode)==4,"image mode argument ABI");
_Static_assert(sizeof(BootImageSegment)==8, "segment header size");
_Static_assert(sizeof(BootImageMetadata)==264, "image metadata size");
_Static_assert(offsetof(BootImageMetadata, image)==4, "image metadata header offset");
_Static_assert(offsetof(BootImageMetadata, segments)==28, "segment header array offset");
_Static_assert(offsetof(BootImageMetadata, segment_data)==156, "segment data array offset");
_Static_assert(offsetof(BootImageMetadata, image_length)==220, "image length offset");
_Static_assert(offsetof(BootImageMetadata, image_digest)==224, "digest offset");
_Static_assert(offsetof(BootImageMetadata, secure_version)==256, "secure version offset");
_Static_assert(offsetof(BootImageMetadata, mmu_page_size)==260, "MMU page size offset");
int image_load(BootImageLoadMode mode, const BootPartitionPosition *partition, BootImageMetadata *metadata);
int bootloader_load_image(const BootPartitionPosition *partition, BootImageMetadata *metadata);
bool try_load_partition(const BootPartitionPosition *partition, BootImageMetadata *metadata);
uint32_t cache_ll_l1_get_bus(uint32_t cache_id, uint32_t virtual_address, uint32_t length);
void cache_ll_l1_enable_bus(uint32_t cache_id, uint32_t mask);
void bootloader_random_disable(void);
void load_image(const BootImageMetadata *metadata) __attribute__((noreturn));

typedef struct RomMd5Context {
    uint32_t state[4];
    uint32_t bits[2];
    uint8_t buffer[64];
} RomMd5Context;
_Static_assert(sizeof(RomMd5Context)==88, "ROM MD5 context size");
_Static_assert(offsetof(RomMd5Context,bits)==16, "ROM MD5 count offset");
_Static_assert(offsetof(RomMd5Context,buffer)==24, "ROM MD5 buffer offset");
void esp_rom_md5_init(RomMd5Context *context);
void esp_rom_md5_update(RomMd5Context *context, const void *input, uint32_t length);
void esp_rom_md5_final(uint8_t *digest, RomMd5Context *context);
int memcmp(const void *left, const void *right, size_t length);

/* Private four-byte autoload snapshot; byte fields retain native loads even
 * outside the normal 0/1 values produced by initialization. */
typedef struct BootCacheState {
    uint8_t instruction_autoload;
    uint8_t data_autoload;
} BootCacheState;
typedef struct BootCacheContext {
    BootCacheState l1;
    BootCacheState l2;
} BootCacheContext;
_Static_assert(sizeof(BootCacheContext)==4, "cache context extent");
_Static_assert(offsetof(BootCacheContext,l2)==2, "L2 autoload snapshot offset");
extern volatile BootCacheContext bootloader_cache_context;
void s_cache_hal_init_ctx(void);
bool mmu_hal_check_valid_ext_vaddr_region(uint32_t mmu_id,uint32_t address,uint32_t length,uint32_t types);
uint32_t Cache_Disable_ICache(void);
uint32_t Cache_Disable_DCache(void);
void Cache_Enable_ICache(uint32_t autoload);
void Cache_Enable_DCache(uint32_t autoload);

typedef struct RtcCpuFrequencyConfig {
    uint32_t source; /* 0=XTAL,1=PLL,2=RC-fast; reserved values stay explicit */
    uint32_t source_mhz;
    uint32_t divider;
    uint32_t cpu_mhz;
} RtcCpuFrequencyConfig;
_Static_assert(sizeof(RtcCpuFrequencyConfig)==16, "CPU clock configuration extent");
_Static_assert(offsetof(RtcCpuFrequencyConfig,cpu_mhz)==12, "CPU MHz offset");
uint32_t rtc_clk_xtal_freq_get(void);
void rtc_clk_xtal_freq_update(uint32_t mhz);
void rtc_clk_apb_freq_update(uint32_t hz);
bool rtc_clk_cpu_freq_mhz_to_config(uint32_t requested_mhz,RtcCpuFrequencyConfig *configuration);
void rtc_clk_slow_src_set(uint32_t source);
void rtc_clk_fast_src_set(uint32_t source);
void rtc_clk_divider_set(uint32_t divider);
void rtc_clk_8m_divider_set(uint32_t divider);
void enable_timer_group0_for_calibration(void);

bool bootloader_flash_is_octal_mode_enabled(void);
void bootloader_flash_cs_timing_config(void);
void bootloader_flash_set_dummy_out(void);
void bootloader_configure_spi_pins(int drive_strength);
uint32_t bootloader_flash_read_sfdp(uint32_t address,unsigned int bytes);
bool is_xmc_chip_strict(uint32_t device_id);
void bootloader_flash_write_disable(void);
uint32_t bootloader_flash_get_spi_mode(void);
uint32_t bootloader_mmap_get_free_pages(void);
void bootloader_fill_random(void *buffer,size_t length);
uint32_t esp_rom_spiflash_wait_idle(RomSpiFlashChip *chip);
uint32_t esp_rom_spiflash_config_param(uint32_t device_id,uint32_t size,uint32_t block_size,
                                      uint32_t sector_size,uint32_t page_size,uint32_t status_mask);
uint32_t esp_rom_spiflash_read(uint32_t source,uint32_t *destination,uint32_t length);
uint32_t esp_rom_efuse_get_flash_gpio_info(void);
uint32_t esp_rom_efuse_get_flash_wp_gpio(void);
void esp_rom_gpio_pad_set_drv(uint32_t gpio,uint32_t drive_strength);
/* Reads the wrapping 32-bit CPU CCOUNT register. No arguments or MEMW; the
 * compiler memory clobber retains ordering with surrounding observable work. */
static inline __attribute__((always_inline)) uint32_t boot_cycle_count(void)
{
    uint32_t cycles;
    __asm__ volatile ("rsr.ccount %0" : "=a"(cycles) : : "memory");
    return cycles;
}

typedef void (*BootRomPutc)(char byte);
extern BootRomPutc volatile bootloader_putc1_cache;
extern BootRomPutc volatile bootloader_putc2_cache;
extern volatile uint8_t g_uart_print;
extern volatile uint8_t g_usb_print;
/* Each packed pin word: signed GPIO[14:0], IOMUX function[18:15], input[19],
 * matrix signal[31:20]. Four words are TX,RX,RTS,CTS in that order. */
typedef struct BootUartSignalConnection {
    uint32_t pins[4];
    uint8_t interrupt_source;
    uint8_t alignment_padding[3];
} BootUartSignalConnection;
_Static_assert(sizeof(BootUartSignalConnection)==20, "UART signal table stride");
_Static_assert(offsetof(BootUartSignalConnection,interrupt_source)==16, "UART IRQ offset");
extern const volatile BootUartSignalConnection bootloader_uart_signals[3];
void esp_rom_install_channel_putc(int channel,BootRomPutc putc);
void esp_rom_install_uart_printf(void);
void ets_install_putc1(BootRomPutc putc);
void ets_install_putc2(BootRomPutc putc);
void ets_install_uart_printf(void);
void ets_write_char_uart(char byte);
void esp_rom_gpio_connect_in_signal(uint32_t gpio,uint32_t signal,bool invert);
uint64_t rom_unsigned_divide_u64(uint64_t numerator,uint64_t denominator);

extern volatile uint32_t bootloader_pll_consumer_count;
extern volatile uint32_t bootloader_pll_frequency_mhz;
extern volatile uint32_t g_rtc_dbias_pvt_non_240m;
extern volatile uint32_t g_dig_dbias_pvt_non_240m;
extern volatile uint32_t g_rtc_dbias_pvt_240m;
extern volatile uint32_t g_dig_dbias_pvt_240m;
void rom_i2c_writeReg(uint8_t block,uint8_t host_id,uint8_t reg,uint8_t value);
void esp_rom_set_cpu_ticks_per_us(uint32_t ticks);
void rtc_clk_32k_enable(uint8_t enable);
void rtc_clk_8m_enable(uint8_t enable,uint8_t divided_by_256_enable);
void rtc_clk_cpu_freq_get_config(RtcCpuFrequencyConfig *configuration);
void rtc_clk_cpu_freq_to_pll_mhz(uint32_t target_mhz);
void rtc_clk_cpu_freq_to_xtal(uint32_t target_mhz,uint32_t divider);
void rtc_clk_cpu_freq_set_config(const RtcCpuFrequencyConfig *configuration);

/* Linker-defined extents move with the reconstructed loader. They correspond
 * to original _dram_start/_dram_end and _loader_text_start/_loader_text_end,
 * including the end-exclusive linker fragment, not fixed old-code bounds. */
extern uint8_t bootloader_dram_start[],bootloader_dram_end[];
extern uint8_t bootloader_loader_text_start[],bootloader_loader_text_end[];
extern volatile uint32_t bootloader_ram_obfuscation[2];
bool bootloader_util_regions_overlap(uint32_t first_start,uint32_t first_end,
                                     uint32_t second_start,uint32_t second_end);
bool verify_load_addresses(uint32_t start,uint32_t end,uint32_t no_recurse);
bool should_load(uint32_t load_address);
int process_image_header(BootImageMetadata *metadata,uint32_t partition_offset,
                          void **sha_handle,uint32_t do_verify);
int process_checksum(void *sha_handle,uint32_t checksum_word,
                       BootImageMetadata *metadata,uint32_t skip_checksum);
int process_segments(BootImageMetadata *metadata,uint32_t do_load,
                       void *sha_handle,uint32_t *checksum);
/* Reads external debug-control register0x10200c with RER and returns bit0.
 * No arguments, write, MEMW or cached state; each call performs a fresh read. */
static inline __attribute__((always_inline)) uint32_t boot_debugger_attached(void)
{
    uint32_t control;
    __asm__ volatile ("rer %0,%1" : "=a"(control) : "a"(0x10200cU) : "memory");
    return control&1U;
}

typedef struct BootloaderDescription {
    uint8_t magic;
    uint8_t reserved[3];
    uint32_t version;
    char idf_version[32];
    char build_date_time[24];
    uint8_t reserved_tail[16];
} BootloaderDescription;
typedef struct BootloaderDataCore {
    BootloaderDescription description;
    uint32_t current_read_mapping;
    uint32_t rtc_bias_non240;
    uint32_t digital_bias_non240;
    uint32_t rtc_bias_240;
    uint32_t digital_bias_240;
    BootRomPutc putc1_cache;
    RtcClockConfig default_clock;
    BootWatchdogContext mwdt0;
    int illegal_regions[5];
    char abort_format[34];
    char calculated_hash_label[16];
    char expected_hash_label[14];
} BootloaderDataCore;
typedef struct BootloaderLegacyConstructors {
    uint32_t constructor_start_sentinel;
    BootloaderHook calibration_constructor;
    BootloaderHook constructor_end;
    uint32_t destructor_start_sentinel;
    BootloaderHook destructor_end;
} BootloaderLegacyConstructors;
typedef struct BootloaderBssCore {
    uint8_t ota_has_initial_contents;
    uint8_t ota_alignment[3];
    uint32_t ram_obfuscation[2];
    RomShaContext sha;
    uint8_t mapping_in_use;
    uint8_t mapping_alignment[3];
    BootImageHeader image_header;
    uint32_t pll_consumer_count;
    uint32_t apb_frequency_hz;
    uint32_t pll_frequency_mhz;
} BootloaderBssCore;
_Static_assert(sizeof(BootloaderDescription)==80,"bootloader description extent");
_Static_assert(offsetof(BootloaderDescription,idf_version)==8,"IDF string offset");
_Static_assert(offsetof(BootloaderDescription,build_date_time)==40,"build date offset");
_Static_assert(sizeof(BootloaderDataCore)==204,"initialized common storage extent");
_Static_assert(offsetof(BootloaderDataCore,current_read_mapping)==80,"read mapping offset");
_Static_assert(offsetof(BootloaderDataCore,putc1_cache)==100,"putc1 cache offset");
_Static_assert(offsetof(BootloaderDataCore,default_clock)==104,"default clock offset");
_Static_assert(offsetof(BootloaderDataCore,mwdt0)==112,"MWDT context offset");
_Static_assert(offsetof(BootloaderDataCore,illegal_regions)==120,"MPU table offset");
_Static_assert(offsetof(BootloaderDataCore,abort_format)==140,"abort format offset");
_Static_assert(offsetof(BootloaderDataCore,calculated_hash_label)==174,"calculated hash label offset");
_Static_assert(offsetof(BootloaderDataCore,expected_hash_label)==190,"expected hash label offset");
_Static_assert(sizeof(BootloaderLegacyConstructors)==20,"legacy ctor/dtor table extent");
_Static_assert(sizeof(BootloaderBssCore)==268,"shared BSS prefix extent");
_Static_assert(offsetof(BootloaderBssCore,sha)==12,"SHA scratch offset");
_Static_assert(offsetof(BootloaderBssCore,mapping_in_use)==228,"mapping flag offset");
_Static_assert(offsetof(BootloaderBssCore,image_header)==232,"loader header scratch offset");
_Static_assert(offsetof(BootloaderBssCore,pll_consumer_count)==256,"PLL consumers offset");
extern const int bootloader_illegal_regions[5];
extern const char bootloader_abort_format[34];
extern const char bootloader_calculated_hash_label[16];
extern const char bootloader_expected_hash_label[14];
