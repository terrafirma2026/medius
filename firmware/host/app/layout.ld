ENTRY(firmware_entry)
PHDRS
{
    drom_0 PT_LOAD FLAGS(4);
    dram_1 PT_LOAD FLAGS(6);
    irom_2 PT_LOAD FLAGS(5);
    dram_3 PT_LOAD FLAGS(6);
    iram_4 PT_LOAD FLAGS(5);
    rtc_5 PT_LOAD FLAGS(6);
}
SECTIONS
{
    .drom_0 0x3c040020 : SUBALIGN(1) {
        KEEP(*(.source.drom_0))
    } :drom_0
    ASSERT(SIZEOF(.drom_0) == 79108, "drom_0 size changed")
    .dram_1 0x3fca5b00 : SUBALIGN(1) {
        KEEP(*(.source.dram_1))
    } :dram_1
    ASSERT(SIZEOF(.dram_1) == 51948, "dram_1 size changed")
    .irom_2 0x42000020 : SUBALIGN(1) {
        KEEP(*(.source.irom_2))
        KEEP(*(.text.sdk_42002674_console_fstat))
        . += 2;
        KEEP(*(.source.irom_2_42002674))
        KEEP(*(.text.sdk_420026a0_console_read))
        . += 3;
        KEEP(*(.source.irom_2_420026a0))
        KEEP(*(.text.sdk_420026d0_console_fcntl))
        . += 3;
        KEEP(*(.source.irom_2_420026d0))
        KEEP(*(.text.sdk_42002700_console_access))
        KEEP(*(.source.irom_2_42002700))
        KEEP(*(.text.sdk_42002730_console_start_select))
        . += 3;
        KEEP(*(.source.irom_2_42002730))
        KEEP(*(.text.sdk_42002768_console_end_select))
        . += 2;
        KEEP(*(.source.irom_2_42002768))
        KEEP(*(.text.sdk_4200278c_console_open))
        . += 1;
        KEEP(*(.source.irom_2_4200278c))
        KEEP(*(.text.sdk_4200280c_console_write))
        . += 1;
        KEEP(*(.source.irom_2_4200280c))
        KEEP(*(.text.sdk_42002860_console_fsync))
        KEEP(*(.source.irom_2_42002860))
        KEEP(*(.text.sdk_420028c0_console_close))
        . += 2;
        KEEP(*(.source.irom_2_420028c0))
        KEEP(*(.text.sdk_42002940_esp_stdio_register))
        . += 2;
        KEEP(*(.source.irom_2_42002940))
        KEEP(*(.text.invoke_42002998))
        . += 2;
        KEEP(*(.source.irom_2_42002998))
        KEEP(*(.text.sdk_420029a4_esp_app_format_init_elf_sha256))
        . += 2;
        KEEP(*(.source.irom_2_420029a4))
        KEEP(*(.text.sdk_420029ec___esp_sys_init_fn_init_show_app_info))
        KEEP(*(.source.irom_2_420029ec))
        KEEP(*(.text.get_42002ac8))
        KEEP(*(.source.irom_2_42002ac8))
        KEEP(*(.text.sdk_42002ad0___esp_sys_init_fn_init_efuse_check))
        KEEP(*(.source.irom_2_42002ad0))
        KEEP(*(.text.sdk_42002ae0___esp_sys_init_fn_init_efuse_show_app_info))
        KEEP(*(.source.irom_2_42002ae0))
        KEEP(*(.text.invoke_42002b74))
        . += 2;
        KEEP(*(.source.irom_2_42002b74))
        KEEP(*(.text.sdk_42002b80_s_esp_flash_choose_correct_mode))
        . += 2;
        KEEP(*(.source.irom_2_42002b80))
        KEEP(*(.text.sdk_42002bbc_esp_flash_init_default_chip))
        KEEP(*(.source.irom_2_42002bbc))
        KEEP(*(.text.sdk_42002d3c_esp_flash_app_init))
        . += 2;
        KEEP(*(.source.irom_2_42002d3c))
        KEEP(*(.text.sdk_42002d60___esp_sys_init_fn_init_flash))
        . += 2;
        KEEP(*(.source.irom_2_42002d60))
        KEEP(*(.text.sdk_42002d90_spi_flash_init_lock))
        . += 2;
        KEEP(*(.source.irom_2_42002d90))
        KEEP(*(.text.invoke_42002db4))
        . += 2;
        KEEP(*(.source.irom_2_42002db4))
        KEEP(*(.text.invoke_42002dc8))
        KEEP(*(.source.irom_2_42002dc8))
        KEEP(*(.text.sdk_42002dd8_mmap_lock_init))
        . += 2;
        KEEP(*(.source.irom_2_42002dd8))
        KEEP(*(.text.sdk_42002e34_mmap_lock_freeze))
        . += 1;
        KEEP(*(.source.irom_2_42002e34))
        KEEP(*(.text.sdk_42002e78_mmap_lock_acquire))
        KEEP(*(.source.irom_2_42002e78))
        KEEP(*(.text.sdk_42002ecc_mmap_lock_unfreeze))
        . += 3;
        KEEP(*(.source.irom_2_42002ecc))
        KEEP(*(.text.sdk_42002f64_mmap_lock_release))
        . += 1;
        KEEP(*(.source.irom_2_42002f64))
        KEEP(*(.text.invoke_42002fc8))
        . += 2;
        KEEP(*(.source.irom_2_42002fc8))
        KEEP(*(.text.invoke_42002fd4))
        KEEP(*(.source.irom_2_42002fd4))
        KEEP(*(.text.invoke_42002fdc))
        KEEP(*(.source.irom_2_42002fdc))
        KEEP(*(.text.sdk_42002fe4_spi_flash_mmap))
        . += 1;
        KEEP(*(.source.irom_2_42002fe4))
        KEEP(*(.text.sdk_42003120_spi_flash_munmap))
        KEEP(*(.source.irom_2_42003120))
        KEEP(*(.text.sdk_4200317c_spi_flash_mmap_get_free_pages))
        . += 2;
        KEEP(*(.source.irom_2_4200317c))
        KEEP(*(.text.sdk_420031c0_spi_flash_cache2phys))
        . += 1;
        KEEP(*(.source.irom_2_420031c0))
        KEEP(*(.text.sdk_42003208_esp_mspi_get_io))
        . += 3;
        KEEP(*(.source.irom_2_42003208))
        KEEP(*(.text.sdk_42003270_esp_mspi_pin_reserve))
        . += 2;
        KEEP(*(.source.irom_2_42003270))
        KEEP(*(.text.sdk_420032f8_esp_ipc_call_and_wait))
        . += 2;
        KEEP(*(.source.irom_2_420032f8))
        KEEP(*(.text.sdk_420033a8_esp_ipc_init))
        KEEP(*(.source.irom_2_420033a8))
        KEEP(*(.text.sdk_42003454_esp_ipc_call_blocking))
        . += 2;
        KEEP(*(.source.irom_2_42003454))
        KEEP(*(.text.sdk_42003490_esp_ipc_call_nonblocking))
        KEEP(*(.source.irom_2_42003490))
        KEEP(*(.text.sdk_42003534_esp_register_shutdown_handler))
        . += 3;
        KEEP(*(.source.irom_2_42003534))
        KEEP(*(.text.sdk_42003568_esp_restart))
        . += 2;
        KEEP(*(.source.irom_2_42003568))
        KEEP(*(.text.sdk_4200358c___esp_sys_init_fn_init_show_cpu_freq))
        KEEP(*(.source.irom_2_4200358c))
        KEEP(*(.text.sdk_420035d4___esp_sys_init_fn_init_brownout))
        KEEP(*(.source.irom_2_420035d4))
        KEEP(*(.text.invoke_420035e4))
        . += 2;
        KEEP(*(.source.irom_2_420035e4))
        KEEP(*(.text.sdk_420035f0___esp_sys_init_fn_init_disable_rtc_wdt))
        . += 2;
        KEEP(*(.source.irom_2_420035f0))
        KEEP(*(.text.sdk_4200363c_mspi_init))
        . += 1;
        KEEP(*(.source.irom_2_4200363c))
        KEEP(*(.text.sdk_42003654_system_early_init))
        . += 3;
        KEEP(*(.source.irom_2_42003654))
        KEEP(*(.text.invoke_42003998))
        KEEP(*(.source.irom_2_42003998))
        KEEP(*(.text.set_420039a0))
        KEEP(*(.source.irom_2_420039a0))
        KEEP(*(.text.sdk_420039b0_esp_ipc_isr_init))
        . += 2;
        KEEP(*(.source.irom_2_420039b0))
        KEEP(*(.text.esp_ipc_isr_port_init))
        . += 1;
        KEEP(*(.source.irom_2_420039d0))
        KEEP(*(.text.sdk_420039f4_select_rtc_slow_clk))
        . += 3;
        KEEP(*(.source.irom_2_420039f4))
        KEEP(*(.text.sdk_42003ab4_esp_rtc_init))
        . += 2;
        KEEP(*(.source.irom_2_42003ab4))
        KEEP(*(.text.sdk_42003ae0_esp_clk_init))
        . += 1;
        KEEP(*(.source.irom_2_42003ae0))
        KEEP(*(.text.sdk_42003c04_esp_perip_clk_init))
        KEEP(*(.source.irom_2_42003c04))
        KEEP(*(.text.sdk_42003d84_esp_cache_err_get_panic_info))
        . += 2;
        KEEP(*(.source.irom_2_42003d84))
        KEEP(*(.text.sdk_42003dec_esp_cache_err_acs_save_and_clr))
        . += 1;
        KEEP(*(.source.irom_2_42003dec))
        KEEP(*(.text.sdk_42003e7c_esp_cache_err_int_init))
        KEEP(*(.source.irom_2_42003e7c))
        KEEP(*(.text.get_42003f94))
        . += 2;
        KEEP(*(.source.irom_2_42003f94))
        KEEP(*(.text.invoke_42003fa0))
        . += 3;
        KEEP(*(.source.irom_2_42003fa0))
        KEEP(*(.text.sdk_42003fb4_do_system_init_fn))
        . += 1;
        KEEP(*(.source.irom_2_42003fb4))
        KEEP(*(.text.sdk_42004020_start_cpu0))
        . += 1;
        KEEP(*(.source.irom_2_42004020))
        KEEP(*(.text.sdk_420040a4_esp_int_wdt_init))
        . += 2;
        KEEP(*(.source.irom_2_420040a4))
        KEEP(*(.text.sdk_42004168_esp_int_wdt_cpu_init))
        KEEP(*(.source.irom_2_42004168))
        KEEP(*(.text.sdk_4200419c_panic_handler))
        . += 2;
        KEEP(*(.source.irom_2_4200419c))
        KEEP(*(.text.sdk_42004304_print_state))
        KEEP(*(.source.irom_2_42004304))
        KEEP(*(.text.panic_restart))
        KEEP(*(.source.irom_2_4200438c))
        KEEP(*(.text.sdk_42004398_print_debug_exception_details))
        KEEP(*(.source.irom_2_42004398))
        KEEP(*(.text.sdk_420043e8_print_illegal_instruction_details))
        . += 1;
        KEEP(*(.source.irom_2_420043e8))
        KEEP(*(.text.sdk_42004438_print_cache_err_details))
        . += 1;
        KEEP(*(.source.irom_2_42004438))
        KEEP(*(.text.sdk_420044ac_panic_print_registers))
        . += 2;
        KEEP(*(.source.irom_2_420044ac))
        KEEP(*(.text.sdk_420045c0_panic_arch_fill_info))
        KEEP(*(.source.irom_2_420045c0))
        KEEP(*(.text.sdk_420045f8_panic_soc_fill_info))
        . += 2;
        KEEP(*(.source.irom_2_420045f8))
        KEEP(*(.text.sdk_42004660_panic_print_backtrace))
        . += 1;
        KEEP(*(.source.irom_2_42004660))
        KEEP(*(.text.get_420046a8))
        KEEP(*(.source.irom_2_420046a8))
        KEEP(*(.text.sdk_420046b0_esp_rom_efuse_get_opiconfig))
        KEEP(*(.source.irom_2_420046b0))
        KEEP(*(.text.sdk_420046e8_esp_log_is_tag_loggable))
        . += 1;
        KEEP(*(.source.irom_2_420046e8))
        KEEP(*(.text.sdk_420046fc_esp_log_linked_list_get_level))
        . += 3;
        KEEP(*(.source.irom_2_420046fc))
        KEEP(*(.text.sdk_4200472c_heap_bubble_down))
        . += 1;
        KEEP(*(.source.irom_2_4200472c))
        KEEP(*(.text.sdk_42004780_esp_log_cache_get_level))
        . += 3;
        KEEP(*(.source.irom_2_42004780))
        KEEP(*(.text.sdk_42004840_esp_log_cache_add))
        . += 1;
        KEEP(*(.source.irom_2_42004840))
        KEEP(*(.text.sdk_420048cc_heap_caps_get_free_size))
        . += 2;
        KEEP(*(.source.irom_2_420048cc))
        KEEP(*(.text.sdk_42004900_heap_caps_get_info))
        . += 2;
        KEEP(*(.source.irom_2_42004900))
        KEEP(*(.text.sdk_420049a0_heap_caps_get_largest_free_block))
        . += 2;
        KEEP(*(.source.irom_2_420049a0))
        KEEP(*(.text.sdk_420049d8_heap_caps_enable_nonos_stack_heaps))
        . += 1;
        KEEP(*(.source.irom_2_420049d8))
        KEEP(*(.text.sdk_42004a24_heap_caps_init))
        . += 1;
        KEEP(*(.source.irom_2_42004a24))
        KEEP(*(.text.invoke_42004ca8))
        . += 2;
        KEEP(*(.source.irom_2_42004ca8))
        KEEP(*(.text.sdk_42004cb4_soc_get_available_memory_region_max_count))
        . += 2;
        KEEP(*(.source.irom_2_42004cb4))
        KEEP(*(.text.sdk_42004cd0_soc_get_available_memory_regions))
        . += 2;
        KEEP(*(.source.irom_2_42004cd0))
        KEEP(*(.text.sdk_42004ebc_esp_rtc_get_time_us))
        . += 2;
        KEEP(*(.source.irom_2_42004ebc))
        KEEP(*(.text.set_42004fac))
        KEEP(*(.source.irom_2_42004fac))
        KEEP(*(.text.sdk_42004fbc_is_vect_desc_usable))
        . += 2;
        KEEP(*(.source.irom_2_42004fbc))
        KEEP(*(.text.sdk_420050a0_get_desc_for_int))
        KEEP(*(.source.irom_2_420050a0))
        KEEP(*(.text.sdk_42005150_esp_intr_alloc_info))
        . += 2;
        KEEP(*(.source.irom_2_42005150))
        KEEP(*(.text.sdk_42005774_esp_intr_alloc_intrstatus))
        . += 1;
        KEEP(*(.source.irom_2_42005774))
        KEEP(*(.text.sdk_420057c0_esp_intr_alloc))
        . += 2;
        KEEP(*(.source.irom_2_420057c0))
        KEEP(*(.text.sdk_42005808_intr_free_for_current_cpu))
        KEEP(*(.source.irom_2_42005808))
        KEEP(*(.text.invoke_420058d8))
        . += 2;
        KEEP(*(.source.irom_2_420058d8))
        KEEP(*(.text.sdk_420058e4_esp_intr_free))
        . += 2;
        KEEP(*(.source.irom_2_420058e4))
        KEEP(*(.text.sdk_42005934_rtc_isr_register))
        KEEP(*(.source.irom_2_42005934))
        KEEP(*(.text.esp_gpio_reserve))
        KEEP(*(.source.irom_2_42005a00))
        KEEP(*(.text.esp_gpio_revoke))
        . += 2;
        KEEP(*(.source.irom_2_42005a18))
        KEEP(*(.text.sdk_42005a38_esp_clk_tree_rc_fast_d256_get_freq_hz))
        . += 1;
        KEEP(*(.source.irom_2_42005a38))
        KEEP(*(.text.sdk_42005a6c_esp_clk_tree_xtal32k_get_freq_hz))
        . += 2;
        KEEP(*(.source.irom_2_42005a6c))
        KEEP(*(.text.sdk_42005aa8_esp_clk_tree_lp_slow_get_freq_hz))
        . += 2;
        KEEP(*(.source.irom_2_42005aa8))
        KEEP(*(.text.sdk_42005af8_esp_clk_tree_rc_fast_get_freq_hz))
        . += 2;
        KEEP(*(.source.irom_2_42005af8))
        KEEP(*(.text.sdk_42005b4c_esp_clk_tree_lp_fast_get_freq_hz))
        . += 1;
        KEEP(*(.source.irom_2_42005b4c))
        KEEP(*(.text.sdk_42005b90_esp_sleep_config_gpio_isolate))
        . += 1;
        KEEP(*(.source.irom_2_42005b90))
        KEEP(*(.text.sdk_42005c68_esp_sleep_enable_gpio_switch))
        KEEP(*(.source.irom_2_42005c68))
        KEEP(*(.text.sdk_42005da4___esp_sys_init_fn_esp_sleep_startup_init))
        . += 2;
        KEEP(*(.source.irom_2_42005da4))
        KEEP(*(.text.sdk_42005ef8_esp_brownout_init))
        KEEP(*(.source.irom_2_42005ef8))
        KEEP(*(.text.sdk_42005f68_esp_chip_info))
        KEEP(*(.source.irom_2_42005f68))
        KEEP(*(.text.set_42005f90))
        . += 2;
        KEEP(*(.source.irom_2_42005f90))
        KEEP(*(.text.sdk_42007dd0_esp_cpu_intr_get_desc))
        KEEP(*(.source.irom_2_42007dd0))
        KEEP(*(.text.sdk_42007e10_esp_sleep_sub_mode_config_part_0))
        . += 1;
        KEEP(*(.source.irom_2_42007e10))
        KEEP(*(.text.sdk_42007e84_esp_sleep_sub_mode_force_disable_part_0))
        . += 2;
        KEEP(*(.source.irom_2_42007e84))
        KEEP(*(.text.sdk_42007eb8_esp_sleep_sub_mode_config))
        . += 2;
        KEEP(*(.source.irom_2_42007eb8))
        KEEP(*(.text.sdk_42007ed4_esp_sleep_sub_mode_force_disable))
        KEEP(*(.source.irom_2_42007ed4))
        KEEP(*(.text.sdk_42007ee8_esp_sleep_sub_mode_dump_config))
        . += 2;
        KEEP(*(.source.irom_2_42007ee8))
        KEEP(*(.text.invoke_42007f20))
        . += 2;
        KEEP(*(.source.irom_2_42007f20))
        KEEP(*(.text.invoke_42007f2c))
        . += 3;
        KEEP(*(.source.irom_2_42007f2c))
        KEEP(*(.text.invoke_42007f3c))
        . += 2;
        KEEP(*(.source.irom_2_42007f3c))
        KEEP(*(.text.sdk_42007f48_esp_libc_locks_init))
        . += 3;
        KEEP(*(.source.irom_2_42007f48))
        KEEP(*(.text.sdk_42007f94_realtime_getres))
        . += 2;
        KEEP(*(.source.irom_2_42007f94))
        KEEP(*(.text.sdk_42007fac_realtime_adjtime))
        . += 2;
        KEEP(*(.source.irom_2_42007fac))
        KEEP(*(.text.sdk_42008084_realtime_settime))
        KEEP(*(.source.irom_2_42008084))
        KEEP(*(.text.sdk_420080c0_realtime_gettime))
        . += 2;
        KEEP(*(.source.irom_2_420080c0))
        KEEP(*(.text.sdk_420080fc_monotonic_gettime))
        . += 2;
        KEEP(*(.source.irom_2_420080fc))
        KEEP(*(.text.sdk_42008138_monotonic_getres))
        . += 2;
        KEEP(*(.source.irom_2_42008138))
        KEEP(*(.text.sdk_42008150_settimeofday))
        KEEP(*(.source.irom_2_42008150))
        KEEP(*(.text.sdk_4200817c__gettimeofday_r))
        KEEP(*(.source.irom_2_4200817c))
        KEEP(*(.text.sdk_420081c4_esp_libc_time_init))
        . += 3;
        KEEP(*(.source.irom_2_420081c4))
        KEEP(*(.text.sdk_42008204_esp_libc_timekeeping_adjust_boot_time))
        . += 2;
        KEEP(*(.source.irom_2_42008204))
        KEEP(*(.text.sdk_42008300_esp_libc_timekeeping_get_realtime_us))
        . += 3;
        KEEP(*(.source.irom_2_42008300))
        KEEP(*(.text.sdk_42008330_esp_libc_timekeeping_set_realtime_us))
        . += 2;
        KEEP(*(.source.irom_2_42008330))
        KEEP(*(.text.sdk_42008374_esp_libc_timekeeping_adjtime_get_remaining_us))
        . += 1;
        KEEP(*(.source.irom_2_42008374))
        KEEP(*(.text.sdk_420083ac_esp_libc_timekeeping_adjtime_apply))
        . += 3;
        KEEP(*(.source.irom_2_420083ac))
        KEEP(*(.text.sdk_4200842c_open))
        . += 1;
        KEEP(*(.source.irom_2_4200842c))
        KEEP(*(.text.sdk_42008490_close))
        . += 3;
        KEEP(*(.source.irom_2_42008490))
        KEEP(*(.text.sdk_420084a4_read))
        . += 3;
        KEEP(*(.source.irom_2_420084a4))
        KEEP(*(.text.sdk_420084bc_write))
        . += 3;
        KEEP(*(.source.irom_2_420084bc))
        KEEP(*(.text.sdk_420084d4_lseek))
        . += 3;
        KEEP(*(.source.irom_2_420084d4))
        KEEP(*(.text.invoke_420084ec))
        KEEP(*(.source.irom_2_420084ec))
        KEEP(*(.text.invoke_420084fc))
        KEEP(*(.source.irom_2_420084fc))
        KEEP(*(.text.sdk_4200850c_esp_time_impl_get_time_since_boot))
        . += 1;
        KEEP(*(.source.irom_2_4200850c))
        KEEP(*(.text.sdk_42008528_esp_time_impl_get_time))
        . += 1;
        KEEP(*(.source.irom_2_42008528))
        KEEP(*(.text.sdk_42008538_esp_time_impl_set_boot_time))
        . += 1;
        KEEP(*(.source.irom_2_42008538))
        KEEP(*(.text.sdk_42008560_esp_time_impl_get_boot_time))
        KEEP(*(.source.irom_2_42008560))
        KEEP(*(.text.sdk_42008588_esp_set_time_from_rtc))
        . += 3;
        KEEP(*(.source.irom_2_42008588))
        KEEP(*(.text.sdk_420085b0_esp_sync_timekeeping_timers))
        KEEP(*(.source.irom_2_420085b0))
        KEEP(*(.text.sdk_4200866c_esp_libc_init))
        . += 2;
        KEEP(*(.source.irom_2_4200866c))
        KEEP(*(.text.sdk_4200869c_esp_libc_init_global_stdio))
        . += 2;
        KEEP(*(.source.irom_2_4200869c))
        KEEP(*(.text.sdk_420086e8___wrap___bufio_setvbuf))
        . += 2;
        KEEP(*(.source.irom_2_420086e8))
        KEEP(*(.text.sdk_42008744_pthread_mutex_lock_internal))
        . += 3;
        KEEP(*(.source.irom_2_42008744))
        KEEP(*(.text.sdk_420087a8_pthread_mutex_init))
        . += 2;
        KEEP(*(.source.irom_2_420087a8))
        KEEP(*(.text.sdk_42008824_pthread_mutex_lock))
        KEEP(*(.source.irom_2_42008824))
        KEEP(*(.text.sdk_42008880_pthread_mutex_unlock))
        . += 2;
        KEEP(*(.source.irom_2_42008880))
        KEEP(*(.text.sdk_420088e8_pthread_key_create))
        . += 3;
        KEEP(*(.source.irom_2_420088e8))
        KEEP(*(.text.sdk_42008934___esp_sys_init_fn_esp_timer_init_nonos))
        . += 1;
        KEEP(*(.source.irom_2_42008934))
        KEEP(*(.text.sdk_42008944_esp_timer_impl_init_system_time))
        . += 2;
        KEEP(*(.source.irom_2_42008944))
        KEEP(*(.text.sdk_420089a0_esp_timer_impl_early_init))
        . += 2;
        KEEP(*(.source.irom_2_420089a0))
        KEEP(*(.text.sdk_42008a70_esp_timer_impl_init))
        . += 1;
        KEEP(*(.source.irom_2_42008a70))
        KEEP(*(.text.sdk_42008b20_uart_try_set_iomux_pin))
        . += 2;
        KEEP(*(.source.irom_2_42008b20))
        KEEP(*(.text.sdk_42008b6c_uart_release_pin))
        . += 2;
        KEEP(*(.source.irom_2_42008b6c))
        KEEP(*(.text.sdk_42008d08_uart_module_enable))
        . += 3;
        KEEP(*(.source.irom_2_42008d08))
        KEEP(*(.text.sdk_42008f44_uart_set_baudrate))
        . += 2;
        KEEP(*(.source.irom_2_42008f44))
        KEEP(*(.text.sdk_420090d4__uart_set_pin6))
        . += 2;
        KEEP(*(.source.irom_2_420090d4))
        KEEP(*(.text.sdk_4200965c_uart_param_config))
        KEEP(*(.source.irom_2_4200965c))
        KEEP(*(.text.sdk_42009a68_uart_get_buffered_data_len))
        . += 3;
        KEEP(*(.source.irom_2_42009a68))
        KEEP(*(.text.uart_is_driver_installed))
        . += 2;
        KEEP(*(.source.irom_2_42009ae0))
        KEEP(*(.text.uart_set_select_notif_callback))
        . += 2;
        KEEP(*(.source.irom_2_42009afc))
        KEEP(*(.text.get_42009b14))
        KEEP(*(.source.irom_2_42009b14))
        KEEP(*(.text.sdk_42009b1c_vfs_null_write))
        . += 3;
        KEEP(*(.source.irom_2_42009b1c))
        KEEP(*(.text.sdk_42009b4c_vfs_null_lseek))
        . += 2;
        KEEP(*(.source.irom_2_42009b4c))
        KEEP(*(.text.sdk_42009b90_vfs_null_read))
        KEEP(*(.source.irom_2_42009b90))
        KEEP(*(.text.sdk_42009bb4_vfs_null_pread))
        KEEP(*(.source.irom_2_42009bb4))
        KEEP(*(.text.sdk_42009bd8_vfs_null_pwrite))
        KEEP(*(.source.irom_2_42009bd8))
        KEEP(*(.text.sdk_42009c04_vfs_null_close))
        . += 2;
        KEEP(*(.source.irom_2_42009c04))
        KEEP(*(.text.sdk_42009c20_vfs_null_fcntl))
        . += 2;
        KEEP(*(.source.irom_2_42009c20))
        KEEP(*(.text.sdk_42009c3c_vfs_null_ioctl))
        . += 2;
        KEEP(*(.source.irom_2_42009c3c))
        KEEP(*(.text.sdk_42009c58_vfs_null_open))
        . += 1;
        KEEP(*(.source.irom_2_42009c58))
        KEEP(*(.text.sdk_42009cf0_vfs_null_stat))
        . += 3;
        KEEP(*(.source.irom_2_42009cf0))
        KEEP(*(.text.sdk_42009d30_vfs_null_fstat))
        . += 3;
        KEEP(*(.source.irom_2_42009d30))
        KEEP(*(.text.sdk_42009d6c_vfs_null_fsync))
        . += 2;
        KEEP(*(.source.irom_2_42009d6c))
        KEEP(*(.text.invoke_42009d88))
        KEEP(*(.source.irom_2_42009d88))
        KEEP(*(.text.usb_4200a3e0_usbh_hid_set_idle))
        . += 3;
        KEEP(*(.source.irom_2_4200a3e0))
        KEEP(*(.text.usb_4200af5c_usbh_deinitialize))
        . += 3;
        KEEP(*(.source.irom_2_4200af5c))
        KEEP(*(.text.usb_4200af88_usbh_control_transfer))
        KEEP(*(.source.irom_2_4200af88))
        KEEP(*(.text.usb_4200b16c_usbh_find_hubport))
        . += 2;
        KEEP(*(.source.irom_2_4200b16c))
        KEEP(*(.text.usb_4200b748_usbh_hub_set_feature))
        KEEP(*(.source.irom_2_4200b748))
        KEEP(*(.text.usb_4200b7f4_usbh_hub_clear_feature))
        . += 1;
        KEEP(*(.source.irom_2_4200b7f4))
        KEEP(*(.text.invoke_4200bc88))
        KEEP(*(.source.irom_2_4200bc88))
        KEEP(*(.text.usb_4200bc98_usbh_hub_initialize))
        KEEP(*(.source.irom_2_4200bc98))
        KEEP(*(.text.usb_4200bd30_usbh_hub_deinitialize))
        . += 2;
        KEEP(*(.source.irom_2_4200bd30))
        KEEP(*(.text.app_4200c408_vendor_claim_interface))
        KEEP(*(.source.irom_2_4200c408))
        KEEP(*(.text.app_4200c42c_vendor_initialize_hid_remainder))
        KEEP(*(.source.irom_2_4200c42c))
        KEEP(*(.text.app_4200c444_vendor_rebuild_hid_remainder))
        KEEP(*(.source.irom_2_4200c444))
        KEEP(*(.text.app_4200c620_vendor_first_active))
        . += 2;
        KEEP(*(.source.irom_2_4200c620))
        KEEP(*(.text.app_4200c654_vendor_reset_selection_state))
        . += 2;
        KEEP(*(.source.irom_2_4200c654))
        KEEP(*(.text.app_4200d980_out_handle_short))
        . += 2;
        KEEP(*(.source.irom_2_4200d980))
        KEEP(*(.text.app_4200d9a8_out_handle_extended))
        . += 2;
        KEEP(*(.source.irom_2_4200d9a8))
        KEEP(*(.text.app_4200dc74_out_pause_discard))
        KEEP(*(.source.irom_2_4200dc74))
        KEEP(*(.text.app_4200dc88_out_pause_keep))
        KEEP(*(.source.irom_2_4200dc88))
        KEEP(*(.text.app_4200dc9c_out_resume))
        KEEP(*(.source.irom_2_4200dc9c))
        KEEP(*(.text.out_wake_worker))
        KEEP(*(.source.irom_2_4200dfd4))
        KEEP(*(.text.get_4201114c))
        KEEP(*(.source.irom_2_4201114c))
        KEEP(*(.text.get_42011154))
        . += 1;
        KEEP(*(.source.irom_2_42011154))
        KEEP(*(.text.app_42014744_wake_link_task))
        . += 2;
        KEEP(*(.source.irom_2_42014744))
        KEEP(*(.text.module_42014760_sub_42014760))
        . += 1;
        KEEP(*(.source.irom_2_42014760))
        KEEP(*(.text.invoke_420174f0))
        . += 2;
        KEEP(*(.source.irom_2_420174f0))
        KEEP(*(.text.invoke_420174fc))
        . += 2;
        KEEP(*(.source.irom_2_420174fc))
        KEEP(*(.text.sdk_42018c28_gptimer_acquire_group_handle))
        . += 2;
        KEEP(*(.source.irom_2_42018c28))
        KEEP(*(.text.sdk_42018d2c_gptimer_release_group_handle))
        . += 2;
        KEEP(*(.source.irom_2_42018d2c))
        KEEP(*(.text.sdk_42018dbc_gptimer_select_periph_clock))
        KEEP(*(.source.irom_2_42018dbc))
        KEEP(*(.text.app_42019cc0_motion_processing_set_limits))
        . += 2;
        KEEP(*(.source.irom_2_42019cc0))
        KEEP(*(.text.app_42019cdc_host_record_crc32))
        KEEP(*(.source.irom_2_42019cdc))
        KEEP(*(.text.motion_filter_reset))
        KEEP(*(.source.irom_2_4201ac08))
        KEEP(*(.text.app_4201b698_host_reboot_to_download))
        KEEP(*(.source.irom_2_4201b698))
        KEEP(*(.text.app_4201b6b0_host_reboot_to_run))
        . += 2;
        KEEP(*(.source.irom_2_4201b6b0))
        KEEP(*(.text.invoke_4201b730))
        KEEP(*(.source.irom_2_4201b730))
        KEEP(*(.text.update_session_initialize))
        KEEP(*(.source.irom_2_4201b738))
        KEEP(*(.text.app_4201b90c_update_flash_write))
        . += 2;
        KEEP(*(.source.irom_2_4201b90c))
        KEEP(*(.text.get_4201bbfc))
        KEEP(*(.source.irom_2_4201bbfc))
        KEEP(*(.text.get_4201bc04))
        KEEP(*(.source.irom_2_4201bc04))
        KEEP(*(.text.set_4201c08c))
        . += 3;
        KEEP(*(.source.irom_2_4201c08c))
        KEEP(*(.text.set_4201c11c))
        . += 2;
        KEEP(*(.source.irom_2_4201c11c))
        KEEP(*(.text.sdk_4201c138__ledc_fade_hw_acquire))
        . += 2;
        KEEP(*(.source.irom_2_4201c138))
        KEEP(*(.text.sdk_4201c190_ledc_slow_clk_calibrate))
        . += 2;
        KEEP(*(.source.irom_2_4201c190))
        KEEP(*(.text.sdk_4201c1c0_ledc_speed_mode_ctx_create))
        . += 2;
        KEEP(*(.source.irom_2_4201c1c0))
        KEEP(*(.text.sdk_4201c25c__ledc_set_pin))
        KEEP(*(.source.irom_2_4201c25c))
        KEEP(*(.text.sdk_4201c2fc_ledc_timer_clk_src_set_xpd_in_sleep))
        . += 3;
        KEEP(*(.source.irom_2_4201c2fc))
        KEEP(*(.text.sdk_4201c350_ledc_set_timer_div))
        . += 3;
        KEEP(*(.source.irom_2_4201c350))
        KEEP(*(.text.sdk_4201c6c0_ledc_bind_channel_timer))
        KEEP(*(.source.irom_2_4201c6c0))
        KEEP(*(.text.sdk_4201c7e8_ledc_timer_rst))
        KEEP(*(.source.irom_2_4201c7e8))
        KEEP(*(.text.sdk_4201c8a8_ledc_timer_resume))
        KEEP(*(.source.irom_2_4201c8a8))
        KEEP(*(.text.sdk_4201c95c_ledc_timer_config))
        KEEP(*(.source.irom_2_4201c95c))
        KEEP(*(.text.sdk_4201cb28_ledc_update_duty))
        . += 2;
        KEEP(*(.source.irom_2_4201cb28))
        KEEP(*(.text.sdk_4201cc04_ledc_set_duty_with_hpoint))
        . += 3;
        KEEP(*(.source.irom_2_4201cc04))
        KEEP(*(.text.sdk_4201cce8_ledc_channel_config))
        . += 2;
        KEEP(*(.source.irom_2_4201cce8))
        KEEP(*(.text.sdk_4201cff8_ledc_set_duty))
        . += 2;
        KEEP(*(.source.irom_2_4201cff8))
        KEEP(*(.text.set_4201d0d4))
        . += 1;
        KEEP(*(.source.irom_2_4201d0d4))
        KEEP(*(.text.sdk_4201d0e4_clk_hal_lp_slow_get_freq_hz))
        . += 3;
        KEEP(*(.source.irom_2_4201d0e4))
        KEEP(*(.text.sdk_4201d110_clk_hal_xtal_get_freq_mhz))
        KEEP(*(.source.irom_2_4201d110))
        KEEP(*(.text.sdk_4201d150_clk_hal_cpu_get_freq_hz))
        . += 2;
        KEEP(*(.source.irom_2_4201d150))
        KEEP(*(.text.sdk_4201d204_clk_hal_apb_get_freq_hz))
        . += 2;
        KEEP(*(.source.irom_2_4201d204))
        KEEP(*(.text.sdk_4201d224_get_flash_clock_divider))
        . += 1;
        KEEP(*(.source.irom_2_4201d224))
        KEEP(*(.text.sdk_4201d288_spi_flash_hal_init))
        . += 3;
        KEEP(*(.source.irom_2_4201d288))
        KEEP(*(.text.get_4201d410))
        . += 2;
        KEEP(*(.source.irom_2_4201d410))
        KEEP(*(.text.get_4201d424))
        . += 2;
        KEEP(*(.source.irom_2_4201d424))
        KEEP(*(.text.sdk_4201d438_esp_ota_init_entry))
        . += 1;
        KEEP(*(.source.irom_2_4201d438))
        KEEP(*(.text.sdk_4201d474_read_otadata))
        . += 2;
        KEEP(*(.source.irom_2_4201d474))
        KEEP(*(.text.sdk_4201d528_rewrite_ota_seq))
        KEEP(*(.source.irom_2_4201d528))
        KEEP(*(.text.sdk_4201d55c_esp_ota_get_running_partition_part_0))
        . += 2;
        KEEP(*(.source.irom_2_4201d55c))
        KEEP(*(.text.sdk_4201d5bc_esp_ota_get_running_partition))
        KEEP(*(.source.irom_2_4201d5bc))
        KEEP(*(.text.sdk_4201d5d0_ota_verify_partition))
        . += 2;
        KEEP(*(.source.irom_2_4201d5d0))
        KEEP(*(.text.sdk_4201d674_image_validate))
        KEEP(*(.source.irom_2_4201d674))
        KEEP(*(.text.sdk_4201d6b8_esp_rewrite_ota_data))
        . += 2;
        KEEP(*(.source.irom_2_4201d6b8))
        KEEP(*(.text.sdk_4201d7b0_erase_last_boot_app_partition))
        . += 2;
        KEEP(*(.source.irom_2_4201d7b0))
        KEEP(*(.text.sdk_4201d8b0_esp_ota_write))
        . += 2;
        KEEP(*(.source.irom_2_4201d8b0))
        KEEP(*(.text.sdk_4201daa0_esp_ota_abort))
        KEEP(*(.source.irom_2_4201daa0))
        KEEP(*(.text.sdk_4201dadc_esp_ota_end))
        . += 1;
        KEEP(*(.source.irom_2_4201dadc))
        KEEP(*(.text.sdk_4201dbb4_esp_ota_set_boot_partition))
        KEEP(*(.source.irom_2_4201dbb4))
        KEEP(*(.text.sdk_4201dc00_esp_ota_get_next_update_partition))
        . += 2;
        KEEP(*(.source.irom_2_4201dc00))
        KEEP(*(.text.sdk_4201dc68_esp_ota_check_rollback_is_possible))
        . += 2;
        KEEP(*(.source.irom_2_4201dc68))
        KEEP(*(.text.sdk_4201dd78_esp_ota_current_ota_is_workable))
        KEEP(*(.source.irom_2_4201dd78))
        KEEP(*(.text.invoke_4201deb0))
        KEEP(*(.source.irom_2_4201deb0))
        KEEP(*(.text.sdk_4201debc_esp_ota_mark_app_invalid_rollback_and_reboot))
        KEEP(*(.source.irom_2_4201debc))
        KEEP(*(.text.sdk_4201ded0_esp_ota_get_state_partition))
        . += 1;
        KEEP(*(.source.irom_2_4201ded0))
        KEEP(*(.text.sdk_4201dfe8_esp_ota_begin))
        . += 2;
        KEEP(*(.source.irom_2_4201dfe8))
        KEEP(*(.text.sdk_4201e160_ensure_partitions_loaded))
        . += 2;
        KEEP(*(.source.irom_2_4201e160))
        KEEP(*(.text.sdk_4201e364_esp_partition_next))
        . += 1;
        KEEP(*(.source.irom_2_4201e364))
        KEEP(*(.text.sdk_4201e3f4_esp_partition_find_err))
        . += 2;
        KEEP(*(.source.irom_2_4201e3f4))
        KEEP(*(.text.sdk_4201e468_esp_partition_find))
        KEEP(*(.source.irom_2_4201e468))
        KEEP(*(.text.sdk_4201e4b4_esp_partition_find_first))
        . += 2;
        KEEP(*(.source.irom_2_4201e4b4))
        KEEP(*(.text.esp_partition_iterator_release))
        . += 2;
        KEEP(*(.source.irom_2_4201e50c))
        KEEP(*(.text.sdk_4201e51c_esp_partition_get))
        KEEP(*(.source.irom_2_4201e51c))
        KEEP(*(.text.sdk_4201e534_esp_partition_verify_err))
        KEEP(*(.source.irom_2_4201e534))
        KEEP(*(.text.sdk_4201e5d8_esp_partition_verify))
        . += 2;
        KEEP(*(.source.irom_2_4201e5d8))
        KEEP(*(.text.sdk_4201e618_esp_partition_copy))
        . += 2;
        KEEP(*(.source.irom_2_4201e618))
        KEEP(*(.text.sdk_4201e880_esp_partition_write))
        . += 2;
        KEEP(*(.source.irom_2_4201e880))
        KEEP(*(.text.sdk_4201e8e8_esp_partition_erase_range))
        KEEP(*(.source.irom_2_4201e8e8))
        KEEP(*(.text.sdk_4201e934_esp_partition_mmap))
        KEEP(*(.source.irom_2_4201e934))
        KEEP(*(.text.sdk_4201e98c_esp_partition_read))
        . += 1;
        KEEP(*(.source.irom_2_4201e98c))
        KEEP(*(.text.invoke_4201ea34))
        . += 2;
        KEEP(*(.source.irom_2_4201ea34))
        KEEP(*(.text.sdk_4201ea40_esp_partition_is_flash_region_writable))
        . += 3;
        KEEP(*(.source.irom_2_4201ea40))
        KEEP(*(.text.sdk_4201ea94_esp_partition_main_flash_region_safe))
        . += 3;
        KEEP(*(.source.irom_2_4201ea94))
        KEEP(*(.text.invoke_4201ead0))
        . += 2;
        KEEP(*(.source.irom_2_4201ead0))
        KEEP(*(.text.invoke_4201eae0))
        . += 2;
        KEEP(*(.source.irom_2_4201eae0))
        KEEP(*(.text.sdk_4201eb64_gpio_sleep_pulldown_dis))
        . += 2;
        KEEP(*(.source.irom_2_4201eb64))
        KEEP(*(.text.sdk_4201ebf0_gpio_sleep_pulldown_en))
        . += 2;
        KEEP(*(.source.irom_2_4201ebf0))
        KEEP(*(.text.sdk_4201ec7c_gpio_sleep_pullup_dis))
        . += 2;
        KEEP(*(.source.irom_2_4201ec7c))
        KEEP(*(.text.sdk_4201ed08_gpio_sleep_pullup_en))
        . += 2;
        KEEP(*(.source.irom_2_4201ed08))
        KEEP(*(.text.sdk_4201ed94_gpio_output_disable))
        . += 3;
        KEEP(*(.source.irom_2_4201ed94))
        KEEP(*(.text.sdk_4201eec4_gpio_iomux_input))
        . += 2;
        KEEP(*(.source.irom_2_4201eec4))
        KEEP(*(.text.sdk_4201ef54_gpio_iomux_output))
        . += 3;
        KEEP(*(.source.irom_2_4201ef54))
        KEEP(*(.text.sdk_4201efe0_gpio_matrix_input))
        . += 1;
        KEEP(*(.source.irom_2_4201efe0))
        KEEP(*(.text.sdk_4201f060_gpio_matrix_output))
        . += 1;
        KEEP(*(.source.irom_2_4201f060))
        KEEP(*(.text.sdk_4201f0d8_gpio_sleep_set_direction))
        . += 1;
        KEEP(*(.source.irom_2_4201f0d8))
        KEEP(*(.text.sdk_4201f288_gpio_sleep_set_pull_mode))
        . += 2;
        KEEP(*(.source.irom_2_4201f288))
        KEEP(*(.text.sdk_4201f34c_gpio_sleep_sel_en))
        KEEP(*(.source.irom_2_4201f34c))
        KEEP(*(.text.sdk_4201f3e0_gpio_sleep_sel_dis))
        KEEP(*(.source.irom_2_4201f3e0))
        KEEP(*(.text.sdk_4201f474_uart_hal_set_hw_flow_ctrl))
        . += 3;
        KEEP(*(.source.irom_2_4201f474))
        KEEP(*(.text.sdk_4201f4e4_uart_hal_set_tx_idle_num))
        . += 2;
        KEEP(*(.source.irom_2_4201f4e4))
        KEEP(*(.text.sdk_4201f508_uart_hal_init))
        . += 1;
        KEEP(*(.source.irom_2_4201f508))
        KEEP(*(.text.sdk_4201f5b8_esp_mmu_map_init))
        . += 2;
        KEEP(*(.source.irom_2_4201f5b8))
        KEEP(*(.text.sdk_4201f750_esp_mmu_map_get_max_consecutive_free_block_size))
        KEEP(*(.source.irom_2_4201f750))
        KEEP(*(.text.sdk_4201f7dc_esp_mmu_map_virt))
        KEEP(*(.source.irom_2_4201f7dc))
        KEEP(*(.text.sdk_4201fd38_esp_mmu_map))
        . += 2;
        KEEP(*(.source.irom_2_4201fd38))
        KEEP(*(.text.sdk_4201fd84_esp_mmu_unmap))
        . += 1;
        KEEP(*(.source.irom_2_4201fd84))
        KEEP(*(.text.sdk_4201fe8c_esp_mmu_vaddr_to_paddr))
        . += 2;
        KEEP(*(.source.irom_2_4201fe8c))
        KEEP(*(.text.sdk_4201ff8c_bootloader_common_check_chip_revision_validity))
        . += 3;
        KEEP(*(.source.irom_2_4201ff8c))
        KEEP(*(.text.bootloader_common_ota_select_crc))
        KEEP(*(.source.irom_2_42020078))
        KEEP(*(.text.bootloader_common_ota_select_valid))
        . += 1;
        KEEP(*(.source.irom_2_4202008c))
        KEEP(*(.text.sdk_420200b8_bootloader_common_get_active_otadata))
        KEEP(*(.source.irom_2_420200b8))
        KEEP(*(.text.sdk_42020134_bootloader_common_check_efuse_blk_validity))
        . += 2;
        KEEP(*(.source.irom_2_42020134))
        KEEP(*(.text.sdk_42020204_bootloader_common_check_chip_validity))
        KEEP(*(.source.irom_2_42020204))
        KEEP(*(.text.invoke_42020270))
        KEEP(*(.source.irom_2_42020270))
        KEEP(*(.text.invoke_42020278))
        KEEP(*(.source.irom_2_42020278))
        KEEP(*(.text.sdk_42020284_bootloader_mmap))
        . += 2;
        KEEP(*(.source.irom_2_42020284))
        KEEP(*(.text.sdk_4202032c_bootloader_munmap))
        . += 2;
        KEEP(*(.source.irom_2_4202032c))
        KEEP(*(.text.sdk_42020348_bootloader_flash_read))
        . += 2;
        KEEP(*(.source.irom_2_42020348))
        KEEP(*(.text.set_42020380))
        . += 2;
        KEEP(*(.source.irom_2_42020380))
        KEEP(*(.text.sdk_42020394_esp_partition_table_verify))
        KEEP(*(.source.irom_2_42020394))
        KEEP(*(.text.sdk_42020538_process_checksum))
        . += 2;
        KEEP(*(.source.irom_2_42020538))
        KEEP(*(.text.sdk_42020618_process_image_header))
        KEEP(*(.source.irom_2_42020618))
        KEEP(*(.text.sdk_420206e4_process_segments))
        . += 2;
        KEEP(*(.source.irom_2_420206e4))
        KEEP(*(.text.sdk_42020a28_process_appended_hash_and_sig))
        KEEP(*(.source.irom_2_42020a28))
        KEEP(*(.text.sdk_42020a7c_image_load))
        KEEP(*(.source.irom_2_42020a7c))
        KEEP(*(.text.sdk_42020bd0_esp_image_bootloader_offset_set))
        . += 1;
        KEEP(*(.source.irom_2_42020bd0))
        KEEP(*(.text.invoke_42020bfc))
        KEEP(*(.source.irom_2_42020bfc))
        KEEP(*(.text.sdk_42020cd0_esp_crosscore_int_init))
        . += 2;
        KEEP(*(.source.irom_2_42020cd0))
        KEEP(*(.text.sdk_42020d34_add_entry))
        KEEP(*(.source.irom_2_42020d34))
        KEEP(*(.text.sdk_42020ee0_task_wdt_timeout_abort))
        KEEP(*(.source.irom_2_42020ee0))
        KEEP(*(.text.sdk_42020fbc_esp_task_wdt_add))
        . += 2;
        KEEP(*(.source.irom_2_42020fbc))
        KEEP(*(.text.sdk_42021030_subscribe_idle))
        . += 2;
        KEEP(*(.source.irom_2_42021030))
        KEEP(*(.text.sdk_4202108c_esp_task_wdt_init))
        . += 2;
        KEEP(*(.source.irom_2_4202108c))
        KEEP(*(.text.sdk_4202118c_esp_task_wdt_reset))
        . += 2;
        KEEP(*(.source.irom_2_4202118c))
        KEEP(*(.text.invoke_42021260))
        . += 2;
        KEEP(*(.source.irom_2_42021260))
        KEEP(*(.text.sdk_4202126c_esp_task_wdt_print_triggered_tasks))
        KEEP(*(.source.irom_2_4202126c))
        KEEP(*(.text.sdk_42021378_task_wdt_isr))
        KEEP(*(.source.irom_2_42021378))
        KEEP(*(.text.sdk_4202151c_esp_task_wdt_impl_timer_allocate))
        KEEP(*(.source.irom_2_4202151c))
        KEEP(*(.text.sdk_420215f0_esp_task_wdt_impl_timer_feed))
        . += 2;
        KEEP(*(.source.irom_2_420215f0))
        KEEP(*(.text.esp_task_wdt_impl_timeout_triggered))
        . += 1;
        KEEP(*(.source.irom_2_42021618))
        KEEP(*(.text.sdk_42021638_esp_task_wdt_impl_timer_restart))
        . += 2;
        KEEP(*(.source.irom_2_42021638))
        KEEP(*(.text.sdk_42021668_brownout_hal_config))
        KEEP(*(.source.irom_2_42021668))
        KEEP(*(.text.sdk_42021780_esp_cpu_configure_region_protection))
        . += 2;
        KEEP(*(.source.irom_2_42021780))
        KEEP(*(.text.sdk_420217d0_phy_configure_pin_input))
        . += 1;
        KEEP(*(.source.irom_2_420217d0))
        KEEP(*(.text.sdk_420218dc_phy_configure_pin_output))
        . += 3;
        KEEP(*(.source.irom_2_420218dc))
        KEEP(*(.text.sdk_420219cc_usb_phy_otg_set_mode))
        . += 1;
        KEEP(*(.source.irom_2_420219cc))
        KEEP(*(.text.sdk_42021c88_usb_del_phy))
        KEEP(*(.source.irom_2_42021c88))
        KEEP(*(.text.sdk_42021d58_usb_phy_get_phy_status))
        KEEP(*(.source.irom_2_42021d58))
        KEEP(*(.text.sdk_42022250_timer_task))
        . += 1;
        KEEP(*(.source.irom_2_42022250))
        KEEP(*(.text.sdk_420223d4_esp_timer_create))
        . += 2;
        KEEP(*(.source.irom_2_420223d4))
        KEEP(*(.text.sdk_42022468_esp_timer_delete))
        . += 3;
        KEEP(*(.source.irom_2_42022468))
        KEEP(*(.text.sdk_420224f8_esp_timer_init))
        . += 2;
        KEEP(*(.source.irom_2_420224f8))
        KEEP(*(.text.sdk_420225a8___esp_sys_init_fn_esp_timer_init_os))
        . += 2;
        KEEP(*(.source.irom_2_420225a8))
        KEEP(*(.text.invoke_42023270))
        KEEP(*(.source.irom_2_42023270))
        KEEP(*(.text.invoke_42023858))
        . += 1;
        KEEP(*(.source.irom_2_42023858))
        KEEP(*(.text.invoke_42023894))
        . += 3;
        KEEP(*(.source.irom_2_42023894))
        KEEP(*(.text.invoke_420238a8))
        . += 3;
        KEEP(*(.source.irom_2_420238a8))
        KEEP(*(.text.invoke_420238ec))
        KEEP(*(.source.irom_2_420238ec))
        KEEP(*(.text.set_42023a7c))
        . += 3;
        KEEP(*(.source.irom_2_42023a7c))
        KEEP(*(.text.invoke_42023be4))
        . += 2;
        KEEP(*(.source.irom_2_42023be4))
        KEEP(*(.text.sdk_42023c0c__usb_wrap_hal_init))
        . += 2;
        KEEP(*(.source.irom_2_42023c0c))
        KEEP(*(.text.sdk_42023c68_usb_wrap_hal_phy_set_external))
        KEEP(*(.source.irom_2_42023c68))
        KEEP(*(.text.sdk_42023cec_usb_serial_jtag_hal_phy_set_external))
        . += 1;
        KEEP(*(.source.irom_2_42023cec))
        KEEP(*(.text.cxx_unwind_delete_exception_abort))
        KEEP(*(.source.irom_2_42023dc0))
        KEEP(*(.text.app_42023dd8_startup_run_constructors))
        KEEP(*(.source.irom_2_42023dd8))
        KEEP(*(.text.runtime_42023df0_strdup))
        . += 2;
        KEEP(*(.source.irom_2_42023df0))
        KEEP(*(.text.runtime_42023e1c___bufio_buffer_allocate_locked))
        KEEP(*(.source.irom_2_42023e1c))
        KEEP(*(.text.runtime_42023e60___bufio_fill_locked))
        KEEP(*(.source.irom_2_42023e60))
        KEEP(*(.text.runtime_42023ea0___bufio_flush))
        KEEP(*(.source.irom_2_42023ea0))
        KEEP(*(.text.runtime_42023eb0___bufio_setdir_locked))
        . += 1;
        KEEP(*(.source.irom_2_42023eb0))
        KEEP(*(.text.runtime_42023ed0___bufio_put))
        . += 2;
        KEEP(*(.source.irom_2_42023ed0))
        KEEP(*(.text.runtime_42023f30___bufio_get))
        KEEP(*(.source.irom_2_42023f30))
        KEEP(*(.text.runtime_42023f9c___bufio_seek))
        KEEP(*(.source.irom_2_42023f9c))
        KEEP(*(.text.runtime_42024008___bufio_close))
        KEEP(*(.source.irom_2_42024008))
        KEEP(*(.text.runtime_42024044_fflush))
        KEEP(*(.source.irom_2_42024044))
        KEEP(*(.text.runtime_42024080___flockfile_init))
        KEEP(*(.source.irom_2_42024080))
        KEEP(*(.text.runtime_420240a4_fprintf))
        . += 3;
        KEEP(*(.source.irom_2_420240a4))
        KEEP(*(.text.runtime_420240d0_printf))
        . += 2;
        KEEP(*(.source.irom_2_420240d0))
        KEEP(*(.text.runtime_42024100_snprintf))
        . += 2;
        KEEP(*(.source.irom_2_42024100))
        KEEP(*(.text.runtime_42024164___ultoa_invert))
        . += 3;
        KEEP(*(.source.irom_2_42024164))
        KEEP(*(.text.runtime_42024e50_vprintf))
        . += 2;
        KEEP(*(.source.irom_2_42024e50))
        KEEP(*(.text.runtime_42024e6c_vsnprintf))
        . += 1;
        KEEP(*(.source.irom_2_42024e6c))
        KEEP(*(.text.runtime_4202506c_div10))
        KEEP(*(.source.irom_2_4202506c))
        KEEP(*(.text.get_42025594))
        . += 2;
        KEEP(*(.source.irom_2_42025594))
        KEEP(*(.text.get_420255a4))
        . += 2;
        KEEP(*(.source.irom_2_420255a4))
        KEEP(*(.text.get_420255b4))
        KEEP(*(.source.irom_2_420255b4))
        KEEP(*(.text.runtime_420255c4___pow5Factor))
        KEEP(*(.source.irom_2_420255c4))
        KEEP(*(.text.runtime_420257e0___shiftright128))
        KEEP(*(.source.irom_2_420257e0))
        KEEP(*(.text.runtime_4202580c_sqrtf))
        KEEP(*(.source.irom_2_4202580c))
        KEEP(*(.text.runtime_42025ea4___math_oflowf))
        . += 1;
        KEEP(*(.source.irom_2_42025ea4))
        KEEP(*(.text.runtime_42025ec4___math_divzerof))
        . += 3;
        KEEP(*(.source.irom_2_42025ec4))
        KEEP(*(.text.runtime_42025ee4___math_invalidf))
        KEEP(*(.source.irom_2_42025ee4))
        KEEP(*(.text.empty_callback_4202611c))
        . += 3;
        KEEP(*(.source.irom_2_4202611c))
        KEEP(*(.text.sdk_42026124___esp_sys_init_fn_init_efuse))
        . += 1;
        KEEP(*(.source.irom_2_42026124))
        KEEP(*(.text.empty_callback_4202612c))
        . += 3;
        KEEP(*(.source.irom_2_4202612c))
        KEEP(*(.text.esp_efuse_utility_check_errors))
        . += 1;
        KEEP(*(.source.irom_2_42026134))
        KEEP(*(.text.zero_result_4202613c))
        . += 1;
        KEEP(*(.source.irom_2_4202613c))
        KEEP(*(.text.empty_callback_42026144))
        . += 3;
        KEEP(*(.source.irom_2_42026144))
        KEEP(*(.text.empty_callback_4202614c))
        . += 3;
        KEEP(*(.source.irom_2_4202614c))
        KEEP(*(.text.sdk_42026154_spi_flash_chip_list_check))
        . += 3;
        KEEP(*(.source.irom_2_42026154))
        KEEP(*(.text.empty_callback_4202615c))
        . += 3;
        KEEP(*(.source.irom_2_4202615c))
        KEEP(*(.text.panic_soc_check_pseudo_cause))
        . += 1;
        KEEP(*(.source.irom_2_42026164))
        KEEP(*(.text.leaf_4202616c_load_u32_at_4))
        . += 1;
        KEEP(*(.source.irom_2_4202616c))
        KEEP(*(.text.leaf_42026174_load_u32_at_80))
        KEEP(*(.source.irom_2_42026174))
        KEEP(*(.text.leaf_4202617c_store_word_at_4))
        . += 1;
        KEEP(*(.source.irom_2_4202617c))
        KEEP(*(.text.sdk_42026184_panic_clear_active_interrupts))
        . += 3;
        KEEP(*(.source.irom_2_42026184))
        KEEP(*(.text.leaf_4202618c_mask_covers))
        . += 2;
        KEEP(*(.source.irom_2_4202618c))
        KEEP(*(.text.leaf_420261b4_compare_words))
        KEEP(*(.source.irom_2_420261b4))
        KEEP(*(.text.leaf_420261c0_extract_17_31))
        . += 3;
        KEEP(*(.source.irom_2_420261c0))
        KEEP(*(.text.leaf_420261d8_read_flag16))
        . += 3;
        KEEP(*(.source.irom_2_420261d8))
        KEEP(*(.text.empty_callback_420261f0))
        . += 3;
        KEEP(*(.source.irom_2_420261f0))
        KEEP(*(.text.empty_callback_420261f8))
        . += 3;
        KEEP(*(.source.irom_2_420261f8))
        KEEP(*(.text.empty_callback_42026200))
        . += 3;
        KEEP(*(.source.irom_2_42026200))
        KEEP(*(.text.empty_callback_42026208))
        . += 3;
        KEEP(*(.source.irom_2_42026208))
        KEEP(*(.text.empty_callback_42026210))
        . += 3;
        KEEP(*(.source.irom_2_42026210))
        KEEP(*(.text.empty_callback_42026218))
        . += 3;
        KEEP(*(.source.irom_2_42026218))
        KEEP(*(.text.sdk_42026220_esp_cleanup_r))
        . += 3;
        KEEP(*(.source.irom_2_42026220))
        KEEP(*(.text.empty_callback_42026228))
        . += 3;
        KEEP(*(.source.irom_2_42026228))
        KEEP(*(.text.empty_callback_42026230))
        . += 3;
        KEEP(*(.source.irom_2_42026230))
        KEEP(*(.text.empty_callback_42026238))
        . += 3;
        KEEP(*(.source.irom_2_42026238))
        KEEP(*(.text.empty_callback_42026240))
        . += 3;
        KEEP(*(.source.irom_2_42026240))
        KEEP(*(.text.empty_callback_42026248))
        . += 3;
        KEEP(*(.source.irom_2_42026248))
        KEEP(*(.text.empty_callback_42026250))
        . += 3;
        KEEP(*(.source.irom_2_42026250))
        KEEP(*(.text.empty_callback_42026258))
        . += 3;
        KEEP(*(.source.irom_2_42026258))
        KEEP(*(.text.empty_callback_42026260))
        . += 3;
        KEEP(*(.source.irom_2_42026260))
        KEEP(*(.text.empty_callback_42026268))
        . += 3;
        KEEP(*(.source.irom_2_42026268))
        KEEP(*(.text.empty_callback_42026270))
        . += 3;
        KEEP(*(.source.irom_2_42026270))
        KEEP(*(.text.empty_callback_42026278))
        . += 3;
        KEEP(*(.source.irom_2_42026278))
        KEEP(*(.text.empty_callback_42026280))
        . += 3;
        KEEP(*(.source.irom_2_42026280))
        KEEP(*(.text.empty_callback_42026288))
        . += 3;
        KEEP(*(.source.irom_2_42026288))
        KEEP(*(.text.usbh_default_event_handler))
        . += 3;
        KEEP(*(.source.irom_2_42026290))
        KEEP(*(.text.app_42026528_release_if_active))
        . += 1;
        KEEP(*(.source.irom_2_42026528))
        KEEP(*(.text.leaf_42026548_load_u8_at_13))
        KEEP(*(.source.irom_2_42026548))
        KEEP(*(.text.leaf_42026550_load_u8_at_12))
        KEEP(*(.source.irom_2_42026550))
        KEEP(*(.text.app_42026558_default_status))
        . += 1;
        KEEP(*(.source.irom_2_42026558))
        KEEP(*(.text.empty_callback_420265a4))
        . += 3;
        KEEP(*(.source.irom_2_420265a4))
        KEEP(*(.text.leaf_420265ac_resolve_mode))
        . += 3;
        KEEP(*(.source.irom_2_420265ac))
        KEEP(*(.text.leaf_420265d0_set_mode4))
        KEEP(*(.source.irom_2_420265d0))
        KEEP(*(.text.leaf_420265f0_set_mode2))
        . += 1;
        KEEP(*(.source.irom_2_420265f0))
        KEEP(*(.text.leaf_42026610_set_modes))
        . += 3;
        KEEP(*(.source.irom_2_42026610))
        KEEP(*(.text.sdk_42026648_bootloader_common_select_otadata))
        . += 2;
        KEEP(*(.source.irom_2_42026648))
        KEEP(*(.text.bootloader_debug_buffer))
        . += 3;
        KEEP(*(.source.irom_2_42026694))
        KEEP(*(.text.empty_callback_4202669c))
        . += 3;
        KEEP(*(.source.irom_2_4202669c))
        KEEP(*(.text.leaf_420266a4_class_size))
        KEEP(*(.source.irom_2_420266a4))
        KEEP(*(.text.sdk_4202670c_esp_dport_access_read_buffer))
        . += 3;
        KEEP(*(.source.irom_2_4202670c))
        KEEP(*(.text.runtime_42026738___bufio_flush_locked))
        . += 1;
        KEEP(*(.source.irom_2_42026738))
        KEEP(*(.text.runtime_420267a4___bufio_setvbuf))
        KEEP(*(.source.irom_2_420267a4))
        KEEP(*(.text.leaf_420267dc_multiply_words))
        . += 1;
        KEEP(*(.source.irom_2_420267dc))
        KEEP(*(.text.leaf_42026820_force_rounding))
        KEEP(*(.source.irom_2_42026820))
        KEEP(*(.text.leaf_42026844_append_byte))
        . += 2;
        KEEP(*(.source.irom_2_42026844))
        KEEP(*(.text.leaf_4202685c_is_nan_bits))
        . += 1;
        KEEP(*(.source.irom_2_4202685c))
        KEEP(*(.text.usb_42026870_usb_hc_low_level_init))
        KEEP(*(.source.irom_2_42026870))
        KEEP(*(.text.usb_420268c8_usb_hc_low_level_deinit))
        . += 2;
        KEEP(*(.source.irom_2_420268c8))
        KEEP(*(.text.invoke_420268f8))
        . += 2;
        KEEP(*(.source.irom_2_420268f8))
        KEEP(*(.text.app_42027e88_host_port_register))
        . += 1;
        KEEP(*(.source.irom_2_42027e88))
        KEEP(*(.text.app_420282c4_usbh_kill_urb))
        . += 3;
        KEEP(*(.source.irom_2_420282c4))
        KEEP(*(.text.app_420282d8_usbh_kill_urb_with_actual))
        . += 3;
        KEEP(*(.source.irom_2_420282d8))
        KEEP(*(.text.usb_42028348_usb_osal_thread_create))
        . += 2;
        KEEP(*(.source.irom_2_42028348))
        KEEP(*(.text.usb_osal_thread_delete))
        . += 2;
        KEEP(*(.source.irom_2_42028398))
        KEEP(*(.text.usb_osal_thread_schedule_other))
        . += 1;
        KEEP(*(.source.irom_2_420283a8))
        KEEP(*(.text.invoke_420283d8))
        . += 3;
        KEEP(*(.source.irom_2_420283d8))
        KEEP(*(.text.usb_osal_sem_delete))
        . += 2;
        KEEP(*(.source.irom_2_420283ec))
        KEEP(*(.text.usb_420283fc_usb_osal_sem_take))
        KEEP(*(.source.irom_2_420283fc))
        KEEP(*(.text.usb_4202843c_usb_osal_sem_give))
        . += 2;
        KEEP(*(.source.irom_2_4202843c))
        KEEP(*(.text.app_420284ac_usb_osal_mutex_create))
        KEEP(*(.source.irom_2_420284ac))
        KEEP(*(.text.usb_osal_mutex_delete))
        . += 2;
        KEEP(*(.source.irom_2_420284bc))
        KEEP(*(.text.app_420284cc_usb_osal_mutex_take))
        KEEP(*(.source.irom_2_420284cc))
        KEEP(*(.text.app_420284e4_usb_osal_mutex_give))
        KEEP(*(.source.irom_2_420284e4))
        KEEP(*(.text.app_42028500_usb_osal_mq_create))
        KEEP(*(.source.irom_2_42028500))
        KEEP(*(.text.usb_osal_mq_delete))
        . += 2;
        KEEP(*(.source.irom_2_42028514))
        KEEP(*(.text.usb_42028524_usb_osal_mq_send))
        . += 2;
        KEEP(*(.source.irom_2_42028524))
        KEEP(*(.text.usb_4202859c_usb_osal_mq_recv))
        . += 2;
        KEEP(*(.source.irom_2_4202859c))
        KEEP(*(.text.usb_42028634_usb_osal_timer_start))
        KEEP(*(.source.irom_2_42028634))
        KEEP(*(.text.usb_osal_msleep))
        KEEP(*(.source.irom_2_42028664))
        KEEP(*(.text.usb_osal_malloc))
        KEEP(*(.source.irom_2_42028684))
        KEEP(*(.text.usb_osal_free))
        . += 2;
        KEEP(*(.source.irom_2_42028694))
        KEEP(*(.text.set_4202921c))
        . += 1;
        KEEP(*(.source.irom_2_4202921c))
        KEEP(*(.text.set_42029394))
        . += 1;
        KEEP(*(.source.irom_2_42029394))
        KEEP(*(.text.app_420293a4_host_create_iso_link_queue))
        KEEP(*(.source.irom_2_420293a4))
        KEEP(*(.text.app_42029408_link_set_baud_probe_inhibit))
        KEEP(*(.source.irom_2_42029408))
        KEEP(*(.text.set_42029440))
        . += 1;
        KEEP(*(.source.irom_2_42029440))
        KEEP(*(.text.sdk_420296f8_gdma_try_free_group_handle))
        . += 1;
        KEEP(*(.source.irom_2_420296f8))
        KEEP(*(.text.sdk_4202977c_gdma_try_free_pair_handle))
        . += 2;
        KEEP(*(.source.irom_2_4202977c))
        KEEP(*(.text.sdk_420297ec_gdma_del_rx_channel))
        . += 2;
        KEEP(*(.source.irom_2_420297ec))
        KEEP(*(.text.sdk_42029868_gdma_del_tx_channel))
        . += 2;
        KEEP(*(.source.irom_2_42029868))
        KEEP(*(.text.sdk_420298e4_gdma_new_ahb_channel))
        KEEP(*(.source.irom_2_420298e4))
        KEEP(*(.text.sdk_42029c88_gdma_del_channel))
        . += 2;
        KEEP(*(.source.irom_2_42029c88))
        KEEP(*(.text.sdk_42029cb0_gdma_connect))
        . += 2;
        KEEP(*(.source.irom_2_42029cb0))
        KEEP(*(.text.sdk_42029e30_gdma_disconnect))
        . += 2;
        KEEP(*(.source.irom_2_42029e30))
        KEEP(*(.text.sdk_42029f2c_gdma_config_transfer))
        . += 3;
        KEEP(*(.source.irom_2_42029f2c))
        KEEP(*(.text.sdk_4202a000_gdma_get_group_channel_id))
        . += 3;
        KEEP(*(.source.irom_2_4202a000))
        KEEP(*(.text.sdk_4202a028_gptimer_destroy))
        . += 2;
        KEEP(*(.source.irom_2_4202a028))
        KEEP(*(.text.sdk_4202a0c0_gptimer_new_timer))
        KEEP(*(.source.irom_2_4202a0c0))
        KEEP(*(.text.sdk_4202a364_gptimer_del_timer))
        KEEP(*(.source.irom_2_4202a364))
        KEEP(*(.text.sdk_4202a408_gptimer_get_raw_count))
        . += 2;
        KEEP(*(.source.irom_2_4202a408))
        KEEP(*(.text.sdk_4202a458_gptimer_register_event_callbacks))
        KEEP(*(.source.irom_2_4202a458))
        KEEP(*(.text.sdk_4202a5a4_gptimer_set_alarm_action))
        . += 3;
        KEEP(*(.source.irom_2_4202a5a4))
        KEEP(*(.text.sdk_4202a6e8_gptimer_enable))
        KEEP(*(.source.irom_2_4202a6e8))
        KEEP(*(.text.sdk_4202a77c_gptimer_start))
        . += 3;
        KEEP(*(.source.irom_2_4202a77c))
        KEEP(*(.text.uart_vfs_fifo_available))
        . += 1;
        KEEP(*(.source.irom_2_4202a818))
        KEEP(*(.text.sdk_4202a830_uart_tx_char))
        KEEP(*(.source.irom_2_4202a830))
        KEEP(*(.text.uart_vfs_fifo_read_char))
        . += 2;
        KEEP(*(.source.irom_2_4202a858))
        KEEP(*(.text.sdk_4202a880_uart_end_select))
        . += 2;
        KEEP(*(.source.irom_2_4202a880))
        KEEP(*(.text.sdk_4202a998_uart_start_select))
        . += 2;
        KEEP(*(.source.irom_2_4202a998))
        KEEP(*(.text.sdk_4202ab4c_uart_access))
        . += 2;
        KEEP(*(.source.irom_2_4202ab4c))
        KEEP(*(.text.sdk_4202abc0_uart_open))
        . += 3;
        KEEP(*(.source.irom_2_4202abc0))
        KEEP(*(.text.sdk_4202ac2c_uart_write))
        . += 2;
        KEEP(*(.source.irom_2_4202ac2c))
        KEEP(*(.text.sdk_4202aca4_uart_close))
        KEEP(*(.source.irom_2_4202aca4))
        KEEP(*(.text.sdk_4202acbc___esp_sys_init_fn_init_vfs_uart))
        KEEP(*(.source.irom_2_4202acbc))
        KEEP(*(.text.sdk_4202acd8_uart_fstat))
        . += 3;
        KEEP(*(.source.irom_2_4202acd8))
        KEEP(*(.text.sdk_4202ad04_uart_fsync))
        . += 2;
        KEEP(*(.source.irom_2_4202ad04))
        KEEP(*(.text.sdk_4202ad40_uart_fcntl))
        KEEP(*(.source.irom_2_4202ad40))
        KEEP(*(.text.sdk_4202ad94_uart_read))
        . += 3;
        KEEP(*(.source.irom_2_4202ad94))
        KEEP(*(.text.get_4202af00))
        KEEP(*(.source.irom_2_4202af00))
        KEEP(*(.text.empty_callback_4202af08))
        . += 3;
        KEEP(*(.source.irom_2_4202af08))
        KEEP(*(.text.sdk_4202af10_gdma_ahb_hal_set_strategy))
        . += 2;
        KEEP(*(.source.irom_2_4202af10))
        KEEP(*(.text.sdk_4202af98_gdma_ahb_hal_set_burst_size))
        KEEP(*(.source.irom_2_4202af98))
        KEEP(*(.text.sdk_4202b00c_gdma_ahb_hal_init))
        . += 2;
        KEEP(*(.source.irom_2_4202b00c))
        KEEP(*(.text.leaf_4202b07c_dma_set_priority))
        KEEP(*(.source.irom_2_4202b07c))
        KEEP(*(.text.leaf_4202b0c0_dma_select_peripheral))
        . += 3;
        KEEP(*(.source.irom_2_4202b0c0))
        KEEP(*(.text.leaf_4202b118_dma_select_memory))
        . += 3;
        KEEP(*(.source.irom_2_4202b118))
        KEEP(*(.text.leaf_4202b170_dma_disconnect))
        . += 1;
        KEEP(*(.source.irom_2_4202b170))
        KEEP(*(.text.leaf_4202b1bc_set_channel_flags))
        KEEP(*(.source.irom_2_4202b1bc))
        KEEP(*(.text.leaf_4202b23c_dma_status_address))
        . += 3;
        KEEP(*(.source.irom_2_4202b23c))
        KEEP(*(.text.sdk_4202b25c_gdma_ahb_hal_enable_intr))
        . += 2;
        KEEP(*(.source.irom_2_4202b25c))
        KEEP(*(.text.leaf_4202b2b4_set_field_at_0))
        . += 3;
        KEEP(*(.source.irom_2_4202b2b4))
        KEEP(*(.text.invoke_4202b2c0))
        . += 2;
        KEEP(*(.source.irom_2_4202b2c0))
        KEEP(*(.text.invoke_4202b2d4))
        . += 2;
        KEEP(*(.source.irom_2_4202b2d4))
        KEEP(*(.text.invoke_4202b2e8))
        . += 2;
        KEEP(*(.source.irom_2_4202b2e8))
        KEEP(*(.text.invoke_4202b2fc))
        KEEP(*(.source.irom_2_4202b2fc))
        KEEP(*(.text.invoke_4202b30c))
        . += 2;
        KEEP(*(.source.irom_2_4202b30c))
        KEEP(*(.text.sdk_4202b324_gdma_hal_set_burst_size))
        KEEP(*(.source.irom_2_4202b324))
        KEEP(*(.text.sdk_4202b338_gdma_hal_enable_intr))
        . += 2;
        KEEP(*(.source.irom_2_4202b338))
        KEEP(*(.text.sdk_4202b350_gpio_hal_iomux_in))
        . += 2;
        KEEP(*(.source.irom_2_4202b350))
        KEEP(*(.text.sdk_4202b3c8_gpio_hal_iomux_out))
        . += 1;
        KEEP(*(.source.irom_2_4202b3c8))
        KEEP(*(.text.sdk_4202b410_gpio_hal_matrix_in))
        . += 3;
        KEEP(*(.source.irom_2_4202b410))
        KEEP(*(.text.sdk_4202b440_gpio_hal_matrix_out))
        KEEP(*(.source.irom_2_4202b440))
        KEEP(*(.text.sdk_4202b490_timer_hal_init))
        . += 1;
        KEEP(*(.source.irom_2_4202b490))
        KEEP(*(.text.sdk_4202b4d8_timer_hal_deinit))
        . += 2;
        KEEP(*(.source.irom_2_4202b4d8))
        KEEP(*(.text.sdk_4202b51c_timer_hal_set_counter_value))
        . += 3;
        KEEP(*(.source.irom_2_4202b51c))
        KEEP(*(.text.sdk_4202b578_esp_cpu_set_breakpoint))
        KEEP(*(.source.irom_2_4202b578))
        KEEP(*(.text.sdk_4202b5a4_esp_clk_tree_src_get_freq_hz))
        KEEP(*(.source.irom_2_4202b5a4))
        KEEP(*(.text.sdk_4202b6c8_esp_clk_tree_initialize))
        . += 3;
        KEEP(*(.source.irom_2_4202b6c8))
        KEEP(*(.text.sdk_4202b6d0_periph_module_enable))
        KEEP(*(.source.irom_2_4202b6d0))
        KEEP(*(.text.sdk_4202b8b4_get_rtc_dbias_by_efuse))
        . += 2;
        KEEP(*(.source.irom_2_4202b8b4))
        KEEP(*(.text.sdk_4202b964_rtc_init))
        KEEP(*(.source.irom_2_4202b964))
        KEEP(*(.text.sdk_4202c084_esp_vApplicationIdleHook))
        . += 1;
        KEEP(*(.source.irom_2_4202c084))
        KEEP(*(.text.sdk_4202c0b8_esp_register_freertos_idle_hook_for_cpu))
        KEEP(*(.source.irom_2_4202c0b8))
        KEEP(*(.text.sdk_4202c10c_esp_register_freertos_tick_hook_for_cpu))
        KEEP(*(.source.irom_2_4202c10c))
        KEEP(*(.text.sdk_4202c160_esp_panic_handler_feed_wdts_part_0))
        KEEP(*(.source.irom_2_4202c160))
        KEEP(*(.text.sdk_4202c210_print_abort_details))
        KEEP(*(.source.irom_2_4202c210))
        KEEP(*(.text.sdk_4202c278_panic_print_str))
        KEEP(*(.source.irom_2_4202c278))
        KEEP(*(.text.sdk_4202c2dc_panic_print_hex))
        . += 2;
        KEEP(*(.source.irom_2_4202c2dc))
        KEEP(*(.text.sdk_4202c35c_panic_print_dec))
        . += 2;
        KEEP(*(.source.irom_2_4202c35c))
        KEEP(*(.text.sdk_4202c428_esp_panic_handler_disable_timg_wdts))
        . += 1;
        KEEP(*(.source.irom_2_4202c428))
        KEEP(*(.text.sdk_4202c4a0_esp_panic_handler_enable_rtc_wdt))
        . += 2;
        KEEP(*(.source.irom_2_4202c4a0))
        KEEP(*(.text.sdk_4202c51c_esp_panic_handler_feed_wdts))
        KEEP(*(.source.irom_2_4202c51c))
        KEEP(*(.text.sdk_4202c538_esp_panic_handler_increment_entry_count))
        . += 3;
        KEEP(*(.source.irom_2_4202c538))
        KEEP(*(.text.sdk_4202c560_esp_panic_handler))
        KEEP(*(.source.irom_2_4202c560))
        KEEP(*(.text.get_4202c950))
        . += 2;
        KEEP(*(.source.irom_2_4202c950))
        KEEP(*(.text.sdk_4202c95c_esp_reset_reason_get_hint))
        KEEP(*(.source.irom_2_4202c95c))
        KEEP(*(.text.sdk_4202c978_esp_reset_reason_init))
        . += 1;
        KEEP(*(.source.irom_2_4202c978))
        KEEP(*(.text.set_4202ca38))
        KEEP(*(.source.irom_2_4202ca38))
        KEEP(*(.text.sdk_4202ca48_main_task))
        . += 2;
        KEEP(*(.source.irom_2_4202ca48))
        KEEP(*(.text.sdk_4202cb08_esp_startup_start_app))
        KEEP(*(.source.irom_2_4202cb08))
        KEEP(*(.text.sdk_4202cb50_esp_startup_start_app_other_cores))
        . += 2;
        KEEP(*(.source.irom_2_4202cb50))
        KEEP(*(.text.sdk_4202cb80_multi_heap_register))
        KEEP(*(.source.irom_2_4202cb80))
        KEEP(*(.text.sdk_4202cbc8_multi_heap_get_info))
        KEEP(*(.source.irom_2_4202cbc8))
        KEEP(*(.text.leaf_4202cc54_record_stats))
        . += 2;
        KEEP(*(.source.irom_2_4202cc54))
        KEEP(*(.text.leaf_4202cc7c_optional_link_1))
        . += 2;
        KEEP(*(.source.irom_2_4202cc7c))
        KEEP(*(.text.sdk_4202cc88_default_walker))
        KEEP(*(.source.irom_2_4202cc88))
        KEEP(*(.text.sdk_4202cca8_tlsf_walk_pool))
        . += 1;
        KEEP(*(.source.irom_2_4202cca8))
        KEEP(*(.text.sdk_4202cd00_tlsf_fit_size))
        KEEP(*(.source.irom_2_4202cd00))
        KEEP(*(.text.sdk_4202cd58_tlsf_add_pool))
        . += 2;
        KEEP(*(.source.irom_2_4202cd58))
        KEEP(*(.text.sdk_4202ce8c_tlsf_create))
        KEEP(*(.source.irom_2_4202ce8c))
        KEEP(*(.text.sdk_4202cfa0_tlsf_create_with_pool))
        . += 1;
        KEEP(*(.source.irom_2_4202cfa0))
        KEEP(*(.text.sdk_4202cfc4_esp_log_set_vprintf))
        . += 2;
        KEEP(*(.source.irom_2_4202cfc4))
        KEEP(*(.text.app_4202d180_notify_worker))
        . += 2;
        KEEP(*(.source.irom_2_4202d180))
        KEEP(*(.text.app_4202e2c0_read_peer_time))
        . += 2;
        KEEP(*(.source.irom_2_4202e2c0))
        KEEP(*(.text.app_4202e2d4_read_activity_time))
        . += 2;
        KEEP(*(.source.irom_2_4202e2d4))
        KEEP(*(.text.app_4202e314_notify_active_worker))
        . += 1;
        KEEP(*(.source.irom_2_4202e314))
        KEEP(*(.text.app_4202e330_out_notify_mode_task))
        . += 2;
        KEEP(*(.source.irom_2_4202e330))
        KEEP(*(.text.app_4202e35c_out_notify_mode_isr))
        . += 1;
        KEEP(*(.source.irom_2_4202e35c))
        KEEP(*(.text.app_4202e3f0_vendor_claim_arm))
        . += 2;
        KEEP(*(.source.irom_2_4202e3f0))
        KEEP(*(.text.get_4202f50c))
        . += 3;
        KEEP(*(.source.irom_2_4202f50c))
        KEEP(*(.text.app_4202f520_read_time_3fcbc1d8))
        . += 2;
        KEEP(*(.source.irom_2_4202f520))
        KEEP(*(.text.app_4202f534_read_time_3fcbc1d0))
        . += 2;
        KEEP(*(.source.irom_2_4202f534))
        KEEP(*(.text.app_4202f618_sub_4202f618))
        . += 1;
        KEEP(*(.source.irom_2_4202f618))
        KEEP(*(.text.set_4202f664))
        KEEP(*(.source.irom_2_4202f664))
        KEEP(*(.text.app_4202fea4_vendor_take_relay))
        . += 1;
        KEEP(*(.source.irom_2_4202fea4))
        KEEP(*(.text.invoke_4202fed8))
        . += 2;
        KEEP(*(.source.irom_2_4202fed8))
        KEEP(*(.text.app_420307a4_hid_start_stream))
        . += 2;
        KEEP(*(.source.irom_2_420307a4))
        KEEP(*(.text.module_420307cc_apply_hid_enable))
        . += 1;
        KEEP(*(.source.irom_2_420307cc))
        KEEP(*(.text.app_42030d3c_vendor_discard_saved_endpoint_state))
        . += 1;
        KEEP(*(.source.irom_2_42030d3c))
        KEEP(*(.text.module_42030d78_pause_interface))
        . += 2;
        KEEP(*(.source.irom_2_42030d78))
        KEEP(*(.text.module_42030db0_resume_interface))
        . += 2;
        KEEP(*(.source.irom_2_42030db0))
        KEEP(*(.text.module_42030e50_resume_masked_streams))
        . += 2;
        KEEP(*(.source.irom_2_42030e50))
        KEEP(*(.text.set_4203153c))
        KEEP(*(.source.irom_2_4203153c))
        KEEP(*(.text.leaf_4203197c_publish_and_clear))
        KEEP(*(.source.irom_2_4203197c))
        KEEP(*(.text.app_42032494_increment_frame_counter))
        . += 3;
        KEEP(*(.source.irom_2_42032494))
        KEEP(*(.text.app_42033674_query_motion_state))
        KEEP(*(.source.irom_2_42033674))
        KEEP(*(.text.app_420336f8_sub_420336f8))
        . += 1;
        KEEP(*(.source.irom_2_420336f8))
        KEEP(*(.text.app_42033734_block_interval_updates))
        . += 2;
        KEEP(*(.source.irom_2_42033734))
        KEEP(*(.text.app_42034610_clear_ready_relay_slots))
        KEEP(*(.source.irom_2_42034610))
        KEEP(*(.text.set_42034638))
        KEEP(*(.source.irom_2_42034638))
        KEEP(*(.text.app_4203471c_snapshot_send_section_frame))
        . += 2;
        KEEP(*(.source.irom_2_4203471c))
        KEEP(*(.text.app_42036318_host_get_control_generation))
        . += 2;
        KEEP(*(.source.irom_2_42036318))
        KEEP(*(.text.get_42036338))
        . += 3;
        KEEP(*(.source.irom_2_42036338))
        KEEP(*(.text.get_42036348))
        KEEP(*(.source.irom_2_42036348))
        KEEP(*(.text.sub_42036358))
        . += 1;
        KEEP(*(.source.irom_2_42036358))
        KEEP(*(.text.set_42036378))
        . += 1;
        KEEP(*(.source.irom_2_42036378))
        KEEP(*(.text.invoke_4203638c))
        . += 1;
        KEEP(*(.source.irom_2_4203638c))
        KEEP(*(.text.get_4203cb1c))
        . += 3;
        KEEP(*(.source.irom_2_4203cb1c))
        KEEP(*(.text.app_4203cb30_host_recovery_gate))
        . += 2;
        KEEP(*(.source.irom_2_4203cb30))
        KEEP(*(.text.app_4203d0d0_ordered_interface_request))
        KEEP(*(.source.irom_2_4203d0d0))
        KEEP(*(.text.app_4203d194_ordered_generation_marker))
        . += 2;
        KEEP(*(.source.irom_2_4203d194))
        KEEP(*(.text.app_4203d1ac_ordered_power_request))
        . += 2;
        KEEP(*(.source.irom_2_4203d1ac))
        KEEP(*(.text.app_4203d1dc_ordered_remote_wakeup_request))
        . += 2;
        KEEP(*(.source.irom_2_4203d1dc))
        KEEP(*(.text.app_4203d1fc_ordered_request_4d))
        . += 1;
        KEEP(*(.source.irom_2_4203d1fc))
        KEEP(*(.text.app_4203d2d8_ordered_request_4e))
        KEEP(*(.source.irom_2_4203d2d8))
        KEEP(*(.text.invoke_4203d964))
        KEEP(*(.source.irom_2_4203d964))
        KEEP(*(.text.esp_flash_read_chip_id))
        KEEP(*(.source.irom_2_4203efb4))
        KEEP(*(.text.sdk_4203efc8_esp_flash_app_init_os_functions))
        . += 1;
        KEEP(*(.source.irom_2_4203efc8))
        KEEP(*(.text.sdk_4203efdc_esp_flash_app_enable_os_functions))
        . += 2;
        KEEP(*(.source.irom_2_4203efdc))
        KEEP(*(.text.leaf_4203f000_toggle_child))
        . += 2;
        KEEP(*(.source.irom_2_4203f000))
        KEEP(*(.text.sdk_4203f02c_esp_vfs_register_fs_common))
        . += 2;
        KEEP(*(.source.irom_2_4203f02c))
        KEEP(*(.text.sdk_4203f104_esp_vfs_register_fs))
        KEEP(*(.source.irom_2_4203f104))
        KEEP(*(.text.sdk_4203f248_get_vfs_for_index))
        . += 3;
        KEEP(*(.source.irom_2_4203f248))
        KEEP(*(.text.sdk_4203f260_register_fd))
        . += 1;
        KEEP(*(.source.irom_2_4203f260))
        KEEP(*(.text.sdk_4203f2c0_unregister_fd))
        . += 2;
        KEEP(*(.source.irom_2_4203f2c0))
        KEEP(*(.text.sdk_4203f308_get_vfs_for_fd))
        . += 1;
        KEEP(*(.source.irom_2_4203f308))
        KEEP(*(.text.sdk_4203f330_get_local_fd))
        . += 2;
        KEEP(*(.source.irom_2_4203f330))
        KEEP(*(.text.sdk_4203f358_translate_path))
        . += 1;
        KEEP(*(.source.irom_2_4203f358))
        KEEP(*(.text.sdk_4203f394_get_vfs_for_path))
        . += 2;
        KEEP(*(.source.irom_2_4203f394))
        KEEP(*(.text.sdk_4203f410__open_r))
        . += 2;
        KEEP(*(.source.irom_2_4203f410))
        KEEP(*(.text.sdk_4203f4cc__write_r))
        . += 2;
        KEEP(*(.source.irom_2_4203f4cc))
        KEEP(*(.text.sdk_4203f530__lseek_r))
        . += 2;
        KEEP(*(.source.irom_2_4203f530))
        KEEP(*(.text.sdk_4203f594__read_r))
        . += 2;
        KEEP(*(.source.irom_2_4203f594))
        KEEP(*(.text.sdk_4203f5f8__close_r))
        KEEP(*(.source.irom_2_4203f5f8))
        KEEP(*(.text.sdk_4203f658__fstat_r))
        KEEP(*(.source.irom_2_4203f658))
        KEEP(*(.text.sdk_4203f6b8_esp_vfs_select_triggered))
        . += 2;
        KEEP(*(.source.irom_2_4203f6b8))
        KEEP(*(.text.empty_callback_4203f708))
        . += 3;
        KEEP(*(.source.irom_2_4203f708))
        KEEP(*(.text.sdk_4203f710_xt_int_has_handler))
        . += 1;
        KEEP(*(.source.irom_2_4203f710))
        KEEP(*(.text.sdk_4203f72c_xt_set_interrupt_handler))
        KEEP(*(.source.irom_2_4203f72c))
    } :irom_2
    ASSERT(SIZEOF(.irom_2) == 259928, "irom_2 size changed")
    .dram_3 0x3fcb25ec : SUBALIGN(1) {
        KEEP(*(.source.dram_3))
    } :dram_3
    ASSERT(SIZEOF(.dram_3) == 2788, "dram_3 size changed")
    .iram_4 0x40374000 : SUBALIGN(1) {
        KEEP(*(.source.iram_4))
        KEEP(*(.text.invoke_40375480))
        KEEP(*(.source.iram_4_40375480))
        KEEP(*(.text.sdk_40375488_spi1_start))
        . += 2;
        KEEP(*(.source.iram_4_40375488))
        KEEP(*(.text.invoke_403754b0))
        KEEP(*(.source.iram_4_403754b0))
        KEEP(*(.text.sdk_403754b8_spi1_end))
        . += 2;
        KEEP(*(.source.iram_4_403754b8))
        KEEP(*(.text.sdk_403754ec_end))
        . += 3;
        KEEP(*(.source.iram_4_403754ec))
        KEEP(*(.text.sdk_40375500_start))
        . += 3;
        KEEP(*(.source.iram_4_40375500))
        KEEP(*(.text.invoke_40375514))
        KEEP(*(.source.iram_4_40375514))
        KEEP(*(.text.invoke_4037551c))
        KEEP(*(.source.iram_4_4037551c))
        KEEP(*(.text.invoke_40375524))
        KEEP(*(.source.iram_4_40375524))
        KEEP(*(.text.invoke_4037552c))
        KEEP(*(.source.iram_4_4037552c))
        KEEP(*(.text.sdk_40375534_spi_flash_op_block_func))
        . += 3;
        KEEP(*(.source.iram_4_40375534))
        KEEP(*(.text.sdk_40375570_spi_flash_disable_interrupts_caches_and_other_cpu))
        . += 3;
        KEEP(*(.source.iram_4_40375570))
        KEEP(*(.text.sdk_403755f4_spi_flash_enable_interrupts_caches_and_other_cpu))
        . += 3;
        KEEP(*(.source.iram_4_403755f4))
        KEEP(*(.text.invoke_4037565c))
        KEEP(*(.source.iram_4_4037565c))
        KEEP(*(.text.sdk_40375664_spi_flash_cache_enabled))
        . += 3;
        KEEP(*(.source.iram_4_40375664))
        KEEP(*(.text.sdk_40375678_is_page_mapped_in_cache))
        KEEP(*(.source.iram_4_40375678))
        KEEP(*(.text.sdk_403756e0_spi_flash_check_and_flush_cache))
        KEEP(*(.source.iram_4_403756e0))
        KEEP(*(.text.set_40375764))
        . += 2;
        KEEP(*(.source.iram_4_40375764))
        KEEP(*(.text.sdk_40375770_esp_mspi_pin_init))
        . += 3;
        KEEP(*(.source.iram_4_40375770))
        KEEP(*(.text.sdk_40375788_spi_flash_init_chip_state))
        KEEP(*(.source.iram_4_40375788))
        KEEP(*(.text.sdk_403757a8_read_id_core))
        . += 2;
        KEEP(*(.source.iram_4_403757a8))
        KEEP(*(.text.sdk_40375838_ipc_task))
        . += 1;
        KEEP(*(.source.iram_4_40375838))
        KEEP(*(.text.sdk_40375914_flash_init_state))
        . += 1;
        KEEP(*(.source.iram_4_40375914))
        KEEP(*(.text.sdk_40375920_call_start_cpu1))
        KEEP(*(.source.iram_4_40375920))
        KEEP(*(.text.sdk_403759cc_do_multicore_settings))
        . += 2;
        KEEP(*(.source.iram_4_403759cc))
        KEEP(*(.text.sdk_40375a30_call_start_cpu0))
        . += 2;
        KEEP(*(.source.iram_4_40375a30))
        KEEP(*(.text.set_40375b00))
        . += 1;
        KEEP(*(.source.iram_4_40375b00))
        KEEP(*(.text.sdk_40375ba0_recalib_bbpll))
        KEEP(*(.source.iram_4_40375ba0))
        KEEP(*(.text.apb_backup_dma_unlock))
        . += 2;
        KEEP(*(.source.iram_4_40375be0))
        KEEP(*(.text.sdk_40375bf0_apb_backup_dma_lock))
        . += 2;
        KEEP(*(.source.iram_4_40375bf0))
        KEEP(*(.text.sdk_40375c3c_tick_hook))
        . += 3;
        KEEP(*(.source.iram_4_40375c3c))
        KEEP(*(.text.sdk_40375cac_panicHandler))
        . += 2;
        KEEP(*(.source.iram_4_40375cac))
        KEEP(*(.text.sdk_40375cd8_xt_unhandled_exception))
        . += 2;
        KEEP(*(.source.iram_4_40375cd8))
        KEEP(*(.text.sdk_40375d68_esp_backtrace_get_next_frame))
        . += 2;
        KEEP(*(.source.iram_4_40375d68))
        KEEP(*(.text.sdk_40375dbc_esp_backtrace_print_from_frame))
        . += 2;
        KEEP(*(.source.iram_4_40375dbc))
        KEEP(*(.text.sdk_40375fa8_esp_backtrace_print))
        . += 2;
        KEEP(*(.source.iram_4_40375fa8))
        KEEP(*(.text.sdk_40376014_efuse_hal_chip_revision))
        KEEP(*(.source.iram_4_40376014))
        KEEP(*(.text.sdk_4037602c_efuse_hal_blk_version))
        . += 1;
        KEEP(*(.source.iram_4_4037602c))
        KEEP(*(.text.get_40376050))
        . += 3;
        KEEP(*(.source.iram_4_40376050))
        KEEP(*(.text.get_40376064))
        . += 3;
        KEEP(*(.source.iram_4_40376064))
        KEEP(*(.text.sdk_403760a0_efuse_hal_get_major_chip_version))
        . += 2;
        KEEP(*(.source.iram_4_403760a0))
        KEEP(*(.text.sdk_403760e0_efuse_hal_get_minor_chip_version))
        . += 1;
        KEEP(*(.source.iram_4_403760e0))
        KEEP(*(.text.heap_caps_alloc_failed))
        . += 2;
        KEEP(*(.source.iram_4_4037611c))
        KEEP(*(.text.sdk_40376134_heap_caps_malloc))
        . += 1;
        KEEP(*(.source.iram_4_40376134))
        KEEP(*(.text.sdk_40376158_heap_caps_malloc_default))
        KEEP(*(.source.iram_4_40376158))
        KEEP(*(.text.sdk_403761d0_heap_caps_realloc_default))
        . += 2;
        KEEP(*(.source.iram_4_403761d0))
        KEEP(*(.text.sdk_40376240_heap_caps_realloc))
        . += 2;
        KEEP(*(.source.iram_4_40376240))
        KEEP(*(.text.sdk_40376260_heap_caps_calloc))
        KEEP(*(.source.iram_4_40376260))
        KEEP(*(.text.sdk_40376284_heap_caps_free))
        KEEP(*(.source.iram_4_40376284))
        KEEP(*(.text.sdk_403762cc_heap_caps_aligned_alloc_base))
        . += 1;
        KEEP(*(.source.iram_4_403762cc))
        KEEP(*(.text.invoke_40376358))
        KEEP(*(.source.iram_4_40376358))
        KEEP(*(.text.sdk_40376368_heap_caps_realloc_base))
        . += 2;
        KEEP(*(.source.iram_4_40376368))
        KEEP(*(.text.sdk_403764c4_heap_caps_calloc_base))
        KEEP(*(.source.iram_4_403764c4))
        KEEP(*(.text.esp_clk_cpu_freq))
        . += 3;
        KEEP(*(.source.iram_4_403764f0))
        KEEP(*(.text.sdk_40376504_esp_clk_apb_freq))
        . += 1;
        KEEP(*(.source.iram_4_40376504))
        KEEP(*(.text.esp_clk_xtal_freq))
        . += 2;
        KEEP(*(.source.iram_4_4037651c))
        KEEP(*(.text.sdk_4037652c_esp_random))
        . += 3;
        KEEP(*(.source.iram_4_4037652c))
        KEEP(*(.text.sdk_403765a8_shared_intr_isr))
        . += 3;
        KEEP(*(.source.iram_4_403765a8))
        KEEP(*(.text.sdk_403765e4_esp_intr_enable))
        KEEP(*(.source.iram_4_403765e4))
        KEEP(*(.text.sdk_40376660_esp_intr_disable))
        . += 1;
        KEEP(*(.source.iram_4_40376660))
        KEEP(*(.text.sdk_40376718_esp_intr_noniram_disable))
        KEEP(*(.source.iram_4_40376718))
        KEEP(*(.text.sdk_4037676c_esp_intr_noniram_enable))
        . += 2;
        KEEP(*(.source.iram_4_4037676c))
        KEEP(*(.text.esp_intr_enable_source))
        KEEP(*(.source.iram_4_403767b0))
        KEEP(*(.text.esp_intr_disable_source))
        KEEP(*(.source.iram_4_403767c0))
        KEEP(*(.text.sdk_403767d0_rtc_isr))
        . += 1;
        KEEP(*(.source.iram_4_403767d0))
        KEEP(*(.text.sdk_40376820_rtc_isr_noniram_disable))
        KEEP(*(.source.iram_4_40376820))
        KEEP(*(.text.sdk_4037685c_rtc_isr_noniram_enable))
        . += 1;
        KEEP(*(.source.iram_4_4037685c))
        KEEP(*(.text.sdk_40376884_esp_heap_adjust_alignment_to_hw))
        KEEP(*(.source.iram_4_40376884))
        KEEP(*(.text.sdk_40376944_rtc_brownout_isr_handler))
        . += 2;
        KEEP(*(.source.iram_4_40376944))
        KEEP(*(.text.sdk_40376a14_rtc_clk_xtal_freq_get))
        . += 2;
        KEEP(*(.source.iram_4_40376a14))
        KEEP(*(.text.sdk_40376a60_rtc_clk_cpu_freq_get_config))
        KEEP(*(.source.iram_4_40376a60))
        KEEP(*(.text.set_40376b14))
        . += 2;
        KEEP(*(.source.iram_4_40376b14))
        KEEP(*(.text.sdk_40376b20_rtc_clk_cpu_freq_to_xtal))
        . += 2;
        KEEP(*(.source.iram_4_40376b20))
        KEEP(*(.text.sdk_40376bf8_rtc_clk_cpu_set_to_default_config))
        . += 1;
        KEEP(*(.source.iram_4_40376bf8))
        KEEP(*(.text.sdk_40376c08_lock_acquire_generic))
        . += 2;
        KEEP(*(.source.iram_4_40376c08))
        KEEP(*(.text.sdk_40376ce4_lock_release_generic))
        KEEP(*(.source.iram_4_40376ce4))
        KEEP(*(.text.sdk_40376d5c__lock_init))
        KEEP(*(.source.iram_4_40376d5c))
        KEEP(*(.text.sdk_40376d84__lock_close))
        . += 1;
        KEEP(*(.source.iram_4_40376d84))
        KEEP(*(.text.invoke_40376dc0))
        . += 2;
        KEEP(*(.source.iram_4_40376dc0))
        KEEP(*(.text.invoke_40376dd0))
        . += 2;
        KEEP(*(.source.iram_4_40376dd0))
        KEEP(*(.text.sdk_40376de0__lock_release))
        KEEP(*(.source.iram_4_40376de0))
        KEEP(*(.text._lock_release_recursive))
        . += 2;
        KEEP(*(.source.iram_4_40376e44))
        KEEP(*(.text.sdk_40376e6c___retarget_lock_init))
        KEEP(*(.source.iram_4_40376e6c))
        KEEP(*(.text.sdk_40376e94___retarget_lock_init_recursive))
        KEEP(*(.source.iram_4_40376e94))
        KEEP(*(.text.sdk_40376ebc___retarget_lock_close))
        . += 1;
        KEEP(*(.source.iram_4_40376ebc))
        KEEP(*(.text.sdk_40376ecc___retarget_lock_close_recursive))
        . += 1;
        KEEP(*(.source.iram_4_40376ecc))
        KEEP(*(.text.sdk_40376edc___retarget_lock_acquire))
        . += 2;
        KEEP(*(.source.iram_4_40376edc))
        KEEP(*(.text.sdk_40376f08___retarget_lock_acquire_recursive))
        . += 2;
        KEEP(*(.source.iram_4_40376f08))
        KEEP(*(.text.sdk_40376f34___retarget_lock_try_acquire))
        KEEP(*(.source.iram_4_40376f34))
        KEEP(*(.text.sdk_40376f60___retarget_lock_try_acquire_recursive))
        KEEP(*(.source.iram_4_40376f60))
        KEEP(*(.text.sdk_40376f8c___retarget_lock_release))
        . += 2;
        KEEP(*(.source.iram_4_40376f8c))
        KEEP(*(.text.sdk_40376fac___retarget_lock_release_recursive))
        . += 2;
        KEEP(*(.source.iram_4_40376fac))
        KEEP(*(.text.sdk_40376fcc_esp_system_get_time))
        . += 1;
        KEEP(*(.source.iram_4_40376fcc))
        KEEP(*(.text.sdk_40376fe8_timer_alarm_isr))
        . += 2;
        KEEP(*(.source.iram_4_40376fe8))
        KEEP(*(.text.esp_timer_get_time))
        . += 2;
        KEEP(*(.source.iram_4_40377010))
        KEEP(*(.text.sdk_40377028_esp_timer_impl_set_alarm_id))
        . += 2;
        KEEP(*(.source.iram_4_40377028))
        KEEP(*(.text.get_4037707c))
        . += 3;
        KEEP(*(.source.iram_4_4037707c))
        KEEP(*(.text.app_4037708c_host_generation_is_applied))
        KEEP(*(.source.iram_4_4037708c))
        KEEP(*(.text.set_403770a4))
        KEEP(*(.source.iram_4_403770a4))
        KEEP(*(.text.get_403770b4))
        . += 3;
        KEEP(*(.source.iram_4_403770b4))
        KEEP(*(.text.get_403770c8))
        . += 3;
        KEEP(*(.source.iram_4_403770c8))
        KEEP(*(.text.get_403770dc))
        . += 3;
        KEEP(*(.source.iram_4_403770dc))
        KEEP(*(.text.get_4037797c))
        . += 2;
        KEEP(*(.source.iram_4_4037797c))
        KEEP(*(.text.app_4037a0ac_host_mark_activity))
        . += 2;
        KEEP(*(.source.iram_4_4037a0ac))
        KEEP(*(.text.motion_processing_render_step))
        . += 3;
        KEEP(*(.source.iram_4_4037c724))
        KEEP(*(.text.app_4037f334_motion_core_render_step))
        . += 3;
        KEEP(*(.source.iram_4_4037f334))
        KEEP(*(.text.app_40380dd4_crc16_update))
        . += 2;
        KEEP(*(.source.iram_4_40380dd4))
        KEEP(*(.text.sdk_40380e04_ledc_duty_config))
        . += 1;
        KEEP(*(.source.iram_4_40380e04))
        KEEP(*(.text.sdk_40380e44_xt_unhandled_interrupt))
        . += 2;
        KEEP(*(.source.iram_4_40380e44))
        KEEP(*(.text.invoke_40381448))
        . += 2;
        KEEP(*(.source.iram_4_40381448))
        KEEP(*(.text.invoke_40381454))
        KEEP(*(.source.iram_4_40381454))
        KEEP(*(.text.sdk_4038145c_s_do_cache_invalidate))
        KEEP(*(.source.iram_4_4038145c))
        KEEP(*(.text.invoke_40381470))
        KEEP(*(.source.iram_4_40381470))
        KEEP(*(.text.sdk_40381478_s_do_mapping))
        . += 1;
        KEEP(*(.source.iram_4_40381478))
        KEEP(*(.text.sdk_4038154c_s_do_unmapping))
        . += 3;
        KEEP(*(.source.iram_4_4038154c))
        KEEP(*(.text.sdk_40381564_esp_mmu_paddr_find_caps))
        . += 2;
        KEEP(*(.source.iram_4_40381564))
        KEEP(*(.text.sdk_403815b0_bootloader_flash_execute_command_common))
        KEEP(*(.source.iram_4_403815b0))
        KEEP(*(.text.bootloader_read_flash_id))
        . += 3;
        KEEP(*(.source.iram_4_4038182c))
        KEEP(*(.text.sdk_40381864_bootloader_flash_reset_chip))
        KEEP(*(.source.iram_4_40381864))
        KEEP(*(.text.get_4038190c))
        KEEP(*(.source.iram_4_4038190c))
        KEEP(*(.text.sdk_4038191c_esp_crosscore_isr))
        . += 2;
        KEEP(*(.source.iram_4_4038191c))
        KEEP(*(.text.sdk_40381978_esp_crosscore_int_send))
        KEEP(*(.source.iram_4_40381978))
        KEEP(*(.text.sdk_403819c8_esp_crosscore_int_send_yield))
        . += 1;
        KEEP(*(.source.iram_4_403819c8))
        KEEP(*(.text.sdk_403819d8_esp_crosscore_int_send_print_backtrace))
        . += 1;
        KEEP(*(.source.iram_4_403819d8))
        KEEP(*(.text.sdk_403819e8_esp_crosscore_int_send_twdt_abort))
        . += 1;
        KEEP(*(.source.iram_4_403819e8))
        KEEP(*(.text.sdk_40381a38_timer_remove))
        KEEP(*(.source.iram_4_40381a38))
        KEEP(*(.text.sdk_40381a88_timer_alarm_handler))
        KEEP(*(.source.iram_4_40381a88))
        KEEP(*(.text.sdk_40381ac8_timer_insert))
        . += 2;
        KEEP(*(.source.iram_4_40381ac8))
        KEEP(*(.text.sdk_40381b38_esp_timer_start_once))
        . += 1;
        KEEP(*(.source.iram_4_40381b38))
        KEEP(*(.text.sdk_40381bb8_esp_timer_start_periodic))
        . += 3;
        KEEP(*(.source.iram_4_40381bb8))
        KEEP(*(.text.sdk_40381c58_esp_timer_stop))
        . += 1;
        KEEP(*(.source.iram_4_40381c58))
        KEEP(*(.text.esp_mspi_32bit_address_flash_feature_check))
        . += 1;
        KEEP(*(.source.iram_4_40381cb4))
        KEEP(*(.text.sdk_40381cbc_esp_system_get_time_resolution))
        KEEP(*(.source.iram_4_40381cbc))
        KEEP(*(.text.esp_timer_impl_get_min_period_us))
        . += 3;
        KEEP(*(.source.iram_4_40381cc4))
        KEEP(*(.text.leaf_40381cd0_push_pair))
        . += 3;
        KEEP(*(.source.iram_4_40381cd0))
        KEEP(*(.text.leaf_40381e18_is_clear))
        . += 3;
        KEEP(*(.source.iram_4_40381e18))
        KEEP(*(.text.leaf_40381e28_clear_parser))
        . += 1;
        KEEP(*(.source.iram_4_40381e28))
        KEEP(*(.text.invoke_40381e38))
        . += 1;
        KEEP(*(.source.iram_4_40381e38))
        KEEP(*(.text.app_40383a80_usbh_critical_enter))
        KEEP(*(.source.iram_4_40383a80))
        KEEP(*(.text.usbh_critical_exit))
        . += 2;
        KEEP(*(.source.iram_4_40383a94))
        KEEP(*(.text.get_40383c08))
        . += 3;
        KEEP(*(.source.iram_4_40383c08))
        KEEP(*(.text.get_40383c2c))
        . += 3;
        KEEP(*(.source.iram_4_40383c2c))
        KEEP(*(.text.invoke_40383c3c))
        KEEP(*(.source.iram_4_40383c3c))
        KEEP(*(.text.app_40383c54_link_send_now))
        . += 2;
        KEEP(*(.source.iram_4_40383c54))
        KEEP(*(.text.sdk_40383f80_gdma_start))
        KEEP(*(.source.iram_4_40383f80))
        KEEP(*(.text.sdk_40383fc8_gptimer_default_isr))
        KEEP(*(.source.iram_4_40383fc8))
        KEEP(*(.text.sdk_40384080_select_notif_callback_isr))
        . += 1;
        KEEP(*(.source.iram_4_40384080))
        KEEP(*(.text.sdk_40384158_gdma_ahb_hal_append))
        KEEP(*(.source.iram_4_40384158))
        KEEP(*(.text.leaf_40384194_store_channel))
        KEEP(*(.source.iram_4_40384194))
        KEEP(*(.text.leaf_403841b4_dma_read_address))
        . += 3;
        KEEP(*(.source.iram_4_403841b4))
        KEEP(*(.text.sdk_403841e8_gdma_ahb_hal_is_tx_link_switch_event_supported))
        . += 1;
        KEEP(*(.source.iram_4_403841e8))
        KEEP(*(.text.leaf_403841f0_select_status))
        KEEP(*(.source.iram_4_403841f0))
        KEEP(*(.text.leaf_40384228_reset_channel))
        KEEP(*(.source.iram_4_40384228))
        KEEP(*(.text.sdk_4038427c_gdma_ahb_hal_start_with_desc))
        . += 3;
        KEEP(*(.source.iram_4_4038427c))
        KEEP(*(.text.sdk_403842e8_gdma_ahb_hal_stop))
        KEEP(*(.source.iram_4_403842e8))
        KEEP(*(.text.invoke_40384324))
        . += 2;
        KEEP(*(.source.iram_4_40384324))
        KEEP(*(.text.invoke_40384338))
        . += 2;
        KEEP(*(.source.iram_4_40384338))
        KEEP(*(.text.sdk_4038434c_ledc_hal_set_duty_start))
        . += 3;
        KEEP(*(.source.iram_4_4038434c))
        KEEP(*(.text.sdk_40384374_ledc_hal_set_duty_int_part))
        KEEP(*(.source.iram_4_40384374))
        KEEP(*(.text.sdk_403843a8_ledc_hal_set_fade_param))
        KEEP(*(.source.iram_4_403843a8))
        KEEP(*(.text.leaf_40384440_update_output))
        KEEP(*(.source.iram_4_40384440))
        KEEP(*(.text.leaf_40384464_update_output))
        . += 1;
        KEEP(*(.source.iram_4_40384464))
        KEEP(*(.text.set_40384490))
        . += 3;
        KEEP(*(.source.iram_4_40384490))
        KEEP(*(.text.set_403844b4))
        . += 1;
        KEEP(*(.source.iram_4_403844b4))
        KEEP(*(.text.set_40384530))
        . += 1;
        KEEP(*(.source.iram_4_40384530))
        KEEP(*(.text.leaf_40384540_is_multiple))
        . += 2;
        KEEP(*(.source.iram_4_40384540))
        KEEP(*(.text.sdk_40384550_spi_flash_hal_gpspi_device_config))
        . += 3;
        KEEP(*(.source.iram_4_40384550))
        KEEP(*(.text.sdk_40384694_spi_flash_hal_gpspi_configure_host_io_mode))
        . += 2;
        KEEP(*(.source.iram_4_40384694))
        KEEP(*(.text.sdk_403848fc_spi_flash_hal_gpspi_common_command))
        . += 2;
        KEEP(*(.source.iram_4_403848fc))
        KEEP(*(.text.sdk_40384b9c_spi_flash_hal_gpspi_read))
        . += 2;
        KEEP(*(.source.iram_4_40384b9c))
        KEEP(*(.text.leaf_40384cc0_wait_idle))
        . += 1;
        KEEP(*(.source.iram_4_40384cc0))
        KEEP(*(.text.spi_flash_hal_gpspi_supports_direct_write))
        . += 1;
        KEEP(*(.source.iram_4_40384cd0))
        KEEP(*(.text.spi_flash_hal_gpspi_supports_direct_read))
        . += 1;
        KEEP(*(.source.iram_4_40384cd8))
        KEEP(*(.text.leaf_40384ce0_is_idle))
        KEEP(*(.source.iram_4_40384ce0))
        KEEP(*(.text.sdk_40384cf4_spi_flash_hal_configure_host_io_mode))
        . += 3;
        KEEP(*(.source.iram_4_40384cf4))
        KEEP(*(.text.sdk_40385030_spi_flash_hal_common_command))
        . += 2;
        KEEP(*(.source.iram_4_40385030))
        KEEP(*(.text.sdk_4038523c_spi_flash_hal_read))
        . += 2;
        KEEP(*(.source.iram_4_4038523c))
        KEEP(*(.text.sdk_40385324_spi_flash_hal_erase_chip))
        . += 2;
        KEEP(*(.source.iram_4_40385324))
        KEEP(*(.text.sdk_4038534c_spi_flash_hal_erase_sector))
        . += 2;
        KEEP(*(.source.iram_4_4038534c))
        KEEP(*(.text.sdk_403853bc_spi_flash_hal_erase_block))
        . += 2;
        KEEP(*(.source.iram_4_403853bc))
        KEEP(*(.text.sdk_40385424_spi_flash_hal_program_page))
        KEEP(*(.source.iram_4_40385424))
        KEEP(*(.text.sdk_40385504_spi_flash_hal_set_write_protect))
        . += 1;
        KEEP(*(.source.iram_4_40385504))
        KEEP(*(.text.sdk_4038553c_spi_flash_hal_setup_read_suspend))
        KEEP(*(.source.iram_4_4038553c))
        KEEP(*(.text.sdk_403855b0_spi_flash_hal_setup_auto_suspend_mode))
        . += 2;
        KEEP(*(.source.iram_4_403855b0))
        KEEP(*(.text.sdk_40385744_spi_flash_hal_device_config))
        . += 3;
        KEEP(*(.source.iram_4_40385744))
        KEEP(*(.text.leaf_403858d8_wait_zero))
        . += 1;
        KEEP(*(.source.iram_4_403858d8))
        KEEP(*(.text.leaf_403858e8_status_flags))
        KEEP(*(.source.iram_4_403858e8))
        KEEP(*(.text.sdk_40385908_spi_flash_hal_resume))
        . += 2;
        KEEP(*(.source.iram_4_40385908))
        KEEP(*(.text.sdk_4038592c_spi_flash_hal_suspend))
        . += 2;
        KEEP(*(.source.iram_4_4038592c))
        KEEP(*(.text.set_40385950))
        . += 2;
        KEEP(*(.source.iram_4_40385950))
        KEEP(*(.text.sdk_4038596c_systimer_hal_get_counter_value))
        KEEP(*(.source.iram_4_4038596c))
        KEEP(*(.text.sdk_403859b4_systimer_hal_set_alarm_period))
        . += 3;
        KEEP(*(.source.iram_4_403859b4))
        KEEP(*(.text.sdk_40385a24_systimer_hal_counter_value_advance))
        . += 2;
        KEEP(*(.source.iram_4_40385a24))
        KEEP(*(.text.sdk_40385a7c_systimer_hal_select_alarm_mode))
        . += 1;
        KEEP(*(.source.iram_4_40385a7c))
        KEEP(*(.text.leaf_40385abc_copy_ops))
        . += 3;
        KEEP(*(.source.iram_4_40385abc))
        KEEP(*(.text.sdk_40385acc_systimer_hal_set_alarm_target))
        KEEP(*(.source.iram_4_40385acc))
        KEEP(*(.text.leaf_40385b30_set_channel))
        . += 2;
        KEEP(*(.source.iram_4_40385b30))
        KEEP(*(.text.leaf_40385b50_set_channel_high))
        . += 2;
        KEEP(*(.source.iram_4_40385b50))
        KEEP(*(.text.leaf_40385b74_set_high))
        . += 3;
        KEEP(*(.source.iram_4_40385b74))
        KEEP(*(.text.sdk_40385b98_systimer_hal_counter_can_stall_by_cpu))
        . += 3;
        KEEP(*(.source.iram_4_40385b98))
        KEEP(*(.text.sdk_40385bd4_timer_hal_capture_and_get_counter_value))
        . += 2;
        KEEP(*(.source.iram_4_40385bd4))
        KEEP(*(.text.set_40385c10))
        . += 1;
        KEEP(*(.source.iram_4_40385c10))
        KEEP(*(.text.set_40385c38))
        . += 1;
        KEEP(*(.source.iram_4_40385c38))
        KEEP(*(.text.sdk_40385c60_uart_hal_write_txfifo))
        KEEP(*(.source.iram_4_40385c60))
        KEEP(*(.text.leaf_40385c94_compare_exchange))
        KEEP(*(.source.iram_4_40385c94))
        KEEP(*(.text.sdk_40385ca8_esp_cpu_stall))
        . += 2;
        KEEP(*(.source.iram_4_40385ca8))
        KEEP(*(.text.sdk_40385d14_esp_cpu_unstall))
        . += 3;
        KEEP(*(.source.iram_4_40385d14))
        KEEP(*(.text.esp_cpu_wait_for_intr))
        KEEP(*(.source.iram_4_40385d64))
        KEEP(*(.text.sdk_40385d6c_esp_clk_tree_enable_src))
        . += 2;
        KEEP(*(.source.iram_4_40385d6c))
        KEEP(*(.text.esp_ptr_executable))
        . += 1;
        KEEP(*(.source.iram_4_40385e74))
        KEEP(*(.text.esp_ptr_byte_accessible))
        . += 1;
        KEEP(*(.source.iram_4_40385ec4))
        KEEP(*(.text.sdk_40385ef0_mspi_timing_config_set_flash_clock))
        . += 2;
        KEEP(*(.source.iram_4_40385ef0))
        KEEP(*(.text.sdk_40385f64_mspi_timing_config_set_psram_clock))
        KEEP(*(.source.iram_4_40385f64))
        KEEP(*(.text.sdk_40385fbc_mspi_timing_change_speed_mode_cache_safe))
        KEEP(*(.source.iram_4_40385fbc))
        KEEP(*(.text.spi_timing_get_flash_timing_param))
        . += 2;
        KEEP(*(.source.iram_4_40385ff0))
        KEEP(*(.text.sdk_40385ff8_mspi_timing_set_pin_drive_strength))
        . += 1;
        KEEP(*(.source.iram_4_40385ff8))
        KEEP(*(.text.mspi_timing_flash_tuning))
        . += 3;
        KEEP(*(.source.iram_4_4038607c))
        KEEP(*(.text.spi_flash_timing_is_tuned))
        . += 1;
        KEEP(*(.source.iram_4_40386084))
        KEEP(*(.text.sdk_4038608c_periph_rcc_acquire_enter))
        . += 2;
        KEEP(*(.source.iram_4_4038608c))
        KEEP(*(.text.sdk_403860a8_periph_rcc_acquire_exit))
        . += 1;
        KEEP(*(.source.iram_4_403860a8))
        KEEP(*(.text.sdk_403860c4_periph_rcc_enter))
        . += 2;
        KEEP(*(.source.iram_4_403860c4))
        KEEP(*(.text.periph_rcc_exit))
        . += 2;
        KEEP(*(.source.iram_4_403860d8))
        KEEP(*(.text.sdk_403860e8_periph_rcc_release_enter))
        . += 1;
        KEEP(*(.source.iram_4_403860e8))
        KEEP(*(.text.sdk_40386108_periph_rcc_release_exit))
        KEEP(*(.source.iram_4_40386108))
        KEEP(*(.text.sdk_40386120_regi2c_ctrl_read_reg_mask))
        . += 1;
        KEEP(*(.source.iram_4_40386120))
        KEEP(*(.text.sdk_4038615c_regi2c_ctrl_write_reg))
        . += 2;
        KEEP(*(.source.iram_4_4038615c))
        KEEP(*(.text.sdk_40386194_regi2c_ctrl_write_reg_mask))
        . += 2;
        KEEP(*(.source.iram_4_40386194))
        KEEP(*(.text.sdk_403861d4_rtc_clk_32k_enable))
        . += 3;
        KEEP(*(.source.iram_4_403861d4))
        KEEP(*(.text.set_403862a0))
        . += 2;
        KEEP(*(.source.iram_4_403862a0))
        KEEP(*(.text.sdk_403862f0_rtc_clk_8m_enable))
        . += 3;
        KEEP(*(.source.iram_4_403862f0))
        KEEP(*(.text.sdk_40386384_rtc_clk_8md256_enabled))
        KEEP(*(.source.iram_4_40386384))
        KEEP(*(.text.sdk_4038639c_rtc_clk_slow_src_set))
        . += 1;
        KEEP(*(.source.iram_4_4038639c))
        KEEP(*(.text.sdk_40386450_rtc_clk_slow_src_get))
        . += 2;
        KEEP(*(.source.iram_4_40386450))
        KEEP(*(.text.sdk_40386470_rtc_clk_slow_freq_get_hz))
        . += 3;
        KEEP(*(.source.iram_4_40386470))
        KEEP(*(.text.sdk_40386498_rtc_clk_fast_src_set))
        KEEP(*(.source.iram_4_40386498))
        KEEP(*(.text.sdk_403864dc_rtc_clk_cpu_freq_mhz_to_config))
        . += 3;
        KEEP(*(.source.iram_4_403864dc))
        KEEP(*(.text.sdk_4038653c_rtc_clk_cpu_freq_to_pll_mhz))
        . += 2;
        KEEP(*(.source.iram_4_4038653c))
        KEEP(*(.text.sdk_4038673c_rtc_clk_cpu_freq_set_config))
        . += 1;
        KEEP(*(.source.iram_4_4038673c))
        KEEP(*(.text.sdk_4038693c_rtc_clk_cpu_freq_set_xtal))
        . += 3;
        KEEP(*(.source.iram_4_4038693c))
        KEEP(*(.text.invoke_40386964))
        KEEP(*(.source.iram_4_40386964))
        KEEP(*(.text.invoke_40386984))
        KEEP(*(.source.iram_4_40386984))
        KEEP(*(.text.sdk_403869a4_rtc_sleep_pu))
        KEEP(*(.source.iram_4_403869a4))
        KEEP(*(.text.sdk_40386b18_rtc_clk_cal_internal))
        . += 1;
        KEEP(*(.source.iram_4_40386b18))
        KEEP(*(.text.sdk_40386ed8_rtc_clk_cal))
        . += 2;
        KEEP(*(.source.iram_4_40386ed8))
        KEEP(*(.text.sdk_40386f8c_rtc_time_us_to_slowclk))
        KEEP(*(.source.iram_4_40386f8c))
        KEEP(*(.text.sdk_40387008_rtc_time_get))
        KEEP(*(.source.iram_4_40387008))
        KEEP(*(.text.rtc_clk_freq_cal))
        KEEP(*(.source.iram_4_40387030))
        KEEP(*(.text.sdk_4038704c_enable_timer_group0_for_calibration))
        KEEP(*(.source.iram_4_4038704c))
        KEEP(*(.text.leaf_403870a8_ticks_to_us))
        . += 2;
        KEEP(*(.source.iram_4_403870a8))
        KEEP(*(.text.leaf_403870b8_us_to_ticks))
        KEEP(*(.source.iram_4_403870b8))
        KEEP(*(.text.sdk_403870c8_abort))
        KEEP(*(.source.iram_4_403870c8))
        KEEP(*(.text.sdk_40387160___assert_func))
        KEEP(*(.source.iram_4_40387160))
        KEEP(*(.text.empty_callback_403871b8))
        . += 3;
        KEEP(*(.source.iram_4_403871b8))
        KEEP(*(.text.invoke_403871c0))
        KEEP(*(.source.iram_4_403871c0))
        KEEP(*(.text.sdk_403871cc_realloc))
        . += 3;
        KEEP(*(.source.iram_4_403871cc))
        KEEP(*(.text.invoke_403871e0))
        . += 2;
        KEEP(*(.source.iram_4_403871e0))
        KEEP(*(.text.sdk_403871ec_calloc))
        KEEP(*(.source.iram_4_403871ec))
        KEEP(*(.text.empty_callback_40387210))
        . += 3;
        KEEP(*(.source.iram_4_40387210))
        KEEP(*(.text.sdk_40387218___atomic_fetch_and_8))
        KEEP(*(.source.iram_4_40387218))
        KEEP(*(.text.sdk_40387254___atomic_fetch_or_8))
        KEEP(*(.source.iram_4_40387254))
        KEEP(*(.text.sdk_40387290_esp_cache_sync_ops_enter_critical_section))
        . += 2;
        KEEP(*(.source.iram_4_40387290))
        KEEP(*(.text.esp_cache_sync_ops_exit_critical_section))
        . += 2;
        KEEP(*(.source.iram_4_403872a4))
        KEEP(*(.text.sdk_403872b4_esp_cache_get_alignment))
        . += 2;
        KEEP(*(.source.iram_4_403872b4))
        KEEP(*(.text.sdk_403872f0_esp_cache_suspend_ext_mem_cache))
        . += 1;
        KEEP(*(.source.iram_4_403872f0))
        KEEP(*(.text.sdk_40387300_esp_cache_resume_ext_mem_cache))
        . += 1;
        KEEP(*(.source.iram_4_40387300))
        KEEP(*(.text.sdk_40387310_esp_cache_freeze_ext_mem_cache))
        . += 1;
        KEEP(*(.source.iram_4_40387310))
        KEEP(*(.text.sdk_40387320_esp_cache_unfreeze_ext_mem_cache))
        . += 1;
        KEEP(*(.source.iram_4_40387320))
        KEEP(*(.text.sdk_40387330_esp_cache_freeze_caches_disable_interrupts))
        KEEP(*(.source.iram_4_40387330))
        KEEP(*(.text.esp_cache_unfreeze_caches_enable_interrupts))
        KEEP(*(.source.iram_4_40387370))
        KEEP(*(.text.Cache_Suspend_ICache))
        . += 1;
        KEEP(*(.source.iram_4_40387388))
        KEEP(*(.text.Cache_Suspend_DCache))
        . += 3;
        KEEP(*(.source.iram_4_403873a4))
        KEEP(*(.text.Cache_Freeze_ICache_Enable))
        KEEP(*(.source.iram_4_403873c8))
        KEEP(*(.text.Cache_Freeze_DCache_Enable))
        . += 2;
        KEEP(*(.source.iram_4_403873e4))
        KEEP(*(.text.sdk_40387408_esp_rom_spiflash_cache_mode_config))
        . += 1;
        KEEP(*(.source.iram_4_40387408))
        KEEP(*(.text.sdk_403874e4_esp_rom_install_uart_printf))
        . += 2;
        KEEP(*(.source.iram_4_403874e4))
        KEEP(*(.text.esp_system_abort))
        KEEP(*(.source.iram_4_40387508))
        KEEP(*(.text.sdk_40387510_esp_vApplicationTickHook))
        KEEP(*(.source.iram_4_40387510))
        KEEP(*(.text.panic_abort))
        KEEP(*(.source.iram_4_40387534))
        KEEP(*(.text.sdk_4038754c_esp_reset_reason_set_hint))
        . += 2;
        KEEP(*(.source.iram_4_4038754c))
        KEEP(*(.text.sdk_40387584_esp_restart_noos))
        . += 1;
        KEEP(*(.source.iram_4_40387584))
        KEEP(*(.text.sdk_403876cc_esp_system_reset_modules_on_exit))
        . += 2;
        KEEP(*(.source.iram_4_403876cc))
        KEEP(*(.text.empty_callback_403877a4))
        . += 3;
        KEEP(*(.source.iram_4_403877a4))
        KEEP(*(.text.sdk_403877ac_prvCopyDataToQueue))
        . += 1;
        KEEP(*(.source.iram_4_403877ac))
        KEEP(*(.text.sdk_40387830_prvNotifyQueueSetContainer))
        . += 2;
        KEEP(*(.source.iram_4_40387830))
        KEEP(*(.text.sdk_40387898_xQueueGenericReset))
        . += 2;
        KEEP(*(.source.iram_4_40387898))
        KEEP(*(.text.sdk_4038792c_xQueueGenericCreateStatic))
        . += 2;
        KEEP(*(.source.iram_4_4038792c))
        KEEP(*(.text.sdk_40387998_xQueueGenericCreate))
        . += 2;
        KEEP(*(.source.iram_4_40387998))
        KEEP(*(.text.sdk_403879e8_xQueueGetMutexHolder))
        . += 3;
        KEEP(*(.source.iram_4_403879e8))
        KEEP(*(.text.sdk_40387a18_xQueueCreateCountingSemaphore))
        . += 2;
        KEEP(*(.source.iram_4_40387a18))
        KEEP(*(.text.sdk_40387a54_xQueueGenericSend))
        . += 1;
        KEEP(*(.source.iram_4_40387a54))
        KEEP(*(.text.sdk_40387b74_xQueueCreateMutex))
        . += 2;
        KEEP(*(.source.iram_4_40387b74))
        KEEP(*(.text.sdk_40387bb4_xQueueGiveMutexRecursive))
        KEEP(*(.source.iram_4_40387bb4))
        KEEP(*(.text.sdk_40387bf0_xQueueCreateMutexStatic))
        . += 2;
        KEEP(*(.source.iram_4_40387bf0))
        KEEP(*(.text.sdk_40387c50_xQueueGenericSendFromISR))
        . += 2;
        KEEP(*(.source.iram_4_40387c50))
        KEEP(*(.text.sdk_40387d14_xQueueGiveFromISR))
        KEEP(*(.source.iram_4_40387d14))
        KEEP(*(.text.sdk_40387d98_xQueueReceive))
        . += 1;
        KEEP(*(.source.iram_4_40387d98))
        KEEP(*(.text.sdk_40387e9c_xQueueSemaphoreTake))
        KEEP(*(.source.iram_4_40387e9c))
        KEEP(*(.text.sdk_40387fac_xQueueTakeMutexRecursive))
        . += 2;
        KEEP(*(.source.iram_4_40387fac))
        KEEP(*(.text.sdk_40387fe4_xQueuePeek))
        . += 1;
        KEEP(*(.source.iram_4_40387fe4))
        KEEP(*(.text.sdk_403880e0_xQueueReceiveFromISR))
        KEEP(*(.source.iram_4_403880e0))
        KEEP(*(.text.sdk_4038815c_uxQueueMessagesWaiting))
        KEEP(*(.source.iram_4_4038815c))
        KEEP(*(.text.sdk_40388184_uxQueueMessagesWaitingFromISR))
        . += 1;
        KEEP(*(.source.iram_4_40388184))
        KEEP(*(.text.sdk_4038819c_vQueueDelete))
        KEEP(*(.source.iram_4_4038819c))
        KEEP(*(.text.sdk_403881b8_prvIsYieldRequiredSMP))
        . += 2;
        KEEP(*(.source.iram_4_403881b8))
        KEEP(*(.text.sdk_40388288_prvAddCurrentTaskToDelayedList))
        . += 1;
        KEEP(*(.source.iram_4_40388288))
        KEEP(*(.text.sdk_40388384_prvAddNewTaskToReadyList))
        KEEP(*(.source.iram_4_40388384))
        KEEP(*(.text.sdk_4038853c_prvInitialiseNewTask))
        . += 2;
        KEEP(*(.source.iram_4_4038853c))
        KEEP(*(.text.sdk_403885c4_prvIdleTask))
        . += 3;
        KEEP(*(.source.iram_4_403885c4))
        KEEP(*(.text.sdk_40388690_vTaskDelete))
        . += 2;
        KEEP(*(.source.iram_4_40388690))
        KEEP(*(.text.sdk_40388840_vTaskDelay))
        . += 1;
        KEEP(*(.source.iram_4_40388840))
        KEEP(*(.text.sdk_403888a0_uxTaskPriorityGet))
        . += 2;
        KEEP(*(.source.iram_4_403888a0))
        KEEP(*(.text.sdk_403888d4_vTaskPrioritySet))
        . += 1;
        KEEP(*(.source.iram_4_403888d4))
        KEEP(*(.text.sdk_40388a1c_vTaskSuspendAll))
        . += 2;
        KEEP(*(.source.iram_4_40388a1c))
        KEEP(*(.text.get_40388a4c))
        . += 3;
        KEEP(*(.source.iram_4_40388a4c))
        KEEP(*(.text.sdk_40388a5c_xTaskGetTickCountFromISR))
        . += 2;
        KEEP(*(.source.iram_4_40388a5c))
        KEEP(*(.text.sdk_40388a7c_pcTaskGetName))
        . += 3;
        KEEP(*(.source.iram_4_40388a7c))
        KEEP(*(.text.sdk_40388ab0_xTaskIncrementTick))
        . += 1;
        KEEP(*(.source.iram_4_40388ab0))
        KEEP(*(.text.sdk_40388d70_xTaskResumeAll))
        . += 1;
        KEEP(*(.source.iram_4_40388d70))
        KEEP(*(.text.sdk_40388f98_vTaskSwitchContext))
        . += 3;
        KEEP(*(.source.iram_4_40388f98))
        KEEP(*(.text.sdk_403891c4_vTaskPlaceOnEventList))
        . += 1;
        KEEP(*(.source.iram_4_403891c4))
        KEEP(*(.text.sdk_40389208_xTaskRemoveFromEventList))
        . += 1;
        KEEP(*(.source.iram_4_40389208))
        KEEP(*(.text.sdk_403893cc_vTaskSetTimeOutState))
        . += 1;
        KEEP(*(.source.iram_4_403893cc))
        KEEP(*(.text.sdk_40389404_vTaskInternalSetTimeOutState))
        . += 3;
        KEEP(*(.source.iram_4_40389404))
        KEEP(*(.text.sdk_40389420_xTaskCheckForTimeOut))
        . += 1;
        KEEP(*(.source.iram_4_40389420))
        KEEP(*(.text.sdk_403894c4_xTaskGetCurrentTaskHandle))
        . += 1;
        KEEP(*(.source.iram_4_403894c4))
        KEEP(*(.text.sdk_403894e4_xTaskGetSchedulerState))
        KEEP(*(.source.iram_4_403894e4))
        KEEP(*(.text.sdk_40389518_xTaskPriorityInherit))
        . += 2;
        KEEP(*(.source.iram_4_40389518))
        KEEP(*(.text.sdk_4038960c_xTaskPriorityDisinherit))
        KEEP(*(.source.iram_4_4038960c))
        KEEP(*(.text.sdk_403896d0_vTaskPriorityDisinheritAfterTimeout))
        . += 3;
        KEEP(*(.source.iram_4_403896d0))
        KEEP(*(.text.sdk_403897a4_pvTaskIncrementMutexHeldCount))
        . += 2;
        KEEP(*(.source.iram_4_403897a4))
        KEEP(*(.text.sdk_403897e8_ulTaskGenericNotifyTake))
        . += 2;
        KEEP(*(.source.iram_4_403897e8))
        KEEP(*(.text.sdk_4038989c_xTaskGenericNotifyWait))
        . += 2;
        KEEP(*(.source.iram_4_4038989c))
        KEEP(*(.text.sdk_4038997c_xTaskGenericNotify))
        . += 1;
        KEEP(*(.source.iram_4_4038997c))
        KEEP(*(.text.sdk_40389ad8_xTaskGenericNotifyFromISR))
        KEEP(*(.source.iram_4_40389ad8))
        KEEP(*(.text.sdk_40389cb0_vTaskGenericNotifyGiveFromISR))
        KEEP(*(.source.iram_4_40389cb0))
        KEEP(*(.text.sdk_40389e38_xTaskIncrementTickOtherCores))
        KEEP(*(.source.iram_4_40389e38))
        KEEP(*(.text.sdk_40389eac_xTaskCreatePinnedToCore))
        . += 3;
        KEEP(*(.source.iram_4_40389eac))
        KEEP(*(.text.sdk_40389f40_xTaskCreateStaticPinnedToCore))
        KEEP(*(.source.iram_4_40389f40))
        KEEP(*(.text.sdk_4038a008_vTaskStartScheduler))
        KEEP(*(.source.iram_4_4038a008))
        KEEP(*(.text.sdk_4038a0e0_xTaskGetCoreID))
        . += 3;
        KEEP(*(.source.iram_4_4038a0e0))
        KEEP(*(.text.sdk_4038a108_xTaskGetIdleTaskHandleForCore))
        . += 3;
        KEEP(*(.source.iram_4_4038a108))
        KEEP(*(.text.sdk_4038a12c_xTaskGetCurrentTaskHandleForCore))
        . += 3;
        KEEP(*(.source.iram_4_4038a12c))
        KEEP(*(.text.sdk_4038a150_vTaskGetSnapshot))
        . += 2;
        KEEP(*(.source.iram_4_4038a150))
        KEEP(*(.text.sdk_4038a1b4_pxPortInitialiseStack))
        . += 3;
        KEEP(*(.source.iram_4_4038a1b4))
        KEEP(*(.text.sdk_4038a25c_xPortInIsrContext))
        . += 2;
        KEEP(*(.source.iram_4_4038a25c))
        KEEP(*(.text.sdk_4038a280_xPortInterruptedFromISRContext))
        KEEP(*(.source.iram_4_4038a280))
        KEEP(*(.text.sdk_4038a298_xPortEnterCriticalTimeout))
        . += 2;
        KEEP(*(.source.iram_4_4038a298))
        KEEP(*(.text.sdk_4038a3a8_vPortExitCritical))
        . += 2;
        KEEP(*(.source.iram_4_4038a3a8))
        KEEP(*(.text.invoke_4038a410))
        . += 2;
        KEEP(*(.source.iram_4_4038a410))
        KEEP(*(.text.sdk_4038a41c_vApplicationStackOverflowHook))
        KEEP(*(.source.iram_4_4038a41c))
        KEEP(*(.text.sdk_4038a468_vPortTCBPreDeleteHook))
        . += 2;
        KEEP(*(.source.iram_4_4038a468))
        KEEP(*(.text.sdk_4038a6e8_pvPortMalloc))
        . += 2;
        KEEP(*(.source.iram_4_4038a6e8))
        KEEP(*(.text.invoke_4038a6fc))
        . += 2;
        KEEP(*(.source.iram_4_4038a6fc))
        KEEP(*(.text.sdk_4038a708_xPortCheckValidTCBMem))
        KEEP(*(.source.iram_4_4038a708))
        KEEP(*(.text.sdk_4038a74c_xPortcheckValidStackMem))
        KEEP(*(.source.iram_4_4038a74c))
        KEEP(*(.text.sdk_4038a790_vApplicationGetIdleTaskMemory))
        . += 2;
        KEEP(*(.source.iram_4_4038a790))
        KEEP(*(.text.sdk_4038a7c8_SysTickIsrHandler))
        KEEP(*(.source.iram_4_4038a7c8))
        KEEP(*(.text.sdk_4038a858_vSystimerSetup))
        KEEP(*(.source.iram_4_4038a858))
        KEEP(*(.text.invoke_4038a988))
        KEEP(*(.source.iram_4_4038a988))
        KEEP(*(.text.xTimerCreateTimerTask))
        . += 1;
        KEEP(*(.source.iram_4_4038a990))
        KEEP(*(.text.leaf_4038a998_init_list))
        KEEP(*(.source.iram_4_4038a998))
        KEEP(*(.text.leaf_4038a9bc_init_item))
        KEEP(*(.source.iram_4_4038a9bc))
        KEEP(*(.text.leaf_4038a9c8_insert_item))
        . += 3;
        KEEP(*(.source.iram_4_4038a9c8))
        KEEP(*(.text.sdk_4038aa04_vListInsert))
        . += 3;
        KEEP(*(.source.iram_4_4038aa04))
        KEEP(*(.text.leaf_4038aa70_unlink_item))
        . += 2;
        KEEP(*(.source.iram_4_4038aa70))
        KEEP(*(.text.set_4038ab28))
        . += 2;
        KEEP(*(.source.iram_4_4038ab28))
        KEEP(*(.text.sdk_4038ab64_cache_hal_init))
        . += 2;
        KEEP(*(.source.iram_4_4038ab64))
        KEEP(*(.text.sdk_4038ac00_cache_hal_disable))
        . += 2;
        KEEP(*(.source.iram_4_4038ac00))
        KEEP(*(.text.sdk_4038ac28_cache_hal_enable))
        . += 2;
        KEEP(*(.source.iram_4_4038ac28))
        KEEP(*(.text.sdk_4038ac60_cache_hal_suspend))
        KEEP(*(.source.iram_4_4038ac60))
        KEEP(*(.text.sdk_4038ac80_cache_hal_resume))
        . += 1;
        KEEP(*(.source.iram_4_4038ac80))
        KEEP(*(.text.sdk_4038acb8_cache_hal_is_cache_enabled))
        . += 2;
        KEEP(*(.source.iram_4_4038acb8))
        KEEP(*(.text.sdk_4038ad00_cache_hal_invalidate_addr))
        . += 2;
        KEEP(*(.source.iram_4_4038ad00))
        KEEP(*(.text.sdk_4038ad40_cache_hal_freeze))
        KEEP(*(.source.iram_4_4038ad40))
        KEEP(*(.text.sdk_4038ad64_cache_hal_unfreeze))
        . += 2;
        KEEP(*(.source.iram_4_4038ad64))
        KEEP(*(.text.sdk_4038ad8c_cache_hal_get_cache_line_size))
        . += 3;
        KEEP(*(.source.iram_4_4038ad8c))
        KEEP(*(.text.set_4038adc0))
        . += 2;
        KEEP(*(.source.iram_4_4038adc0))
        KEEP(*(.text.sdk_4038add0_mmu_hal_map_region))
        KEEP(*(.source.iram_4_4038add0))
        KEEP(*(.text.sdk_4038ae5c_mmu_hal_unmap_region))
        . += 1;
        KEEP(*(.source.iram_4_4038ae5c))
        KEEP(*(.text.sdk_4038aec4_mmu_hal_vaddr_to_paddr))
        . += 2;
        KEEP(*(.source.iram_4_4038aec4))
        KEEP(*(.text.sdk_4038af14_mmu_hal_paddr_to_vaddr))
        . += 3;
        KEEP(*(.source.iram_4_4038af14))
        KEEP(*(.text.sdk_4038af74_mmu_hal_check_valid_ext_vaddr_region))
        . += 1;
        KEEP(*(.source.iram_4_4038af74))
        KEEP(*(.text.sdk_4038afbc_assert_valid_block))
        KEEP(*(.source.iram_4_4038afbc))
        KEEP(*(.text.sdk_4038afd8_multi_heap_aligned_alloc_offs))
        . += 2;
        KEEP(*(.source.iram_4_4038afd8))
        KEEP(*(.text.sdk_4038b060_multi_heap_free))
        KEEP(*(.source.iram_4_4038b060))
        KEEP(*(.text.invoke_4038b0b8))
        KEEP(*(.source.iram_4_4038b0b8))
        KEEP(*(.text.sdk_4038b0c4_multi_heap_malloc))
        . += 2;
        KEEP(*(.source.iram_4_4038b0c4))
        KEEP(*(.text.sdk_4038b13c_multi_heap_realloc))
        . += 2;
        KEEP(*(.source.iram_4_4038b13c))
        KEEP(*(.text.leaf_4038b1b4_store_word_at_0))
        . += 1;
        KEEP(*(.source.iram_4_4038b1b4))
        KEEP(*(.text.tlsf_alloc_overhead))
        . += 1;
        KEEP(*(.source.iram_4_4038b1bc))
        KEEP(*(.text.leaf_4038b1c4_payload_size))
        . += 2;
        KEEP(*(.source.iram_4_4038b1c4))
        KEEP(*(.text.sdk_4038b1dc_tlsf_free))
        . += 1;
        KEEP(*(.source.iram_4_4038b1dc))
        KEEP(*(.text.leaf_4038b4d4_end_of_region))
        . += 1;
        KEEP(*(.source.iram_4_4038b4d4))
        KEEP(*(.text.sdk_4038b4e0_tlsf_malloc))
        . += 2;
        KEEP(*(.source.iram_4_4038b4e0))
        KEEP(*(.text.sdk_4038b7ac_tlsf_memalign_offs))
        KEEP(*(.source.iram_4_4038b7ac))
        KEEP(*(.text.sdk_4038bc34_tlsf_realloc))
        . += 1;
        KEEP(*(.source.iram_4_4038bc34))
        KEEP(*(.text.leaf_4038bffc_optional_link_5))
        . += 2;
        KEEP(*(.source.iram_4_4038bffc))
        KEEP(*(.text.sdk_4038c008_esp_log))
        KEEP(*(.source.iram_4_4038c008))
        KEEP(*(.text.sdk_4038c074_esp_log_impl_lock_timeout))
        KEEP(*(.source.iram_4_4038c074))
        KEEP(*(.text.sdk_4038c0a4_esp_log_impl_unlock))
        . += 1;
        KEEP(*(.source.iram_4_4038c0a4))
        KEEP(*(.text.sdk_4038c0c0_esp_log_timestamp))
        . += 3;
        KEEP(*(.source.iram_4_4038c0c0))
        KEEP(*(.text.sdk_4038c130_esp_log_level_get_timeout))
        . += 2;
        KEEP(*(.source.iram_4_4038c130))
        KEEP(*(.text.set_4038c194))
        . += 2;
        KEEP(*(.source.iram_4_4038c194))
        KEEP(*(.text.get_4038e9ac))
        KEEP(*(.source.iram_4_4038e9ac))
        KEEP(*(.text.app_4038e9bc_sub_4038e9bc))
        . += 2;
        KEEP(*(.source.iram_4_4038e9bc))
        KEEP(*(.text.get_4038e9f0))
        . += 2;
        KEEP(*(.source.iram_4_4038e9f0))
        KEEP(*(.text.get_4038e9fc))
        . += 2;
        KEEP(*(.source.iram_4_4038e9fc))
        KEEP(*(.text.app_4038f488_statistics_read_base_totals))
        . += 1;
        KEEP(*(.source.iram_4_4038f488))
        KEEP(*(.text.app_403918c4_host_frame_phase_threshold_ns))
        . += 1;
        KEEP(*(.source.iram_4_403918c4))
        KEEP(*(.text.app_4039194c_host_phase_gate_open))
        . += 1;
        KEEP(*(.source.iram_4_4039194c))
        KEEP(*(.text.get_40391dc8))
        . += 3;
        KEEP(*(.source.iram_4_40391dc8))
        KEEP(*(.text.app_40392548_motion_input_program_ready))
        . += 2;
        KEEP(*(.source.iram_4_40392548))
        KEEP(*(.text.get_40392690))
        . += 3;
        KEEP(*(.source.iram_4_40392690))
        KEEP(*(.text.app_403926a4_motion_wake_worker))
        KEEP(*(.source.iram_4_403926a4))
        KEEP(*(.text.sdk_403926bc_check_chip_pointer_default))
        . += 3;
        KEEP(*(.source.iram_4_403926bc))
        KEEP(*(.text.sdk_403926e0_detect_spi_flash_chip))
        . += 2;
        KEEP(*(.source.iram_4_403926e0))
        KEEP(*(.text.leaf_40392760_has_value))
        KEEP(*(.source.iram_4_40392760))
        KEEP(*(.text.sdk_4039276c_esp_flash_erase_region))
        . += 2;
        KEEP(*(.source.iram_4_4039276c))
        KEEP(*(.text.sdk_403929f0_esp_flash_get_physical_size))
        KEEP(*(.source.iram_4_403929f0))
        KEEP(*(.text.sdk_40392a80_esp_flash_init_main))
        . += 2;
        KEEP(*(.source.iram_4_40392a80))
        KEEP(*(.text.sdk_40392c20_esp_flash_is_quad_mode))
        . += 2;
        KEEP(*(.source.iram_4_40392c20))
        KEEP(*(.text.sdk_40392c40_esp_flash_read))
        . += 2;
        KEEP(*(.source.iram_4_40392c40))
        KEEP(*(.text.sdk_40392e50_esp_flash_write))
        . += 2;
        KEEP(*(.source.iram_4_40392e50))
        KEEP(*(.text.sdk_4039325c_flash_end_flush_cache))
        KEEP(*(.source.iram_4_4039325c))
        KEEP(*(.text.sdk_403932ac_spiflash_end_default))
        . += 1;
        KEEP(*(.source.iram_4_403932ac))
        KEEP(*(.text.sdk_403932cc_spiflash_start_core))
        KEEP(*(.source.iram_4_403932cc))
        KEEP(*(.text.sdk_40393330_spiflash_start_prog))
        . += 3;
        KEEP(*(.source.iram_4_40393330))
        KEEP(*(.text.sdk_40393344_spiflash_start_read))
        . += 3;
        KEEP(*(.source.iram_4_40393344))
        KEEP(*(.text.sdk_40393358_spi_flash_needs_reset_check))
        KEEP(*(.source.iram_4_40393358))
        KEEP(*(.text.set_40393370))
        . += 1;
        KEEP(*(.source.iram_4_40393370))
        KEEP(*(.text.sdk_4039337c_spi_flash_brownout_need_reset))
        . += 1;
        KEEP(*(.source.iram_4_4039337c))
        KEEP(*(.text.sdk_40393390_memspi_host_read_status_hs))
        . += 1;
        KEEP(*(.source.iram_4_40393390))
        KEEP(*(.text.sdk_403933f0_memspi_host_erase_chip))
        KEEP(*(.source.iram_4_403933f0))
        KEEP(*(.text.sdk_40393434_memspi_host_set_write_protect))
        KEEP(*(.source.iram_4_40393434))
        KEEP(*(.text.sdk_40393480_memspi_host_read_id_hs))
        . += 1;
        KEEP(*(.source.iram_4_40393480))
        KEEP(*(.text.sdk_40393534_memspi_host_flush_cache))
        . += 3;
        KEEP(*(.source.iram_4_40393534))
        KEEP(*(.text.sdk_40393550_memspi_host_program_page))
        . += 2;
        KEEP(*(.source.iram_4_40393550))
        KEEP(*(.text.sdk_403935b8_memspi_host_erase_sector))
        KEEP(*(.source.iram_4_403935b8))
        KEEP(*(.text.sdk_40393618_memspi_host_erase_block))
        . += 2;
        KEEP(*(.source.iram_4_40393618))
        KEEP(*(.text.sdk_40393678_memspi_host_init_pointers))
        . += 3;
        KEEP(*(.source.iram_4_40393678))
        KEEP(*(.text.leaf_403936e0_align_page))
        . += 1;
        KEEP(*(.source.iram_4_403936e0))
        KEEP(*(.text.leaf_40393718_align_read))
        . += 2;
        KEEP(*(.source.iram_4_40393718))
        KEEP(*(.text.spi_flash_chip_boya_probe))
        . += 3;
        KEEP(*(.source.iram_4_40393748))
        KEEP(*(.text.spi_flash_chip_boya_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_40393764))
        KEEP(*(.text.sdk_4039376c_spi_flash_chip_gd_detect_size))
        . += 3;
        KEEP(*(.source.iram_4_4039376c))
        KEEP(*(.text.sdk_403937a0_spi_flash_chip_gd_suspend_cmd_conf))
        . += 2;
        KEEP(*(.source.iram_4_403937a0))
        KEEP(*(.text.sdk_403937e0_spi_flash_chip_gd_get_io_mode))
        KEEP(*(.source.iram_4_403937e0))
        KEEP(*(.text.sdk_40393820_spi_flash_chip_gd_probe))
        KEEP(*(.source.iram_4_40393820))
        KEEP(*(.text.spi_flash_chip_gd_set_io_mode))
        KEEP(*(.source.iram_4_40393854))
        KEEP(*(.text.leaf_40393890_chip_caps))
        KEEP(*(.source.iram_4_40393890))
        KEEP(*(.text.spi_flash_chip_generic_detect_size))
        . += 2;
        KEEP(*(.source.iram_4_403938a4))
        KEEP(*(.text.sdk_403938e4_spi_flash_chip_generic_reset))
        KEEP(*(.source.iram_4_403938e4))
        KEEP(*(.text.sdk_40393970_spi_flash_chip_generic_set_write_protect))
        KEEP(*(.source.iram_4_40393970))
        KEEP(*(.text.sdk_403939e8_spi_flash_chip_generic_wait_idle))
        KEEP(*(.source.iram_4_403939e8))
        KEEP(*(.text.sdk_40393a88_spi_flash_chip_generic_config_host_io_mode))
        . += 2;
        KEEP(*(.source.iram_4_40393a88))
        KEEP(*(.text.sdk_40393bd0_spi_flash_chip_generic_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_40393bd0))
        KEEP(*(.text.sdk_40393c6c_spi_flash_chip_generic_suspend_cmd_conf))
        . += 2;
        KEEP(*(.source.iram_4_40393c6c))
        KEEP(*(.text.sdk_40393cac_spi_flash_chip_generic_read))
        . += 3;
        KEEP(*(.source.iram_4_40393cac))
        KEEP(*(.text.sdk_40393d88_spi_flash_chip_generic_write))
        . += 3;
        KEEP(*(.source.iram_4_40393d88))
        KEEP(*(.text.sdk_40393e3c_spi_flash_chip_generic_yield))
        . += 2;
        KEEP(*(.source.iram_4_40393e3c))
        KEEP(*(.text.sdk_40393eac_spi_flash_chip_generic_read_unique_id))
        . += 2;
        KEEP(*(.source.iram_4_40393eac))
        KEEP(*(.text.sdk_40394034_spi_flash_chip_generic_get_write_protect))
        . += 2;
        KEEP(*(.source.iram_4_40394034))
        KEEP(*(.text.sdk_4039408c_spi_flash_chip_generic_erase_block))
        KEEP(*(.source.iram_4_4039408c))
        KEEP(*(.text.sdk_40394170_spi_flash_chip_generic_erase_sector))
        KEEP(*(.source.iram_4_40394170))
        KEEP(*(.text.sdk_40394254_spi_flash_chip_generic_page_program))
        KEEP(*(.source.iram_4_40394254))
        KEEP(*(.text.sdk_40394324_spi_flash_common_write_status_16b_wrsr))
        . += 2;
        KEEP(*(.source.iram_4_40394324))
        KEEP(*(.text.sdk_40394378_spi_flash_chip_generic_get_io_mode))
        . += 1;
        KEEP(*(.source.iram_4_40394378))
        KEEP(*(.text.sdk_403943dc_spi_flash_common_read_status_16b_rdsr_rdsr2))
        . += 1;
        KEEP(*(.source.iram_4_403943dc))
        KEEP(*(.text.sdk_40394488_spi_flash_common_read_status_8b_rdsr2))
        . += 2;
        KEEP(*(.source.iram_4_40394488))
        KEEP(*(.text.sdk_403944e0_spi_flash_common_read_status_8b_rdsr))
        . += 2;
        KEEP(*(.source.iram_4_403944e0))
        KEEP(*(.text.sdk_40394538_spi_flash_common_write_status_8b_wrsr))
        . += 2;
        KEEP(*(.source.iram_4_40394538))
        KEEP(*(.text.sdk_4039458c_spi_flash_common_write_status_8b_wrsr2))
        . += 2;
        KEEP(*(.source.iram_4_4039458c))
        KEEP(*(.text.sdk_403945e0_spi_flash_common_set_io_mode))
        KEEP(*(.source.iram_4_403945e0))
        KEEP(*(.text.sdk_40394690_spi_flash_chip_generic_set_io_mode))
        KEEP(*(.source.iram_4_40394690))
        KEEP(*(.text.spi_flash_chip_generic_probe))
        . += 1;
        KEEP(*(.source.iram_4_403946a8))
        KEEP(*(.text.sdk_403946b0_spi_flash_chip_generic_erase_chip))
        . += 2;
        KEEP(*(.source.iram_4_403946b0))
        KEEP(*(.text.invoke_40394738))
        . += 2;
        KEEP(*(.source.iram_4_40394738))
        KEEP(*(.text.spi_flash_chip_mxic_read_unique_id))
        KEEP(*(.source.iram_4_4039474c))
        KEEP(*(.text.spi_flash_chip_issi_probe))
        . += 3;
        KEEP(*(.source.iram_4_40394754))
        KEEP(*(.text.invoke_40394770))
        KEEP(*(.source.iram_4_40394770))
        KEEP(*(.text.sdk_40394784_spi_flash_chip_issi_get_io_mode))
        KEEP(*(.source.iram_4_40394784))
        KEEP(*(.text.spi_flash_chip_issi_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_403947c4))
        KEEP(*(.text.spi_flash_chip_mxic_detect_size))
        . += 2;
        KEEP(*(.source.iram_4_403947cc))
        KEEP(*(.text.leaf_4039480c_valid_part))
        KEEP(*(.source.iram_4_4039480c))
        KEEP(*(.text.spi_flash_chip_mxic_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_4039482c))
        KEEP(*(.text.sdk_40394834_spi_flash_chip_mxic_opi_detect_size))
        . += 3;
        KEEP(*(.source.iram_4_40394834))
        KEEP(*(.text.sdk_40394868_spi_flash_chip_mxic_opi_set_write_protect))
        KEEP(*(.source.iram_4_40394868))
        KEEP(*(.text.sdk_403948fc_spi_flash_chip_mxic_opi_erase_chip))
        . += 2;
        KEEP(*(.source.iram_4_403948fc))
        KEEP(*(.text.sdk_403949ac_spi_flash_chip_mxic_opi_erase_sector))
        KEEP(*(.source.iram_4_403949ac))
        KEEP(*(.text.sdk_40394a68_spi_flash_chip_mxic_opi_erase_block))
        KEEP(*(.source.iram_4_40394a68))
        KEEP(*(.text.spi_flash_chip_mxic_opi_config_host_io_mode))
        . += 2;
        KEEP(*(.source.iram_4_40394b24))
        KEEP(*(.text.sdk_40394b58_spi_flash_chip_mxic_opi_write))
        . += 3;
        KEEP(*(.source.iram_4_40394b58))
        KEEP(*(.text.sdk_40394c0c_spi_flash_chip_mxic_opi_page_program))
        KEEP(*(.source.iram_4_40394c0c))
        KEEP(*(.text.sdk_40394cc0_spi_flash_chip_mxic_opi_read_id))
        . += 2;
        KEEP(*(.source.iram_4_40394cc0))
        KEEP(*(.text.sdk_40394dc4_spi_flash_chip_mxic_opi_get_write_protect))
        . += 2;
        KEEP(*(.source.iram_4_40394dc4))
        KEEP(*(.text.sdk_40394e1c_spi_flash_chip_mxic_opi_read_reg))
        . += 1;
        KEEP(*(.source.iram_4_40394e1c))
        KEEP(*(.text.sdk_40394ea0_spi_flash_chip_mxic_opi_get_io_mode))
        . += 1;
        KEEP(*(.source.iram_4_40394ea0))
        KEEP(*(.text.leaf_40394f48_probe_part))
        KEEP(*(.source.iram_4_40394f48))
        KEEP(*(.text.spi_flash_chip_mxic_opi_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_40394f64))
        KEEP(*(.text.sdk_40394f6c_spi_flash_chip_xmic_opi_set_io_mode))
        . += 1;
        KEEP(*(.source.iram_4_40394f6c))
        KEEP(*(.text.sdk_40394f74_spi_flash_chip_th_probe))
        . += 3;
        KEEP(*(.source.iram_4_40394f74))
        KEEP(*(.text.sdk_40394f90_spi_flash_chip_th_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_40394f90))
        KEEP(*(.text.sdk_40394f98_spi_flash_chip_winbond_suspend_cmd_conf))
        . += 2;
        KEEP(*(.source.iram_4_40394f98))
        KEEP(*(.text.sdk_40394fd8_spi_flash_chip_winbond_read))
        . += 3;
        KEEP(*(.source.iram_4_40394fd8))
        KEEP(*(.text.sdk_403950b4_spi_flash_chip_winbond_erase_block))
        KEEP(*(.source.iram_4_403950b4))
        KEEP(*(.text.sdk_403951b8_spi_flash_chip_winbond_erase_sector))
        KEEP(*(.source.iram_4_403951b8))
        KEEP(*(.text.sdk_403952bc_spi_flash_chip_winbond_page_program))
        KEEP(*(.source.iram_4_403952bc))
        KEEP(*(.text.leaf_4039537c_check_id_ef))
        . += 2;
        KEEP(*(.source.iram_4_4039537c))
        KEEP(*(.text.leaf_40395394_chip_caps))
        KEEP(*(.source.iram_4_40395394))
        KEEP(*(.text.spi_flash_enable_high_performance_mode))
        . += 1;
        KEEP(*(.source.iram_4_403953a8))
        KEEP(*(.text.sdk_403953b0_s_probe_mxic_chip))
        . += 2;
        KEEP(*(.source.iram_4_403953b0))
        KEEP(*(.text.mxic_disable_dtr_byte_swaps))
        . += 2;
        KEEP(*(.source.iram_4_403953f4))
        KEEP(*(.text.sdk_40395414_s_flash_init_mxic))
        . += 2;
        KEEP(*(.source.iram_4_40395414))
        KEEP(*(.text.sdk_4039557c_esp_opiflash_init))
        KEEP(*(.source.iram_4_4039557c))
        KEEP(*(.text.sdk_40395608_delay_us))
        KEEP(*(.source.iram_4_40395608))
        KEEP(*(.text.sdk_40395618_get_buffer_malloc))
        . += 2;
        KEEP(*(.source.iram_4_40395618))
        KEEP(*(.text.invoke_40395654))
        . += 1;
        KEEP(*(.source.iram_4_40395654))
        KEEP(*(.text.sdk_40395660_main_flash_region_protected))
        KEEP(*(.source.iram_4_40395660))
        KEEP(*(.text.invoke_4039568c))
        . += 2;
        KEEP(*(.source.iram_4_4039568c))
        KEEP(*(.text.sdk_40395698_spi_flash_os_check_yield))
        . += 2;
        KEEP(*(.source.iram_4_40395698))
        KEEP(*(.text.sdk_403956dc_spi_flash_os_yield))
        KEEP(*(.source.iram_4_403956dc))
        KEEP(*(.text.sdk_403956f4_delay_us))
        KEEP(*(.source.iram_4_403956f4))
        KEEP(*(.text.get_40395704))
        . += 2;
        KEEP(*(.source.iram_4_40395704))
        KEEP(*(.text.sdk_40395710_esp_vfs_select_triggered_isr))
        . += 2;
        KEEP(*(.source.iram_4_40395710))
    } :iram_4
    ASSERT(SIZEOF(.iram_4) == 137936, "iram_4 size changed")
    .rtc_5 0x500000a8 : SUBALIGN(1) {
        KEEP(*(.source.rtc_5))
    } :rtc_5
    ASSERT(SIZEOF(.rtc_5) == 6180, "rtc_5 size changed")
    .pinned_42002db4_0 0x42000148 (INFO) : { KEEP(*(.literal.invoke_42002db4)) } :NONE
    .pinned_42002dc8_0 0x4200014c (INFO) : { KEEP(*(.literal.invoke_42002dc8)) } :NONE
    .pinned_42003fa0_0 0x42000394 (INFO) : { KEEP(*(.literal.invoke_42003fa0)) } :NONE
    .pinned_4201c11c_0 0x420004dc (INFO) : { KEEP(*(.literal.set_4201c11c)) } :NONE
    .pinned_4201ead0_0 0x42000044 (INFO) : { KEEP(*(.literal.invoke_4201ead0)) } :NONE
    .pinned_4201eae0_0 0x42000048 (INFO) : { KEEP(*(.literal.invoke_4201eae0)) } :NONE
    .pinned_42020380_0 0x42001410 (INFO) : { KEEP(*(.literal.set_42020380)) } :NONE
    .pinned_42023270_0 0x420004dc (INFO) : { KEEP(*(.literal.invoke_42023270)) } :NONE
    .pinned_42023be4_0 0x4200017c (INFO) : { KEEP(*(.literal.invoke_42023be4)) } :NONE
    .pinned_420268f8_0 0x420000a8 (INFO) : { KEEP(*(.literal.invoke_420268f8)) } :NONE
    .pinned_420283d8_0 0x4200186c (INFO) : { KEEP(*(.literal.invoke_420283d8)) } :NONE
    .pinned_4202ca38_0 0x42000c84 (INFO) : { KEEP(*(.literal.set_4202ca38)) } :NONE
    .pinned_40386964_0 0x4037449c (INFO) : { KEEP(*(.literal.invoke_40386964)) } :NONE
    .pinned_40386984_0 0x4037449c (INFO) : { KEEP(*(.literal.invoke_40386984)) } :NONE
    .pinned_4202fed8_0 0x42000160 (INFO) : { KEEP(*(.literal.invoke_4202fed8)) } :NONE
    .pinned_40375be0_0 0x40374504 (INFO) : { KEEP(*(.literal.apb_backup_dma_unlock)) } :NONE
    .pinned_4037611c_0 0x40374594 (INFO) : { KEEP(*(.literal.heap_caps_alloc_failed)) } :NONE
    .pinned_403764f0_0 0x403745d0 (INFO) : { KEEP(*(.literal.esp_clk_cpu_freq)) } :NONE
    .pinned_4037651c_0 0x403745d0 (INFO) : { KEEP(*(.literal.esp_clk_xtal_freq)) } :NONE
    .pinned_40377010_0 0x403746a0 (INFO) : { KEEP(*(.literal.esp_timer_get_time)) } :NONE
    .pinned_40383a94_0 0x40374c38 (INFO) : { KEEP(*(.literal.usbh_critical_exit)) } :NONE
    .pinned_40385e74_0 0x40374d10 (INFO) : { KEEP(*(.bound_literal_esp_ptr_executable_0)) } :NONE
    .pinned_40385e74_1 0x403745c8 (INFO) : { KEEP(*(.bound_literal_esp_ptr_executable_1)) } :NONE
    .pinned_40385e74_2 0x40374d14 (INFO) : { KEEP(*(.bound_literal_esp_ptr_executable_2)) } :NONE
    .pinned_40385e74_3 0x40374d18 (INFO) : { KEEP(*(.bound_literal_esp_ptr_executable_3)) } :NONE
    .pinned_40385e74_4 0x40374b4c (INFO) : { KEEP(*(.bound_literal_esp_ptr_executable_4)) } :NONE
    .pinned_40385e74_5 0x40374d1c (INFO) : { KEEP(*(.bound_literal_esp_ptr_executable_5)) } :NONE
    .pinned_40385e74_6 0x40374558 (INFO) : { KEEP(*(.bound_literal_esp_ptr_executable_6)) } :NONE
    .pinned_40385e74_7 0x4037455c (INFO) : { KEEP(*(.bound_literal_esp_ptr_executable_7)) } :NONE
    .pinned_40385ec4_0 0x40374558 (INFO) : { KEEP(*(.bound_literal_esp_ptr_byte_accessible_0)) } :NONE
    .pinned_40385ec4_1 0x4037455c (INFO) : { KEEP(*(.bound_literal_esp_ptr_byte_accessible_1)) } :NONE
    .pinned_40385ec4_2 0x40374d20 (INFO) : { KEEP(*(.bound_literal_esp_ptr_byte_accessible_2)) } :NONE
    .pinned_40385ec4_3 0x40374d24 (INFO) : { KEEP(*(.bound_literal_esp_ptr_byte_accessible_3)) } :NONE
    .pinned_403860d8_0 0x40374d44 (INFO) : { KEEP(*(.literal.periph_rcc_exit)) } :NONE
    .pinned_40387030_0 0x40374e04 (INFO) : { KEEP(*(.bound_literal_rtc_clk_freq_cal_0)) } :NONE
    .pinned_40387030_1 0x40374924 (INFO) : { KEEP(*(.bound_literal_rtc_clk_freq_cal_1)) } :NONE
    .pinned_403872a4_0 0x40374e30 (INFO) : { KEEP(*(.literal.esp_cache_sync_ops_exit_critical_section)) } :NONE
    .pinned_40387370_0 0x40374e40 (INFO) : { KEEP(*(.literal.esp_cache_unfreeze_caches_enable_interrupts)) } :NONE
    .pinned_40387388_0 0x40374e44 (INFO) : { KEEP(*(.literal.Cache_Suspend_ICache)) } :NONE
    .pinned_403873a4_0 0x40374e44 (INFO) : { KEEP(*(.bound_literal_Cache_Suspend_DCache_0)) } :NONE
    .pinned_403873a4_1 0x403745a8 (INFO) : { KEEP(*(.bound_literal_Cache_Suspend_DCache_1)) } :NONE
    .pinned_403873a4_2 0x40374e4c (INFO) : { KEEP(*(.bound_literal_Cache_Suspend_DCache_2)) } :NONE
    .pinned_403873c8_0 0x40374e44 (INFO) : { KEEP(*(.bound_literal_Cache_Freeze_ICache_Enable_0)) } :NONE
    .pinned_403873c8_1 0x40374e50 (INFO) : { KEEP(*(.bound_literal_Cache_Freeze_ICache_Enable_1)) } :NONE
    .pinned_403873e4_0 0x40374e44 (INFO) : { KEEP(*(.bound_literal_Cache_Freeze_DCache_Enable_0)) } :NONE
    .pinned_403873e4_1 0x403745a8 (INFO) : { KEEP(*(.bound_literal_Cache_Freeze_DCache_Enable_1)) } :NONE
    .pinned_403873e4_2 0x40374e54 (INFO) : { KEEP(*(.bound_literal_Cache_Freeze_DCache_Enable_2)) } :NONE
    .pinned_40387534_0 0x40374e8c (INFO) : { KEEP(*(.literal.panic_abort)) } :NONE
    .pinned_40393748_0 0x4037539c (INFO) : { KEEP(*(.literal.spi_flash_chip_boya_probe)) } :NONE
    .pinned_40393854_0 0x40374d74 (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_gd_set_io_mode_0)) } :NONE
    .pinned_40393854_1 0x403753a8 (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_gd_set_io_mode_1)) } :NONE
    .pinned_40393854_2 0x403753ac (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_gd_set_io_mode_2)) } :NONE
    .pinned_40393854_3 0x403753b0 (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_gd_set_io_mode_3)) } :NONE
    .pinned_40393854_4 0x403753b4 (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_gd_set_io_mode_4)) } :NONE
    .pinned_403938a4_0 0x40375344 (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_generic_detect_size_0)) } :NONE
    .pinned_403938a4_1 0x4037442c (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_generic_detect_size_1)) } :NONE
    .pinned_40394754_0 0x403753d4 (INFO) : { KEEP(*(.literal.spi_flash_chip_issi_probe)) } :NONE
    .pinned_403947cc_0 0x40375344 (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_mxic_detect_size_0)) } :NONE
    .pinned_403947cc_1 0x4037442c (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_mxic_detect_size_1)) } :NONE
    .pinned_40394b24_0 0x403753f8 (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_mxic_opi_config_host_io_mode_0)) } :NONE
    .pinned_40394b24_1 0x403753fc (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_mxic_opi_config_host_io_mode_1)) } :NONE
    .pinned_40394b24_2 0x40374440 (INFO) : { KEEP(*(.bound_literal_spi_flash_chip_mxic_opi_config_host_io_mode_2)) } :NONE
    .pinned_403953f4_0 0x40375428 (INFO) : { KEEP(*(.bound_literal_mxic_disable_dtr_byte_swaps_0)) } :NONE
    .pinned_420039d0_0 0x420002b0 (INFO) : { KEEP(*(.bound_literal_esp_ipc_isr_port_init_0)) } :NONE
    .pinned_420039d0_1 0x42000294 (INFO) : { KEEP(*(.bound_literal_esp_ipc_isr_port_init_1)) } :NONE
    .pinned_420039d0_2 0x420002b4 (INFO) : { KEEP(*(.bound_literal_esp_ipc_isr_port_init_2)) } :NONE
    .pinned_4200438c_0 0x420001f4 (INFO) : { KEEP(*(.literal.panic_restart)) } :NONE
    .pinned_42005a00_0 0x420005d0 (INFO) : { KEEP(*(.literal.esp_gpio_reserve)) } :NONE
    .pinned_42005a18_0 0x420005d0 (INFO) : { KEEP(*(.bound_literal_esp_gpio_revoke_0)) } :NONE
    .pinned_42005a18_1 0x420005d8 (INFO) : { KEEP(*(.bound_literal_esp_gpio_revoke_1)) } :NONE
    .pinned_42009ae0_0 0x4200092c (INFO) : { KEEP(*(.literal.uart_is_driver_installed)) } :NONE
    .pinned_42009afc_0 0x4200092c (INFO) : { KEEP(*(.literal.uart_set_select_notif_callback)) } :NONE
    .pinned_4200dfd4_0 0x42000b00 (INFO) : { KEEP(*(.bound_literal_out_wake_worker_0)) } :NONE
    .pinned_4200dfd4_1 0x42000160 (INFO) : { KEEP(*(.bound_literal_out_wake_worker_1)) } :NONE
    .pinned_4201ac08_0 0x420004dc (INFO) : { KEEP(*(.literal.motion_filter_reset)) } :NONE
    .pinned_4201b738_0 0x420004dc (INFO) : { KEEP(*(.literal.update_session_initialize)) } :NONE
    .pinned_4201e50c_0 0x42000180 (INFO) : { KEEP(*(.literal.esp_partition_iterator_release)) } :NONE
    .pinned_42020078_0 0x420013e4 (INFO) : { KEEP(*(.literal.bootloader_common_ota_select_crc)) } :NONE
    .pinned_4202008c_0 0x420013e4 (INFO) : { KEEP(*(.literal.bootloader_common_ota_select_valid)) } :NONE
    .pinned_42021618_0 0x4200020c (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timeout_triggered_0)) } :NONE
    .pinned_42021618_1 0x42001538 (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timeout_triggered_1)) } :NONE
    .pinned_42021618_2 0x42000214 (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timeout_triggered_2)) } :NONE
    .pinned_42023dc0_0 0x42000280 (INFO) : { KEEP(*(.literal.cxx_unwind_delete_exception_abort)) } :NONE
    .pinned_42028398_0 0x42001608 (INFO) : { KEEP(*(.literal.usb_osal_thread_delete)) } :NONE
    .pinned_420283a8_0 0x420001a4 (INFO) : { KEEP(*(.bound_literal_usb_osal_thread_schedule_other_0)) } :NONE
    .pinned_420283a8_1 0x420001a8 (INFO) : { KEEP(*(.bound_literal_usb_osal_thread_schedule_other_1)) } :NONE
    .pinned_420283a8_2 0x420001ac (INFO) : { KEEP(*(.bound_literal_usb_osal_thread_schedule_other_2)) } :NONE
    .pinned_420283a8_3 0x42000c30 (INFO) : { KEEP(*(.bound_literal_usb_osal_thread_schedule_other_3)) } :NONE
    .pinned_420283ec_0 0x42000158 (INFO) : { KEEP(*(.literal.usb_osal_sem_delete)) } :NONE
    .pinned_420284bc_0 0x42000158 (INFO) : { KEEP(*(.literal.usb_osal_mutex_delete)) } :NONE
    .pinned_42028514_0 0x42000158 (INFO) : { KEEP(*(.literal.usb_osal_mq_delete)) } :NONE
    .pinned_42028664_0 0x420007a4 (INFO) : { KEEP(*(.bound_literal_usb_osal_msleep_0)) } :NONE
    .pinned_42028664_1 0x42000b1c (INFO) : { KEEP(*(.bound_literal_usb_osal_msleep_1)) } :NONE
    .pinned_42028684_0 0x420007ec (INFO) : { KEEP(*(.literal.usb_osal_malloc)) } :NONE
    .pinned_42028694_0 0x42000180 (INFO) : { KEEP(*(.literal.usb_osal_free)) } :NONE
    .pinned_4202a818_0 0x42001a58 (INFO) : { KEEP(*(.literal.uart_vfs_fifo_available)) } :NONE
    .pinned_4202a858_0 0x42001a58 (INFO) : { KEEP(*(.literal.uart_vfs_fifo_read_char)) } :NONE
    .pinned_4203efb4_0 0x420025f8 (INFO) : { KEEP(*(.literal.esp_flash_read_chip_id)) } :NONE
    /DISCARD/ : { *(.comment .note.* .xtensa.info .xt.lit .xt.prop .literal.* .text.*) }
}
rom_rtc_get_reset_reason = 0x4000057c;
rom_ets_printf = 0x400005d0;
rom_ets_install_uart_printf = 0x400005e8;
rom_ets_delay_us = 0x40000600;
rom_ets_apb_backup_init_lock_func = 0x40000630;
rom_uart_tx_wait_idle = 0x4000069c;
rom_uart_tx_switch = 0x400006c0;
rom_software_reset = 0x400006d8;
rom_software_reset_cpu = 0x400006e4;
rom_ets_set_appcpu_boot_addr = 0x40000720;
rom_esp_rom_opiflash_pin_config = 0x40000894;
rom_esp_rom_spi_set_op_mode = 0x400008a0;
rom_esp_rom_opiflash_exec_cmd = 0x400008b8;
rom_esp_rom_opiflash_wait_idle = 0x400008e8;
rom_esp_rom_spi_set_dtr_swap_mode = 0x4000093c;
rom_esp_rom_opiflash_legacy_driver_init = 0x40000954;
rom_esp_rom_spiflash_wait_idle = 0x40000960;
rom_SPI_write_enable = 0x40000a44;
rom_esp_rom_spi_set_address_bit_len = 0x40000c60;
rom_wdt_hal_init = 0x40000dbc;
rom_wdt_hal_config_stage = 0x40000dd4;
rom_wdt_hal_write_protect_disable = 0x40000de0;
rom_wdt_hal_write_protect_enable = 0x40000dec;
rom_wdt_hal_enable = 0x40000df8;
rom_wdt_hal_disable = 0x40000e04;
rom_wdt_hal_handle_intr = 0x40000e10;
rom_wdt_hal_feed = 0x40000e1c;
rom_wdt_hal_set_flashboot_en = 0x40000e28;
rom_wdt_hal_is_enabled = 0x40000e34;
rom_memset = 0x400011e8;
rom_memcpy = 0x400011f4;
rom_memmove = 0x40001200;
rom_memcmp = 0x4000120c;
rom_strncpy = 0x40001224;
rom_strcmp = 0x40001230;
rom_strncmp = 0x4000123c;
rom_strlen = 0x40001248;
rom_bzero = 0x40001260;
rom_strcat = 0x40001374;
rom_strnlen = 0x400013f8;
rom_div = 0x40001464;
rom_qsort = 0x40001488;
rom_itoa = 0x400014c4;
rom_Cache_Get_ICache_Line_Size = 0x400015fc;
rom_Cache_Get_DCache_Line_Size = 0x40001608;
rom_Cache_Invalidate_Addr = 0x400016b0;
rom_Cache_Disable_ICache = 0x4000186c;
rom_Cache_Enable_ICache = 0x40001878;
rom_Cache_Disable_DCache = 0x40001884;
rom_Cache_Enable_DCache = 0x40001890;
rom_rom_Cache_Suspend_ICache = 0x4000189c;
rom_Cache_Resume_ICache = 0x400018a8;
rom_rom_Cache_Suspend_DCache = 0x400018b4;
rom_Cache_Resume_DCache = 0x400018c0;
rom_rom_Cache_Freeze_ICache_Enable = 0x400018e4;
rom_Cache_Freeze_ICache_Disable = 0x400018f0;
rom_rom_Cache_Freeze_DCache_Enable = 0x400018fc;
rom_Cache_Freeze_DCache_Disable = 0x40001908;
rom_Cache_Set_IDROM_MMU_Size = 0x40001914;
rom_Cache_Set_IDROM_MMU_Info = 0x40001950;
rom_rom_config_instruction_cache_mode = 0x40001a1c;
rom_rom_config_data_cache_mode = 0x40001a28;
rom_ets_get_cpu_frequency = 0x40001a40;
rom_ets_update_cpu_frequency = 0x40001a4c;
rom_rom_gpio_matrix_in = 0x40001a94;
rom_rom_gpio_matrix_out = 0x40001aa0;
rom_intr_matrix_set = 0x40001b54;
rom_xthal_set_intclear = 0x40001be4;
rom__xtos_set_intlevel = 0x40001c38;
rom_MD5Init = 0x40001c5c;
rom_MD5Update = 0x40001c68;
rom_MD5Final = 0x40001c74;
rom_crc32_le = 0x40001c98;
rom_ets_efuse_get_spiconfig = 0x40001f74;
rom_ets_efuse_get_wp_pad = 0x40001fa4;
rom___ashldi3 = 0x400021b4;
rom___ashrdi3 = 0x400021c0;
rom___divdi3 = 0x4000225c;
rom___divsf3 = 0x40002274;
rom___fixsfdi = 0x400022e0;
rom___lshrdi3 = 0x400023d0;
rom___moddi3 = 0x400023f4;
rom___truncdfsf2 = 0x4000252c;
rom___udivdi3 = 0x40002544;
rom___umoddi3 = 0x40002574;
rom__regi2c_impl_read_mask = 0x40005d54;
rom__regi2c_impl_write = 0x40005d60;
rom__regi2c_impl_write_mask = 0x40005d6c;
cache_disable = invoke_40375480;
cache_enable = invoke_403754b0;
spi_flash_disable_cache_constprop_0 = invoke_40375514;
spi_flash_disable_cache = invoke_4037551c;
spi_flash_restore_cache_constprop_0 = invoke_40375524;
spi_flash_restore_cache = invoke_4037552c;
spi_flash_enable_cache = invoke_4037565c;
spi_flash_guard_set = set_40375764;
esp_ipc_isr_stall_abort = set_40375b00;
efuse_hal_get_disable_wafer_version_major = get_40376050;
efuse_hal_get_disable_blk_version_major = get_40376064;
heap_caps_malloc_base = invoke_40376358;
rtc_clk_apb_freq_update = set_40376b14;
_lock_acquire = invoke_40376dc0;
_lock_acquire_recursive = invoke_40376dd0;
host_get_queued_generation = get_4037707c;
host_get_forwarding_inhibit = get_403770b4;
esp_efuse_is_flash_encryption_enabled = invoke_40381448;
s_stop_cache = invoke_40381454;
s_start_cache = invoke_40381470;
bootloader_flash_is_octal_mode_enabled = get_4038190c;
usb_hc_interrupt_cb = invoke_40381e38;
link_send_wait100 = invoke_40383c3c;
gdma_hal_clear_intr = invoke_40384324;
gdma_hal_start_with_desc = invoke_40384338;
spi_flash_encryption_hal_enable = set_40384490;
spi_flash_encryption_hal_disable = set_403844b4;
spi_flash_encryption_hal_destroy = set_40384530;
malloc = invoke_403871c0;
free = invoke_403871e0;
xTaskGetTickCount = get_40388a4c;
vPortYieldOtherCore = invoke_4038a410;
vPortFree = invoke_4038a6fc;
vPortSetupTimer = invoke_4038a988;
s_cache_hal_init_ctx = set_4038ab28;
mmu_hal_ctx_init = set_4038adc0;
multi_heap_get_allocated_size = invoke_4038b0b8;
esp_log_util_set_cache_enabled_cb = set_4038c194;
host_get_frame = get_4038e9ac;
motion_program_ready = get_40392690;
spi_flash_set_erasing_flag = set_40393370;
spi_flash_chip_generic_read_reg = invoke_40394738;
spi_flash_chip_issi_set_io_mode = invoke_40394770;
main_flash_op_status = invoke_40395654;
release_buffer_malloc = invoke_4039568c;
get_vfs_upper_bound = get_40395704;
__esp_sys_init_fn_init_vfs_console = invoke_42002998;
esp_app_get_description = get_42002ac8;
esp_efuse_check_errors = invoke_42002b74;
flash_mmap_lock_init = invoke_42002fc8;
flash_mmap_lock_freeze = invoke_42002fd4;
flash_mmap_lock_unfreeze = invoke_42002fdc;
__esp_sys_init_fn_init_apb_dma = invoke_420035e4;
startup_init_early_clock = invoke_42003998;
startup_resume_other_cores = set_420039a0;
esp_cache_err_get_cpuid = get_42003f94;
esp_err_to_name = get_420046a8;
__esp_sys_init_fn_init_heap = invoke_42004ca8;
esp_clk_slowclk_cal_set = set_42004fac;
intr_free_for_other_cpu = invoke_420058d8;
__esp_sys_init_fn_init_libc = invoke_42007f20;
__esp_sys_init_fn_init_libc_stdio = invoke_42007f2c;
__esp_sys_init_fn_init_libc_time = invoke_42007f3c;
gettimeofday = invoke_420084ec;
fstat = invoke_420084fc;
uart_get_selectlock = get_42009b14;
__esp_sys_init_fn_init_vfs_nullfs = invoke_42009d88;
usbh_notify_hub = invoke_4200bc88;
capture_previous_setup = get_4201114c;
capture_archive_complete = get_42011154;
worker_watchdog_feed = invoke_4201b730;
led_set_status = set_4201c08c;
ledc_hal_init = set_4201d0d4;
spi_flash_hal_supports_direct_write = get_4201d410;
spi_flash_hal_supports_direct_read = get_4201d424;
esp_ota_mark_app_valid_cancel_rollback = invoke_4201deb0;
esp_partition_munmap = invoke_4201ea34;
bootloader_init_mem = invoke_42020270;
bootloader_mmap_get_free_pages = invoke_42020278;
esp_image_verify = invoke_42020bfc;
idle_hook_cb = invoke_42021260;
mbedtls_free = invoke_42023858;
threading_mutex_lock_pthread = invoke_42023894;
threading_mutex_unlock_pthread = invoke_420238a8;
esp_sha_dma_start = invoke_420238ec;
sha_hal_set_mode = set_42023a7c;
__log10Pow2 = get_42025594;
__log10Pow5 = get_420255a4;
__pow5bits = get_420255b4;
link_set_sync_period = set_4202921c;
link_set_tx_filter = set_42029394;
link_set_frame_handler = set_42029440;
esp_vfs_uart_get_vfs = get_4202af00;
gdma_hal_set_priority = invoke_4202b2c0;
gdma_hal_connect_peri = invoke_4202b2d4;
gdma_hal_connect_mem = invoke_4202b2e8;
gdma_hal_disconnect_all = invoke_4202b2fc;
gdma_hal_enable_burst = invoke_4202b30c;
esp_reset_reason = get_4202c950;
host_get_stream_retry = get_4202f50c;
vendor_clear_pause = set_4203153c;
host_get_current_generation = get_42036338;
host_log_initialize = invoke_4203638c;
hid_on_class_removed = invoke_4203d964;
uart_hal_txfifo_rst = set_40385c10;
uart_hal_rxfifo_rst = set_40385c38;
rtc_clk_32k_disable_external = set_403862a0;
sar_periph_ctrl_init = set_42005f90;
systimer_hal_init = set_40385950;
spi_flash_op_lock = invoke_42002db4;
spi_flash_op_unlock = invoke_42002dc8;
esp_apb_backup_dma_lock_init = invoke_42003fa0;
link_parser_init = set_4201c11c;
esp_crypto_sha_aes_lock_acquire = invoke_4201ead0;
esp_crypto_sha_aes_lock_release = invoke_4201eae0;
bootloader_flash_update_id = set_42020380;
esp_sha1_starts = invoke_42023270;
esp_mbedtls_mem_calloc = invoke_42023be4;
dwc2_get_user_params = invoke_420268f8;
usb_osal_sem_create = invoke_420283d8;
__esp_stack_guard_setup = set_4202ca38;
rtc_dig_clk8m_enable = invoke_40386964;
rtc_dig_clk8m_disable = invoke_40386984;
vendor_give_relay = invoke_4202fed8;
link_parser_reset = leaf_40381e28_clear_parser;
ledc_hal_ls_channel_update = leaf_40384440_update_output;
ledc_hal_set_hpoint = leaf_40384464_update_output;
spi_flash_encryption_hal_check = leaf_40384540_is_multiple;
spi_flash_hal_gpspi_poll_cmd_done = leaf_40384cc0_wait_idle;
spi_flash_hal_gpspi_check_status = leaf_40384ce0_is_idle;
spi_flash_hal_poll_cmd_done = leaf_403858d8_wait_zero;
systimer_hal_set_tick_rate_ops = leaf_40385abc_copy_ops;
systimer_hal_enable_alarm_int = leaf_40385b30_set_channel;
systimer_hal_enable_counter = leaf_40385b50_set_channel_high;
systimer_hal_connect_alarm_counter = leaf_40385b74_set_high;
esp_cpu_compare_and_set = leaf_40385c94_compare_exchange;
systimer_ticks_to_us = leaf_403870a8_ticks_to_us;
systimer_us_to_ticks = leaf_403870b8_us_to_ticks;
vListInitialise = leaf_4038a998_init_list;
vListInitialiseItem = leaf_4038a9bc_init_item;
vListInsertEnd = leaf_4038a9c8_insert_item;
multi_heap_set_lock = leaf_4038b1b4_store_word_at_0;
tlsf_get_pool = leaf_4038b4d4_end_of_region;
esp_flash_chip_driver_initialized = leaf_40392760_has_value;
spi_flash_chip_gd_get_caps = leaf_40393890_chip_caps;
spi_flash_chip_mxic_opi_probe = leaf_40394f48_probe_part;
spi_flash_chip_winbond_get_caps = leaf_40395394_chip_caps;
panic_get_address = leaf_4202616c_load_u32_at_4;
panic_get_cause = leaf_42026174_load_u32_at_80;
panic_set_address = leaf_4202617c_store_word_at_4;
s_compare_reserved_regions = leaf_420261b4_compare_words;
update_session_is_staged = leaf_42026548_load_u8_at_13;
update_session_is_active = leaf_42026550_load_u8_at_12;
uart_hal_set_stop_bits = leaf_420265d0_set_mode4;
uart_hal_set_data_bit_num = leaf_420265f0_set_mode2;
uart_hal_set_parity = leaf_42026610_set_modes;
block_length = leaf_420266a4_class_size;
__file_str_put = leaf_42026844_append_byte;
isnanf = leaf_4202685c_is_nan_bits;
gdma_hal_deinit = leaf_4202b2b4_set_field_at_0;
gdma_ahb_hal_clear_intr = leaf_40384194_store_channel;
gdma_ahb_hal_get_eof_desc_addr = leaf_403841b4_dma_read_address;
gdma_ahb_hal_read_intr_status = leaf_403841f0_select_status;
gdma_ahb_hal_reset = leaf_40384228_reset_channel;
spi_flash_hal_check_status = leaf_403858e8_status_flags;
uxListRemove = leaf_4038aa70_unlink_item;
tlsf_size = leaf_4038bffc_optional_link_5;
memspi_host_read_data_slicer = leaf_40393718_align_read;
spi_flash_chip_mxic_probe = leaf_4039480c_valid_part;
spi_flash_chip_winbond_probe = leaf_4039537c_check_id_ef;
heap_caps_match = leaf_4202618c_mask_covers;
esp_intr_get_intno = leaf_420261c0_extract_17_31;
uart_hal_get_sclk = leaf_420265ac_resolve_mode;
gdma_ahb_hal_set_priority = leaf_4202b07c_dma_set_priority;
gdma_ahb_hal_connect_peri = leaf_4202b0c0_dma_select_peripheral;
gdma_ahb_hal_connect_mem = leaf_4202b118_dma_select_memory;
gdma_ahb_hal_disconnect_all = leaf_4202b170_dma_disconnect;
gdma_ahb_hal_enable_burst = leaf_4202b1bc_set_channel_flags;
gdma_ahb_hal_get_intr_status_reg = leaf_4202b23c_dma_status_address;
multi_heap_get_info_tlsf = leaf_4202cc54_record_stats;
multi_heap_free_size = leaf_4202cc7c_optional_link_1;
esp_flash_set_dangerous_write_protection = leaf_4203f000_toggle_child;
memspi_host_write_data_slicer = leaf_403936e0_align_page;
__math_inexactf = leaf_42026820_force_rounding;
tlsf_block_size = leaf_4038b1c4_payload_size;
__umul128 = leaf_420267dc_multiply_words;
esp_intr_get_cpu = leaf_420261d8_read_flag16;
rtc_clk_freq_to_period = rtc_clk_freq_cal;
spi_flash_chip_generic_read_unique_id_none = spi_flash_chip_mxic_read_unique_id;
spi_flash_chip_xmic_opi_config_host_io_mode = spi_flash_chip_mxic_opi_config_host_io_mode;
s_mxic_set_required_regs = mxic_disable_dtr_byte_swaps;
__wrap__Unwind_DeleteException = cxx_unwind_delete_exception_abort;
uart_get_avail_data_len = uart_vfs_fifo_available;
uart_rx_char = uart_vfs_fifo_read_char;
spi1_start = sdk_40375488_spi1_start;
spi1_end = sdk_403754b8_spi1_end;
end = sdk_403754ec_end;
start = sdk_40375500_start;
spi_flash_op_block_func = sdk_40375534_spi_flash_op_block_func;
spi_flash_disable_interrupts_caches_and_other_cpu = sdk_40375570_spi_flash_disable_interrupts_caches_and_other_cpu;
spi_flash_enable_interrupts_caches_and_other_cpu = sdk_403755f4_spi_flash_enable_interrupts_caches_and_other_cpu;
spi_flash_cache_enabled = sdk_40375664_spi_flash_cache_enabled;
is_page_mapped_in_cache = sdk_40375678_is_page_mapped_in_cache;
spi_flash_check_and_flush_cache = sdk_403756e0_spi_flash_check_and_flush_cache;
esp_mspi_pin_init = sdk_40375770_esp_mspi_pin_init;
spi_flash_init_chip_state = sdk_40375788_spi_flash_init_chip_state;
read_id_core = sdk_403757a8_read_id_core;
ipc_task = sdk_40375838_ipc_task;
flash_init_state = sdk_40375914_flash_init_state;
call_start_cpu1 = sdk_40375920_call_start_cpu1;
do_multicore_settings = sdk_403759cc_do_multicore_settings;
firmware_entry = sdk_40375a30_call_start_cpu0;
recalib_bbpll = sdk_40375ba0_recalib_bbpll;
apb_backup_dma_lock = sdk_40375bf0_apb_backup_dma_lock;
tick_hook = sdk_40375c3c_tick_hook;
panicHandler = sdk_40375cac_panicHandler;
xt_unhandled_exception = sdk_40375cd8_xt_unhandled_exception;
esp_backtrace_get_next_frame = sdk_40375d68_esp_backtrace_get_next_frame;
esp_backtrace_print_from_frame = sdk_40375dbc_esp_backtrace_print_from_frame;
esp_backtrace_print = sdk_40375fa8_esp_backtrace_print;
efuse_hal_chip_revision = sdk_40376014_efuse_hal_chip_revision;
efuse_hal_blk_version = sdk_4037602c_efuse_hal_blk_version;
efuse_hal_get_major_chip_version = sdk_403760a0_efuse_hal_get_major_chip_version;
efuse_hal_get_minor_chip_version = sdk_403760e0_efuse_hal_get_minor_chip_version;
heap_caps_malloc = sdk_40376134_heap_caps_malloc;
heap_caps_malloc_default = sdk_40376158_heap_caps_malloc_default;
heap_caps_realloc_default = sdk_403761d0_heap_caps_realloc_default;
heap_caps_realloc = sdk_40376240_heap_caps_realloc;
heap_caps_calloc = sdk_40376260_heap_caps_calloc;
heap_caps_free = sdk_40376284_heap_caps_free;
heap_caps_aligned_alloc_base = sdk_403762cc_heap_caps_aligned_alloc_base;
heap_caps_realloc_base = sdk_40376368_heap_caps_realloc_base;
heap_caps_calloc_base = sdk_403764c4_heap_caps_calloc_base;
esp_clk_apb_freq = sdk_40376504_esp_clk_apb_freq;
esp_random = sdk_4037652c_esp_random;
shared_intr_isr = sdk_403765a8_shared_intr_isr;
esp_intr_enable = sdk_403765e4_esp_intr_enable;
esp_intr_disable = sdk_40376660_esp_intr_disable;
esp_intr_noniram_disable = sdk_40376718_esp_intr_noniram_disable;
esp_intr_noniram_enable = sdk_4037676c_esp_intr_noniram_enable;
rtc_isr = sdk_403767d0_rtc_isr;
rtc_isr_noniram_disable = sdk_40376820_rtc_isr_noniram_disable;
rtc_isr_noniram_enable = sdk_4037685c_rtc_isr_noniram_enable;
esp_heap_adjust_alignment_to_hw = sdk_40376884_esp_heap_adjust_alignment_to_hw;
rtc_brownout_isr_handler = sdk_40376944_rtc_brownout_isr_handler;
rtc_clk_xtal_freq_get = sdk_40376a14_rtc_clk_xtal_freq_get;
rtc_clk_cpu_freq_get_config = sdk_40376a60_rtc_clk_cpu_freq_get_config;
rtc_clk_cpu_freq_to_xtal = sdk_40376b20_rtc_clk_cpu_freq_to_xtal;
rtc_clk_cpu_set_to_default_config = sdk_40376bf8_rtc_clk_cpu_set_to_default_config;
lock_acquire_generic = sdk_40376c08_lock_acquire_generic;
lock_release_generic = sdk_40376ce4_lock_release_generic;
_lock_init = sdk_40376d5c__lock_init;
_lock_close = sdk_40376d84__lock_close;
_lock_release = sdk_40376de0__lock_release;
__retarget_lock_init = sdk_40376e6c___retarget_lock_init;
__retarget_lock_init_recursive = sdk_40376e94___retarget_lock_init_recursive;
__retarget_lock_close = sdk_40376ebc___retarget_lock_close;
__retarget_lock_close_recursive = sdk_40376ecc___retarget_lock_close_recursive;
__retarget_lock_acquire = sdk_40376edc___retarget_lock_acquire;
__retarget_lock_acquire_recursive = sdk_40376f08___retarget_lock_acquire_recursive;
__retarget_lock_try_acquire = sdk_40376f34___retarget_lock_try_acquire;
__retarget_lock_try_acquire_recursive = sdk_40376f60___retarget_lock_try_acquire_recursive;
__retarget_lock_release = sdk_40376f8c___retarget_lock_release;
__retarget_lock_release_recursive = sdk_40376fac___retarget_lock_release_recursive;
esp_system_get_time = sdk_40376fcc_esp_system_get_time;
timer_alarm_isr = sdk_40376fe8_timer_alarm_isr;
esp_timer_impl_set_alarm_id = sdk_40377028_esp_timer_impl_set_alarm_id;
ledc_duty_config = sdk_40380e04_ledc_duty_config;
xt_unhandled_interrupt = sdk_40380e44_xt_unhandled_interrupt;
s_do_cache_invalidate = sdk_4038145c_s_do_cache_invalidate;
s_do_mapping = sdk_40381478_s_do_mapping;
s_do_unmapping = sdk_4038154c_s_do_unmapping;
esp_mmu_paddr_find_caps = sdk_40381564_esp_mmu_paddr_find_caps;
bootloader_flash_execute_command_common = sdk_403815b0_bootloader_flash_execute_command_common;
bootloader_flash_reset_chip = sdk_40381864_bootloader_flash_reset_chip;
esp_crosscore_isr = sdk_4038191c_esp_crosscore_isr;
esp_crosscore_int_send = sdk_40381978_esp_crosscore_int_send;
esp_crosscore_int_send_yield = sdk_403819c8_esp_crosscore_int_send_yield;
esp_crosscore_int_send_print_backtrace = sdk_403819d8_esp_crosscore_int_send_print_backtrace;
esp_crosscore_int_send_twdt_abort = sdk_403819e8_esp_crosscore_int_send_twdt_abort;
timer_remove = sdk_40381a38_timer_remove;
timer_alarm_handler = sdk_40381a88_timer_alarm_handler;
timer_insert = sdk_40381ac8_timer_insert;
esp_timer_start_once = sdk_40381b38_esp_timer_start_once;
esp_timer_start_periodic = sdk_40381bb8_esp_timer_start_periodic;
esp_timer_stop = sdk_40381c58_esp_timer_stop;
esp_system_get_time_resolution = sdk_40381cbc_esp_system_get_time_resolution;
gdma_start = sdk_40383f80_gdma_start;
gptimer_default_isr = sdk_40383fc8_gptimer_default_isr;
select_notif_callback_isr = sdk_40384080_select_notif_callback_isr;
gdma_ahb_hal_append = sdk_40384158_gdma_ahb_hal_append;
gdma_ahb_hal_is_tx_link_switch_event_supported = sdk_403841e8_gdma_ahb_hal_is_tx_link_switch_event_supported;
gdma_ahb_hal_start_with_desc = sdk_4038427c_gdma_ahb_hal_start_with_desc;
gdma_ahb_hal_stop = sdk_403842e8_gdma_ahb_hal_stop;
ledc_hal_set_duty_start = sdk_4038434c_ledc_hal_set_duty_start;
ledc_hal_set_duty_int_part = sdk_40384374_ledc_hal_set_duty_int_part;
ledc_hal_set_fade_param = sdk_403843a8_ledc_hal_set_fade_param;
spi_flash_hal_gpspi_device_config = sdk_40384550_spi_flash_hal_gpspi_device_config;
spi_flash_hal_gpspi_configure_host_io_mode = sdk_40384694_spi_flash_hal_gpspi_configure_host_io_mode;
spi_flash_hal_gpspi_common_command = sdk_403848fc_spi_flash_hal_gpspi_common_command;
spi_flash_hal_gpspi_read = sdk_40384b9c_spi_flash_hal_gpspi_read;
spi_flash_hal_configure_host_io_mode = sdk_40384cf4_spi_flash_hal_configure_host_io_mode;
spi_flash_hal_common_command = sdk_40385030_spi_flash_hal_common_command;
spi_flash_hal_read = sdk_4038523c_spi_flash_hal_read;
spi_flash_hal_erase_chip = sdk_40385324_spi_flash_hal_erase_chip;
spi_flash_hal_erase_sector = sdk_4038534c_spi_flash_hal_erase_sector;
spi_flash_hal_erase_block = sdk_403853bc_spi_flash_hal_erase_block;
spi_flash_hal_program_page = sdk_40385424_spi_flash_hal_program_page;
spi_flash_hal_set_write_protect = sdk_40385504_spi_flash_hal_set_write_protect;
spi_flash_hal_setup_read_suspend = sdk_4038553c_spi_flash_hal_setup_read_suspend;
spi_flash_hal_setup_auto_suspend_mode = sdk_403855b0_spi_flash_hal_setup_auto_suspend_mode;
spi_flash_hal_device_config = sdk_40385744_spi_flash_hal_device_config;
spi_flash_hal_resume = sdk_40385908_spi_flash_hal_resume;
spi_flash_hal_suspend = sdk_4038592c_spi_flash_hal_suspend;
systimer_hal_get_counter_value = sdk_4038596c_systimer_hal_get_counter_value;
systimer_hal_set_alarm_period = sdk_403859b4_systimer_hal_set_alarm_period;
systimer_hal_counter_value_advance = sdk_40385a24_systimer_hal_counter_value_advance;
systimer_hal_select_alarm_mode = sdk_40385a7c_systimer_hal_select_alarm_mode;
systimer_hal_set_alarm_target = sdk_40385acc_systimer_hal_set_alarm_target;
systimer_hal_counter_can_stall_by_cpu = sdk_40385b98_systimer_hal_counter_can_stall_by_cpu;
timer_hal_capture_and_get_counter_value = sdk_40385bd4_timer_hal_capture_and_get_counter_value;
uart_hal_write_txfifo = sdk_40385c60_uart_hal_write_txfifo;
esp_cpu_stall = sdk_40385ca8_esp_cpu_stall;
esp_cpu_unstall = sdk_40385d14_esp_cpu_unstall;
esp_clk_tree_enable_src = sdk_40385d6c_esp_clk_tree_enable_src;
mspi_timing_config_set_flash_clock = sdk_40385ef0_mspi_timing_config_set_flash_clock;
mspi_timing_config_set_psram_clock = sdk_40385f64_mspi_timing_config_set_psram_clock;
mspi_timing_change_speed_mode_cache_safe = sdk_40385fbc_mspi_timing_change_speed_mode_cache_safe;
mspi_timing_set_pin_drive_strength = sdk_40385ff8_mspi_timing_set_pin_drive_strength;
periph_rcc_acquire_enter = sdk_4038608c_periph_rcc_acquire_enter;
periph_rcc_acquire_exit = sdk_403860a8_periph_rcc_acquire_exit;
periph_rcc_enter = sdk_403860c4_periph_rcc_enter;
periph_rcc_release_enter = sdk_403860e8_periph_rcc_release_enter;
periph_rcc_release_exit = sdk_40386108_periph_rcc_release_exit;
regi2c_ctrl_read_reg_mask = sdk_40386120_regi2c_ctrl_read_reg_mask;
regi2c_ctrl_write_reg = sdk_4038615c_regi2c_ctrl_write_reg;
regi2c_ctrl_write_reg_mask = sdk_40386194_regi2c_ctrl_write_reg_mask;
rtc_clk_32k_enable = sdk_403861d4_rtc_clk_32k_enable;
rtc_clk_8m_enable = sdk_403862f0_rtc_clk_8m_enable;
rtc_clk_8md256_enabled = sdk_40386384_rtc_clk_8md256_enabled;
rtc_clk_slow_src_set = sdk_4038639c_rtc_clk_slow_src_set;
rtc_clk_slow_src_get = sdk_40386450_rtc_clk_slow_src_get;
rtc_clk_slow_freq_get_hz = sdk_40386470_rtc_clk_slow_freq_get_hz;
rtc_clk_fast_src_set = sdk_40386498_rtc_clk_fast_src_set;
rtc_clk_cpu_freq_mhz_to_config = sdk_403864dc_rtc_clk_cpu_freq_mhz_to_config;
rtc_clk_cpu_freq_to_pll_mhz = sdk_4038653c_rtc_clk_cpu_freq_to_pll_mhz;
rtc_clk_cpu_freq_set_config = sdk_4038673c_rtc_clk_cpu_freq_set_config;
rtc_clk_cpu_freq_set_xtal = sdk_4038693c_rtc_clk_cpu_freq_set_xtal;
rtc_sleep_pu = sdk_403869a4_rtc_sleep_pu;
rtc_clk_cal_internal = sdk_40386b18_rtc_clk_cal_internal;
rtc_clk_cal = sdk_40386ed8_rtc_clk_cal;
rtc_time_us_to_slowclk = sdk_40386f8c_rtc_time_us_to_slowclk;
rtc_time_get = sdk_40387008_rtc_time_get;
enable_timer_group0_for_calibration = sdk_4038704c_enable_timer_group0_for_calibration;
abort = sdk_403870c8_abort;
__assert_func = sdk_40387160___assert_func;
realloc = sdk_403871cc_realloc;
calloc = sdk_403871ec_calloc;
__atomic_fetch_and_8 = sdk_40387218___atomic_fetch_and_8;
__atomic_fetch_or_8 = sdk_40387254___atomic_fetch_or_8;
esp_cache_sync_ops_enter_critical_section = sdk_40387290_esp_cache_sync_ops_enter_critical_section;
esp_cache_get_alignment = sdk_403872b4_esp_cache_get_alignment;
esp_cache_suspend_ext_mem_cache = sdk_403872f0_esp_cache_suspend_ext_mem_cache;
esp_cache_resume_ext_mem_cache = sdk_40387300_esp_cache_resume_ext_mem_cache;
esp_cache_freeze_ext_mem_cache = sdk_40387310_esp_cache_freeze_ext_mem_cache;
esp_cache_unfreeze_ext_mem_cache = sdk_40387320_esp_cache_unfreeze_ext_mem_cache;
esp_cache_freeze_caches_disable_interrupts = sdk_40387330_esp_cache_freeze_caches_disable_interrupts;
esp_rom_spiflash_cache_mode_config = sdk_40387408_esp_rom_spiflash_cache_mode_config;
esp_rom_install_uart_printf = sdk_403874e4_esp_rom_install_uart_printf;
esp_vApplicationTickHook = sdk_40387510_esp_vApplicationTickHook;
esp_reset_reason_set_hint = sdk_4038754c_esp_reset_reason_set_hint;
esp_restart_noos = sdk_40387584_esp_restart_noos;
esp_system_reset_modules_on_exit = sdk_403876cc_esp_system_reset_modules_on_exit;
prvCopyDataToQueue = sdk_403877ac_prvCopyDataToQueue;
prvNotifyQueueSetContainer = sdk_40387830_prvNotifyQueueSetContainer;
xQueueGenericReset = sdk_40387898_xQueueGenericReset;
xQueueGenericCreateStatic = sdk_4038792c_xQueueGenericCreateStatic;
xQueueGenericCreate = sdk_40387998_xQueueGenericCreate;
xQueueGetMutexHolder = sdk_403879e8_xQueueGetMutexHolder;
xQueueCreateCountingSemaphore = sdk_40387a18_xQueueCreateCountingSemaphore;
xQueueGenericSend = sdk_40387a54_xQueueGenericSend;
xQueueCreateMutex = sdk_40387b74_xQueueCreateMutex;
xQueueGiveMutexRecursive = sdk_40387bb4_xQueueGiveMutexRecursive;
xQueueCreateMutexStatic = sdk_40387bf0_xQueueCreateMutexStatic;
xQueueGenericSendFromISR = sdk_40387c50_xQueueGenericSendFromISR;
xQueueGiveFromISR = sdk_40387d14_xQueueGiveFromISR;
xQueueReceive = sdk_40387d98_xQueueReceive;
xQueueSemaphoreTake = sdk_40387e9c_xQueueSemaphoreTake;
xQueueTakeMutexRecursive = sdk_40387fac_xQueueTakeMutexRecursive;
xQueuePeek = sdk_40387fe4_xQueuePeek;
xQueueReceiveFromISR = sdk_403880e0_xQueueReceiveFromISR;
uxQueueMessagesWaiting = sdk_4038815c_uxQueueMessagesWaiting;
uxQueueMessagesWaitingFromISR = sdk_40388184_uxQueueMessagesWaitingFromISR;
vQueueDelete = sdk_4038819c_vQueueDelete;
prvIsYieldRequiredSMP = sdk_403881b8_prvIsYieldRequiredSMP;
prvAddCurrentTaskToDelayedList = sdk_40388288_prvAddCurrentTaskToDelayedList;
prvAddNewTaskToReadyList = sdk_40388384_prvAddNewTaskToReadyList;
prvInitialiseNewTask = sdk_4038853c_prvInitialiseNewTask;
prvIdleTask = sdk_403885c4_prvIdleTask;
vTaskDelete = sdk_40388690_vTaskDelete;
vTaskDelay = sdk_40388840_vTaskDelay;
uxTaskPriorityGet = sdk_403888a0_uxTaskPriorityGet;
vTaskPrioritySet = sdk_403888d4_vTaskPrioritySet;
vTaskSuspendAll = sdk_40388a1c_vTaskSuspendAll;
xTaskGetTickCountFromISR = sdk_40388a5c_xTaskGetTickCountFromISR;
pcTaskGetName = sdk_40388a7c_pcTaskGetName;
xTaskIncrementTick = sdk_40388ab0_xTaskIncrementTick;
xTaskResumeAll = sdk_40388d70_xTaskResumeAll;
vTaskSwitchContext = sdk_40388f98_vTaskSwitchContext;
vTaskPlaceOnEventList = sdk_403891c4_vTaskPlaceOnEventList;
xTaskRemoveFromEventList = sdk_40389208_xTaskRemoveFromEventList;
vTaskSetTimeOutState = sdk_403893cc_vTaskSetTimeOutState;
vTaskInternalSetTimeOutState = sdk_40389404_vTaskInternalSetTimeOutState;
xTaskCheckForTimeOut = sdk_40389420_xTaskCheckForTimeOut;
xTaskGetCurrentTaskHandle = sdk_403894c4_xTaskGetCurrentTaskHandle;
xTaskGetSchedulerState = sdk_403894e4_xTaskGetSchedulerState;
xTaskPriorityInherit = sdk_40389518_xTaskPriorityInherit;
xTaskPriorityDisinherit = sdk_4038960c_xTaskPriorityDisinherit;
vTaskPriorityDisinheritAfterTimeout = sdk_403896d0_vTaskPriorityDisinheritAfterTimeout;
pvTaskIncrementMutexHeldCount = sdk_403897a4_pvTaskIncrementMutexHeldCount;
ulTaskGenericNotifyTake = sdk_403897e8_ulTaskGenericNotifyTake;
xTaskGenericNotifyWait = sdk_4038989c_xTaskGenericNotifyWait;
xTaskGenericNotify = sdk_4038997c_xTaskGenericNotify;
xTaskGenericNotifyFromISR = sdk_40389ad8_xTaskGenericNotifyFromISR;
vTaskGenericNotifyGiveFromISR = sdk_40389cb0_vTaskGenericNotifyGiveFromISR;
xTaskIncrementTickOtherCores = sdk_40389e38_xTaskIncrementTickOtherCores;
xTaskCreatePinnedToCore = sdk_40389eac_xTaskCreatePinnedToCore;
xTaskCreateStaticPinnedToCore = sdk_40389f40_xTaskCreateStaticPinnedToCore;
vTaskStartScheduler = sdk_4038a008_vTaskStartScheduler;
xTaskGetCoreID = sdk_4038a0e0_xTaskGetCoreID;
xTaskGetIdleTaskHandleForCore = sdk_4038a108_xTaskGetIdleTaskHandleForCore;
xTaskGetCurrentTaskHandleForCore = sdk_4038a12c_xTaskGetCurrentTaskHandleForCore;
vTaskGetSnapshot = sdk_4038a150_vTaskGetSnapshot;
pxPortInitialiseStack = sdk_4038a1b4_pxPortInitialiseStack;
xPortInIsrContext = sdk_4038a25c_xPortInIsrContext;
xPortInterruptedFromISRContext = sdk_4038a280_xPortInterruptedFromISRContext;
xPortEnterCriticalTimeout = sdk_4038a298_xPortEnterCriticalTimeout;
vPortExitCritical = sdk_4038a3a8_vPortExitCritical;
vApplicationStackOverflowHook = sdk_4038a41c_vApplicationStackOverflowHook;
vPortTCBPreDeleteHook = sdk_4038a468_vPortTCBPreDeleteHook;
pvPortMalloc = sdk_4038a6e8_pvPortMalloc;
xPortCheckValidTCBMem = sdk_4038a708_xPortCheckValidTCBMem;
xPortcheckValidStackMem = sdk_4038a74c_xPortcheckValidStackMem;
vApplicationGetIdleTaskMemory = sdk_4038a790_vApplicationGetIdleTaskMemory;
SysTickIsrHandler = sdk_4038a7c8_SysTickIsrHandler;
vSystimerSetup = sdk_4038a858_vSystimerSetup;
vListInsert = sdk_4038aa04_vListInsert;
cache_hal_init = sdk_4038ab64_cache_hal_init;
cache_hal_disable = sdk_4038ac00_cache_hal_disable;
cache_hal_enable = sdk_4038ac28_cache_hal_enable;
cache_hal_suspend = sdk_4038ac60_cache_hal_suspend;
cache_hal_resume = sdk_4038ac80_cache_hal_resume;
cache_hal_is_cache_enabled = sdk_4038acb8_cache_hal_is_cache_enabled;
cache_hal_invalidate_addr = sdk_4038ad00_cache_hal_invalidate_addr;
cache_hal_freeze = sdk_4038ad40_cache_hal_freeze;
cache_hal_unfreeze = sdk_4038ad64_cache_hal_unfreeze;
cache_hal_get_cache_line_size = sdk_4038ad8c_cache_hal_get_cache_line_size;
mmu_hal_map_region = sdk_4038add0_mmu_hal_map_region;
mmu_hal_unmap_region = sdk_4038ae5c_mmu_hal_unmap_region;
mmu_hal_vaddr_to_paddr = sdk_4038aec4_mmu_hal_vaddr_to_paddr;
mmu_hal_paddr_to_vaddr = sdk_4038af14_mmu_hal_paddr_to_vaddr;
mmu_hal_check_valid_ext_vaddr_region = sdk_4038af74_mmu_hal_check_valid_ext_vaddr_region;
assert_valid_block = sdk_4038afbc_assert_valid_block;
multi_heap_aligned_alloc_offs = sdk_4038afd8_multi_heap_aligned_alloc_offs;
multi_heap_free = sdk_4038b060_multi_heap_free;
multi_heap_malloc = sdk_4038b0c4_multi_heap_malloc;
multi_heap_realloc = sdk_4038b13c_multi_heap_realloc;
tlsf_free = sdk_4038b1dc_tlsf_free;
tlsf_malloc = sdk_4038b4e0_tlsf_malloc;
tlsf_memalign_offs = sdk_4038b7ac_tlsf_memalign_offs;
tlsf_realloc = sdk_4038bc34_tlsf_realloc;
esp_log = sdk_4038c008_esp_log;
esp_log_impl_lock_timeout = sdk_4038c074_esp_log_impl_lock_timeout;
esp_log_impl_unlock = sdk_4038c0a4_esp_log_impl_unlock;
esp_log_timestamp = sdk_4038c0c0_esp_log_timestamp;
esp_log_level_get_timeout = sdk_4038c130_esp_log_level_get_timeout;
check_chip_pointer_default = sdk_403926bc_check_chip_pointer_default;
detect_spi_flash_chip = sdk_403926e0_detect_spi_flash_chip;
esp_flash_erase_region = sdk_4039276c_esp_flash_erase_region;
esp_flash_get_physical_size = sdk_403929f0_esp_flash_get_physical_size;
esp_flash_init_main = sdk_40392a80_esp_flash_init_main;
esp_flash_is_quad_mode = sdk_40392c20_esp_flash_is_quad_mode;
esp_flash_read = sdk_40392c40_esp_flash_read;
esp_flash_write = sdk_40392e50_esp_flash_write;
flash_end_flush_cache = sdk_4039325c_flash_end_flush_cache;
spiflash_end_default = sdk_403932ac_spiflash_end_default;
spiflash_start_core = sdk_403932cc_spiflash_start_core;
spiflash_start_prog = sdk_40393330_spiflash_start_prog;
spiflash_start_read = sdk_40393344_spiflash_start_read;
spi_flash_needs_reset_check = sdk_40393358_spi_flash_needs_reset_check;
spi_flash_brownout_need_reset = sdk_4039337c_spi_flash_brownout_need_reset;
memspi_host_read_status_hs = sdk_40393390_memspi_host_read_status_hs;
memspi_host_erase_chip = sdk_403933f0_memspi_host_erase_chip;
memspi_host_set_write_protect = sdk_40393434_memspi_host_set_write_protect;
memspi_host_read_id_hs = sdk_40393480_memspi_host_read_id_hs;
memspi_host_flush_cache = sdk_40393534_memspi_host_flush_cache;
memspi_host_program_page = sdk_40393550_memspi_host_program_page;
memspi_host_erase_sector = sdk_403935b8_memspi_host_erase_sector;
memspi_host_erase_block = sdk_40393618_memspi_host_erase_block;
memspi_host_init_pointers = sdk_40393678_memspi_host_init_pointers;
spi_flash_chip_gd_detect_size = sdk_4039376c_spi_flash_chip_gd_detect_size;
spi_flash_chip_gd_suspend_cmd_conf = sdk_403937a0_spi_flash_chip_gd_suspend_cmd_conf;
spi_flash_chip_gd_get_io_mode = sdk_403937e0_spi_flash_chip_gd_get_io_mode;
spi_flash_chip_gd_probe = sdk_40393820_spi_flash_chip_gd_probe;
spi_flash_chip_generic_reset = sdk_403938e4_spi_flash_chip_generic_reset;
spi_flash_chip_generic_set_write_protect = sdk_40393970_spi_flash_chip_generic_set_write_protect;
spi_flash_chip_generic_wait_idle = sdk_403939e8_spi_flash_chip_generic_wait_idle;
spi_flash_chip_generic_config_host_io_mode = sdk_40393a88_spi_flash_chip_generic_config_host_io_mode;
spi_flash_chip_generic_get_caps = sdk_40393bd0_spi_flash_chip_generic_get_caps;
spi_flash_chip_generic_suspend_cmd_conf = sdk_40393c6c_spi_flash_chip_generic_suspend_cmd_conf;
spi_flash_chip_generic_read = sdk_40393cac_spi_flash_chip_generic_read;
spi_flash_chip_generic_write = sdk_40393d88_spi_flash_chip_generic_write;
spi_flash_chip_generic_yield = sdk_40393e3c_spi_flash_chip_generic_yield;
spi_flash_chip_generic_read_unique_id = sdk_40393eac_spi_flash_chip_generic_read_unique_id;
spi_flash_chip_generic_get_write_protect = sdk_40394034_spi_flash_chip_generic_get_write_protect;
spi_flash_chip_generic_erase_block = sdk_4039408c_spi_flash_chip_generic_erase_block;
spi_flash_chip_generic_erase_sector = sdk_40394170_spi_flash_chip_generic_erase_sector;
spi_flash_chip_generic_page_program = sdk_40394254_spi_flash_chip_generic_page_program;
spi_flash_common_write_status_16b_wrsr = sdk_40394324_spi_flash_common_write_status_16b_wrsr;
spi_flash_chip_generic_get_io_mode = sdk_40394378_spi_flash_chip_generic_get_io_mode;
spi_flash_common_read_status_16b_rdsr_rdsr2 = sdk_403943dc_spi_flash_common_read_status_16b_rdsr_rdsr2;
spi_flash_common_read_status_8b_rdsr2 = sdk_40394488_spi_flash_common_read_status_8b_rdsr2;
spi_flash_common_read_status_8b_rdsr = sdk_403944e0_spi_flash_common_read_status_8b_rdsr;
spi_flash_common_write_status_8b_wrsr = sdk_40394538_spi_flash_common_write_status_8b_wrsr;
spi_flash_common_write_status_8b_wrsr2 = sdk_4039458c_spi_flash_common_write_status_8b_wrsr2;
spi_flash_common_set_io_mode = sdk_403945e0_spi_flash_common_set_io_mode;
spi_flash_chip_generic_set_io_mode = sdk_40394690_spi_flash_chip_generic_set_io_mode;
spi_flash_chip_generic_erase_chip = sdk_403946b0_spi_flash_chip_generic_erase_chip;
spi_flash_chip_issi_get_io_mode = sdk_40394784_spi_flash_chip_issi_get_io_mode;
spi_flash_chip_mxic_opi_detect_size = sdk_40394834_spi_flash_chip_mxic_opi_detect_size;
spi_flash_chip_mxic_opi_set_write_protect = sdk_40394868_spi_flash_chip_mxic_opi_set_write_protect;
spi_flash_chip_mxic_opi_erase_chip = sdk_403948fc_spi_flash_chip_mxic_opi_erase_chip;
spi_flash_chip_mxic_opi_erase_sector = sdk_403949ac_spi_flash_chip_mxic_opi_erase_sector;
spi_flash_chip_mxic_opi_erase_block = sdk_40394a68_spi_flash_chip_mxic_opi_erase_block;
spi_flash_chip_mxic_opi_write = sdk_40394b58_spi_flash_chip_mxic_opi_write;
spi_flash_chip_mxic_opi_page_program = sdk_40394c0c_spi_flash_chip_mxic_opi_page_program;
spi_flash_chip_mxic_opi_read_id = sdk_40394cc0_spi_flash_chip_mxic_opi_read_id;
spi_flash_chip_mxic_opi_get_write_protect = sdk_40394dc4_spi_flash_chip_mxic_opi_get_write_protect;
spi_flash_chip_mxic_opi_read_reg = sdk_40394e1c_spi_flash_chip_mxic_opi_read_reg;
spi_flash_chip_mxic_opi_get_io_mode = sdk_40394ea0_spi_flash_chip_mxic_opi_get_io_mode;
spi_flash_chip_xmic_opi_set_io_mode = sdk_40394f6c_spi_flash_chip_xmic_opi_set_io_mode;
spi_flash_chip_th_probe = sdk_40394f74_spi_flash_chip_th_probe;
spi_flash_chip_th_get_caps = sdk_40394f90_spi_flash_chip_th_get_caps;
spi_flash_chip_winbond_suspend_cmd_conf = sdk_40394f98_spi_flash_chip_winbond_suspend_cmd_conf;
spi_flash_chip_winbond_read = sdk_40394fd8_spi_flash_chip_winbond_read;
spi_flash_chip_winbond_erase_block = sdk_403950b4_spi_flash_chip_winbond_erase_block;
spi_flash_chip_winbond_erase_sector = sdk_403951b8_spi_flash_chip_winbond_erase_sector;
spi_flash_chip_winbond_page_program = sdk_403952bc_spi_flash_chip_winbond_page_program;
s_probe_mxic_chip = sdk_403953b0_s_probe_mxic_chip;
s_flash_init_mxic = sdk_40395414_s_flash_init_mxic;
esp_opiflash_init = sdk_4039557c_esp_opiflash_init;
delay_us = sdk_40395608_delay_us;
get_buffer_malloc = sdk_40395618_get_buffer_malloc;
main_flash_region_protected = sdk_40395660_main_flash_region_protected;
spi_flash_os_check_yield = sdk_40395698_spi_flash_os_check_yield;
spi_flash_os_yield = sdk_403956dc_spi_flash_os_yield;
delay_us_403956f4 = sdk_403956f4_delay_us;
esp_vfs_select_triggered_isr = sdk_40395710_esp_vfs_select_triggered_isr;
console_fstat = sdk_42002674_console_fstat;
console_read = sdk_420026a0_console_read;
console_fcntl = sdk_420026d0_console_fcntl;
console_access = sdk_42002700_console_access;
console_start_select = sdk_42002730_console_start_select;
console_end_select = sdk_42002768_console_end_select;
console_open = sdk_4200278c_console_open;
console_write = sdk_4200280c_console_write;
console_fsync = sdk_42002860_console_fsync;
console_close = sdk_420028c0_console_close;
esp_stdio_register = sdk_42002940_esp_stdio_register;
esp_app_format_init_elf_sha256 = sdk_420029a4_esp_app_format_init_elf_sha256;
__esp_sys_init_fn_init_show_app_info = sdk_420029ec___esp_sys_init_fn_init_show_app_info;
__esp_sys_init_fn_init_efuse_check = sdk_42002ad0___esp_sys_init_fn_init_efuse_check;
__esp_sys_init_fn_init_efuse_show_app_info = sdk_42002ae0___esp_sys_init_fn_init_efuse_show_app_info;
s_esp_flash_choose_correct_mode = sdk_42002b80_s_esp_flash_choose_correct_mode;
esp_flash_init_default_chip = sdk_42002bbc_esp_flash_init_default_chip;
esp_flash_app_init = sdk_42002d3c_esp_flash_app_init;
__esp_sys_init_fn_init_flash = sdk_42002d60___esp_sys_init_fn_init_flash;
spi_flash_init_lock = sdk_42002d90_spi_flash_init_lock;
mmap_lock_init = sdk_42002dd8_mmap_lock_init;
mmap_lock_freeze = sdk_42002e34_mmap_lock_freeze;
mmap_lock_acquire = sdk_42002e78_mmap_lock_acquire;
mmap_lock_unfreeze = sdk_42002ecc_mmap_lock_unfreeze;
mmap_lock_release = sdk_42002f64_mmap_lock_release;
spi_flash_mmap = sdk_42002fe4_spi_flash_mmap;
spi_flash_munmap = sdk_42003120_spi_flash_munmap;
spi_flash_mmap_get_free_pages = sdk_4200317c_spi_flash_mmap_get_free_pages;
spi_flash_cache2phys = sdk_420031c0_spi_flash_cache2phys;
esp_mspi_get_io = sdk_42003208_esp_mspi_get_io;
esp_mspi_pin_reserve = sdk_42003270_esp_mspi_pin_reserve;
esp_ipc_call_and_wait = sdk_420032f8_esp_ipc_call_and_wait;
esp_ipc_init = sdk_420033a8_esp_ipc_init;
esp_ipc_call_blocking = sdk_42003454_esp_ipc_call_blocking;
esp_ipc_call_nonblocking = sdk_42003490_esp_ipc_call_nonblocking;
esp_register_shutdown_handler = sdk_42003534_esp_register_shutdown_handler;
esp_restart = sdk_42003568_esp_restart;
__esp_sys_init_fn_init_show_cpu_freq = sdk_4200358c___esp_sys_init_fn_init_show_cpu_freq;
__esp_sys_init_fn_init_brownout = sdk_420035d4___esp_sys_init_fn_init_brownout;
__esp_sys_init_fn_init_disable_rtc_wdt = sdk_420035f0___esp_sys_init_fn_init_disable_rtc_wdt;
startup_init_external_memory = sdk_4200363c_mspi_init;
startup_init_hardware = sdk_42003654_system_early_init;
esp_ipc_isr_init = sdk_420039b0_esp_ipc_isr_init;
select_rtc_slow_clk = sdk_420039f4_select_rtc_slow_clk;
esp_rtc_init = sdk_42003ab4_esp_rtc_init;
esp_clk_init = sdk_42003ae0_esp_clk_init;
esp_perip_clk_init = sdk_42003c04_esp_perip_clk_init;
esp_cache_err_get_panic_info = sdk_42003d84_esp_cache_err_get_panic_info;
esp_cache_err_acs_save_and_clr = sdk_42003dec_esp_cache_err_acs_save_and_clr;
esp_cache_err_int_init = sdk_42003e7c_esp_cache_err_int_init;
do_system_init_fn = sdk_42003fb4_do_system_init_fn;
start_cpu0_default = sdk_42004020_start_cpu0;
esp_int_wdt_init = sdk_420040a4_esp_int_wdt_init;
esp_int_wdt_cpu_init = sdk_42004168_esp_int_wdt_cpu_init;
panic_handler = sdk_4200419c_panic_handler;
print_state = sdk_42004304_print_state;
print_debug_exception_details = sdk_42004398_print_debug_exception_details;
print_illegal_instruction_details = sdk_420043e8_print_illegal_instruction_details;
print_cache_err_details = sdk_42004438_print_cache_err_details;
panic_print_registers = sdk_420044ac_panic_print_registers;
panic_arch_fill_info = sdk_420045c0_panic_arch_fill_info;
panic_soc_fill_info = sdk_420045f8_panic_soc_fill_info;
panic_print_backtrace = sdk_42004660_panic_print_backtrace;
esp_rom_efuse_get_opiconfig = sdk_420046b0_esp_rom_efuse_get_opiconfig;
esp_log_is_tag_loggable = sdk_420046e8_esp_log_is_tag_loggable;
esp_log_linked_list_get_level = sdk_420046fc_esp_log_linked_list_get_level;
heap_bubble_down = sdk_4200472c_heap_bubble_down;
esp_log_cache_get_level = sdk_42004780_esp_log_cache_get_level;
esp_log_cache_add = sdk_42004840_esp_log_cache_add;
heap_caps_get_free_size = sdk_420048cc_heap_caps_get_free_size;
heap_caps_get_info = sdk_42004900_heap_caps_get_info;
heap_caps_get_largest_free_block = sdk_420049a0_heap_caps_get_largest_free_block;
heap_caps_enable_nonos_stack_heaps = sdk_420049d8_heap_caps_enable_nonos_stack_heaps;
heap_caps_init = sdk_42004a24_heap_caps_init;
soc_get_available_memory_region_max_count = sdk_42004cb4_soc_get_available_memory_region_max_count;
soc_get_available_memory_regions = sdk_42004cd0_soc_get_available_memory_regions;
esp_rtc_get_time_us = sdk_42004ebc_esp_rtc_get_time_us;
is_vect_desc_usable = sdk_42004fbc_is_vect_desc_usable;
get_desc_for_int = sdk_420050a0_get_desc_for_int;
esp_intr_alloc_info = sdk_42005150_esp_intr_alloc_info;
esp_intr_alloc_intrstatus = sdk_42005774_esp_intr_alloc_intrstatus;
esp_intr_alloc = sdk_420057c0_esp_intr_alloc;
intr_free_for_current_cpu = sdk_42005808_intr_free_for_current_cpu;
esp_intr_free = sdk_420058e4_esp_intr_free;
rtc_isr_register = sdk_42005934_rtc_isr_register;
esp_clk_tree_rc_fast_d256_get_freq_hz = sdk_42005a38_esp_clk_tree_rc_fast_d256_get_freq_hz;
esp_clk_tree_xtal32k_get_freq_hz = sdk_42005a6c_esp_clk_tree_xtal32k_get_freq_hz;
esp_clk_tree_lp_slow_get_freq_hz = sdk_42005aa8_esp_clk_tree_lp_slow_get_freq_hz;
esp_clk_tree_rc_fast_get_freq_hz = sdk_42005af8_esp_clk_tree_rc_fast_get_freq_hz;
esp_clk_tree_lp_fast_get_freq_hz = sdk_42005b4c_esp_clk_tree_lp_fast_get_freq_hz;
esp_sleep_config_gpio_isolate = sdk_42005b90_esp_sleep_config_gpio_isolate;
esp_sleep_enable_gpio_switch = sdk_42005c68_esp_sleep_enable_gpio_switch;
__esp_sys_init_fn_esp_sleep_startup_init = sdk_42005da4___esp_sys_init_fn_esp_sleep_startup_init;
esp_brownout_init = sdk_42005ef8_esp_brownout_init;
esp_chip_info = sdk_42005f68_esp_chip_info;
esp_cpu_intr_get_desc = sdk_42007dd0_esp_cpu_intr_get_desc;
esp_sleep_sub_mode_config_part_0 = sdk_42007e10_esp_sleep_sub_mode_config_part_0;
esp_sleep_sub_mode_force_disable_part_0 = sdk_42007e84_esp_sleep_sub_mode_force_disable_part_0;
esp_sleep_sub_mode_config = sdk_42007eb8_esp_sleep_sub_mode_config;
esp_sleep_sub_mode_force_disable = sdk_42007ed4_esp_sleep_sub_mode_force_disable;
esp_sleep_sub_mode_dump_config = sdk_42007ee8_esp_sleep_sub_mode_dump_config;
esp_libc_locks_init = sdk_42007f48_esp_libc_locks_init;
realtime_getres = sdk_42007f94_realtime_getres;
realtime_adjtime = sdk_42007fac_realtime_adjtime;
realtime_settime = sdk_42008084_realtime_settime;
realtime_gettime = sdk_420080c0_realtime_gettime;
monotonic_gettime = sdk_420080fc_monotonic_gettime;
monotonic_getres = sdk_42008138_monotonic_getres;
settimeofday = sdk_42008150_settimeofday;
_gettimeofday_r = sdk_4200817c__gettimeofday_r;
esp_libc_time_init = sdk_420081c4_esp_libc_time_init;
esp_libc_timekeeping_adjust_boot_time = sdk_42008204_esp_libc_timekeeping_adjust_boot_time;
esp_libc_timekeeping_get_realtime_us = sdk_42008300_esp_libc_timekeeping_get_realtime_us;
esp_libc_timekeeping_set_realtime_us = sdk_42008330_esp_libc_timekeeping_set_realtime_us;
esp_libc_timekeeping_adjtime_get_remaining_us = sdk_42008374_esp_libc_timekeeping_adjtime_get_remaining_us;
esp_libc_timekeeping_adjtime_apply = sdk_420083ac_esp_libc_timekeeping_adjtime_apply;
open = sdk_4200842c_open;
close = sdk_42008490_close;
read = sdk_420084a4_read;
write = sdk_420084bc_write;
lseek = sdk_420084d4_lseek;
esp_time_impl_get_time_since_boot = sdk_4200850c_esp_time_impl_get_time_since_boot;
esp_time_impl_get_time = sdk_42008528_esp_time_impl_get_time;
esp_time_impl_set_boot_time = sdk_42008538_esp_time_impl_set_boot_time;
esp_time_impl_get_boot_time = sdk_42008560_esp_time_impl_get_boot_time;
esp_set_time_from_rtc = sdk_42008588_esp_set_time_from_rtc;
esp_sync_timekeeping_timers = sdk_420085b0_esp_sync_timekeeping_timers;
esp_libc_init = sdk_4200866c_esp_libc_init;
esp_libc_init_global_stdio = sdk_4200869c_esp_libc_init_global_stdio;
__wrap___bufio_setvbuf = sdk_420086e8___wrap___bufio_setvbuf;
pthread_mutex_lock_internal = sdk_42008744_pthread_mutex_lock_internal;
pthread_mutex_init = sdk_420087a8_pthread_mutex_init;
pthread_mutex_lock = sdk_42008824_pthread_mutex_lock;
pthread_mutex_unlock = sdk_42008880_pthread_mutex_unlock;
pthread_key_create = sdk_420088e8_pthread_key_create;
__esp_sys_init_fn_esp_timer_init_nonos = sdk_42008934___esp_sys_init_fn_esp_timer_init_nonos;
esp_timer_impl_init_system_time = sdk_42008944_esp_timer_impl_init_system_time;
esp_timer_impl_early_init = sdk_420089a0_esp_timer_impl_early_init;
esp_timer_impl_init = sdk_42008a70_esp_timer_impl_init;
uart_try_set_iomux_pin = sdk_42008b20_uart_try_set_iomux_pin;
uart_release_pin = sdk_42008b6c_uart_release_pin;
uart_module_enable = sdk_42008d08_uart_module_enable;
uart_set_baudrate = sdk_42008f44_uart_set_baudrate;
_uart_set_pin6 = sdk_420090d4__uart_set_pin6;
uart_param_config = sdk_4200965c_uart_param_config;
uart_get_buffered_data_len = sdk_42009a68_uart_get_buffered_data_len;
vfs_null_write = sdk_42009b1c_vfs_null_write;
vfs_null_lseek = sdk_42009b4c_vfs_null_lseek;
vfs_null_read = sdk_42009b90_vfs_null_read;
vfs_null_pread = sdk_42009bb4_vfs_null_pread;
vfs_null_pwrite = sdk_42009bd8_vfs_null_pwrite;
vfs_null_close = sdk_42009c04_vfs_null_close;
vfs_null_fcntl = sdk_42009c20_vfs_null_fcntl;
vfs_null_ioctl = sdk_42009c3c_vfs_null_ioctl;
vfs_null_open = sdk_42009c58_vfs_null_open;
vfs_null_stat = sdk_42009cf0_vfs_null_stat;
vfs_null_fstat = sdk_42009d30_vfs_null_fstat;
vfs_null_fsync = sdk_42009d6c_vfs_null_fsync;
gptimer_acquire_group_handle = sdk_42018c28_gptimer_acquire_group_handle;
gptimer_release_group_handle = sdk_42018d2c_gptimer_release_group_handle;
gptimer_select_periph_clock = sdk_42018dbc_gptimer_select_periph_clock;
_ledc_fade_hw_acquire = sdk_4201c138__ledc_fade_hw_acquire;
ledc_slow_clk_calibrate = sdk_4201c190_ledc_slow_clk_calibrate;
ledc_speed_mode_ctx_create = sdk_4201c1c0_ledc_speed_mode_ctx_create;
_ledc_set_pin = sdk_4201c25c__ledc_set_pin;
ledc_timer_clk_src_set_xpd_in_sleep = sdk_4201c2fc_ledc_timer_clk_src_set_xpd_in_sleep;
ledc_set_timer_div = sdk_4201c350_ledc_set_timer_div;
ledc_bind_channel_timer = sdk_4201c6c0_ledc_bind_channel_timer;
ledc_timer_rst = sdk_4201c7e8_ledc_timer_rst;
ledc_timer_resume = sdk_4201c8a8_ledc_timer_resume;
ledc_timer_config = sdk_4201c95c_ledc_timer_config;
ledc_update_duty = sdk_4201cb28_ledc_update_duty;
ledc_set_duty_with_hpoint = sdk_4201cc04_ledc_set_duty_with_hpoint;
ledc_channel_config = sdk_4201cce8_ledc_channel_config;
ledc_set_duty = sdk_4201cff8_ledc_set_duty;
clk_hal_lp_slow_get_freq_hz = sdk_4201d0e4_clk_hal_lp_slow_get_freq_hz;
clk_hal_xtal_get_freq_mhz = sdk_4201d110_clk_hal_xtal_get_freq_mhz;
clk_hal_cpu_get_freq_hz = sdk_4201d150_clk_hal_cpu_get_freq_hz;
clk_hal_apb_get_freq_hz = sdk_4201d204_clk_hal_apb_get_freq_hz;
get_flash_clock_divider = sdk_4201d224_get_flash_clock_divider;
spi_flash_hal_init = sdk_4201d288_spi_flash_hal_init;
esp_ota_init_entry = sdk_4201d438_esp_ota_init_entry;
read_otadata = sdk_4201d474_read_otadata;
rewrite_ota_seq = sdk_4201d528_rewrite_ota_seq;
esp_ota_get_running_partition_part_0 = sdk_4201d55c_esp_ota_get_running_partition_part_0;
esp_ota_get_running_partition = sdk_4201d5bc_esp_ota_get_running_partition;
ota_verify_partition = sdk_4201d5d0_ota_verify_partition;
image_validate = sdk_4201d674_image_validate;
esp_rewrite_ota_data = sdk_4201d6b8_esp_rewrite_ota_data;
erase_last_boot_app_partition = sdk_4201d7b0_erase_last_boot_app_partition;
esp_ota_write = sdk_4201d8b0_esp_ota_write;
esp_ota_abort = sdk_4201daa0_esp_ota_abort;
esp_ota_end = sdk_4201dadc_esp_ota_end;
esp_ota_set_boot_partition = sdk_4201dbb4_esp_ota_set_boot_partition;
esp_ota_get_next_update_partition = sdk_4201dc00_esp_ota_get_next_update_partition;
esp_ota_check_rollback_is_possible = sdk_4201dc68_esp_ota_check_rollback_is_possible;
esp_ota_current_ota_is_workable = sdk_4201dd78_esp_ota_current_ota_is_workable;
esp_ota_mark_app_invalid_rollback_and_reboot = sdk_4201debc_esp_ota_mark_app_invalid_rollback_and_reboot;
ensure_partitions_loaded = sdk_4201e160_ensure_partitions_loaded;
esp_partition_next = sdk_4201e364_esp_partition_next;
esp_partition_find_err = sdk_4201e3f4_esp_partition_find_err;
esp_partition_find = sdk_4201e468_esp_partition_find;
esp_partition_find_first = sdk_4201e4b4_esp_partition_find_first;
esp_partition_get = sdk_4201e51c_esp_partition_get;
esp_partition_verify_err = sdk_4201e534_esp_partition_verify_err;
esp_partition_verify = sdk_4201e5d8_esp_partition_verify;
esp_partition_copy = sdk_4201e618_esp_partition_copy;
esp_partition_write = sdk_4201e880_esp_partition_write;
esp_partition_erase_range = sdk_4201e8e8_esp_partition_erase_range;
esp_partition_mmap = sdk_4201e934_esp_partition_mmap;
esp_partition_read = sdk_4201e98c_esp_partition_read;
esp_partition_is_flash_region_writable = sdk_4201ea40_esp_partition_is_flash_region_writable;
esp_partition_main_flash_region_safe = sdk_4201ea94_esp_partition_main_flash_region_safe;
gpio_sleep_pulldown_dis = sdk_4201eb64_gpio_sleep_pulldown_dis;
gpio_sleep_pulldown_en = sdk_4201ebf0_gpio_sleep_pulldown_en;
gpio_sleep_pullup_dis = sdk_4201ec7c_gpio_sleep_pullup_dis;
gpio_sleep_pullup_en = sdk_4201ed08_gpio_sleep_pullup_en;
gpio_output_disable = sdk_4201ed94_gpio_output_disable;
gpio_iomux_input = sdk_4201eec4_gpio_iomux_input;
gpio_iomux_output = sdk_4201ef54_gpio_iomux_output;
gpio_matrix_input = sdk_4201efe0_gpio_matrix_input;
gpio_matrix_output = sdk_4201f060_gpio_matrix_output;
gpio_sleep_set_direction = sdk_4201f0d8_gpio_sleep_set_direction;
gpio_sleep_set_pull_mode = sdk_4201f288_gpio_sleep_set_pull_mode;
gpio_sleep_sel_en = sdk_4201f34c_gpio_sleep_sel_en;
gpio_sleep_sel_dis = sdk_4201f3e0_gpio_sleep_sel_dis;
uart_hal_set_hw_flow_ctrl = sdk_4201f474_uart_hal_set_hw_flow_ctrl;
uart_hal_set_tx_idle_num = sdk_4201f4e4_uart_hal_set_tx_idle_num;
uart_hal_init = sdk_4201f508_uart_hal_init;
esp_mmu_map_init = sdk_4201f5b8_esp_mmu_map_init;
esp_mmu_map_get_max_consecutive_free_block_size = sdk_4201f750_esp_mmu_map_get_max_consecutive_free_block_size;
esp_mmu_map_virt = sdk_4201f7dc_esp_mmu_map_virt;
esp_mmu_map = sdk_4201fd38_esp_mmu_map;
esp_mmu_unmap = sdk_4201fd84_esp_mmu_unmap;
esp_mmu_vaddr_to_paddr = sdk_4201fe8c_esp_mmu_vaddr_to_paddr;
bootloader_common_check_chip_revision_validity = sdk_4201ff8c_bootloader_common_check_chip_revision_validity;
bootloader_common_get_active_otadata = sdk_420200b8_bootloader_common_get_active_otadata;
bootloader_common_check_efuse_blk_validity = sdk_42020134_bootloader_common_check_efuse_blk_validity;
bootloader_common_check_chip_validity = sdk_42020204_bootloader_common_check_chip_validity;
bootloader_mmap = sdk_42020284_bootloader_mmap;
bootloader_munmap = sdk_4202032c_bootloader_munmap;
bootloader_flash_read = sdk_42020348_bootloader_flash_read;
esp_partition_table_verify = sdk_42020394_esp_partition_table_verify;
process_checksum = sdk_42020538_process_checksum;
process_image_header = sdk_42020618_process_image_header;
process_segments = sdk_420206e4_process_segments;
process_appended_hash_and_sig = sdk_42020a28_process_appended_hash_and_sig;
image_load = sdk_42020a7c_image_load;
esp_image_bootloader_offset_set = sdk_42020bd0_esp_image_bootloader_offset_set;
esp_crosscore_int_init = sdk_42020cd0_esp_crosscore_int_init;
add_entry = sdk_42020d34_add_entry;
task_wdt_timeout_abort = sdk_42020ee0_task_wdt_timeout_abort;
esp_task_wdt_add = sdk_42020fbc_esp_task_wdt_add;
subscribe_idle = sdk_42021030_subscribe_idle;
esp_task_wdt_init = sdk_4202108c_esp_task_wdt_init;
esp_task_wdt_reset = sdk_4202118c_esp_task_wdt_reset;
esp_task_wdt_print_triggered_tasks = sdk_4202126c_esp_task_wdt_print_triggered_tasks;
task_wdt_isr = sdk_42021378_task_wdt_isr;
esp_task_wdt_impl_timer_allocate = sdk_4202151c_esp_task_wdt_impl_timer_allocate;
esp_task_wdt_impl_timer_feed = sdk_420215f0_esp_task_wdt_impl_timer_feed;
esp_task_wdt_impl_timer_restart = sdk_42021638_esp_task_wdt_impl_timer_restart;
brownout_hal_config = sdk_42021668_brownout_hal_config;
esp_cpu_configure_region_protection = sdk_42021780_esp_cpu_configure_region_protection;
phy_configure_pin_input = sdk_420217d0_phy_configure_pin_input;
phy_configure_pin_output = sdk_420218dc_phy_configure_pin_output;
usb_phy_otg_set_mode = sdk_420219cc_usb_phy_otg_set_mode;
usb_del_phy = sdk_42021c88_usb_del_phy;
usb_phy_get_phy_status = sdk_42021d58_usb_phy_get_phy_status;
esp_timer_task = sdk_42022250_timer_task;
esp_timer_create = sdk_420223d4_esp_timer_create;
esp_timer_delete = sdk_42022468_esp_timer_delete;
esp_timer_init = sdk_420224f8_esp_timer_init;
esp_timer_init_os = sdk_420225a8___esp_sys_init_fn_esp_timer_init_os;
_usb_wrap_hal_init = sdk_42023c0c__usb_wrap_hal_init;
usb_wrap_hal_phy_set_external = sdk_42023c68_usb_wrap_hal_phy_set_external;
usb_serial_jtag_hal_phy_set_external = sdk_42023cec_usb_serial_jtag_hal_phy_set_external;
__esp_sys_init_fn_init_efuse = sdk_42026124___esp_sys_init_fn_init_efuse;
spi_flash_chip_list_check = sdk_42026154_spi_flash_chip_list_check;
panic_clear_active_interrupts = sdk_42026184_panic_clear_active_interrupts;
esp_cleanup_r = sdk_42026220_esp_cleanup_r;
bootloader_common_select_otadata = sdk_42026648_bootloader_common_select_otadata;
esp_dport_access_read_buffer = sdk_4202670c_esp_dport_access_read_buffer;
gdma_try_free_group_handle = sdk_420296f8_gdma_try_free_group_handle;
gdma_try_free_pair_handle = sdk_4202977c_gdma_try_free_pair_handle;
gdma_del_rx_channel = sdk_420297ec_gdma_del_rx_channel;
gdma_del_tx_channel = sdk_42029868_gdma_del_tx_channel;
gdma_new_ahb_channel = sdk_420298e4_gdma_new_ahb_channel;
gdma_del_channel = sdk_42029c88_gdma_del_channel;
gdma_connect = sdk_42029cb0_gdma_connect;
gdma_disconnect = sdk_42029e30_gdma_disconnect;
gdma_config_transfer = sdk_42029f2c_gdma_config_transfer;
gdma_get_group_channel_id = sdk_4202a000_gdma_get_group_channel_id;
gptimer_destroy = sdk_4202a028_gptimer_destroy;
gptimer_new_timer = sdk_4202a0c0_gptimer_new_timer;
gptimer_del_timer = sdk_4202a364_gptimer_del_timer;
gptimer_get_raw_count = sdk_4202a408_gptimer_get_raw_count;
gptimer_register_event_callbacks = sdk_4202a458_gptimer_register_event_callbacks;
gptimer_set_alarm_action = sdk_4202a5a4_gptimer_set_alarm_action;
gptimer_enable = sdk_4202a6e8_gptimer_enable;
gptimer_start = sdk_4202a77c_gptimer_start;
uart_tx_char = sdk_4202a830_uart_tx_char;
uart_end_select = sdk_4202a880_uart_end_select;
uart_start_select = sdk_4202a998_uart_start_select;
uart_access = sdk_4202ab4c_uart_access;
uart_open = sdk_4202abc0_uart_open;
uart_write = sdk_4202ac2c_uart_write;
uart_close = sdk_4202aca4_uart_close;
__esp_sys_init_fn_init_vfs_uart = sdk_4202acbc___esp_sys_init_fn_init_vfs_uart;
uart_fstat = sdk_4202acd8_uart_fstat;
uart_fsync = sdk_4202ad04_uart_fsync;
uart_fcntl = sdk_4202ad40_uart_fcntl;
uart_read = sdk_4202ad94_uart_read;
gdma_ahb_hal_set_strategy = sdk_4202af10_gdma_ahb_hal_set_strategy;
gdma_ahb_hal_set_burst_size = sdk_4202af98_gdma_ahb_hal_set_burst_size;
gdma_ahb_hal_init = sdk_4202b00c_gdma_ahb_hal_init;
gdma_ahb_hal_enable_intr = sdk_4202b25c_gdma_ahb_hal_enable_intr;
gdma_hal_set_burst_size = sdk_4202b324_gdma_hal_set_burst_size;
gdma_hal_enable_intr = sdk_4202b338_gdma_hal_enable_intr;
gpio_hal_iomux_in = sdk_4202b350_gpio_hal_iomux_in;
gpio_hal_iomux_out = sdk_4202b3c8_gpio_hal_iomux_out;
gpio_hal_matrix_in = sdk_4202b410_gpio_hal_matrix_in;
gpio_hal_matrix_out = sdk_4202b440_gpio_hal_matrix_out;
timer_hal_init = sdk_4202b490_timer_hal_init;
timer_hal_deinit = sdk_4202b4d8_timer_hal_deinit;
timer_hal_set_counter_value = sdk_4202b51c_timer_hal_set_counter_value;
esp_cpu_set_breakpoint = sdk_4202b578_esp_cpu_set_breakpoint;
esp_clk_tree_src_get_freq_hz = sdk_4202b5a4_esp_clk_tree_src_get_freq_hz;
esp_clk_tree_initialize = sdk_4202b6c8_esp_clk_tree_initialize;
periph_module_enable = sdk_4202b6d0_periph_module_enable;
get_rtc_dbias_by_efuse = sdk_4202b8b4_get_rtc_dbias_by_efuse;
rtc_init = sdk_4202b964_rtc_init;
esp_vApplicationIdleHook = sdk_4202c084_esp_vApplicationIdleHook;
esp_register_freertos_idle_hook_for_cpu = sdk_4202c0b8_esp_register_freertos_idle_hook_for_cpu;
esp_register_freertos_tick_hook_for_cpu = sdk_4202c10c_esp_register_freertos_tick_hook_for_cpu;
esp_panic_handler_feed_wdts_part_0 = sdk_4202c160_esp_panic_handler_feed_wdts_part_0;
print_abort_details = sdk_4202c210_print_abort_details;
panic_print_str = sdk_4202c278_panic_print_str;
panic_print_hex = sdk_4202c2dc_panic_print_hex;
panic_print_dec = sdk_4202c35c_panic_print_dec;
esp_panic_handler_disable_timg_wdts = sdk_4202c428_esp_panic_handler_disable_timg_wdts;
esp_panic_handler_enable_rtc_wdt = sdk_4202c4a0_esp_panic_handler_enable_rtc_wdt;
esp_panic_handler_feed_wdts = sdk_4202c51c_esp_panic_handler_feed_wdts;
esp_panic_handler_increment_entry_count = sdk_4202c538_esp_panic_handler_increment_entry_count;
esp_panic_handler = sdk_4202c560_esp_panic_handler;
esp_reset_reason_get_hint = sdk_4202c95c_esp_reset_reason_get_hint;
esp_reset_reason_init = sdk_4202c978_esp_reset_reason_init;
main_task = sdk_4202ca48_main_task;
esp_startup_start_app = sdk_4202cb08_esp_startup_start_app;
esp_startup_start_app_other_cores = sdk_4202cb50_esp_startup_start_app_other_cores;
multi_heap_register = sdk_4202cb80_multi_heap_register;
multi_heap_get_info = sdk_4202cbc8_multi_heap_get_info;
default_walker = sdk_4202cc88_default_walker;
tlsf_walk_pool = sdk_4202cca8_tlsf_walk_pool;
tlsf_fit_size = sdk_4202cd00_tlsf_fit_size;
tlsf_add_pool = sdk_4202cd58_tlsf_add_pool;
tlsf_create = sdk_4202ce8c_tlsf_create;
tlsf_create_with_pool = sdk_4202cfa0_tlsf_create_with_pool;
esp_log_set_vprintf = sdk_4202cfc4_esp_log_set_vprintf;
esp_flash_app_init_os_functions = sdk_4203efc8_esp_flash_app_init_os_functions;
esp_flash_app_enable_os_functions = sdk_4203efdc_esp_flash_app_enable_os_functions;
esp_vfs_register_fs_common = sdk_4203f02c_esp_vfs_register_fs_common;
esp_vfs_register_fs = sdk_4203f104_esp_vfs_register_fs;
get_vfs_for_index = sdk_4203f248_get_vfs_for_index;
register_fd = sdk_4203f260_register_fd;
unregister_fd = sdk_4203f2c0_unregister_fd;
get_vfs_for_fd = sdk_4203f308_get_vfs_for_fd;
get_local_fd = sdk_4203f330_get_local_fd;
translate_path = sdk_4203f358_translate_path;
get_vfs_for_path = sdk_4203f394_get_vfs_for_path;
_open_r = sdk_4203f410__open_r;
_write_r = sdk_4203f4cc__write_r;
_lseek_r = sdk_4203f530__lseek_r;
_read_r = sdk_4203f594__read_r;
_close_r = sdk_4203f5f8__close_r;
_fstat_r = sdk_4203f658__fstat_r;
esp_vfs_select_triggered = sdk_4203f6b8_esp_vfs_select_triggered;
xt_int_has_handler = sdk_4203f710_xt_int_has_handler;
xt_set_interrupt_handler = sdk_4203f72c_xt_set_interrupt_handler;
host_generation_is_applied = app_4037708c_host_generation_is_applied;
host_mark_activity = app_4037a0ac_host_mark_activity;
motion_core_render_step = app_4037f334_motion_core_render_step;
crc16_update = app_40380dd4_crc16_update;
usbh_critical_enter = app_40383a80_usbh_critical_enter;
link_send_now = app_40383c54_link_send_now;
host_frame_phase_threshold_ns = app_403918c4_host_frame_phase_threshold_ns;
host_phase_gate_open = app_4039194c_host_phase_gate_open;
motion_input_program_ready = app_40392548_motion_input_program_ready;
motion_wake_worker = app_403926a4_motion_wake_worker;
vendor_initialize_hid_remainder = app_4200c42c_vendor_initialize_hid_remainder;
vendor_rebuild_hid_remainder = app_4200c444_vendor_rebuild_hid_remainder;
vendor_reset_selection_state = app_4200c654_vendor_reset_selection_state;
out_handle_short = app_4200d980_out_handle_short;
out_pause_discard = app_4200dc74_out_pause_discard;
out_pause_keep = app_4200dc88_out_pause_keep;
motion_processing_set_limits = app_42019cc0_motion_processing_set_limits;
host_reboot_to_download = app_4201b698_host_reboot_to_download;
host_reboot_to_run = app_4201b6b0_host_reboot_to_run;
startup_run_constructors = app_42023dd8_startup_run_constructors;
dwc2_host_port_raw = app_42027e88_host_port_register;
usbh_kill_urb = app_420282c4_usbh_kill_urb;
usbh_kill_urb_with_actual = app_420282d8_usbh_kill_urb_with_actual;
usb_osal_mutex_create = app_420284ac_usb_osal_mutex_create;
usb_osal_mutex_take = app_420284cc_usb_osal_mutex_take;
usb_osal_mutex_give = app_420284e4_usb_osal_mutex_give;
usb_osal_mq_create = app_42028500_usb_osal_mq_create;
host_create_iso_link_queue = app_420293a4_host_create_iso_link_queue;
link_set_baud_probe_inhibit = app_42029408_link_set_baud_probe_inhibit;
out_notify_mode_task = app_4202e330_out_notify_mode_task;
out_notify_mode_isr = app_4202e35c_out_notify_mode_isr;
vendor_take_relay = app_4202fea4_vendor_take_relay;
hid_start_stream = app_420307a4_hid_start_stream;
host_block_frame_interval_updates = app_42033734_block_interval_updates;
snapshot_send_section_frame = app_4203471c_snapshot_send_section_frame;
host_get_control_generation = app_42036318_host_get_control_generation;
host_recovery_gate = app_4203cb30_host_recovery_gate;
ordered_interface_request = app_4203d0d0_ordered_interface_request;
ordered_generation_marker = app_4203d194_ordered_generation_marker;
ordered_power_request = app_4203d1ac_ordered_power_request;
ordered_remote_wakeup_request = app_4203d1dc_ordered_remote_wakeup_request;
ordered_request_4d = app_4203d1fc_ordered_request_4d;
ordered_request_4e = app_4203d2d8_ordered_request_4e;
usbh_hid_set_idle = usb_4200a3e0_usbh_hid_set_idle;
usbh_deinitialize = usb_4200af5c_usbh_deinitialize;
usbh_control_transfer = usb_4200af88_usbh_control_transfer;
usbh_find_hubport = usb_4200b16c_usbh_find_hubport;
usbh_hub_set_port_feature = usb_4200b748_usbh_hub_set_feature;
usbh_hub_clear_port_feature = usb_4200b7f4_usbh_hub_clear_feature;
usbh_hub_initialize = usb_4200bc98_usbh_hub_initialize;
usbh_hub_shutdown = usb_4200bd30_usbh_hub_deinitialize;
usb_hc_low_level_init = usb_42026870_usb_hc_low_level_init;
usb_hc_low_level_deinit = usb_420268c8_usb_hc_low_level_deinit;
usb_osal_thread_create = usb_42028348_usb_osal_thread_create;
usb_osal_sem_take = usb_420283fc_usb_osal_sem_take;
usb_osal_sem_give = usb_4202843c_usb_osal_sem_give;
usbh_queue_send_value = usb_42028524_usb_osal_mq_send;
usb_osal_mq_recv = usb_4202859c_usb_osal_mq_recv;
usb_osal_timer_start = usb_42028634_usb_osal_timer_start;
vendor_claim_interface = app_4200c408_vendor_claim_interface;
vendor_first_active = app_4200c620_vendor_first_active;
out_handle_extended = app_4200d9a8_out_handle_extended;
out_resume = app_4200dc9c_out_resume;
update_flash_write = app_4201b90c_update_flash_write;
vendor_claim_arm = app_4202e3f0_vendor_claim_arm;
vendor_discard_saved_endpoint_state = app_42030d3c_vendor_discard_saved_endpoint_state;
strdup = runtime_42023df0_strdup;
__bufio_buffer_allocate_locked = runtime_42023e1c___bufio_buffer_allocate_locked;
__bufio_fill_locked = runtime_42023e60___bufio_fill_locked;
__bufio_flush = runtime_42023ea0___bufio_flush;
__bufio_setdir_locked = runtime_42023eb0___bufio_setdir_locked;
__bufio_put = runtime_42023ed0___bufio_put;
__bufio_get = runtime_42023f30___bufio_get;
__bufio_seek = runtime_42023f9c___bufio_seek;
__bufio_close = runtime_42024008___bufio_close;
fflush = runtime_42024044_fflush;
__flockfile_init = runtime_42024080___flockfile_init;
fprintf = runtime_420240a4_fprintf;
printf = runtime_420240d0_printf;
snprintf = runtime_42024100_snprintf;
__ultoa_invert = runtime_42024164___ultoa_invert;
vprintf = runtime_42024e50_vprintf;
vsnprintf = runtime_42024e6c_vsnprintf;
div10 = runtime_4202506c_div10;
__pow5Factor = runtime_420255c4___pow5Factor;
__shiftright128 = runtime_420257e0___shiftright128;
sqrtf = runtime_4202580c_sqrtf;
__math_oflowf = runtime_42025ea4___math_oflowf;
__math_divzerof = runtime_42025ec4___math_divzerof;
__math_invalidf = runtime_42025ee4___math_invalidf;
__bufio_flush_locked = runtime_42026738___bufio_flush_locked;
__bufio_setvbuf = runtime_420267a4___bufio_setvbuf;
__esp_sys_init_fn_esp_security_init = zero_result_4202613c;
esp_crypto_common_clk_enable = empty_callback_420265a4;
ets_get_cpu_frequency = 0x40001a40;
__udivdi3 = 0x40002544;
rom_Cache_Suspend_ICache = 0x4000189c;
rom_Cache_Suspend_DCache = 0x400018b4;
rom_Cache_Freeze_ICache_Enable = 0x400018e4;
rom_Cache_Freeze_DCache_Enable = 0x400018fc;
esp_rom_spi_set_dtr_swap_mode = 0x4000093c;
intr_matrix_set = 0x40001b54;
atomic_fetch_or_u64 = 0x40387254;
atomic_fetch_and_u64 = 0x40387218;
memset = 0x400011e8;
crc32_le = 0x40001c98;
wdt_hal_write_protect_enable = 0x40000dec;
wdt_hal_write_protect_disable = 0x40000de0;
wdt_hal_handle_intr = 0x40000e10;
flash_read_id_core = 0x403757a8;
entry_40375524 = spi_flash_restore_cache_constprop_0;
entry_40375570 = spi_flash_disable_interrupts_caches_and_other_cpu;
entry_403755f4 = spi_flash_enable_interrupts_caches_and_other_cpu;
entry_40376078 = efuse_hal_flash_encryption_enabled;
entry_40376158 = heap_caps_malloc_default;
entry_40376284 = heap_caps_free;
entry_403762cc = heap_caps_aligned_alloc_base;
entry_40376c08 = lock_acquire_generic;
entry_403819c8 = esp_crosscore_int_send_yield;
entry_40381e44 = USBH_IRQHandler;
entry_40383aa4 = link_frame_enqueue;
entry_403871e0 = free;
entry_403872f0 = esp_cache_suspend_ext_mem_cache;
entry_40387300 = esp_cache_resume_ext_mem_cache;
entry_40387330 = esp_cache_freeze_caches_disable_interrupts;
entry_40387370 = esp_cache_unfreeze_caches_enable_interrupts;
entry_4038a858 = vSystimerSetup;
entry_4038b1c4 = tlsf_block_size;
entry_40393370 = spi_flash_set_erasing_flag;
entry_403945e0 = spi_flash_common_set_io_mode;
entry_42002940 = esp_stdio_register;
entry_42002dd8 = mmap_lock_init;
entry_42002e34 = mmap_lock_freeze;
entry_42002ecc = mmap_lock_unfreeze;
entry_42003120 = spi_flash_munmap;
entry_4200317c = spi_flash_mmap_get_free_pages;
entry_42003ab4 = esp_rtc_init;
entry_42003fa0 = esp_apb_backup_dma_lock_init;
entry_42004a24 = heap_caps_init;
entry_42004ebc = esp_rtc_get_time_us;
entry_42005808 = intr_free_for_current_cpu;
entry_4200817c = _gettimeofday_r;
entry_420081c4 = esp_libc_time_init;
entry_4200866c = esp_libc_init;
entry_4200869c = esp_libc_init_global_stdio;
entry_42008824 = pthread_mutex_lock;
entry_42008880 = pthread_mutex_unlock;
entry_42014760 = module_42014760_sub_42014760;
entry_4201dd78 = esp_ota_current_ota_is_workable;
entry_42020a7c = image_load;
entry_4202118c = esp_task_wdt_reset;
entry_42021780 = esp_cpu_configure_region_protection;
entry_420238fc = esp_crypto_shared_gdma_start_axi_ahb;
entry_42026134 = esp_efuse_utility_check_errors;
entry_42028524 = usbh_queue_send_value;
entry_4202cfc4 = esp_log_set_vprintf;
entry_42039104 = host_teardown_interfaces;
entry_4203f104 = esp_vfs_register_fs;
entry_4203f658 = _fstat_r;
