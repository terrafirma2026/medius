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
    .drom_0 0x3c050020 : SUBALIGN(1) {
        KEEP(*(.source.drom_0))
    } :drom_0
    ASSERT(SIZEOF(.drom_0) == 36092, "drom_0 size changed")
    .dram_1 0x3fcb7100 : SUBALIGN(1) {
        KEEP(*(.source.dram_1))
    } :dram_1
    ASSERT(SIZEOF(.dram_1) == 29428, "dram_1 size changed")
    .irom_2 0x42000020 : SUBALIGN(1) {
        KEEP(*(.source.irom_2))
        KEEP(*(.text.sdk_42001730_console_fstat))
        . += 2;
        KEEP(*(.source.irom_2_42001730))
        KEEP(*(.text.sdk_4200175c_console_read))
        KEEP(*(.source.irom_2_4200175c))
        KEEP(*(.text.sdk_42001788_console_fcntl))
        KEEP(*(.source.irom_2_42001788))
        KEEP(*(.text.sdk_420017b4_console_access))
        . += 2;
        KEEP(*(.source.irom_2_420017b4))
        KEEP(*(.text.sdk_420017e4_console_start_select))
        . += 3;
        KEEP(*(.source.irom_2_420017e4))
        KEEP(*(.text.sdk_42001818_console_end_select))
        . += 2;
        KEEP(*(.source.irom_2_42001818))
        KEEP(*(.text.sdk_42001838_console_open))
        KEEP(*(.source.irom_2_42001838))
        KEEP(*(.text.sdk_420018b4_console_write))
        . += 1;
        KEEP(*(.source.irom_2_420018b4))
        KEEP(*(.text.sdk_42001904_console_fsync))
        . += 2;
        KEEP(*(.source.irom_2_42001904))
        KEEP(*(.text.sdk_42001960_console_close))
        . += 3;
        KEEP(*(.source.irom_2_42001960))
        KEEP(*(.text.sdk_420019d8_esp_stdio_register))
        . += 2;
        KEEP(*(.source.irom_2_420019d8))
        KEEP(*(.text.invoke_42001a34))
        . += 2;
        KEEP(*(.source.irom_2_42001a34))
        KEEP(*(.text.sdk_42001a40_esp_app_format_init_elf_sha256))
        KEEP(*(.source.irom_2_42001a40))
        KEEP(*(.text.get_42001a88))
        KEEP(*(.source.irom_2_42001a88))
        KEEP(*(.text.sdk_42001a90_esp_app_get_elf_sha256))
        . += 1;
        KEEP(*(.source.irom_2_42001a90))
        KEEP(*(.text.sdk_42001af4___esp_sys_init_fn_init_show_app_info))
        . += 1;
        KEEP(*(.source.irom_2_42001af4))
        KEEP(*(.text.sdk_42001be0___esp_sys_init_fn_init_efuse_check))
        . += 2;
        KEEP(*(.source.irom_2_42001be0))
        KEEP(*(.text.sdk_42001bf4___esp_sys_init_fn_init_efuse_show_app_info))
        . += 1;
        KEEP(*(.source.irom_2_42001bf4))
        KEEP(*(.text.sdk_42001c80_esp_efuse_read_field_blob))
        . += 2;
        KEEP(*(.source.irom_2_42001c80))
        KEEP(*(.text.invoke_42001cd8))
        . += 2;
        KEEP(*(.source.irom_2_42001cd8))
        KEEP(*(.text.sdk_42001cf8_esp_efuse_utility_process))
        . += 1;
        KEEP(*(.source.irom_2_42001cf8))
        KEEP(*(.text.sdk_42001e38_esp_efuse_utility_read_reg))
        . += 3;
        KEEP(*(.source.irom_2_42001e38))
        KEEP(*(.text.sdk_42001e74_esp_efuse_utility_fill_buff))
        . += 2;
        KEEP(*(.source.irom_2_42001e74))
        KEEP(*(.text.sdk_42001f20_esp_efuse_utility_count_once))
        . += 1;
        KEEP(*(.source.irom_2_42001f20))
        KEEP(*(.text.sdk_42001f5c_s_esp_flash_choose_correct_mode))
        . += 2;
        KEEP(*(.source.irom_2_42001f5c))
        KEEP(*(.text.sdk_42001f98_esp_flash_init_default_chip))
        KEEP(*(.source.irom_2_42001f98))
        KEEP(*(.text.sdk_42002100_esp_flash_app_init))
        . += 3;
        KEEP(*(.source.irom_2_42002100))
        KEEP(*(.text.sdk_42002124___esp_sys_init_fn_init_flash))
        . += 2;
        KEEP(*(.source.irom_2_42002124))
        KEEP(*(.text.sdk_42002154_spi_flash_init_lock))
        KEEP(*(.source.irom_2_42002154))
        KEEP(*(.text.invoke_42002174))
        . += 2;
        KEEP(*(.source.irom_2_42002174))
        KEEP(*(.text.invoke_42002188))
        KEEP(*(.source.irom_2_42002188))
        KEEP(*(.text.sdk_42002198_mmap_lock_init))
        . += 2;
        KEEP(*(.source.irom_2_42002198))
        KEEP(*(.text.sdk_420021ec_mmap_lock_freeze))
        . += 2;
        KEEP(*(.source.irom_2_420021ec))
        KEEP(*(.text.sdk_4200222c_mmap_lock_acquire))
        . += 3;
        KEEP(*(.source.irom_2_4200222c))
        KEEP(*(.text.sdk_42002274_mmap_lock_unfreeze))
        . += 2;
        KEEP(*(.source.irom_2_42002274))
        KEEP(*(.text.sdk_420022fc_mmap_lock_release))
        . += 1;
        KEEP(*(.source.irom_2_420022fc))
        KEEP(*(.text.invoke_42002354))
        . += 2;
        KEEP(*(.source.irom_2_42002354))
        KEEP(*(.text.invoke_42002360))
        KEEP(*(.source.irom_2_42002360))
        KEEP(*(.text.invoke_42002368))
        KEEP(*(.source.irom_2_42002368))
        KEEP(*(.text.sdk_42002370_spi_flash_mmap))
        . += 2;
        KEEP(*(.source.irom_2_42002370))
        KEEP(*(.text.sdk_42002488_spi_flash_munmap))
        . += 2;
        KEEP(*(.source.irom_2_42002488))
        KEEP(*(.text.sdk_420024dc_spi_flash_mmap_get_free_pages))
        . += 2;
        KEEP(*(.source.irom_2_420024dc))
        KEEP(*(.text.sdk_42002520_spi_flash_cache2phys))
        KEEP(*(.source.irom_2_42002520))
        KEEP(*(.text.sdk_42002568_esp_mspi_get_io))
        . += 1;
        KEEP(*(.source.irom_2_42002568))
        KEEP(*(.text.sdk_420025d4_esp_mspi_pin_reserve))
        . += 2;
        KEEP(*(.source.irom_2_420025d4))
        KEEP(*(.text.sdk_42002620_esp_ipc_call_and_wait))
        . += 3;
        KEEP(*(.source.irom_2_42002620))
        KEEP(*(.text.sdk_420026ec_esp_ipc_init))
        . += 1;
        KEEP(*(.source.irom_2_420026ec))
        KEEP(*(.text.sdk_42002794_esp_ipc_call_blocking))
        . += 3;
        KEEP(*(.source.irom_2_42002794))
        KEEP(*(.text.sdk_420027ac_esp_ipc_call_nonblocking))
        KEEP(*(.source.irom_2_420027ac))
        KEEP(*(.text.sdk_42002844_esp_register_shutdown_handler))
        KEEP(*(.source.irom_2_42002844))
        KEEP(*(.text.sdk_42002874_esp_restart))
        . += 1;
        KEEP(*(.source.irom_2_42002874))
        KEEP(*(.text.sdk_42002898___esp_sys_init_fn_init_show_cpu_freq))
        . += 2;
        KEEP(*(.source.irom_2_42002898))
        KEEP(*(.text.sdk_420028e0___esp_sys_init_fn_init_brownout))
        KEEP(*(.source.irom_2_420028e0))
        KEEP(*(.text.invoke_420028f0))
        . += 2;
        KEEP(*(.source.irom_2_420028f0))
        KEEP(*(.text.sdk_420028fc___esp_sys_init_fn_init_disable_rtc_wdt))
        . += 2;
        KEEP(*(.source.irom_2_420028fc))
        KEEP(*(.text.sdk_42002948_core_intr_matrix_clear))
        . += 3;
        KEEP(*(.source.irom_2_42002948))
        KEEP(*(.text.sdk_42002970_mspi_init))
        . += 2;
        KEEP(*(.source.irom_2_42002970))
        KEEP(*(.text.sdk_420029a4_system_early_init))
        . += 1;
        KEEP(*(.source.irom_2_420029a4))
        KEEP(*(.text.invoke_42002c1c))
        KEEP(*(.source.irom_2_42002c1c))
        KEEP(*(.text.set_42002c24))
        KEEP(*(.source.irom_2_42002c24))
        KEEP(*(.text.sdk_42002c34_esp_ipc_isr_init))
        . += 3;
        KEEP(*(.source.irom_2_42002c34))
        KEEP(*(.text.esp_ipc_isr_port_init))
        . += 2;
        KEEP(*(.source.irom_2_42002c58))
        KEEP(*(.text.sdk_42002c7c_select_rtc_slow_clk))
        . += 3;
        KEEP(*(.source.irom_2_42002c7c))
        KEEP(*(.text.sdk_42002d18_esp_rtc_init))
        . += 2;
        KEEP(*(.source.irom_2_42002d18))
        KEEP(*(.text.sdk_42002d44_esp_clk_init))
        . += 1;
        KEEP(*(.source.irom_2_42002d44))
        KEEP(*(.text.sdk_42002e60_esp_perip_clk_init))
        KEEP(*(.source.irom_2_42002e60))
        KEEP(*(.text.sdk_42002fcc_esp_cache_err_get_panic_info))
        . += 3;
        KEEP(*(.source.irom_2_42002fcc))
        KEEP(*(.text.sdk_42003000_esp_cache_err_acs_save_and_clr))
        . += 3;
        KEEP(*(.source.irom_2_42003000))
        KEEP(*(.text.sdk_42003084_esp_cache_err_int_init))
        . += 1;
        KEEP(*(.source.irom_2_42003084))
        KEEP(*(.text.get_4200319c))
        . += 2;
        KEEP(*(.source.irom_2_4200319c))
        KEEP(*(.text.invoke_420031a8))
        . += 3;
        KEEP(*(.source.irom_2_420031a8))
        KEEP(*(.text.sdk_420031bc_do_system_init_fn))
        . += 2;
        KEEP(*(.source.irom_2_420031bc))
        KEEP(*(.text.sdk_42003228_start_cpu0))
        . += 2;
        KEEP(*(.source.irom_2_42003228))
        KEEP(*(.text.sdk_420032a8_esp_int_wdt_init))
        KEEP(*(.source.irom_2_420032a8))
        KEEP(*(.text.sdk_42003348_esp_int_wdt_cpu_init))
        KEEP(*(.source.irom_2_42003348))
        KEEP(*(.text.sdk_4200337c_panic_handler))
        KEEP(*(.source.irom_2_4200337c))
        KEEP(*(.text.sdk_420034d4_print_state_for_core))
        . += 2;
        KEEP(*(.source.irom_2_420034d4))
        KEEP(*(.text.sdk_420034fc_print_state))
        . += 3;
        KEEP(*(.source.irom_2_420034fc))
        KEEP(*(.text.panic_restart))
        KEEP(*(.source.irom_2_42003540))
        KEEP(*(.text.sdk_4200354c_print_debug_exception_details))
        KEEP(*(.source.irom_2_4200354c))
        KEEP(*(.text.sdk_4200359c_print_illegal_instruction_details))
        . += 3;
        KEEP(*(.source.irom_2_4200359c))
        KEEP(*(.text.sdk_420035f0_print_cache_err_details))
        . += 2;
        KEEP(*(.source.irom_2_420035f0))
        KEEP(*(.text.sdk_42003664_panic_print_registers))
        . += 2;
        KEEP(*(.source.irom_2_42003664))
        KEEP(*(.text.sdk_4200376c_panic_arch_fill_info))
        KEEP(*(.source.irom_2_4200376c))
        KEEP(*(.text.sdk_420037a0_panic_soc_fill_info))
        . += 3;
        KEEP(*(.source.irom_2_420037a0))
        KEEP(*(.text.sdk_420037fc_panic_print_backtrace))
        . += 2;
        KEEP(*(.source.irom_2_420037fc))
        KEEP(*(.text.get_42003844))
        KEEP(*(.source.irom_2_42003844))
        KEEP(*(.text.sdk_4200384c_esp_rom_efuse_get_opiconfig))
        . += 2;
        KEEP(*(.source.irom_2_4200384c))
        KEEP(*(.text.sdk_42003888_esp_log_linked_list_get_level))
        . += 2;
        KEEP(*(.source.irom_2_42003888))
        KEEP(*(.text.sdk_420038b0_fix_cache_generation_overflow))
        . += 1;
        KEEP(*(.source.irom_2_420038b0))
        KEEP(*(.text.sdk_420038dc_heap_bubble_down))
        . += 3;
        KEEP(*(.source.irom_2_420038dc))
        KEEP(*(.text.sdk_42003928_esp_log_cache_get_level))
        . += 1;
        KEEP(*(.source.irom_2_42003928))
        KEEP(*(.text.sdk_420039bc_esp_log_cache_add))
        . += 1;
        KEEP(*(.source.irom_2_420039bc))
        KEEP(*(.text.heap_caps_alloc_failed))
        . += 3;
        KEEP(*(.source.irom_2_42003a0c))
        KEEP(*(.text.sdk_42003a24_heap_caps_malloc))
        . += 2;
        KEEP(*(.source.irom_2_42003a24))
        KEEP(*(.text.sdk_42003a48_heap_caps_malloc_default))
        KEEP(*(.source.irom_2_42003a48))
        KEEP(*(.text.sdk_42003a98_heap_caps_calloc))
        . += 1;
        KEEP(*(.source.irom_2_42003a98))
        KEEP(*(.text.sdk_42003abc_heap_caps_get_total_size))
        . += 2;
        KEEP(*(.source.irom_2_42003abc))
        KEEP(*(.text.sdk_42003aec_heap_caps_get_free_size))
        . += 3;
        KEEP(*(.source.irom_2_42003aec))
        KEEP(*(.text.sdk_42003b18_heap_caps_get_info))
        . += 1;
        KEEP(*(.source.irom_2_42003b18))
        KEEP(*(.text.sdk_42003bac_heap_caps_get_largest_free_block))
        . += 1;
        KEEP(*(.source.irom_2_42003bac))
        KEEP(*(.text.sdk_42003be4_register_heap))
        . += 2;
        KEEP(*(.source.irom_2_42003be4))
        KEEP(*(.text.sdk_42003c10_heap_caps_enable_nonos_stack_heaps))
        KEEP(*(.source.irom_2_42003c10))
        KEEP(*(.text.sdk_42003c3c_heap_caps_init))
        . += 2;
        KEEP(*(.source.irom_2_42003c3c))
        KEEP(*(.text.invoke_42003e58))
        . += 2;
        KEEP(*(.source.irom_2_42003e58))
        KEEP(*(.text.sdk_42003e64_heap_caps_add_region_with_caps))
        KEEP(*(.source.irom_2_42003e64))
        KEEP(*(.text.sdk_42003f3c_assert_valid_block))
        . += 1;
        KEEP(*(.source.irom_2_42003f3c))
        KEEP(*(.text.sdk_42003f5c_multi_heap_register))
        . += 1;
        KEEP(*(.source.irom_2_42003f5c))
        KEEP(*(.text.sdk_42003fa0_multi_heap_internal_lock))
        . += 3;
        KEEP(*(.source.irom_2_42003fa0))
        KEEP(*(.text.sdk_42003fbc_multi_heap_internal_unlock))
        . += 1;
        KEEP(*(.source.irom_2_42003fbc))
        KEEP(*(.text.sdk_42003fd4_multi_heap_malloc))
        KEEP(*(.source.irom_2_42003fd4))
        KEEP(*(.text.sdk_42004024_multi_heap_free))
        KEEP(*(.source.irom_2_42004024))
        KEEP(*(.text.sdk_42004068_multi_heap_aligned_alloc_impl_offs))
        . += 1;
        KEEP(*(.source.irom_2_42004068))
        KEEP(*(.text.sdk_420040d0_multi_heap_aligned_alloc_offs))
        . += 3;
        KEEP(*(.source.irom_2_420040d0))
        KEEP(*(.text.sdk_420040e8_multi_heap_get_info))
        . += 1;
        KEEP(*(.source.irom_2_420040e8))
        KEEP(*(.text.sdk_42004140_multi_heap_restore_minimum_free_bytes))
        KEEP(*(.source.irom_2_42004140))
        KEEP(*(.text.sdk_42004158_default_walker))
        . += 1;
        KEEP(*(.source.irom_2_42004158))
        KEEP(*(.text.sdk_42004178_tlsf_walk_pool))
        . += 2;
        KEEP(*(.source.irom_2_42004178))
        KEEP(*(.text.sdk_420041c8_tlsf_add_pool))
        . += 3;
        KEEP(*(.source.irom_2_420041c8))
        KEEP(*(.text.sdk_42004304_tlsf_create))
        . += 1;
        KEEP(*(.source.irom_2_42004304))
        KEEP(*(.text.sdk_42004408_tlsf_create_with_pool))
        . += 3;
        KEEP(*(.source.irom_2_42004408))
        KEEP(*(.text.sdk_4200442c_tlsf_malloc))
        KEEP(*(.source.irom_2_4200442c))
        KEEP(*(.text.sdk_420046e0_tlsf_memalign_offs))
        . += 1;
        KEEP(*(.source.irom_2_420046e0))
        KEEP(*(.text.sdk_42004b38_tlsf_free))
        . += 1;
        KEEP(*(.source.irom_2_42004b38))
        KEEP(*(.text.sdk_42004de0_soc_get_available_memory_region_max_count))
        . += 2;
        KEEP(*(.source.irom_2_42004de0))
        KEEP(*(.text.sdk_42004dfc_soc_get_available_memory_regions))
        . += 1;
        KEEP(*(.source.irom_2_42004dfc))
        KEEP(*(.text.sdk_42004fbc_heap_caps_free))
        KEEP(*(.source.irom_2_42004fbc))
        KEEP(*(.text.sdk_42005000_heap_caps_aligned_alloc_base))
        KEEP(*(.source.irom_2_42005000))
        KEEP(*(.text.sdk_4200508c_heap_caps_malloc_base))
        . += 1;
        KEEP(*(.source.irom_2_4200508c))
        KEEP(*(.text.sdk_420050a0_heap_caps_calloc_base))
        . += 2;
        KEEP(*(.source.irom_2_420050a0))
        KEEP(*(.text.sdk_420050cc_calc_checksum))
        KEEP(*(.source.irom_2_420050cc))
        KEEP(*(.text.sdk_420050e8_esp_rtc_get_time_us))
        . += 1;
        KEEP(*(.source.irom_2_420050e8))
        KEEP(*(.text.set_42005198))
        KEEP(*(.source.irom_2_42005198))
        KEEP(*(.text.sdk_420051a8_find_desc_for_int))
        . += 3;
        KEEP(*(.source.irom_2_420051a8))
        KEEP(*(.text.sdk_420051cc_is_vect_desc_usable))
        . += 1;
        KEEP(*(.source.irom_2_420051cc))
        KEEP(*(.text.sdk_420052ac_get_desc_for_int))
        . += 1;
        KEEP(*(.source.irom_2_420052ac))
        KEEP(*(.text.sdk_42005344_esp_intr_ptr_in_isr_region))
        KEEP(*(.source.irom_2_42005344))
        KEEP(*(.text.sdk_42005378_esp_intr_alloc_info))
        . += 1;
        KEEP(*(.source.irom_2_42005378))
        KEEP(*(.text.sdk_4200581c_esp_intr_alloc_intrstatus_bind))
        . += 2;
        KEEP(*(.source.irom_2_4200581c))
        KEEP(*(.text.sdk_4200586c_esp_intr_alloc_intrstatus))
        . += 3;
        KEEP(*(.source.irom_2_4200586c))
        KEEP(*(.text.sdk_42005890_esp_intr_alloc))
        . += 1;
        KEEP(*(.source.irom_2_42005890))
        KEEP(*(.text.sdk_420058ac_intr_free_for_current_cpu))
        . += 2;
        KEEP(*(.source.irom_2_420058ac))
        KEEP(*(.text.invoke_42005974))
        . += 2;
        KEEP(*(.source.irom_2_42005974))
        KEEP(*(.text.sdk_42005980_esp_intr_free))
        . += 1;
        KEEP(*(.source.irom_2_42005980))
        KEEP(*(.text.sdk_420059cc_rtc_isr_register))
        . += 3;
        KEEP(*(.source.irom_2_420059cc))
        KEEP(*(.text.esp_gpio_reserve))
        KEEP(*(.source.irom_2_42005a78))
        KEEP(*(.text.esp_gpio_revoke))
        . += 2;
        KEEP(*(.source.irom_2_42005a90))
        KEEP(*(.text.sdk_42005ab0_esp_heap_adjust_alignment_to_hw))
        . += 3;
        KEEP(*(.source.irom_2_42005ab0))
        KEEP(*(.text.sdk_42005b58_esp_clk_tree_rc_fast_d256_get_freq_hz))
        . += 1;
        KEEP(*(.source.irom_2_42005b58))
        KEEP(*(.text.sdk_42005b8c_esp_clk_tree_xtal32k_get_freq_hz))
        . += 3;
        KEEP(*(.source.irom_2_42005b8c))
        KEEP(*(.text.sdk_42005bc4_esp_clk_tree_lp_slow_get_freq_hz))
        . += 2;
        KEEP(*(.source.irom_2_42005bc4))
        KEEP(*(.text.sdk_42005c08_esp_clk_tree_rc_fast_get_freq_hz))
        . += 1;
        KEEP(*(.source.irom_2_42005c08))
        KEEP(*(.text.sdk_42005c1c_esp_clk_tree_lp_fast_get_freq_hz))
        . += 1;
        KEEP(*(.source.irom_2_42005c1c))
        KEEP(*(.text.sdk_42005c54_esp_sleep_config_gpio_isolate))
        . += 2;
        KEEP(*(.source.irom_2_42005c54))
        KEEP(*(.text.sdk_42005d10_esp_sleep_enable_gpio_switch))
        . += 1;
        KEEP(*(.source.irom_2_42005d10))
        KEEP(*(.text.sdk_42005ddc___esp_sys_init_fn_esp_sleep_startup_init))
        . += 1;
        KEEP(*(.source.irom_2_42005ddc))
        KEEP(*(.text.sdk_42005ef8_esp_brownout_init))
        . += 1;
        KEEP(*(.source.irom_2_42005ef8))
        KEEP(*(.text.sdk_42005f68_esp_chip_info))
        . += 1;
        KEEP(*(.source.irom_2_42005f68))
        KEEP(*(.text.set_42005f90))
        KEEP(*(.source.irom_2_42005f90))
        KEEP(*(.text.esp_mprot_ll_err_to_esp_err))
        . += 3;
        KEEP(*(.source.irom_2_420073f0))
        KEEP(*(.text.sdk_42007428_esp_cpu_intr_get_desc))
        . += 2;
        KEEP(*(.source.irom_2_42007428))
        KEEP(*(.text.sdk_42007468_esp_sleep_sub_mode_config_part_0))
        . += 1;
        KEEP(*(.source.irom_2_42007468))
        KEEP(*(.text.sdk_420074d0_esp_sleep_sub_mode_config))
        . += 2;
        KEEP(*(.source.irom_2_420074d0))
        KEEP(*(.text.sdk_420074ec_esp_sleep_sub_mode_force_disable))
        . += 1;
        KEEP(*(.source.irom_2_420074ec))
        KEEP(*(.text.sdk_42007528_esp_sleep_sub_mode_dump_config))
        . += 2;
        KEEP(*(.source.irom_2_42007528))
        KEEP(*(.text.invoke_42007560))
        . += 2;
        KEEP(*(.source.irom_2_42007560))
        KEEP(*(.text.invoke_4200756c))
        . += 3;
        KEEP(*(.source.irom_2_4200756c))
        KEEP(*(.text.invoke_4200757c))
        . += 2;
        KEEP(*(.source.irom_2_4200757c))
        KEEP(*(.text.sdk_42007588_malloc))
        . += 1;
        KEEP(*(.source.irom_2_42007588))
        KEEP(*(.text.invoke_42007598))
        . += 2;
        KEEP(*(.source.irom_2_42007598))
        KEEP(*(.text.sdk_420075a4_calloc))
        KEEP(*(.source.irom_2_420075a4))
        KEEP(*(.text.sdk_420075cc_esp_libc_locks_init))
        . += 2;
        KEEP(*(.source.irom_2_420075cc))
        KEEP(*(.text.set_4200760c))
        . += 3;
        KEEP(*(.source.irom_2_4200760c))
        KEEP(*(.text.sdk_42007624_realtime_adjtime))
        KEEP(*(.source.irom_2_42007624))
        KEEP(*(.text.sdk_420076d4_realtime_settime))
        KEEP(*(.source.irom_2_420076d4))
        KEEP(*(.text.sdk_42007710_realtime_gettime))
        . += 3;
        KEEP(*(.source.irom_2_42007710))
        KEEP(*(.text.sdk_42007750_monotonic_gettime))
        . += 3;
        KEEP(*(.source.irom_2_42007750))
        KEEP(*(.text.set_42007790))
        . += 3;
        KEEP(*(.source.irom_2_42007790))
        KEEP(*(.text.sdk_420077a8_settimeofday))
        . += 3;
        KEEP(*(.source.irom_2_420077a8))
        KEEP(*(.text.sdk_420077fc__gettimeofday_r))
        . += 1;
        KEEP(*(.source.irom_2_420077fc))
        KEEP(*(.text.sdk_42007850_esp_libc_time_init))
        KEEP(*(.source.irom_2_42007850))
        KEEP(*(.text.sdk_4200788c_esp_libc_timekeeping_adjust_boot_time))
        . += 1;
        KEEP(*(.source.irom_2_4200788c))
        KEEP(*(.text.sdk_42007968_esp_libc_timekeeping_get_realtime_us))
        . += 3;
        KEEP(*(.source.irom_2_42007968))
        KEEP(*(.text.sdk_42007998_esp_libc_timekeeping_set_realtime_us))
        . += 2;
        KEEP(*(.source.irom_2_42007998))
        KEEP(*(.text.sdk_420079dc_esp_libc_timekeeping_adjtime_get_remaining_us))
        KEEP(*(.source.irom_2_420079dc))
        KEEP(*(.text.sdk_42007a10_esp_libc_timekeeping_adjtime_apply))
        . += 2;
        KEEP(*(.source.irom_2_42007a10))
        KEEP(*(.text.sdk_42007a88_open))
        KEEP(*(.source.irom_2_42007a88))
        KEEP(*(.text.sdk_42007ad8_close))
        . += 3;
        KEEP(*(.source.irom_2_42007ad8))
        KEEP(*(.text.sdk_42007aec_read))
        . += 3;
        KEEP(*(.source.irom_2_42007aec))
        KEEP(*(.text.sdk_42007b04_write))
        . += 3;
        KEEP(*(.source.irom_2_42007b04))
        KEEP(*(.text.sdk_42007b1c_lseek))
        . += 3;
        KEEP(*(.source.irom_2_42007b1c))
        KEEP(*(.text.sdk_42007b34_gettimeofday))
        . += 1;
        KEEP(*(.source.irom_2_42007b34))
        KEEP(*(.text.sdk_42007b48_fstat))
        . += 1;
        KEEP(*(.source.irom_2_42007b48))
        KEEP(*(.text.sdk_42007b5c_esp_time_impl_get_time_since_boot))
        . += 1;
        KEEP(*(.source.irom_2_42007b5c))
        KEEP(*(.text.sdk_42007b78_esp_time_impl_get_time))
        . += 1;
        KEEP(*(.source.irom_2_42007b78))
        KEEP(*(.text.sdk_42007b88_esp_time_impl_set_boot_time))
        . += 1;
        KEEP(*(.source.irom_2_42007b88))
        KEEP(*(.text.sdk_42007bb0_esp_time_impl_get_boot_time))
        . += 1;
        KEEP(*(.source.irom_2_42007bb0))
        KEEP(*(.text.sdk_42007bd8_esp_set_time_from_rtc))
        . += 1;
        KEEP(*(.source.irom_2_42007bd8))
        KEEP(*(.text.sdk_42007c00_esp_sync_timekeeping_timers))
        KEEP(*(.source.irom_2_42007c00))
        KEEP(*(.text.sdk_42007c78_esp_libc_init))
        KEEP(*(.source.irom_2_42007c78))
        KEEP(*(.text.sdk_42007ca4_esp_libc_init_global_stdio))
        . += 3;
        KEEP(*(.source.irom_2_42007ca4))
        KEEP(*(.text.sdk_42007ce8___wrap___bufio_setvbuf))
        . += 1;
        KEEP(*(.source.irom_2_42007ce8))
        KEEP(*(.text.sdk_42007d38_pthread_mutex_lock_internal))
        . += 1;
        KEEP(*(.source.irom_2_42007d38))
        KEEP(*(.text.sdk_42007d8c_pthread_mutex_init))
        . += 2;
        KEEP(*(.source.irom_2_42007d8c))
        KEEP(*(.text.sdk_42007dd8_pthread_mutex_init_if_static))
        . += 1;
        KEEP(*(.source.irom_2_42007dd8))
        KEEP(*(.text.sdk_42007e0c_pthread_mutex_lock))
        . += 1;
        KEEP(*(.source.irom_2_42007e0c))
        KEEP(*(.text.sdk_42007e2c_pthread_mutex_unlock))
        . += 2;
        KEEP(*(.source.irom_2_42007e2c))
        KEEP(*(.text.sdk_42007e8c_find_key))
        KEEP(*(.source.irom_2_42007e8c))
        KEEP(*(.text.sdk_42007eb8_pthread_cleanup_thread_specific_data_callback))
        KEEP(*(.source.irom_2_42007eb8))
        KEEP(*(.text.sdk_42007ef8_pthread_key_create))
        KEEP(*(.source.irom_2_42007ef8))
        KEEP(*(.text.sdk_42007f3c_pthread_getspecific))
        KEEP(*(.source.irom_2_42007f3c))
        KEEP(*(.text.sdk_42007f64_pthread_setspecific))
        . += 1;
        KEEP(*(.source.irom_2_42007f64))
        KEEP(*(.text.sdk_4200800c___esp_sys_init_fn_esp_timer_init_nonos))
        . += 1;
        KEEP(*(.source.irom_2_4200800c))
        KEEP(*(.text.sdk_4200801c_esp_timer_impl_init_system_time))
        KEEP(*(.source.irom_2_4200801c))
        KEEP(*(.text.sdk_42008078_esp_timer_impl_early_init))
        . += 1;
        KEEP(*(.source.irom_2_42008078))
        KEEP(*(.text.sdk_42008148_esp_timer_impl_init))
        KEEP(*(.source.irom_2_42008148))
        KEEP(*(.text.sdk_420081ec_s_psram_chip_init))
        . += 2;
        KEEP(*(.source.irom_2_420081ec))
        KEEP(*(.text.sdk_420082ac_s_test_psram))
        . += 3;
        KEEP(*(.source.irom_2_420082ac))
        KEEP(*(.text.invoke_4200833c))
        . += 2;
        KEEP(*(.source.irom_2_4200833c))
        KEEP(*(.text.sdk_42008348_esp_psram_init))
        . += 3;
        KEEP(*(.source.irom_2_42008348))
        KEEP(*(.text.sdk_420084e0_esp_psram_extram_add_to_heap_allocator))
        . += 2;
        KEEP(*(.source.irom_2_420084e0))
        KEEP(*(.text.sdk_42008588___esp_sys_init_fn_psram_core_stage_init))
        . += 3;
        KEEP(*(.source.irom_2_42008588))
        KEEP(*(.text.sdk_42008604_esp_psram_get_size))
        . += 2;
        KEEP(*(.source.irom_2_42008604))
        KEEP(*(.text.invoke_42008644))
        . += 3;
        KEEP(*(.source.irom_2_42008644))
        KEEP(*(.text.sdk_42008654_esp_psram_extram_test))
        KEEP(*(.source.irom_2_42008654))
        KEEP(*(.text.invoke_42008794))
        . += 3;
        KEEP(*(.source.irom_2_42008794))
        KEEP(*(.text.app_42008c44_nvs_get_str))
        . += 1;
        KEEP(*(.source.irom_2_42008c44))
        KEEP(*(.text.app_42008c5c_nvs_get_blob))
        . += 1;
        KEEP(*(.source.irom_2_42008c5c))
        KEEP(*(.text.nvs_entry_info))
        . += 3;
        KEEP(*(.source.irom_2_42008d70))
        KEEP(*(.text.invoke_42008d9c))
        . += 2;
        KEEP(*(.source.irom_2_42008d9c))
        KEEP(*(.text.invoke_42008e68))
        . += 3;
        KEEP(*(.source.irom_2_42008e68))
        KEEP(*(.text.app_4200a204_nvs_simple_destroy))
        KEEP(*(.source.irom_2_4200a204))
        KEEP(*(.text.invoke_4200a4c4))
        . += 2;
        KEEP(*(.source.irom_2_4200a4c4))
        KEEP(*(.text.app_4200a530_nvs_esp_partition_erase_range))
        . += 1;
        KEEP(*(.source.irom_2_4200a530))
        KEEP(*(.text.nvs_esp_partition_construct))
        . += 2;
        KEEP(*(.source.irom_2_4200a544))
        KEEP(*(.text.invoke_4200a59c))
        . += 2;
        KEEP(*(.source.irom_2_4200a59c))
        KEEP(*(.text.nvs_item_crc32))
        KEEP(*(.source.irom_2_4200a8ec))
        KEEP(*(.text.nvs_item_identity_crc32))
        . += 1;
        KEEP(*(.source.irom_2_4200a914))
        KEEP(*(.text.nvs_crc32_data))
        . += 1;
        KEEP(*(.source.irom_2_4200a93c))
        KEEP(*(.text.invoke_4200aa24))
        . += 2;
        KEEP(*(.source.irom_2_4200aa24))
        KEEP(*(.text.invoke_4200aa34))
        . += 2;
        KEEP(*(.source.irom_2_4200aa34))
        KEEP(*(.text.invoke_4200ab1c))
        . += 2;
        KEEP(*(.source.irom_2_4200ab1c))
        KEEP(*(.text.invoke_4200ab8c))
        . += 2;
        KEEP(*(.source.irom_2_4200ab8c))
        KEEP(*(.text.invoke_4200abcc))
        . += 1;
        KEEP(*(.source.irom_2_4200abcc))
        KEEP(*(.text.sdk_4200c12c_vfs_null_write))
        . += 2;
        KEEP(*(.source.irom_2_4200c12c))
        KEEP(*(.text.sdk_4200c158_vfs_null_lseek))
        KEEP(*(.source.irom_2_4200c158))
        KEEP(*(.text.sdk_4200c194_vfs_null_read))
        KEEP(*(.source.irom_2_4200c194))
        KEEP(*(.text.sdk_4200c1b8_vfs_null_pread))
        KEEP(*(.source.irom_2_4200c1b8))
        KEEP(*(.text.sdk_4200c1dc_vfs_null_pwrite))
        . += 2;
        KEEP(*(.source.irom_2_4200c1dc))
        KEEP(*(.text.sdk_4200c208_vfs_null_close))
        . += 2;
        KEEP(*(.source.irom_2_4200c208))
        KEEP(*(.text.sdk_4200c224_vfs_null_fcntl))
        . += 2;
        KEEP(*(.source.irom_2_4200c224))
        KEEP(*(.text.sdk_4200c240_vfs_null_ioctl))
        . += 2;
        KEEP(*(.source.irom_2_4200c240))
        KEEP(*(.text.sdk_4200c25c_vfs_null_open))
        . += 2;
        KEEP(*(.source.irom_2_4200c25c))
        KEEP(*(.text.sdk_4200c2d8_vfs_null_stat))
        . += 2;
        KEEP(*(.source.irom_2_4200c2d8))
        KEEP(*(.text.sdk_4200c31c_vfs_null_fstat))
        . += 2;
        KEEP(*(.source.irom_2_4200c31c))
        KEEP(*(.text.sdk_4200c35c_vfs_null_fsync))
        . += 2;
        KEEP(*(.source.irom_2_4200c35c))
        KEEP(*(.text.get_4200c378))
        KEEP(*(.source.irom_2_4200c378))
        KEEP(*(.text.sdk_4200c380_esp_vfs_null_register))
        . += 1;
        KEEP(*(.source.irom_2_4200c380))
        KEEP(*(.text.invoke_4200c398))
        . += 2;
        KEEP(*(.source.irom_2_4200c398))
        KEEP(*(.text.app_4200c418_fault_kind_description))
        . += 1;
        KEEP(*(.source.irom_2_4200c418))
        KEEP(*(.text.set_4200d950))
        . += 2;
        KEEP(*(.source.irom_2_4200d950))
        KEEP(*(.text.app_4200dc70_link_51_has_pending))
        . += 3;
        KEEP(*(.source.irom_2_4200dc70))
        KEEP(*(.text.app_4200dc98_transfer_without_target))
        . += 3;
        KEEP(*(.source.irom_2_4200dc98))
        KEEP(*(.text.app_4200dcb0_transfer_in_place))
        . += 3;
        KEEP(*(.source.irom_2_4200dcb0))
        KEEP(*(.text.app_4200de50_control_endpoint_reserve_task_storage))
        KEEP(*(.source.irom_2_4200de50))
        KEEP(*(.text.rewrite_lock))
        KEEP(*(.source.irom_2_4200df48))
        KEEP(*(.text.app_4200df5c_give_rewrite_mutex))
        KEEP(*(.source.irom_2_4200df5c))
        KEEP(*(.text.app_4200df74_sub_4200df74))
        . += 2;
        KEEP(*(.source.irom_2_4200df74))
        KEEP(*(.text.app_4200dfa8_profile_find))
        . += 1;
        KEEP(*(.source.irom_2_4200dfa8))
        KEEP(*(.text.module_4200dfd0_remember_profile_pair))
        . += 1;
        KEEP(*(.source.irom_2_4200dfd0))
        KEEP(*(.text.module_4200e59c_activate_profile))
        . += 3;
        KEEP(*(.source.irom_2_4200e59c))
        KEEP(*(.text.app_4200e5cc_profile_stamp_pending))
        KEEP(*(.source.irom_2_4200e5cc))
        KEEP(*(.text.app_4200e77c_store_nvs_erase))
        . += 3;
        KEEP(*(.source.irom_2_4200e77c))
        KEEP(*(.text.module_4200eae0_sub_4200eae0))
        . += 2;
        KEEP(*(.source.irom_2_4200eae0))
        KEEP(*(.text.app_4200ec74_profile_read_baseline))
        . += 3;
        KEEP(*(.source.irom_2_4200ec74))
        KEEP(*(.text.app_4200ec94_profile_store_baseline))
        . += 1;
        KEEP(*(.source.irom_2_4200ec94))
        KEEP(*(.text.app_4200ecb0_profile_read_normalization))
        . += 3;
        KEEP(*(.source.irom_2_4200ecb0))
        KEEP(*(.text.app_4200ecd0_profile_store_normalization))
        . += 1;
        KEEP(*(.source.irom_2_4200ecd0))
        KEEP(*(.text.module_4200eeec_sub_4200eeec))
        . += 2;
        KEEP(*(.source.irom_2_4200eeec))
        KEEP(*(.text.module_4200ef4c_sub_4200ef4c))
        . += 1;
        KEEP(*(.source.irom_2_4200ef4c))
        KEEP(*(.text.module_4200ef94_sub_4200ef94))
        . += 2;
        KEEP(*(.source.irom_2_4200ef94))
        KEEP(*(.text.module_4200eff4_sub_4200eff4))
        . += 1;
        KEEP(*(.source.irom_2_4200eff4))
        KEEP(*(.text.module_4200f03c_sub_4200f03c))
        . += 3;
        KEEP(*(.source.irom_2_4200f03c))
        KEEP(*(.text.module_4200f09c_sub_4200f09c))
        . += 1;
        KEEP(*(.source.irom_2_4200f09c))
        KEEP(*(.text.module_4200f0e0_sub_4200f0e0))
        KEEP(*(.source.irom_2_4200f0e0))
        KEEP(*(.text.module_4200f140_sub_4200f140))
        . += 1;
        KEEP(*(.source.irom_2_4200f140))
        KEEP(*(.text.module_4200f184_sub_4200f184))
        . += 3;
        KEEP(*(.source.irom_2_4200f184))
        KEEP(*(.text.app_4200f1ec_profile_store_byte))
        . += 3;
        KEEP(*(.source.irom_2_4200f1ec))
        KEEP(*(.text.app_4200f20c_sub_4200f20c))
        . += 1;
        KEEP(*(.source.irom_2_4200f20c))
        KEEP(*(.text.app_4200f744_sub_4200f744))
        KEEP(*(.source.irom_2_4200f744))
        KEEP(*(.text.app_4200f798_advance_record))
        . += 2;
        KEEP(*(.source.irom_2_4200f798))
        KEEP(*(.text.invoke_4200f7fc))
        . += 2;
        KEEP(*(.source.irom_2_4200f7fc))
        KEEP(*(.text.app_420101ec_reset_record))
        KEEP(*(.source.irom_2_420101ec))
        KEEP(*(.text.app_420105e4_sub_420105e4))
        . += 2;
        KEEP(*(.source.irom_2_420105e4))
        KEEP(*(.text.app_42010620_reset_record_flags))
        . += 3;
        KEEP(*(.source.irom_2_42010620))
        KEEP(*(.text.app_420107f4_sub_420107f4))
        . += 2;
        KEEP(*(.source.irom_2_420107f4))
        KEEP(*(.text.app_42010da4_sub_42010da4))
        . += 1;
        KEEP(*(.source.irom_2_42010da4))
        KEEP(*(.text.app_42011fb4_state_pending))
        . += 1;
        KEEP(*(.source.irom_2_42011fb4))
        KEEP(*(.text.app_4201228c_state_inactive))
        . += 1;
        KEEP(*(.source.irom_2_4201228c))
        KEEP(*(.text.app_420126a0_clear_active_state))
        . += 2;
        KEEP(*(.source.irom_2_420126a0))
        KEEP(*(.text.app_420126c0_assign_state_words))
        . += 2;
        KEEP(*(.source.irom_2_420126c0))
        KEEP(*(.text.app_42012b1c_state_time))
        KEEP(*(.source.irom_2_42012b1c))
        KEEP(*(.text.get_42012c98))
        KEEP(*(.source.irom_2_42012c98))
        KEEP(*(.text.get_42012ca0))
        . += 1;
        KEEP(*(.source.irom_2_42012ca0))
        KEEP(*(.text.app_420130c0_encode_state_fields))
        . += 2;
        KEEP(*(.source.irom_2_420130c0))
        KEEP(*(.text.app_42013110_state_count))
        . += 1;
        KEEP(*(.source.irom_2_42013110))
        KEEP(*(.text.app_4201316c_state_size))
        . += 1;
        KEEP(*(.source.irom_2_4201316c))
        KEEP(*(.text.app_42013188_state_mode))
        . += 3;
        KEEP(*(.source.irom_2_42013188))
        KEEP(*(.text.app_4201319c_state_status))
        KEEP(*(.source.irom_2_4201319c))
        KEEP(*(.text.get_420131b0))
        KEEP(*(.source.irom_2_420131b0))
        KEEP(*(.text.invoke_420134e8))
        . += 2;
        KEEP(*(.source.irom_2_420134e8))
        KEEP(*(.text.get_42013b90))
        . += 1;
        KEEP(*(.source.irom_2_42013b90))
        KEEP(*(.text.set_42013ba8))
        . += 2;
        KEEP(*(.source.irom_2_42013ba8))
        KEEP(*(.text.set_42013bb4))
        . += 1;
        KEEP(*(.source.irom_2_42013bb4))
        KEEP(*(.text.get_42013ec4))
        . += 3;
        KEEP(*(.source.irom_2_42013ec4))
        KEEP(*(.text.set_42013ed8))
        . += 2;
        KEEP(*(.source.irom_2_42013ed8))
        KEEP(*(.text.get_42013ee4))
        . += 3;
        KEEP(*(.source.irom_2_42013ee4))
        KEEP(*(.text.set_42013ef4))
        . += 2;
        KEEP(*(.source.irom_2_42013ef4))
        KEEP(*(.text.app_420144f8_control_publish_link_and_interface_state))
        . += 1;
        KEEP(*(.source.irom_2_420144f8))
        KEEP(*(.text.invoke_42015580))
        . += 2;
        KEEP(*(.source.irom_2_42015580))
        KEEP(*(.text.app_4201561c_control_protocol_init))
        . += 1;
        KEEP(*(.source.irom_2_4201561c))
        KEEP(*(.text.app_4201564c_fetch_next_update_sequence))
        KEEP(*(.source.irom_2_4201564c))
        KEEP(*(.text.app_42015818_apply_update_if_queued))
        . += 3;
        KEEP(*(.source.irom_2_42015818))
        KEEP(*(.text.app_420158e4_take_reclone_request))
        KEEP(*(.source.irom_2_420158e4))
        KEEP(*(.text.app_42015908_prepare_update_state))
        . += 2;
        KEEP(*(.source.irom_2_42015908))
        KEEP(*(.text.get_42015928))
        . += 1;
        KEEP(*(.source.irom_2_42015928))
        KEEP(*(.text.sdk_420164f4_gptimer_acquire_group_handle))
        KEEP(*(.source.irom_2_420164f4))
        KEEP(*(.text.sdk_420165e4_gptimer_release_group_handle))
        KEEP(*(.source.irom_2_420165e4))
        KEEP(*(.text.sdk_42016668_gptimer_select_periph_clock))
        . += 3;
        KEEP(*(.source.irom_2_42016668))
        KEEP(*(.text.app_42017260_select_first))
        . += 1;
        KEEP(*(.source.irom_2_42017260))
        KEEP(*(.text.app_42017274_select_second))
        . += 1;
        KEEP(*(.source.irom_2_42017274))
        KEEP(*(.text.app_42017d30_sub_42017d30))
        . += 3;
        KEEP(*(.source.irom_2_42017d30))
        KEEP(*(.text.app_420186dc_encode_record_words))
        . += 1;
        KEEP(*(.source.irom_2_420186dc))
        KEEP(*(.text.set_42018714))
        KEEP(*(.source.irom_2_42018714))
        KEEP(*(.text.set_4201889c))
        . += 1;
        KEEP(*(.source.irom_2_4201889c))
        KEEP(*(.text.app_42018cb8_handle_frame_type_2))
        . += 3;
        KEEP(*(.source.irom_2_42018cb8))
        KEEP(*(.text.app_42018ce0_handle_frame_type_5))
        . += 3;
        KEEP(*(.source.irom_2_42018ce0))
        KEEP(*(.text.app_4201acc8_sub_4201acc8))
        . += 2;
        KEEP(*(.source.irom_2_4201acc8))
        KEEP(*(.text.set_4201cb14))
        . += 2;
        KEEP(*(.source.irom_2_4201cb14))
        KEEP(*(.text.module_4201cf7c_select_boot_mouse))
        . += 1;
        KEEP(*(.source.irom_2_4201cf7c))
        KEEP(*(.text.module_4201cfa8_select_bitmap_mouse))
        . += 3;
        KEEP(*(.source.irom_2_4201cfa8))
        KEEP(*(.text.set_4201cfe4))
        . += 2;
        KEEP(*(.source.irom_2_4201cfe4))
        KEEP(*(.text.app_4201d000_clone_assembly_reset))
        KEEP(*(.source.irom_2_4201d000))
        KEEP(*(.text.app_4201d204_reboot_to_download))
        . += 1;
        KEEP(*(.source.irom_2_4201d204))
        KEEP(*(.text.app_4201d220_reboot_to_run))
        . += 2;
        KEEP(*(.source.irom_2_4201d220))
        KEEP(*(.text.invoke_4201d29c))
        KEEP(*(.source.irom_2_4201d29c))
        KEEP(*(.text.set_4201d2a4))
        . += 1;
        KEEP(*(.source.irom_2_4201d2a4))
        KEEP(*(.text.invoke_4201d4e0))
        . += 2;
        KEEP(*(.source.irom_2_4201d4e0))
        KEEP(*(.text.app_4201d4ec_get_or_create_mutex))
        . += 1;
        KEEP(*(.source.irom_2_4201d4ec))
        KEEP(*(.text.app_4201d51c_sub_4201d51c))
        . += 2;
        KEEP(*(.source.irom_2_4201d51c))
        KEEP(*(.text.app_4201d598_sub_4201d598))
        . += 2;
        KEEP(*(.source.irom_2_4201d598))
        KEEP(*(.text.get_4201d800))
        KEEP(*(.source.irom_2_4201d800))
        KEEP(*(.text.get_4201d808))
        KEEP(*(.source.irom_2_4201d808))
        KEEP(*(.text.module_4201db18_sub_4201db18))
        . += 3;
        KEEP(*(.source.irom_2_4201db18))
        KEEP(*(.text.set_4201dbb4))
        . += 3;
        KEEP(*(.source.irom_2_4201dbb4))
        KEEP(*(.text.sdk_4201dc2c__ledc_fade_hw_acquire))
        . += 1;
        KEEP(*(.source.irom_2_4201dc2c))
        KEEP(*(.text.sdk_4201dc80__ledc_fade_hw_release))
        KEEP(*(.source.irom_2_4201dc80))
        KEEP(*(.text.sdk_4201dca0_ledc_slow_clk_calibrate))
        KEEP(*(.source.irom_2_4201dca0))
        KEEP(*(.text.sdk_4201dcd0_ledc_speed_mode_ctx_create))
        . += 2;
        KEEP(*(.source.irom_2_4201dcd0))
        KEEP(*(.text.sdk_4201dd68_ledc_glb_clk_set_sleep_mode))
        . += 3;
        KEEP(*(.source.irom_2_4201dd68))
        KEEP(*(.text.sdk_4201dd94_ledc_timer_clk_src_set_xpd_in_sleep))
        . += 1;
        KEEP(*(.source.irom_2_4201dd94))
        KEEP(*(.text.sdk_4201dddc__ledc_update_duty))
        . += 2;
        KEEP(*(.source.irom_2_4201dddc))
        KEEP(*(.text.sdk_4201de18_ledc_set_timer_div))
        . += 2;
        KEEP(*(.source.irom_2_4201de18))
        KEEP(*(.text.sdk_4201e164__ledc_set_pin))
        KEEP(*(.source.irom_2_4201e164))
        KEEP(*(.text.sdk_4201e1e4_ledc_bind_channel_timer))
        . += 1;
        KEEP(*(.source.irom_2_4201e1e4))
        KEEP(*(.text.sdk_4201e2f8_ledc_timer_rst))
        KEEP(*(.source.irom_2_4201e2f8))
        KEEP(*(.text.sdk_4201e3b8_ledc_timer_resume))
        . += 2;
        KEEP(*(.source.irom_2_4201e3b8))
        KEEP(*(.text.sdk_4201e46c_ledc_timer_config))
        . += 1;
        KEEP(*(.source.irom_2_4201e46c))
        KEEP(*(.text.sdk_4201e5e4_ledc_update_duty))
        . += 1;
        KEEP(*(.source.irom_2_4201e5e4))
        KEEP(*(.text.sdk_4201e694_ledc_set_duty_with_hpoint))
        . += 2;
        KEEP(*(.source.irom_2_4201e694))
        KEEP(*(.text.sdk_4201e770_ledc_channel_config))
        . += 2;
        KEEP(*(.source.irom_2_4201e770))
        KEEP(*(.text.sdk_4201ea38_ledc_set_duty))
        . += 1;
        KEEP(*(.source.irom_2_4201ea38))
        KEEP(*(.text.sdk_4201eaf0_ledc_hal_init))
        . += 2;
        KEEP(*(.source.irom_2_4201eaf0))
        KEEP(*(.text.sdk_4201eb00_clk_hal_lp_slow_get_freq_hz))
        . += 3;
        KEEP(*(.source.irom_2_4201eb00))
        KEEP(*(.text.sdk_4201eb2c_clk_hal_xtal_get_freq_mhz))
        . += 2;
        KEEP(*(.source.irom_2_4201eb2c))
        KEEP(*(.text.sdk_4201eb6c_clk_hal_soc_root_get_freq_mhz))
        . += 2;
        KEEP(*(.source.irom_2_4201eb6c))
        KEEP(*(.text.sdk_4201eba4_clk_hal_cpu_get_freq_hz))
        . += 1;
        KEEP(*(.source.irom_2_4201eba4))
        KEEP(*(.text.sdk_4201ec3c_clk_hal_apb_get_freq_hz))
        . += 2;
        KEEP(*(.source.irom_2_4201ec3c))
        KEEP(*(.text.sdk_4201ec5c_get_flash_clock_divider))
        KEEP(*(.source.irom_2_4201ec5c))
        KEEP(*(.text.sdk_4201ecc0_spi_flash_hal_init))
        . += 2;
        KEEP(*(.source.irom_2_4201ecc0))
        KEEP(*(.text.get_4201ee4c))
        . += 2;
        KEEP(*(.source.irom_2_4201ee4c))
        KEEP(*(.text.get_4201ee60))
        . += 2;
        KEEP(*(.source.irom_2_4201ee60))
        KEEP(*(.text.sdk_4201ee74_esp_ota_check_partition_conflict))
        . += 2;
        KEEP(*(.source.irom_2_4201ee74))
        KEEP(*(.text.sdk_4201ee98_get_ota_ops_entry))
        KEEP(*(.source.irom_2_4201ee98))
        KEEP(*(.text.sdk_4201eeb0_esp_ota_init_entry))
        . += 1;
        KEEP(*(.source.irom_2_4201eeb0))
        KEEP(*(.text.sdk_4201eeec_image_validate))
        KEEP(*(.source.irom_2_4201eeec))
        KEEP(*(.text.sdk_4201ef34_ota_verify_partition))
        KEEP(*(.source.irom_2_4201ef34))
        KEEP(*(.text.sdk_4201efd0_read_otadata))
        . += 2;
        KEEP(*(.source.irom_2_4201efd0))
        KEEP(*(.text.sdk_4201f08c_rewrite_ota_seq))
        . += 3;
        KEEP(*(.source.irom_2_4201f08c))
        KEEP(*(.text.sdk_4201f0d0_esp_ota_get_running_partition))
        . += 2;
        KEEP(*(.source.irom_2_4201f0d0))
        KEEP(*(.text.sdk_4201f138_esp_ota_write))
        KEEP(*(.source.irom_2_4201f138))
        KEEP(*(.text.sdk_4201f2dc_esp_ota_abort))
        . += 2;
        KEEP(*(.source.irom_2_4201f2dc))
        KEEP(*(.text.sdk_4201f304_esp_ota_end))
        . += 2;
        KEEP(*(.source.irom_2_4201f304))
        KEEP(*(.text.sdk_4201f3c4_esp_ota_get_app_partition_count))
        . += 2;
        KEEP(*(.source.irom_2_4201f3c4))
        KEEP(*(.text.sdk_4201f3f4_esp_ota_set_boot_partition_internal))
        . += 3;
        KEEP(*(.source.irom_2_4201f3f4))
        KEEP(*(.text.sdk_4201f4b0_erase_last_boot_app_partition))
        . += 3;
        KEEP(*(.source.irom_2_4201f4b0))
        KEEP(*(.text.sdk_4201f580_esp_ota_set_boot_partition))
        . += 1;
        KEEP(*(.source.irom_2_4201f580))
        KEEP(*(.text.sdk_4201f5a4_esp_ota_get_next_update_partition))
        . += 2;
        KEEP(*(.source.irom_2_4201f5a4))
        KEEP(*(.text.sdk_4201f5fc_esp_ota_check_rollback_is_possible))
        . += 2;
        KEEP(*(.source.irom_2_4201f5fc))
        KEEP(*(.text.sdk_4201f6c0_esp_ota_current_ota_is_workable))
        . += 2;
        KEEP(*(.source.irom_2_4201f6c0))
        KEEP(*(.text.sdk_4201f7b0_esp_ota_mark_app_valid_cancel_rollback))
        . += 1;
        KEEP(*(.source.irom_2_4201f7b0))
        KEEP(*(.text.sdk_4201f7c0_esp_ota_mark_app_invalid_rollback))
        . += 1;
        KEEP(*(.source.irom_2_4201f7c0))
        KEEP(*(.text.sdk_4201f7d0_esp_ota_mark_app_invalid_rollback_and_reboot))
        . += 3;
        KEEP(*(.source.irom_2_4201f7d0))
        KEEP(*(.text.sdk_4201f7e4_esp_ota_get_state_partition))
        . += 3;
        KEEP(*(.source.irom_2_4201f7e4))
        KEEP(*(.text.sdk_4201f8a8_esp_ota_begin))
        KEEP(*(.source.irom_2_4201f8a8))
        KEEP(*(.text.sdk_4201fa3c_ensure_partitions_loaded))
        . += 1;
        KEEP(*(.source.irom_2_4201fa3c))
        KEEP(*(.text.sdk_4201fc00_esp_partition_next))
        . += 3;
        KEEP(*(.source.irom_2_4201fc00))
        KEEP(*(.text.sdk_4201fc78_esp_partition_find_err))
        . += 2;
        KEEP(*(.source.irom_2_4201fc78))
        KEEP(*(.text.sdk_4201fcdc_esp_partition_find))
        KEEP(*(.source.irom_2_4201fcdc))
        KEEP(*(.text.sdk_4201fd1c_esp_partition_find_first_err))
        . += 3;
        KEEP(*(.source.irom_2_4201fd1c))
        KEEP(*(.text.sdk_4201fd7c_esp_partition_find_first))
        KEEP(*(.source.irom_2_4201fd7c))
        KEEP(*(.text.invoke_4201fdbc))
        . += 2;
        KEEP(*(.source.irom_2_4201fdbc))
        KEEP(*(.text.esp_partition_get))
        . += 1;
        KEEP(*(.source.irom_2_4201fdc8))
        KEEP(*(.text.sdk_4201fde0_esp_partition_verify_err))
        . += 2;
        KEEP(*(.source.irom_2_4201fde0))
        KEEP(*(.text.sdk_4201fe88_esp_partition_verify))
        . += 2;
        KEEP(*(.source.irom_2_4201fe88))
        KEEP(*(.text.sdk_4201fec4_esp_partition_copy))
        KEEP(*(.source.irom_2_4201fec4))
        KEEP(*(.text.esp_partition_read_raw))
        . += 2;
        KEEP(*(.source.irom_2_42020190))
        KEEP(*(.text.sdk_420201cc_esp_partition_write_raw))
        . += 2;
        KEEP(*(.source.irom_2_420201cc))
        KEEP(*(.text.sdk_42020210_esp_partition_erase_range))
        . += 3;
        KEEP(*(.source.irom_2_42020210))
        KEEP(*(.text.sdk_42020260_esp_partition_mmap))
        . += 2;
        KEEP(*(.source.irom_2_42020260))
        KEEP(*(.text.invoke_420202bc))
        . += 2;
        KEEP(*(.source.irom_2_420202bc))
        KEEP(*(.text.sdk_420202c8_esp_partition_is_flash_region_writable))
        KEEP(*(.source.irom_2_420202c8))
        KEEP(*(.text.sdk_42020310_esp_partition_main_flash_region_safe))
        KEEP(*(.source.irom_2_42020310))
        KEEP(*(.text.invoke_42020340))
        . += 2;
        KEEP(*(.source.irom_2_42020340))
        KEEP(*(.text.invoke_42020350))
        . += 2;
        KEEP(*(.source.irom_2_42020350))
        KEEP(*(.text.sdk_420203d4_gpio_sleep_pulldown_dis))
        KEEP(*(.source.irom_2_420203d4))
        KEEP(*(.text.sdk_42020444_gpio_sleep_pulldown_en))
        KEEP(*(.source.irom_2_42020444))
        KEEP(*(.text.sdk_420204b4_gpio_sleep_pullup_dis))
        KEEP(*(.source.irom_2_420204b4))
        KEEP(*(.text.sdk_42020524_gpio_sleep_pullup_en))
        KEEP(*(.source.irom_2_42020524))
        KEEP(*(.text.sdk_42020594_gpio_output_disable))
        KEEP(*(.source.irom_2_42020594))
        KEEP(*(.text.sdk_42020680_gpio_iomux_input))
        . += 1;
        KEEP(*(.source.irom_2_42020680))
        KEEP(*(.text.sdk_420206f0_gpio_iomux_output))
        . += 3;
        KEEP(*(.source.irom_2_420206f0))
        KEEP(*(.text.sdk_42020760_gpio_matrix_input))
        KEEP(*(.source.irom_2_42020760))
        KEEP(*(.text.sdk_420207c8_gpio_matrix_output))
        . += 1;
        KEEP(*(.source.irom_2_420207c8))
        KEEP(*(.text.sdk_4202082c_gpio_sleep_set_direction))
        . += 2;
        KEEP(*(.source.irom_2_4202082c))
        KEEP(*(.text.sdk_420208b4_gpio_sleep_set_pull_mode))
        . += 2;
        KEEP(*(.source.irom_2_420208b4))
        KEEP(*(.text.sdk_42020948_gpio_sleep_sel_en))
        . += 3;
        KEEP(*(.source.irom_2_42020948))
        KEEP(*(.text.sdk_420209c0_gpio_sleep_sel_dis))
        . += 3;
        KEEP(*(.source.irom_2_420209c0))
        KEEP(*(.text.sdk_42020a38_s_get_bus_mask))
        . += 3;
        KEEP(*(.source.irom_2_42020a38))
        KEEP(*(.text.sdk_42020a7c_esp_mmu_map_init))
        . += 2;
        KEEP(*(.source.irom_2_42020a7c))
        KEEP(*(.text.sdk_42020ba4_esp_mmu_map_get_max_consecutive_free_block_size))
        . += 3;
        KEEP(*(.source.irom_2_42020ba4))
        KEEP(*(.text.sdk_42020c3c_esp_mmu_map_reserve_block_with_caps))
        . += 2;
        KEEP(*(.source.irom_2_42020c3c))
        KEEP(*(.text.sdk_42020d10_esp_mmu_map_virt))
        KEEP(*(.source.irom_2_42020d10))
        KEEP(*(.text.sdk_42021220_esp_mmu_map))
        . += 1;
        KEEP(*(.source.irom_2_42021220))
        KEEP(*(.text.sdk_42021268_esp_mmu_unmap))
        KEEP(*(.source.irom_2_42021268))
        KEEP(*(.text.sdk_42021368_esp_mmu_vaddr_to_paddr))
        . += 1;
        KEEP(*(.source.irom_2_42021368))
        KEEP(*(.text.sdk_42021464_bootloader_common_check_chip_revision_validity))
        KEEP(*(.source.irom_2_42021464))
        KEEP(*(.text.invoke_42021544))
        . += 1;
        KEEP(*(.source.irom_2_42021544))
        KEEP(*(.text.sdk_42021558_bootloader_common_ota_select_valid))
        . += 2;
        KEEP(*(.source.irom_2_42021558))
        KEEP(*(.text.sdk_4202157c_bootloader_common_check_efuse_blk_validity))
        KEEP(*(.source.irom_2_4202157c))
        KEEP(*(.text.sdk_4202163c_bootloader_common_check_chip_validity))
        KEEP(*(.source.irom_2_4202163c))
        KEEP(*(.text.sdk_42021694_bootloader_common_get_active_otadata))
        . += 1;
        KEEP(*(.source.irom_2_42021694))
        KEEP(*(.text.invoke_420216e0))
        KEEP(*(.source.irom_2_420216e0))
        KEEP(*(.text.sdk_420216e8_bootloader_mmap_get_free_pages))
        . += 1;
        KEEP(*(.source.irom_2_420216e8))
        KEEP(*(.text.sdk_420216f8_bootloader_mmap))
        . += 1;
        KEEP(*(.source.irom_2_420216f8))
        KEEP(*(.text.sdk_4202178c_bootloader_munmap))
        . += 2;
        KEEP(*(.source.irom_2_4202178c))
        KEEP(*(.text.bootloader_flash_read))
        . += 1;
        KEEP(*(.source.irom_2_420217a8))
        KEEP(*(.text.set_420217dc))
        . += 2;
        KEEP(*(.source.irom_2_420217dc))
        KEEP(*(.text.sdk_420217f0_esp_partition_table_verify))
        . += 3;
        KEEP(*(.source.irom_2_420217f0))
        KEEP(*(.text.sdk_4202195c_process_checksum))
        KEEP(*(.source.irom_2_4202195c))
        KEEP(*(.text.sdk_42021a3c_process_image_header))
        . += 3;
        KEEP(*(.source.irom_2_42021a3c))
        KEEP(*(.text.sdk_42021b0c_process_appended_hash_and_sig))
        KEEP(*(.source.irom_2_42021b0c))
        KEEP(*(.text.sdk_42021b64_process_segments))
        KEEP(*(.source.irom_2_42021b64))
        KEEP(*(.text.sdk_42021dfc_image_load))
        . += 3;
        KEEP(*(.source.irom_2_42021dfc))
        KEEP(*(.text.sdk_42021f44_esp_image_bootloader_offset_set))
        . += 2;
        KEEP(*(.source.irom_2_42021f44))
        KEEP(*(.text.sdk_42021f70_esp_image_verify))
        . += 1;
        KEEP(*(.source.irom_2_42021f70))
        KEEP(*(.text.sdk_4202203c_esp_crosscore_int_init))
        . += 2;
        KEEP(*(.source.irom_2_4202203c))
        KEEP(*(.text.sdk_42022098_find_entry_and_check_all_reset))
        KEEP(*(.source.irom_2_42022098))
        KEEP(*(.text.sdk_420220cc_find_entry_from_task_handle_and_check_all_reset))
        . += 2;
        KEEP(*(.source.irom_2_420220cc))
        KEEP(*(.text.sdk_42022104_task_wdt_timer_feed))
        . += 2;
        KEEP(*(.source.irom_2_42022104))
        KEEP(*(.text.sdk_42022128_add_entry))
        . += 2;
        KEEP(*(.source.irom_2_42022128))
        KEEP(*(.text.sdk_42022250_task_wdt_timeout_abort))
        . += 3;
        KEEP(*(.source.irom_2_42022250))
        KEEP(*(.text.sdk_4202231c_esp_task_wdt_add))
        . += 3;
        KEEP(*(.source.irom_2_4202231c))
        KEEP(*(.text.sdk_42022390_subscribe_idle))
        . += 2;
        KEEP(*(.source.irom_2_42022390))
        KEEP(*(.text.sdk_420223d0_esp_task_wdt_init))
        KEEP(*(.source.irom_2_420223d0))
        KEEP(*(.text.sdk_420224ac_esp_task_wdt_reset))
        KEEP(*(.source.irom_2_420224ac))
        KEEP(*(.text.invoke_4202256c))
        . += 2;
        KEEP(*(.source.irom_2_4202256c))
        KEEP(*(.text.sdk_42022578_esp_task_wdt_print_triggered_tasks))
        KEEP(*(.source.irom_2_42022578))
        KEEP(*(.text.sdk_4202264c_task_wdt_isr))
        KEEP(*(.source.irom_2_4202264c))
        KEEP(*(.text.sdk_420227d4_esp_task_wdt_impl_timer_allocate))
        . += 2;
        KEEP(*(.source.irom_2_420227d4))
        KEEP(*(.text.esp_task_wdt_impl_timer_feed))
        . += 2;
        KEEP(*(.source.irom_2_420228b4))
        KEEP(*(.text.esp_task_wdt_impl_timeout_triggered))
        . += 1;
        KEEP(*(.source.irom_2_420228dc))
        KEEP(*(.text.esp_task_wdt_impl_timer_restart))
        . += 2;
        KEEP(*(.source.irom_2_420228fc))
        KEEP(*(.text.sdk_4202292c_brownout_hal_config))
        . += 3;
        KEEP(*(.source.irom_2_4202292c))
        KEEP(*(.text.sdk_42022a54_esp_cpu_configure_region_protection))
        . += 1;
        KEEP(*(.source.irom_2_42022a54))
        KEEP(*(.text.sdk_42022aa8_get_efuse_factory_mac))
        KEEP(*(.source.irom_2_42022aa8))
        KEEP(*(.text.sdk_42022ad4_esp_efuse_mac_get_default))
        . += 1;
        KEEP(*(.source.irom_2_42022ad4))
        KEEP(*(.text.sdk_42022ae4_phy_configure_pin_input))
        . += 2;
        KEEP(*(.source.irom_2_42022ae4))
        KEEP(*(.text.sdk_42022bd8_phy_configure_pin_output))
        . += 2;
        KEEP(*(.source.irom_2_42022bd8))
        KEEP(*(.text.sdk_42022cb0_usb_phy_otg_set_mode))
        KEEP(*(.source.irom_2_42022cb0))
        KEEP(*(.text.sdk_42022f58_usb_del_phy))
        . += 3;
        KEEP(*(.source.irom_2_42022f58))
        KEEP(*(.text.sdk_42023014_usb_phy_get_phy_status))
        KEEP(*(.source.irom_2_42023014))
        KEEP(*(.text.sdk_42023088_usb_new_phy))
        . += 1;
        KEEP(*(.source.irom_2_42023088))
        KEEP(*(.text.sdk_42023490_deinit_timer_task))
        . += 3;
        KEEP(*(.source.irom_2_42023490))
        KEEP(*(.text.sdk_420234ac_timer_task))
        . += 1;
        KEEP(*(.source.irom_2_420234ac))
        KEEP(*(.text.sdk_420235ec_esp_timer_create))
        KEEP(*(.source.irom_2_420235ec))
        KEEP(*(.text.sdk_4202366c_esp_timer_delete))
        KEEP(*(.source.irom_2_4202366c))
        KEEP(*(.text.sdk_420236e0_esp_timer_init))
        . += 2;
        KEEP(*(.source.irom_2_420236e0))
        KEEP(*(.text.sdk_42023778___esp_sys_init_fn_esp_timer_init_os))
        . += 2;
        KEEP(*(.source.irom_2_42023778))
        KEEP(*(.text.sdk_42023790_uart_ll_enable_bus_clock))
        KEEP(*(.source.irom_2_42023790))
        KEEP(*(.text.sdk_420237e8_uart_try_set_iomux_pin))
        . += 3;
        KEEP(*(.source.irom_2_420237e8))
        KEEP(*(.text.sdk_42023834_uart_release_pin))
        KEEP(*(.source.irom_2_42023834))
        KEEP(*(.text.sdk_4202398c_uart_module_enable))
        . += 1;
        KEEP(*(.source.irom_2_4202398c))
        KEEP(*(.text.sdk_42023b18_uart_set_baudrate))
        . += 2;
        KEEP(*(.source.irom_2_42023b18))
        KEEP(*(.text.sdk_42023ca0__uart_set_pin6))
        KEEP(*(.source.irom_2_42023ca0))
        KEEP(*(.text.sdk_420240e8_uart_param_config))
        . += 3;
        KEEP(*(.source.irom_2_420240e8))
        KEEP(*(.text.invoke_42025110))
        KEEP(*(.source.irom_2_42025110))
        KEEP(*(.text.invoke_4202574c))
        . += 1;
        KEEP(*(.source.irom_2_4202574c))
        KEEP(*(.text.invoke_42025760))
        . += 1;
        KEEP(*(.source.irom_2_42025760))
        KEEP(*(.text.set_42025984))
        . += 3;
        KEEP(*(.source.irom_2_42025984))
        KEEP(*(.text.sdk_42025ab0_uart_hal_set_hw_flow_ctrl))
        . += 3;
        KEEP(*(.source.irom_2_42025ab0))
        KEEP(*(.text.sdk_42025b18_uart_hal_set_tx_idle_num))
        . += 2;
        KEEP(*(.source.irom_2_42025b18))
        KEEP(*(.text.sdk_42025b3c_uart_hal_init))
        . += 3;
        KEEP(*(.source.irom_2_42025b3c))
        KEEP(*(.text.invoke_42025c08))
        . += 2;
        KEEP(*(.source.irom_2_42025c08))
        KEEP(*(.text.sdk_42025c14__usb_wrap_hal_init))
        KEEP(*(.source.irom_2_42025c14))
        KEEP(*(.text.sdk_42025c70_usb_wrap_hal_phy_set_external))
        . += 2;
        KEEP(*(.source.irom_2_42025c70))
        KEEP(*(.text.sdk_42025cf8_usb_serial_jtag_hal_phy_set_external))
        . += 1;
        KEEP(*(.source.irom_2_42025cf8))
        KEEP(*(.text.cxx_si_type_name_equal))
        . += 2;
        KEEP(*(.source.irom_2_42025ff0))
        KEEP(*(.text.get_420260f0))
        KEEP(*(.source.irom_2_420260f0))
        KEEP(*(.text.cxx_class_type_name_equal))
        . += 2;
        KEEP(*(.source.irom_2_42026150))
        KEEP(*(.text.cxx_unwind_delete_exception_abort))
        KEEP(*(.source.irom_2_42026214))
        KEEP(*(.text.app_42026244_startup_run_constructors))
        KEEP(*(.source.irom_2_42026244))
        KEEP(*(.text.runtime_4202625c_strdup))
        . += 2;
        KEEP(*(.source.irom_2_4202625c))
        KEEP(*(.text.runtime_42026288___bufio_buffer_allocate_locked))
        KEEP(*(.source.irom_2_42026288))
        KEEP(*(.text.runtime_420262cc___bufio_fill_locked))
        KEEP(*(.source.irom_2_420262cc))
        KEEP(*(.text.runtime_4202630c___bufio_flush))
        KEEP(*(.source.irom_2_4202630c))
        KEEP(*(.text.runtime_4202631c___bufio_setdir_locked))
        . += 1;
        KEEP(*(.source.irom_2_4202631c))
        KEEP(*(.text.runtime_4202633c___bufio_put))
        . += 2;
        KEEP(*(.source.irom_2_4202633c))
        KEEP(*(.text.runtime_4202639c___bufio_get))
        KEEP(*(.source.irom_2_4202639c))
        KEEP(*(.text.runtime_42026408___bufio_seek))
        KEEP(*(.source.irom_2_42026408))
        KEEP(*(.text.runtime_42026474___bufio_close))
        KEEP(*(.source.irom_2_42026474))
        KEEP(*(.text.runtime_420264b0_fflush))
        KEEP(*(.source.irom_2_420264b0))
        KEEP(*(.text.runtime_420264ec___flockfile_init))
        KEEP(*(.source.irom_2_420264ec))
        KEEP(*(.text.runtime_42026510_fprintf))
        . += 3;
        KEEP(*(.source.irom_2_42026510))
        KEEP(*(.text.runtime_4202653c_printf))
        . += 2;
        KEEP(*(.source.irom_2_4202653c))
        KEEP(*(.text.runtime_4202656c_snprintf))
        . += 2;
        KEEP(*(.source.irom_2_4202656c))
        KEEP(*(.text.runtime_420265d0___ultoa_invert))
        . += 3;
        KEEP(*(.source.irom_2_420265d0))
        KEEP(*(.text.runtime_420272bc_vprintf))
        . += 2;
        KEEP(*(.source.irom_2_420272bc))
        KEEP(*(.text.runtime_420272d8_vsnprintf))
        . += 1;
        KEEP(*(.source.irom_2_420272d8))
        KEEP(*(.text.runtime_420274d8_div10))
        KEEP(*(.source.irom_2_420274d8))
        KEEP(*(.text.get_42027a00))
        . += 2;
        KEEP(*(.source.irom_2_42027a00))
        KEEP(*(.text.get_42027a10))
        . += 2;
        KEEP(*(.source.irom_2_42027a10))
        KEEP(*(.text.get_42027a20))
        KEEP(*(.source.irom_2_42027a20))
        KEEP(*(.text.runtime_42027a30___pow5Factor))
        KEEP(*(.source.irom_2_42027a30))
        KEEP(*(.text.runtime_42027c4c___shiftright128))
        KEEP(*(.source.irom_2_42027c4c))
        KEEP(*(.text.empty_callback_42027dac))
        . += 3;
        KEEP(*(.source.irom_2_42027dac))
        KEEP(*(.text.sdk_42027db4___esp_sys_init_fn_init_efuse))
        . += 1;
        KEEP(*(.source.irom_2_42027db4))
        KEEP(*(.text.empty_callback_42027dbc))
        . += 3;
        KEEP(*(.source.irom_2_42027dbc))
        KEEP(*(.text.leaf_42027dc4_sum_item_lengths))
        KEEP(*(.source.irom_2_42027dc4))
        KEEP(*(.text.leaf_42027de0_divide_round_up))
        . += 2;
        KEEP(*(.source.irom_2_42027de0))
        KEEP(*(.text.esp_efuse_utility_check_errors))
        . += 1;
        KEEP(*(.source.irom_2_42027df4))
        KEEP(*(.text.zero_result_42027dfc))
        . += 1;
        KEEP(*(.source.irom_2_42027dfc))
        KEEP(*(.text.empty_callback_42027e04))
        . += 3;
        KEEP(*(.source.irom_2_42027e04))
        KEEP(*(.text.empty_callback_42027e0c))
        . += 3;
        KEEP(*(.source.irom_2_42027e0c))
        KEEP(*(.text.sdk_42027e14_spi_flash_chip_list_check))
        . += 3;
        KEEP(*(.source.irom_2_42027e14))
        KEEP(*(.text.empty_callback_42027e1c))
        . += 3;
        KEEP(*(.source.irom_2_42027e1c))
        KEEP(*(.text.sdk_42027e24_get_cache_error))
        . += 1;
        KEEP(*(.source.irom_2_42027e24))
        KEEP(*(.text.panic_soc_check_pseudo_cause))
        . += 1;
        KEEP(*(.source.irom_2_42027e60))
        KEEP(*(.text.leaf_42027e68_load_u32_at_4))
        . += 1;
        KEEP(*(.source.irom_2_42027e68))
        KEEP(*(.text.leaf_42027e70_load_u32_at_80))
        KEEP(*(.source.irom_2_42027e70))
        KEEP(*(.text.leaf_42027e78_store_word_at_4))
        . += 1;
        KEEP(*(.source.irom_2_42027e78))
        KEEP(*(.text.sdk_42027e80_panic_clear_active_interrupts))
        . += 3;
        KEEP(*(.source.irom_2_42027e80))
        KEEP(*(.text.leaf_42027e88_mask_covers))
        . += 3;
        KEEP(*(.source.irom_2_42027e88))
        KEEP(*(.text.leaf_42027eb0_is_separate))
        . += 1;
        KEEP(*(.source.irom_2_42027eb0))
        KEEP(*(.text.leaf_42027ee8_record_stats))
        . += 3;
        KEEP(*(.source.irom_2_42027ee8))
        KEEP(*(.text.leaf_42027f10_store_word_at_0))
        . += 1;
        KEEP(*(.source.irom_2_42027f10))
        KEEP(*(.text.leaf_42027f18_get_optional_word_1))
        . += 3;
        KEEP(*(.source.irom_2_42027f18))
        KEEP(*(.text.leaf_42027f28_payload_size))
        . += 3;
        KEEP(*(.source.irom_2_42027f28))
        KEEP(*(.text.sdk_42027f40_tlsf_fit_size))
        . += 3;
        KEEP(*(.source.irom_2_42027f40))
        KEEP(*(.text.leaf_42027f9c_get_optional_word_5))
        . += 3;
        KEEP(*(.source.irom_2_42027f9c))
        KEEP(*(.text.tlsf_alloc_overhead))
        . += 1;
        KEEP(*(.source.irom_2_42027fac))
        KEEP(*(.text.leaf_42027fb4_end_of_record))
        . += 3;
        KEEP(*(.source.irom_2_42027fb4))
        KEEP(*(.text.leaf_42027fc4_compare_words))
        KEEP(*(.source.irom_2_42027fc4))
        KEEP(*(.text.leaf_42027fd0_extract_17_31))
        KEEP(*(.source.irom_2_42027fd0))
        KEEP(*(.text.leaf_42027fe4_read_flag16))
        KEEP(*(.source.irom_2_42027fe4))
        KEEP(*(.text.empty_callback_42027ff8))
        . += 3;
        KEEP(*(.source.irom_2_42027ff8))
        KEEP(*(.text.empty_callback_42028000))
        . += 3;
        KEEP(*(.source.irom_2_42028000))
        KEEP(*(.text.empty_callback_42028008))
        . += 3;
        KEEP(*(.source.irom_2_42028008))
        KEEP(*(.text.empty_callback_42028010))
        . += 3;
        KEEP(*(.source.irom_2_42028010))
        KEEP(*(.text.empty_callback_42028018))
        . += 3;
        KEEP(*(.source.irom_2_42028018))
        KEEP(*(.text.empty_callback_42028020))
        . += 3;
        KEEP(*(.source.irom_2_42028020))
        KEEP(*(.text.empty_callback_42028028))
        . += 3;
        KEEP(*(.source.irom_2_42028028))
        KEEP(*(.text.sdk_42028030_esp_cleanup_r))
        . += 3;
        KEEP(*(.source.irom_2_42028030))
        KEEP(*(.text.empty_callback_42028038))
        . += 3;
        KEEP(*(.source.irom_2_42028038))
        KEEP(*(.text.empty_callback_42028040))
        . += 3;
        KEEP(*(.source.irom_2_42028040))
        KEEP(*(.text.empty_callback_42028048))
        . += 3;
        KEEP(*(.source.irom_2_42028048))
        KEEP(*(.text.empty_callback_42028050))
        . += 3;
        KEEP(*(.source.irom_2_42028050))
        KEEP(*(.text.empty_callback_42028058))
        . += 3;
        KEEP(*(.source.irom_2_42028058))
        KEEP(*(.text.empty_callback_42028060))
        . += 3;
        KEEP(*(.source.irom_2_42028060))
        KEEP(*(.text.empty_callback_42028068))
        . += 3;
        KEEP(*(.source.irom_2_42028068))
        KEEP(*(.text.empty_callback_42028070))
        . += 3;
        KEEP(*(.source.irom_2_42028070))
        KEEP(*(.text.empty_callback_42028078))
        . += 3;
        KEEP(*(.source.irom_2_42028078))
        KEEP(*(.text.sdk_42028080_esp_psram_mspi_register_isr))
        . += 1;
        KEEP(*(.source.irom_2_42028080))
        KEEP(*(.text.sdk_42028088_esp_psram_mspi_mb_init))
        . += 1;
        KEEP(*(.source.irom_2_42028088))
        KEEP(*(.text.empty_callback_42028090))
        . += 3;
        KEEP(*(.source.irom_2_42028090))
        KEEP(*(.text.leaf_42028098_remove_node))
        . += 3;
        KEEP(*(.source.irom_2_42028098))
        KEEP(*(.text.leaf_420280bc_set_bit_checked))
        . += 2;
        KEEP(*(.source.irom_2_420280bc))
        KEEP(*(.text.leaf_420280f0_append_item))
        . += 3;
        KEEP(*(.source.irom_2_420280f0))
        KEEP(*(.text.leaf_42028114_check_present))
        . += 2;
        KEEP(*(.source.irom_2_42028114))
        KEEP(*(.text.invoke_42028128))
        . += 2;
        KEEP(*(.source.irom_2_42028128))
        KEEP(*(.text.empty_callback_4202813c))
        . += 3;
        KEEP(*(.source.irom_2_4202813c))
        KEEP(*(.text.leaf_42028144_child_data))
        . += 2;
        KEEP(*(.source.irom_2_42028144))
        KEEP(*(.text.leaf_42028150_child_field_at_12))
        . += 3;
        KEEP(*(.source.irom_2_42028150))
        KEEP(*(.text.leaf_4202815c_child_field_at_16))
        . += 3;
        KEEP(*(.source.irom_2_4202815c))
        KEEP(*(.text.leaf_42028168_child_field_at_42))
        . += 2;
        KEEP(*(.source.irom_2_42028168))
        KEEP(*(.text.empty_callback_42028174))
        . += 3;
        KEEP(*(.source.irom_2_42028174))
        KEEP(*(.text.leaf_4202817c_remove_node))
        . += 3;
        KEEP(*(.source.irom_2_4202817c))
        KEEP(*(.text.leaf_420281a0_remove_node))
        . += 3;
        KEEP(*(.source.irom_2_420281a0))
        KEEP(*(.text.zero_result_420281c4))
        . += 1;
        KEEP(*(.source.irom_2_420281c4))
        KEEP(*(.text.leaf_420281cc_reset_header))
        . += 3;
        KEEP(*(.source.irom_2_420281cc))
        KEEP(*(.text.leaf_420281dc_init_slots))
        . += 1;
        KEEP(*(.source.irom_2_420281dc))
        KEEP(*(.text.leaf_420281f8_remove_node))
        . += 3;
        KEEP(*(.source.irom_2_420281f8))
        KEEP(*(.text.leaf_4202821c_is_marker))
        . += 2;
        KEEP(*(.source.irom_2_4202821c))
        KEEP(*(.text.leaf_42028270_get_sequence))
        . += 1;
        KEEP(*(.source.irom_2_42028270))
        KEEP(*(.text.leaf_4202829c_assign_when_empty))
        . += 3;
        KEEP(*(.source.irom_2_4202829c))
        KEEP(*(.text.leaf_420282b4_capacity_left))
        . += 3;
        KEEP(*(.source.irom_2_420282b4))
        KEEP(*(.text.leaf_420282e4_get_pair))
        . += 3;
        KEEP(*(.source.irom_2_420282e4))
        KEEP(*(.text.leaf_42028310_set_pair))
        . += 1;
        KEEP(*(.source.irom_2_42028310))
        KEEP(*(.text.leaf_42028348_append_item))
        . += 1;
        KEEP(*(.source.irom_2_42028348))
        KEEP(*(.text.leaf_42028368_remove_node))
        . += 3;
        KEEP(*(.source.irom_2_42028368))
        KEEP(*(.text.empty_callback_4202838c))
        . += 3;
        KEEP(*(.source.irom_2_4202838c))
        KEEP(*(.text.empty_callback_42028394))
        . += 3;
        KEEP(*(.source.irom_2_42028394))
        KEEP(*(.text.empty_callback_4202839c))
        . += 3;
        KEEP(*(.source.irom_2_4202839c))
        KEEP(*(.text.leaf_420283a4_is_code))
        KEEP(*(.source.irom_2_420283a4))
        KEEP(*(.text.leaf_42028408_fits_span))
        . += 3;
        KEEP(*(.source.irom_2_42028408))
        KEEP(*(.text.leaf_42028428_buffer_init))
        . += 2;
        KEEP(*(.source.irom_2_42028428))
        KEEP(*(.text.leaf_42028440_buffer_reset))
        KEEP(*(.source.irom_2_42028440))
        KEEP(*(.text.leaf_42028450_buffer_size))
        KEEP(*(.source.irom_2_42028450))
        KEEP(*(.text.leaf_4202845c_buffer_remaining))
        KEEP(*(.source.irom_2_4202845c))
        KEEP(*(.text.leaf_4202846c_buffer_offset))
        KEEP(*(.source.irom_2_4202846c))
        KEEP(*(.text.leaf_42028478_buffer_at_end))
        . += 2;
        KEEP(*(.source.irom_2_42028478))
        KEEP(*(.text.leaf_4202848c_load_u8_at_24))
        KEEP(*(.source.irom_2_4202848c))
        KEEP(*(.text.leaf_42028494_set_field_at_24))
        . += 2;
        KEEP(*(.source.irom_2_42028494))
        KEEP(*(.text.leaf_420284a0_buffer_rewind))
        . += 3;
        KEEP(*(.source.irom_2_420284a0))
        KEEP(*(.text.leaf_420284ac_buffer_commit))
        . += 3;
        KEEP(*(.source.irom_2_420284ac))
        KEEP(*(.text.leaf_420284b8_set_bit))
        . += 3;
        KEEP(*(.source.irom_2_420284b8))
        KEEP(*(.text.leaf_42028650_collect_matches))
        . += 2;
        KEEP(*(.source.irom_2_42028650))
        KEEP(*(.text.leaf_420286d8_merge_bits))
        . += 3;
        KEEP(*(.source.irom_2_420286d8))
        KEEP(*(.text.leaf_4202878c_copy_quad))
        . += 2;
        KEEP(*(.source.irom_2_4202878c))
        KEEP(*(.text.leaf_420287b0_record_result))
        . += 1;
        KEEP(*(.source.irom_2_420287b0))
        KEEP(*(.text.leaf_420287fc_bit_index))
        KEEP(*(.source.irom_2_420287fc))
        KEEP(*(.text.leaf_42028874_field_index))
        . += 1;
        KEEP(*(.source.irom_2_42028874))
        KEEP(*(.text.leaf_420288c8_read_indexed_flag))
        KEEP(*(.source.irom_2_420288c8))
        KEEP(*(.text.leaf_42028924_test_field))
        . += 1;
        KEEP(*(.source.irom_2_42028924))
        KEEP(*(.text.leaf_420289cc_update_bit))
        KEEP(*(.source.irom_2_420289cc))
        KEEP(*(.text.leaf_420289f4_store_pair))
        . += 2;
        KEEP(*(.source.irom_2_420289f4))
        KEEP(*(.text.leaf_42028b7c_refresh_flags))
        . += 1;
        KEEP(*(.source.irom_2_42028b7c))
        KEEP(*(.text.leaf_42028dd0_read_le32))
        . += 1;
        KEEP(*(.source.irom_2_42028dd0))
        KEEP(*(.text.leaf_42028f14_classify_pair))
        . += 3;
        KEEP(*(.source.irom_2_42028f14))
        KEEP(*(.text.leaf_42028f28_choose_byte))
        . += 1;
        KEEP(*(.source.irom_2_42028f28))
        KEEP(*(.text.leaf_42028ff0_attach_data))
        . += 1;
        KEEP(*(.source.irom_2_42028ff0))
        KEEP(*(.text.leaf_42029010_get_item))
        . += 1;
        KEEP(*(.source.irom_2_42029010))
        KEEP(*(.text.app_4202904c_release_if_active))
        . += 1;
        KEEP(*(.source.irom_2_4202904c))
        KEEP(*(.text.leaf_4202906c_load_u8_at_13))
        KEEP(*(.source.irom_2_4202906c))
        KEEP(*(.text.leaf_42029074_load_u8_at_12))
        KEEP(*(.source.irom_2_42029074))
        KEEP(*(.text.app_4202907c_default_status))
        . += 1;
        KEEP(*(.source.irom_2_4202907c))
        KEEP(*(.text.leaf_42029084_small_range))
        . += 1;
        KEEP(*(.source.irom_2_42029084))
        KEEP(*(.text.empty_callback_420290a4))
        . += 3;
        KEEP(*(.source.irom_2_420290a4))
        KEEP(*(.text.leaf_420290ac_check_flags))
        . += 1;
        KEEP(*(.source.irom_2_420290ac))
        KEEP(*(.text.leaf_420290c4_valid_state))
        . += 2;
        KEEP(*(.source.irom_2_420290c4))
        KEEP(*(.text.sdk_420290e4_bootloader_common_select_otadata))
        . += 3;
        KEEP(*(.source.irom_2_420290e4))
        KEEP(*(.text.bootloader_debug_buffer))
        . += 3;
        KEEP(*(.source.irom_2_4202912c))
        KEEP(*(.text.empty_callback_42029134))
        . += 3;
        KEEP(*(.source.irom_2_42029134))
        KEEP(*(.text.leaf_4202913c_class_size))
        KEEP(*(.source.irom_2_4202913c))
        KEEP(*(.text.leaf_4202918c_resolve_mode))
        . += 2;
        KEEP(*(.source.irom_2_4202918c))
        KEEP(*(.text.leaf_420291ac_set_mode4))
        KEEP(*(.source.irom_2_420291ac))
        KEEP(*(.text.leaf_420291cc_set_mode2))
        . += 1;
        KEEP(*(.source.irom_2_420291cc))
        KEEP(*(.text.leaf_420291ec_set_modes))
        . += 3;
        KEEP(*(.source.irom_2_420291ec))
        KEEP(*(.text.leaf_42029224_copy_from_bus))
        . += 2;
        KEEP(*(.source.irom_2_42029224))
        KEEP(*(.text.cxx_type_info_destroy))
        . += 3;
        KEEP(*(.source.irom_2_42029244))
        KEEP(*(.text.zero_result_4202924c))
        . += 1;
        KEEP(*(.source.irom_2_4202924c))
        KEEP(*(.text.leaf_42029284_check_field))
        KEEP(*(.source.irom_2_42029284))
        KEEP(*(.text.cxx_exception_destroy))
        . += 3;
        KEEP(*(.source.irom_2_42029290))
        KEEP(*(.text.runtime_42029298___bufio_flush_locked))
        . += 1;
        KEEP(*(.source.irom_2_42029298))
        KEEP(*(.text.runtime_42029304___bufio_setvbuf))
        KEEP(*(.source.irom_2_42029304))
        KEEP(*(.text.leaf_4202933c_multiply_words))
        . += 1;
        KEEP(*(.source.irom_2_4202933c))
        KEEP(*(.text.leaf_42029380_append_byte))
        . += 2;
        KEEP(*(.source.irom_2_42029380))
        KEEP(*(.text.leaf_4202ce94_set_item))
        . += 2;
        KEEP(*(.source.irom_2_4202ce94))
        KEEP(*(.text.app_4202fd14_usb_osal_thread_create))
        . += 1;
        KEEP(*(.source.irom_2_4202fd14))
        KEEP(*(.text.invoke_4202fd60))
        . += 2;
        KEEP(*(.source.irom_2_4202fd60))
        KEEP(*(.text.app_4202fd6c_usb_osal_sem_create))
        . += 3;
        KEEP(*(.source.irom_2_4202fd6c))
        KEEP(*(.text.usb_4202fd80_usb_osal_sem_take))
        . += 3;
        KEEP(*(.source.irom_2_4202fd80))
        KEEP(*(.text.app_4202fdb4_usb_osal_sem_give))
        . += 1;
        KEEP(*(.source.irom_2_4202fdb4))
        KEEP(*(.text.app_4202fe20_usb_osal_mq_create))
        . += 1;
        KEEP(*(.source.irom_2_4202fe20))
        KEEP(*(.text.invoke_4202fe34))
        . += 2;
        KEEP(*(.source.irom_2_4202fe34))
        KEEP(*(.text.usb_4202fe40_usbd_event_resume_handler))
        . += 3;
        KEEP(*(.source.irom_2_4202fe40))
        KEEP(*(.text.usb_4202fe6c_usbd_event_suspend_handler))
        . += 1;
        KEEP(*(.source.irom_2_4202fe6c))
        KEEP(*(.text.usb_420302c0_usbd_ep0_task_exists))
        . += 1;
        KEEP(*(.source.irom_2_420302c0))
        KEEP(*(.text.set_42030344))
        KEEP(*(.source.irom_2_42030344))
        KEEP(*(.text.get_42030da0))
        . += 3;
        KEEP(*(.source.irom_2_42030da0))
        KEEP(*(.text.get_42030dc4))
        . += 3;
        KEEP(*(.source.irom_2_42030dc4))
        KEEP(*(.text.set_42030dd4))
        . += 2;
        KEEP(*(.source.irom_2_42030dd4))
        KEEP(*(.text.set_420311f4))
        . += 2;
        KEEP(*(.source.irom_2_420311f4))
        KEEP(*(.text.app_42031200_link_read_activity))
        . += 1;
        KEEP(*(.source.irom_2_42031200))
        KEEP(*(.text.set_4203121c))
        . += 1;
        KEEP(*(.source.irom_2_4203121c))
        KEEP(*(.text.invoke_420314c4))
        . += 2;
        KEEP(*(.source.irom_2_420314c4))
        KEEP(*(.text.sdk_420314e0_gdma_try_free_group_handle))
        KEEP(*(.source.irom_2_420314e0))
        KEEP(*(.text.sdk_42031558_gdma_try_free_pair_handle))
        . += 1;
        KEEP(*(.source.irom_2_42031558))
        KEEP(*(.text.sdk_420315c0_gdma_del_rx_channel))
        . += 3;
        KEEP(*(.source.irom_2_420315c0))
        KEEP(*(.text.sdk_42031638_gdma_del_tx_channel))
        . += 3;
        KEEP(*(.source.irom_2_42031638))
        KEEP(*(.text.sdk_420316b0_gdma_new_ahb_channel))
        . += 2;
        KEEP(*(.source.irom_2_420316b0))
        KEEP(*(.text.sdk_42031a38_gdma_del_channel))
        . += 3;
        KEEP(*(.source.irom_2_42031a38))
        KEEP(*(.text.sdk_42031a60_gdma_connect))
        . += 3;
        KEEP(*(.source.irom_2_42031a60))
        KEEP(*(.text.sdk_42031b94_gdma_disconnect))
        . += 1;
        KEEP(*(.source.irom_2_42031b94))
        KEEP(*(.text.sdk_42031c58_gdma_config_transfer))
        . += 2;
        KEEP(*(.source.irom_2_42031c58))
        KEEP(*(.text.leaf_42031d10_get_pair_outputs))
        . += 3;
        KEEP(*(.source.irom_2_42031d10))
        KEEP(*(.text.sdk_42031d34_gptimer_destroy))
        . += 1;
        KEEP(*(.source.irom_2_42031d34))
        KEEP(*(.text.sdk_42031dc8_gptimer_new_timer))
        . += 3;
        KEEP(*(.source.irom_2_42031dc8))
        KEEP(*(.text.sdk_42032050_gptimer_register_event_callbacks))
        . += 3;
        KEEP(*(.source.irom_2_42032050))
        KEEP(*(.text.sdk_4203218c_gptimer_enable))
        . += 1;
        KEEP(*(.source.irom_2_4203218c))
        KEEP(*(.text.sdk_42032250_gptimer_start))
        KEEP(*(.source.irom_2_42032250))
        KEEP(*(.text.sdk_42032310_gdma_ahb_hal_set_burst_size))
        KEEP(*(.source.irom_2_42032310))
        KEEP(*(.text.sdk_42032384_gdma_ahb_hal_init))
        . += 3;
        KEEP(*(.source.irom_2_42032384))
        KEEP(*(.text.leaf_420323f4_dma_set_priority))
        KEEP(*(.source.irom_2_420323f4))
        KEEP(*(.text.leaf_42032438_dma_select_peripheral))
        . += 3;
        KEEP(*(.source.irom_2_42032438))
        KEEP(*(.text.leaf_42032490_dma_select_memory))
        . += 3;
        KEEP(*(.source.irom_2_42032490))
        KEEP(*(.text.leaf_420324e8_dma_disconnect))
        . += 2;
        KEEP(*(.source.irom_2_420324e8))
        KEEP(*(.text.leaf_42032534_set_channel_flags))
        . += 3;
        KEEP(*(.source.irom_2_42032534))
        KEEP(*(.text.leaf_420325ac_dma_strategy))
        KEEP(*(.source.irom_2_420325ac))
        KEEP(*(.text.leaf_4203262c_dma_status_address))
        . += 3;
        KEEP(*(.source.irom_2_4203262c))
        KEEP(*(.text.sdk_42032648_gdma_ahb_hal_enable_intr))
        . += 2;
        KEEP(*(.source.irom_2_42032648))
        KEEP(*(.text.leaf_420326a0_set_field_at_0))
        . += 3;
        KEEP(*(.source.irom_2_420326a0))
        KEEP(*(.text.invoke_420326ac))
        . += 2;
        KEEP(*(.source.irom_2_420326ac))
        KEEP(*(.text.invoke_420326c0))
        . += 2;
        KEEP(*(.source.irom_2_420326c0))
        KEEP(*(.text.invoke_420326d4))
        . += 2;
        KEEP(*(.source.irom_2_420326d4))
        KEEP(*(.text.invoke_420326e8))
        KEEP(*(.source.irom_2_420326e8))
        KEEP(*(.text.invoke_420326f8))
        . += 2;
        KEEP(*(.source.irom_2_420326f8))
        KEEP(*(.text.sdk_42032710_gdma_hal_set_burst_size))
        KEEP(*(.source.irom_2_42032710))
        KEEP(*(.text.invoke_42032724))
        . += 3;
        KEEP(*(.source.irom_2_42032724))
        KEEP(*(.text.sdk_4203273c_gpio_hal_iomux_in))
        . += 3;
        KEEP(*(.source.irom_2_4203273c))
        KEEP(*(.text.sdk_420327b8_gpio_hal_iomux_out))
        . += 2;
        KEEP(*(.source.irom_2_420327b8))
        KEEP(*(.text.sdk_42032804_gpio_hal_matrix_in))
        . += 3;
        KEEP(*(.source.irom_2_42032804))
        KEEP(*(.text.sdk_42032834_gpio_hal_matrix_out))
        . += 2;
        KEEP(*(.source.irom_2_42032834))
        KEEP(*(.text.sdk_4203288c_timer_hal_init))
        . += 2;
        KEEP(*(.source.irom_2_4203288c))
        KEEP(*(.text.sdk_420328d4_timer_hal_set_counter_value))
        . += 1;
        KEEP(*(.source.irom_2_420328d4))
        KEEP(*(.text.sdk_42032930_esp_cpu_set_breakpoint))
        KEEP(*(.source.irom_2_42032930))
        KEEP(*(.text.sdk_4203295c_esp_clk_tree_src_get_freq_hz))
        . += 3;
        KEEP(*(.source.irom_2_4203295c))
        KEEP(*(.text.sdk_42032a8c_esp_clk_tree_initialize))
        . += 3;
        KEEP(*(.source.irom_2_42032a8c))
        KEEP(*(.text.sdk_42032a94_periph_ll_get_clk_en_mask))
        . += 1;
        KEEP(*(.source.irom_2_42032a94))
        KEEP(*(.text.sdk_42032aec_periph_ll_enable_clk_clear_rst))
        . += 2;
        KEEP(*(.source.irom_2_42032aec))
        KEEP(*(.text.sdk_42032b50_periph_module_enable))
        KEEP(*(.source.irom_2_42032b50))
        KEEP(*(.text.leaf_42032ba4_map_value))
        . += 3;
        KEEP(*(.source.irom_2_42032ba4))
        KEEP(*(.text.sdk_42032c00_get_rtc_dbias_by_efuse))
        . += 3;
        KEEP(*(.source.irom_2_42032c00))
        KEEP(*(.text.sdk_42032cac_rtc_init))
        . += 1;
        KEEP(*(.source.irom_2_42032cac))
        KEEP(*(.text.sdk_420333a0_esp_vApplicationIdleHook))
        KEEP(*(.source.irom_2_420333a0))
        KEEP(*(.text.sdk_420333d0_esp_register_freertos_idle_hook_for_cpu))
        . += 2;
        KEEP(*(.source.irom_2_420333d0))
        KEEP(*(.text.sdk_42033424_esp_register_freertos_tick_hook_for_cpu))
        . += 2;
        KEEP(*(.source.irom_2_42033424))
        KEEP(*(.text.sdk_42033478_esp_panic_handler_disable_timg_wdts))
        . += 2;
        KEEP(*(.source.irom_2_42033478))
        KEEP(*(.text.sdk_420334f0_esp_panic_handler_enable_rtc_wdt))
        . += 1;
        KEEP(*(.source.irom_2_420334f0))
        KEEP(*(.text.sdk_4203356c_esp_panic_handler_feed_wdts))
        . += 1;
        KEEP(*(.source.irom_2_4203356c))
        KEEP(*(.text.sdk_42033630_esp_panic_handler_increment_entry_count))
        KEEP(*(.source.irom_2_42033630))
        KEEP(*(.text.sdk_42033650_esp_panic_handler))
        KEEP(*(.source.irom_2_42033650))
        KEEP(*(.text.sdk_42033740_print_abort_details))
        . += 3;
        KEEP(*(.source.irom_2_42033740))
        KEEP(*(.text.sdk_42033748_panic_print_str))
        . += 3;
        KEEP(*(.source.irom_2_42033748))
        KEEP(*(.text.sdk_42033750_panic_print_hex))
        . += 3;
        KEEP(*(.source.irom_2_42033750))
        KEEP(*(.text.sdk_42033758_panic_print_dec))
        . += 3;
        KEEP(*(.source.irom_2_42033758))
        KEEP(*(.text.get_42033760))
        . += 2;
        KEEP(*(.source.irom_2_42033760))
        KEEP(*(.text.sdk_4203376c_esp_reset_reason_get_hint))
        . += 1;
        KEEP(*(.source.irom_2_4203376c))
        KEEP(*(.text.sdk_42033788_esp_reset_reason_init))
        . += 1;
        KEEP(*(.source.irom_2_42033788))
        KEEP(*(.text.set_42033840))
        KEEP(*(.source.irom_2_42033840))
        KEEP(*(.text.sdk_42033850_main_task))
        . += 2;
        KEEP(*(.source.irom_2_42033850))
        KEEP(*(.text.sdk_42033908_esp_startup_start_app))
        . += 3;
        KEEP(*(.source.irom_2_42033908))
        KEEP(*(.text.sdk_42033950_esp_startup_start_app_other_cores))
        . += 2;
        KEEP(*(.source.irom_2_42033950))
        KEEP(*(.text.invoke_4203397c))
        . += 1;
        KEEP(*(.source.irom_2_4203397c))
        KEEP(*(.text.sdk_4203398c_pxPortInitialiseStack))
        . += 2;
        KEEP(*(.source.irom_2_4203398c))
        KEEP(*(.text.sdk_42033a30_vPortTCBPreDeleteHook))
        . += 3;
        KEEP(*(.source.irom_2_42033a30))
        KEEP(*(.text.sdk_42033ad0_vApplicationGetIdleTaskMemory))
        . += 1;
        KEEP(*(.source.irom_2_42033ad0))
        KEEP(*(.text.invoke_42033b0c))
        KEEP(*(.source.irom_2_42033b0c))
        KEEP(*(.text.sdk_42033b14_vSystimerSetup))
        . += 1;
        KEEP(*(.source.irom_2_42033b14))
        KEEP(*(.text.vQueueDelete))
        KEEP(*(.source.irom_2_42033c74))
        KEEP(*(.text.sdk_42033c94_xQueueCreateCountingSemaphore))
        . += 1;
        KEEP(*(.source.irom_2_42033c94))
        KEEP(*(.text.sdk_42033ccc_xQueueCreateMutex))
        . += 1;
        KEEP(*(.source.irom_2_42033ccc))
        KEEP(*(.text.sdk_42033d00_xQueueCreateMutexStatic))
        . += 3;
        KEEP(*(.source.irom_2_42033d00))
        KEEP(*(.text.sdk_42033d38_xQueueGenericCreate))
        . += 2;
        KEEP(*(.source.irom_2_42033d38))
        KEEP(*(.text.sdk_42033d8c_xQueueGenericCreateStatic))
        . += 3;
        KEEP(*(.source.irom_2_42033d8c))
        KEEP(*(.text.sdk_42033dfc_prvAddNewTaskToReadyList))
        . += 1;
        KEEP(*(.source.irom_2_42033dfc))
        KEEP(*(.text.sdk_42033fc8_prvDeleteTCB))
        . += 2;
        KEEP(*(.source.irom_2_42033fc8))
        KEEP(*(.text.sdk_42033ff8_vTaskDelete))
        . += 2;
        KEEP(*(.source.irom_2_42033ff8))
        KEEP(*(.text.sdk_42034104_vTaskSetThreadLocalStoragePointerAndDelCallback))
        . += 1;
        KEEP(*(.source.irom_2_42034104))
        KEEP(*(.text.sdk_42034134_vTaskStartScheduler))
        . += 2;
        KEEP(*(.source.irom_2_42034134))
        KEEP(*(.text.sdk_42034228_xTaskCreatePinnedToCore))
        . += 1;
        KEEP(*(.source.irom_2_42034228))
        KEEP(*(.text.sdk_420342bc_xTaskCreateStaticPinnedToCore))
        . += 2;
        KEEP(*(.source.irom_2_420342bc))
        KEEP(*(.text.xTaskGetIdleTaskHandleForCore))
        . += 3;
        KEEP(*(.source.irom_2_42034394))
        KEEP(*(.text.app_42036144_reset_and_load_record))
        KEEP(*(.source.irom_2_42036144))
        KEEP(*(.text.app_42036580_limited_mode_high_bit))
        . += 2;
        KEEP(*(.source.irom_2_42036580))
        KEEP(*(.text.invoke_420365a0))
        . += 2;
        KEEP(*(.source.irom_2_420365a0))
        KEEP(*(.text.app_42036cc0_import_record_blocks))
        . += 3;
        KEEP(*(.source.irom_2_42036cc0))
        KEEP(*(.text.invoke_42036ce8))
        . += 2;
        KEEP(*(.source.irom_2_42036ce8))
        KEEP(*(.text.leaf_420370f8_equal_sets))
        . += 3;
        KEEP(*(.source.irom_2_420370f8))
        KEEP(*(.text.leaf_42037144_update_set))
        . += 1;
        KEEP(*(.source.irom_2_42037144))
        KEEP(*(.text.leaf_4203718c_reset_counters))
        . += 2;
        KEEP(*(.source.irom_2_4203718c))
        KEEP(*(.text.leaf_42037204_clear_bits))
        . += 1;
        KEEP(*(.source.irom_2_42037204))
        KEEP(*(.text.leaf_42037280_has_masks))
        . += 2;
        KEEP(*(.source.irom_2_42037280))
        KEEP(*(.text.leaf_42037298_unmasked_bits))
        . += 3;
        KEEP(*(.source.irom_2_42037298))
        KEEP(*(.text.leaf_420375cc_init_weights))
        KEEP(*(.source.irom_2_420375cc))
        KEEP(*(.text.leaf_42037610_reset_words))
        KEEP(*(.source.irom_2_42037610))
        KEEP(*(.text.leaf_42037638_get_weight))
        KEEP(*(.source.irom_2_42037638))
        KEEP(*(.text.leaf_420376d0_load_byte_at_772))
        . += 1;
        KEEP(*(.source.irom_2_420376d0))
        KEEP(*(.text.leaf_420376dc_load_byte_at_822))
        . += 1;
        KEEP(*(.source.irom_2_420376dc))
        KEEP(*(.text.leaf_420376e8_test_membership))
        . += 3;
        KEEP(*(.source.irom_2_420376e8))
        KEEP(*(.text.leaf_420377f4_collect_keys))
        KEEP(*(.source.irom_2_420377f4))
        KEEP(*(.text.app_42037b30_clear_collection))
        . += 1;
        KEEP(*(.source.irom_2_42037b30))
        KEEP(*(.text.leaf_42037c70_pattern_enabled))
        KEEP(*(.source.irom_2_42037c70))
        KEEP(*(.text.set_42037cdc))
        . += 1;
        KEEP(*(.source.irom_2_42037cdc))
        KEEP(*(.text.invoke_42038370))
        KEEP(*(.source.irom_2_42038370))
        KEEP(*(.text.app_42038534_clone_free_temporary_storage))
        . += 3;
        KEEP(*(.source.irom_2_42038534))
        KEEP(*(.text.app_420385ec_sub_420385ec))
        . += 2;
        KEEP(*(.source.irom_2_420385ec))
        KEEP(*(.text.invoke_42039644))
        . += 1;
        KEEP(*(.source.irom_2_42039644))
        KEEP(*(.text.sdk_42039658_esp_flash_app_init_os_functions))
        . += 1;
        KEEP(*(.source.irom_2_42039658))
        KEEP(*(.text.sdk_4203966c_esp_flash_app_enable_os_functions))
        KEEP(*(.source.irom_2_4203966c))
        KEEP(*(.text.leaf_42039690_toggle_child))
        . += 3;
        KEEP(*(.source.irom_2_42039690))
        KEEP(*(.text.set_4203a240))
        . += 3;
        KEEP(*(.source.irom_2_4203a240))
        KEEP(*(.text.get_4203a818))
        . += 2;
        KEEP(*(.source.irom_2_4203a818))
        KEEP(*(.text.app_4203ab24_statistics_read_base_totals))
        . += 1;
        KEEP(*(.source.irom_2_4203ab24))
        KEEP(*(.text.leaf_4203ab38_workspace_size))
        KEEP(*(.source.irom_2_4203ab38))
        KEEP(*(.text.app_4203b280_device_descriptor_read_u16))
        . += 1;
        KEEP(*(.source.irom_2_4203b280))
        KEEP(*(.text.app_4203b2a8_advance_option_generation))
        KEEP(*(.source.irom_2_4203b2a8))
        KEEP(*(.text.app_4203b820_clear_active_record))
        KEEP(*(.source.irom_2_4203b820))
        KEEP(*(.text.app_4203b84c_sub_4203b84c))
        . += 3;
        KEEP(*(.source.irom_2_4203b84c))
        KEEP(*(.text.app_4203b9d0_sub_4203b9d0))
        KEEP(*(.source.irom_2_4203b9d0))
        KEEP(*(.text.app_4203ba00_update_transfer_clock))
        . += 1;
        KEEP(*(.source.irom_2_4203ba00))
        KEEP(*(.text.module_4203bb00_mark_settings_pending))
        . += 3;
        KEEP(*(.source.irom_2_4203bb00))
        KEEP(*(.text.app_4203bbf4_release_worker_lock))
        KEEP(*(.source.irom_2_4203bbf4))
        KEEP(*(.text.transmit_watchdog_timer_callback))
        . += 2;
        KEEP(*(.source.irom_2_4203be34))
        KEEP(*(.text.invoke_4203c084))
        . += 2;
        KEEP(*(.source.irom_2_4203c084))
        KEEP(*(.text.app_4203c7e8_mark_all_pending))
        KEEP(*(.source.irom_2_4203c7e8))
        KEEP(*(.text.sub_4203c85c))
        . += 2;
        KEEP(*(.source.irom_2_4203c85c))
        KEEP(*(.text.app_4203c90c_read_input_generation))
        . += 1;
        KEEP(*(.source.irom_2_4203c90c))
        KEEP(*(.text.app_4203ca4c_reset_relay_task))
        KEEP(*(.source.irom_2_4203ca4c))
        KEEP(*(.text.module_4203cdc8_request_wake_if_due))
        . += 3;
        KEEP(*(.source.irom_2_4203cdc8))
        KEEP(*(.text.sub_4203ce9c))
        . += 1;
        KEEP(*(.source.irom_2_4203ce9c))
        KEEP(*(.text.sub_4203d064))
        . += 1;
        KEEP(*(.source.irom_2_4203d064))
        KEEP(*(.text.module_4203d150_clear_power_flags))
        . += 2;
        KEEP(*(.source.irom_2_4203d150))
        KEEP(*(.text.app_4203d194_sub_4203d194))
        . += 1;
        KEEP(*(.source.irom_2_4203d194))
        KEEP(*(.text.app_4203da68_copy_text_128))
        . += 1;
        KEEP(*(.source.irom_2_4203da68))
        KEEP(*(.text.module_4203dd6c_record_power_event))
        . += 2;
        KEEP(*(.source.irom_2_4203dd6c))
        KEEP(*(.text.module_4203e0c0_flush_pending_settings))
        . += 3;
        KEEP(*(.source.irom_2_4203e0c0))
        KEEP(*(.text.app_4203e4cc_sub_4203e4cc))
        . += 2;
        KEEP(*(.source.irom_2_4203e4cc))
        KEEP(*(.text.app_4203e680_sub_4203e680))
        KEEP(*(.source.irom_2_4203e680))
        KEEP(*(.text.app_4203ea68_clear_record_workspace))
        . += 3;
        KEEP(*(.source.irom_2_4203ea68))
        KEEP(*(.text.invoke_4203ecc4))
        . += 1;
        KEEP(*(.source.irom_2_4203ecc4))
        KEEP(*(.text.module_4203ecd0_sub_4203ecd0))
        . += 1;
        KEEP(*(.source.irom_2_4203ecd0))
        KEEP(*(.text.app_4203f510_update_configured_endpoint))
        . += 1;
        KEEP(*(.source.irom_2_4203f510))
        KEEP(*(.text.invoke_42041d58))
        . += 1;
        KEEP(*(.source.irom_2_42041d58))
        KEEP(*(.text.get_42041d6c))
        . += 3;
        KEEP(*(.source.irom_2_42041d6c))
        KEEP(*(.text.app_4204302c_leave_configuration_mode))
        . += 2;
        KEEP(*(.source.irom_2_4204302c))
        KEEP(*(.text.app_42043ac8_ep0_select_sync_pool))
        . += 2;
        KEEP(*(.source.irom_2_42043ac8))
        KEEP(*(.text.get_42043ad8))
        . += 3;
        KEEP(*(.source.irom_2_42043ad8))
        KEEP(*(.text.set_42043ae8))
        . += 3;
        KEEP(*(.source.irom_2_42043ae8))
        KEEP(*(.text.app_420465c8_clear_snapshot_auxiliary_state))
        . += 3;
        KEEP(*(.source.irom_2_420465c8))
        KEEP(*(.text.set_420468e8))
        . += 2;
        KEEP(*(.source.irom_2_420468e8))
        KEEP(*(.text.get_420469a8))
        . += 3;
        KEEP(*(.source.irom_2_420469a8))
        KEEP(*(.text.get_420469b8))
        . += 3;
        KEEP(*(.source.irom_2_420469b8))
        KEEP(*(.text.get_420469c8))
        . += 3;
        KEEP(*(.source.irom_2_420469c8))
        KEEP(*(.text.app_42046a64_interval_us))
        KEEP(*(.source.irom_2_42046a64))
        KEEP(*(.text.app_42046a84_inverted_option))
        . += 2;
        KEEP(*(.source.irom_2_42046a84))
        KEEP(*(.text.invoke_42046a9c))
        . += 1;
        KEEP(*(.source.irom_2_42046a9c))
        KEEP(*(.text.set_42046aa8))
        KEEP(*(.source.irom_2_42046aa8))
        KEEP(*(.text.invoke_42046ab8))
        KEEP(*(.source.irom_2_42046ab8))
        KEEP(*(.text.app_42046ac0_control_prepare_reboot))
        . += 3;
        KEEP(*(.source.irom_2_42046ac0))
        KEEP(*(.text.get_42046b7c))
        . += 2;
        KEEP(*(.source.irom_2_42046b7c))
        KEEP(*(.text.invoke_42046b94))
        . += 3;
        KEEP(*(.source.irom_2_42046b94))
        KEEP(*(.text.app_42047554_usb_low_speed_requested))
        . += 1;
        KEEP(*(.source.irom_2_42047554))
        KEEP(*(.text.app_4204911c_reset_clone_state))
        . += 2;
        KEEP(*(.source.irom_2_4204911c))
        KEEP(*(.text.app_42049164_clone_is_configured))
        . += 3;
        KEEP(*(.source.irom_2_42049164))
        KEEP(*(.text.app_42049290_option_get_imperfect))
        . += 2;
        KEEP(*(.source.irom_2_42049290))
        KEEP(*(.text.app_42049318_option_get_movement_riding_ms))
        . += 2;
        KEEP(*(.source.irom_2_42049318))
        KEEP(*(.text.app_420493cc_option_get_bearing_window_ms))
        . += 2;
        KEEP(*(.source.irom_2_420493cc))
        KEEP(*(.text.get_420493e4))
        . += 3;
        KEEP(*(.source.irom_2_420493e4))
        KEEP(*(.text.app_420494d0_option_set_spread))
        . += 1;
        KEEP(*(.source.irom_2_420494d0))
        KEEP(*(.text.app_420494ec_option_set_exact_polling))
        . += 3;
        KEEP(*(.source.irom_2_420494ec))
        KEEP(*(.text.get_42049504))
        . += 1;
        KEEP(*(.source.irom_2_42049504))
        KEEP(*(.text.app_42049510_option_get_render))
        . += 2;
        KEEP(*(.source.irom_2_42049510))
        KEEP(*(.text.module_42049544_read_emit_options))
        KEEP(*(.source.irom_2_42049544))
        KEEP(*(.text.app_42049838_query_copy_version_text))
        . += 2;
        KEEP(*(.source.irom_2_42049838))
        KEEP(*(.text.app_42049a8c_option_get_spread))
        . += 3;
        KEEP(*(.source.irom_2_42049a8c))
        KEEP(*(.text.app_42049bb4_input_setting_update))
        . += 2;
        KEEP(*(.source.irom_2_42049bb4))
        KEEP(*(.text.app_42049bf4_input_capability_mask_get_locked))
        . += 2;
        KEEP(*(.source.irom_2_42049bf4))
        KEEP(*(.text.invoke_4204b700))
        . += 1;
        KEEP(*(.source.irom_2_4204b700))
        KEEP(*(.text.invoke_4204b714))
        . += 3;
        KEEP(*(.source.irom_2_4204b714))
        KEEP(*(.text.get_4204bb9c))
        . += 2;
        KEEP(*(.source.irom_2_4204bb9c))
        KEEP(*(.text.app_4204be80_clip_triggers_encode))
        . += 2;
        KEEP(*(.source.irom_2_4204be80))
        KEEP(*(.text.invoke_4204c3fc))
        KEEP(*(.source.irom_2_4204c3fc))
        KEEP(*(.text.app_4204c810_transforms_encode))
        . += 2;
        KEEP(*(.source.irom_2_4204c810))
        KEEP(*(.text.app_4204c898_descriptor_patch_apply))
        . += 3;
        KEEP(*(.source.irom_2_4204c898))
        KEEP(*(.text.set_4204ca7c))
        . += 2;
        KEEP(*(.source.irom_2_4204ca7c))
        KEEP(*(.text.app_4204ca88_control_event_take))
        KEEP(*(.source.irom_2_4204ca88))
        KEEP(*(.text.get_4204caa0))
        . += 3;
        KEEP(*(.source.irom_2_4204caa0))
        KEEP(*(.text.get_4204cab0))
        . += 3;
        KEEP(*(.source.irom_2_4204cab0))
        KEEP(*(.text.app_4204cac0_status_observe_host_counter))
        . += 1;
        KEEP(*(.source.irom_2_4204cac0))
        KEEP(*(.text.get_4204cae0))
        . += 2;
        KEEP(*(.source.irom_2_4204cae0))
        KEEP(*(.text.app_4204cb1c_input_change_epoch))
        . += 1;
        KEEP(*(.source.irom_2_4204cb1c))
        KEEP(*(.text.app_4204cba0_profile_refresh_capture_flag))
        . += 3;
        KEEP(*(.source.irom_2_4204cba0))
        KEEP(*(.text.app_4204d36c_raw_endpoint_send))
        KEEP(*(.source.irom_2_4204d36c))
        KEEP(*(.text.get_4204d398))
        . += 3;
        KEEP(*(.source.irom_2_4204d398))
        KEEP(*(.text.get_4204d3a8))
        . += 1;
        KEEP(*(.source.irom_2_4204d3a8))
        KEEP(*(.text.get_4204d3c0))
        . += 3;
        KEEP(*(.source.irom_2_4204d3c0))
        KEEP(*(.text.app_4204d3e8_statistics_tail_totals))
        . += 1;
        KEEP(*(.source.irom_2_4204d3e8))
        KEEP(*(.text.get_4204d414))
        . += 3;
        KEEP(*(.source.irom_2_4204d414))
        KEEP(*(.text.get_4204d424))
        . += 3;
        KEEP(*(.source.irom_2_4204d424))
        KEEP(*(.text.get_4204d434))
        . += 3;
        KEEP(*(.source.irom_2_4204d434))
        KEEP(*(.text.app_4204d514_device_product_get))
        . += 3;
        KEEP(*(.source.irom_2_4204d514))
        KEEP(*(.text.app_4204d5cc_assign_gamepad_identity))
        . += 2;
        KEEP(*(.source.irom_2_4204d5cc))
        KEEP(*(.text.app_4204d5ec_extended_caps_get))
        . += 2;
        KEEP(*(.source.irom_2_4204d5ec))
        KEEP(*(.text.primary_input_interface_is_selected))
        . += 1;
        KEEP(*(.source.irom_2_4204d62c))
        KEEP(*(.text.leaf_4204da10_map_value))
        . += 1;
        KEEP(*(.source.irom_2_4204da10))
        KEEP(*(.text.leaf_4204da3c_map_kind))
        . += 2;
        KEEP(*(.source.irom_2_4204da3c))
        KEEP(*(.text.leaf_4204da58_read_signed_bits))
        . += 2;
        KEEP(*(.source.irom_2_4204da58))
        KEEP(*(.text.leaf_4204daac_read_record_length))
        . += 2;
        KEEP(*(.source.irom_2_4204daac))
        KEEP(*(.text.app_4204db58_endpoint_class))
        . += 3;
        KEEP(*(.source.irom_2_4204db58))
        KEEP(*(.text.app_4204dc4c_record_limit))
        . += 1;
        KEEP(*(.source.irom_2_4204dc4c))
        KEEP(*(.text.sdk_4204dc58_esp_vfs_free_fs_ops))
        . += 3;
        KEEP(*(.source.irom_2_4204dc58))
        KEEP(*(.text.sdk_4204dc70_esp_vfs_register_fs_common))
        KEEP(*(.source.irom_2_4204dc70))
        KEEP(*(.text.sdk_4204dd38_esp_vfs_register_fs))
        . += 3;
        KEEP(*(.source.irom_2_4204dd38))
        KEEP(*(.text.sdk_4204de48_get_vfs_for_index))
        KEEP(*(.source.irom_2_4204de48))
        KEEP(*(.text.sdk_4204de5c_register_fd))
        . += 3;
        KEEP(*(.source.irom_2_4204de5c))
        KEEP(*(.text.sdk_4204deb8_unregister_fd))
        . += 2;
        KEEP(*(.source.irom_2_4204deb8))
        KEEP(*(.text.sdk_4204df04_get_vfs_for_fd))
        KEEP(*(.source.irom_2_4204df04))
        KEEP(*(.text.sdk_4204df28_get_local_fd))
        . += 2;
        KEEP(*(.source.irom_2_4204df28))
        KEEP(*(.text.sdk_4204df50_translate_path))
        KEEP(*(.source.irom_2_4204df50))
        KEEP(*(.text.sdk_4204df84_get_vfs_for_path))
        . += 1;
        KEEP(*(.source.irom_2_4204df84))
        KEEP(*(.text.sdk_4204dff8__open_r))
        . += 3;
        KEEP(*(.source.irom_2_4204dff8))
        KEEP(*(.text.sdk_4204e0a8__write_r))
        KEEP(*(.source.irom_2_4204e0a8))
        KEEP(*(.text.sdk_4204e100__lseek_r))
        KEEP(*(.source.irom_2_4204e100))
        KEEP(*(.text.sdk_4204e158__read_r))
        KEEP(*(.source.irom_2_4204e158))
        KEEP(*(.text.sdk_4204e1b0__close_r))
        KEEP(*(.source.irom_2_4204e1b0))
        KEEP(*(.text.sdk_4204e208__fstat_r))
        KEEP(*(.source.irom_2_4204e208))
        KEEP(*(.text.empty_callback_4204e25c))
        . += 3;
        KEEP(*(.source.irom_2_4204e25c))
        KEEP(*(.text.sdk_4204e264_xt_int_has_handler))
        . += 1;
        KEEP(*(.source.irom_2_4204e264))
        KEEP(*(.text.sdk_4204e280_xt_set_interrupt_handler))
        KEEP(*(.source.irom_2_4204e280))
    } :irom_2
    ASSERT(SIZEOF(.irom_2) == 320172, "irom_2 size changed")
    .dram_3 0x3fcbe3f4 : SUBALIGN(1) {
        KEEP(*(.source.dram_3))
    } :dram_3
    ASSERT(SIZEOF(.dram_3) == 33832, "dram_3 size changed")
    .iram_4 0x40374000 : SUBALIGN(1) {
        KEEP(*(.source.iram_4))
        KEEP(*(.text.invoke_40375988))
        KEEP(*(.source.iram_4_40375988))
        KEEP(*(.text.sdk_40375990_spi1_start))
        . += 2;
        KEEP(*(.source.iram_4_40375990))
        KEEP(*(.text.invoke_403759b8))
        KEEP(*(.source.iram_4_403759b8))
        KEEP(*(.text.sdk_403759c0_spi1_end))
        . += 2;
        KEEP(*(.source.iram_4_403759c0))
        KEEP(*(.text.sdk_403759f4_end))
        . += 3;
        KEEP(*(.source.iram_4_403759f4))
        KEEP(*(.text.sdk_40375a08_start))
        . += 3;
        KEEP(*(.source.iram_4_40375a08))
        KEEP(*(.text.invoke_40375a1c))
        KEEP(*(.source.iram_4_40375a1c))
        KEEP(*(.text.invoke_40375a24))
        KEEP(*(.source.iram_4_40375a24))
        KEEP(*(.text.invoke_40375a2c))
        KEEP(*(.source.iram_4_40375a2c))
        KEEP(*(.text.invoke_40375a34))
        KEEP(*(.source.iram_4_40375a34))
        KEEP(*(.text.sdk_40375a3c_spi_flash_op_block_func))
        . += 3;
        KEEP(*(.source.iram_4_40375a3c))
        KEEP(*(.text.sdk_40375a78_spi_flash_disable_interrupts_caches_and_other_cpu))
        KEEP(*(.source.iram_4_40375a78))
        KEEP(*(.text.sdk_40375b00_spi_flash_enable_interrupts_caches_and_other_cpu))
        . += 1;
        KEEP(*(.source.iram_4_40375b00))
        KEEP(*(.text.invoke_40375b5c))
        KEEP(*(.source.iram_4_40375b5c))
        KEEP(*(.text.sdk_40375b64_spi_flash_cache_enabled))
        . += 3;
        KEEP(*(.source.iram_4_40375b64))
        KEEP(*(.text.sdk_40375b78_is_page_mapped_in_cache))
        . += 1;
        KEEP(*(.source.iram_4_40375b78))
        KEEP(*(.text.sdk_40375bd8_spi_flash_check_and_flush_cache))
        KEEP(*(.source.iram_4_40375bd8))
        KEEP(*(.text.set_40375c5c))
        . += 2;
        KEEP(*(.source.iram_4_40375c5c))
        KEEP(*(.text.sdk_40375c68_esp_mspi_pin_init))
        . += 3;
        KEEP(*(.source.iram_4_40375c68))
        KEEP(*(.text.sdk_40375c80_spi_flash_init_chip_state))
        . += 2;
        KEEP(*(.source.iram_4_40375c80))
        KEEP(*(.text.sdk_40375ca0_read_id_core))
        . += 1;
        KEEP(*(.source.iram_4_40375ca0))
        KEEP(*(.text.sdk_40375d30_ipc_task))
        . += 1;
        KEEP(*(.source.iram_4_40375d30))
        KEEP(*(.text.sdk_40375e04_call_start_cpu1))
        . += 2;
        KEEP(*(.source.iram_4_40375e04))
        KEEP(*(.text.sdk_40375e90_flash_init_state))
        . += 1;
        KEEP(*(.source.iram_4_40375e90))
        KEEP(*(.text.sdk_40375e9c_do_multicore_settings))
        . += 1;
        KEEP(*(.source.iram_4_40375e9c))
        KEEP(*(.text.sdk_40375f00_call_start_cpu0))
        KEEP(*(.source.iram_4_40375f00))
        KEEP(*(.text.set_40375fd0))
        . += 1;
        KEEP(*(.source.iram_4_40375fd0))
        KEEP(*(.text.sdk_40376070_recalib_bbpll))
        KEEP(*(.source.iram_4_40376070))
        KEEP(*(.text.apb_backup_dma_unlock))
        . += 2;
        KEEP(*(.source.iram_4_403760b0))
        KEEP(*(.text.sdk_403760c0_apb_backup_dma_lock))
        . += 2;
        KEEP(*(.source.iram_4_403760c0))
        KEEP(*(.text.sdk_403760d4_start_cpu_other_cores))
        . += 1;
        KEEP(*(.source.iram_4_403760d4))
        KEEP(*(.text.sdk_40376100_reconfigure_ticks))
        KEEP(*(.source.iram_4_40376100))
        KEEP(*(.text.sdk_40376140_tick_hook))
        KEEP(*(.source.iram_4_40376140))
        KEEP(*(.text.sdk_40376178_panic_enable_cache))
        . += 1;
        KEEP(*(.source.iram_4_40376178))
        KEEP(*(.text.sdk_40376198_panicHandler))
        . += 3;
        KEEP(*(.source.iram_4_40376198))
        KEEP(*(.text.sdk_403761b0_xt_unhandled_exception))
        . += 3;
        KEEP(*(.source.iram_4_403761b0))
        KEEP(*(.text.sdk_4037622c_print_entry))
        . += 3;
        KEEP(*(.source.iram_4_4037622c))
        KEEP(*(.text.sdk_40376268_print_str))
        KEEP(*(.source.iram_4_40376268))
        KEEP(*(.text.sdk_40376280_esp_backtrace_get_next_frame))
        . += 3;
        KEEP(*(.source.iram_4_40376280))
        KEEP(*(.text.sdk_403762f0_esp_backtrace_print_from_frame))
        . += 2;
        KEEP(*(.source.iram_4_403762f0))
        KEEP(*(.text.sdk_40376420_esp_backtrace_print))
        . += 1;
        KEEP(*(.source.iram_4_40376420))
        KEEP(*(.text.sdk_4037648c_efuse_hal_chip_revision))
        KEEP(*(.source.iram_4_4037648c))
        KEEP(*(.text.sdk_403764a4_efuse_hal_blk_version))
        . += 1;
        KEEP(*(.source.iram_4_403764a4))
        KEEP(*(.text.get_403764c8))
        . += 3;
        KEEP(*(.source.iram_4_403764c8))
        KEEP(*(.text.get_403764dc))
        . += 3;
        KEEP(*(.source.iram_4_403764dc))
        KEEP(*(.text.sdk_40376510_efuse_hal_get_major_chip_version))
        . += 1;
        KEEP(*(.source.iram_4_40376510))
        KEEP(*(.text.sdk_40376550_efuse_hal_get_minor_chip_version))
        . += 3;
        KEEP(*(.source.iram_4_40376550))
        KEEP(*(.text.sdk_4037658c_esp_task_stack_is_sane_cache_disabled))
        . += 3;
        KEEP(*(.source.iram_4_4037658c))
        KEEP(*(.text.esp_clk_cpu_freq))
        KEEP(*(.source.iram_4_403765a4))
        KEEP(*(.text.sdk_403765b8_esp_clk_apb_freq))
        . += 2;
        KEEP(*(.source.iram_4_403765b8))
        KEEP(*(.text.sdk_403765d4_esp_random))
        . += 2;
        KEEP(*(.source.iram_4_403765d4))
        KEEP(*(.text.sdk_40376650_shared_intr_isr))
        KEEP(*(.source.iram_4_40376650))
        KEEP(*(.text.sdk_40376688_esp_intr_noniram_disable))
        . += 1;
        KEEP(*(.source.iram_4_40376688))
        KEEP(*(.text.sdk_403766dc_esp_intr_noniram_enable))
        . += 2;
        KEEP(*(.source.iram_4_403766dc))
        KEEP(*(.text.esp_intr_enable_source))
        KEEP(*(.source.iram_4_40376720))
        KEEP(*(.text.sdk_40376730_esp_intr_enable))
        . += 3;
        KEEP(*(.source.iram_4_40376730))
        KEEP(*(.text.esp_intr_disable_source))
        KEEP(*(.source.iram_4_403767a0))
        KEEP(*(.text.sdk_403767b0_esp_intr_disable))
        . += 1;
        KEEP(*(.source.iram_4_403767b0))
        KEEP(*(.text.sdk_40376854_rtc_isr))
        . += 3;
        KEEP(*(.source.iram_4_40376854))
        KEEP(*(.text.sdk_403768a4_rtc_isr_noniram_disable))
        KEEP(*(.source.iram_4_403768a4))
        KEEP(*(.text.sdk_403768e0_rtc_isr_noniram_enable))
        . += 1;
        KEEP(*(.source.iram_4_403768e0))
        KEEP(*(.text.sdk_40376908_rtc_brownout_isr_handler))
        . += 1;
        KEEP(*(.source.iram_4_40376908))
        KEEP(*(.text.sdk_403769cc_rtc_clk_xtal_freq_get))
        . += 2;
        KEEP(*(.source.iram_4_403769cc))
        KEEP(*(.text.sdk_40376a10_rtc_clk_cpu_freq_get_config))
        . += 2;
        KEEP(*(.source.iram_4_40376a10))
        KEEP(*(.text.set_40376ab8))
        . += 2;
        KEEP(*(.source.iram_4_40376ab8))
        KEEP(*(.text.sdk_40376ac4_rtc_clk_cpu_freq_to_xtal))
        . += 1;
        KEEP(*(.source.iram_4_40376ac4))
        KEEP(*(.text.sdk_40376ba0_rtc_clk_cpu_set_to_default_config))
        . += 1;
        KEEP(*(.source.iram_4_40376ba0))
        KEEP(*(.text.sdk_40376bb0_lock_init_generic))
        KEEP(*(.source.iram_4_40376bb0))
        KEEP(*(.text.sdk_40376bd8_check_lock_nonzero))
        . += 3;
        KEEP(*(.source.iram_4_40376bd8))
        KEEP(*(.text.sdk_40376bf0_lock_acquire_generic))
        . += 2;
        KEEP(*(.source.iram_4_40376bf0))
        KEEP(*(.text.sdk_40376cac_lock_release_generic))
        . += 2;
        KEEP(*(.source.iram_4_40376cac))
        KEEP(*(.text.sdk_40376d24__lock_init))
        . += 1;
        KEEP(*(.source.iram_4_40376d24))
        KEEP(*(.text.sdk_40376d38__lock_close))
        . += 3;
        KEEP(*(.source.iram_4_40376d38))
        KEEP(*(.text.sdk_40376d74__lock_acquire))
        . += 3;
        KEEP(*(.source.iram_4_40376d74))
        KEEP(*(.text.sdk_40376d88__lock_acquire_recursive))
        . += 3;
        KEEP(*(.source.iram_4_40376d88))
        KEEP(*(.text.sdk_40376d9c__lock_try_acquire))
        . += 1;
        KEEP(*(.source.iram_4_40376d9c))
        KEEP(*(.text.sdk_40376db0__lock_try_acquire_recursive))
        . += 1;
        KEEP(*(.source.iram_4_40376db0))
        KEEP(*(.text.sdk_40376dc4__lock_release))
        . += 1;
        KEEP(*(.source.iram_4_40376dc4))
        KEEP(*(.text.sdk_40376dd4__lock_release_recursive))
        . += 1;
        KEEP(*(.source.iram_4_40376dd4))
        KEEP(*(.text.sdk_40376de4___retarget_lock_init))
        . += 1;
        KEEP(*(.source.iram_4_40376de4))
        KEEP(*(.text.sdk_40376df8___retarget_lock_init_recursive))
        . += 1;
        KEEP(*(.source.iram_4_40376df8))
        KEEP(*(.text.sdk_40376e0c___retarget_lock_close))
        . += 1;
        KEEP(*(.source.iram_4_40376e0c))
        KEEP(*(.text.sdk_40376e1c___retarget_lock_close_recursive))
        . += 1;
        KEEP(*(.source.iram_4_40376e1c))
        KEEP(*(.text.sdk_40376e2c___retarget_lock_acquire))
        . += 1;
        KEEP(*(.source.iram_4_40376e2c))
        KEEP(*(.text.sdk_40376e54___retarget_lock_acquire_recursive))
        . += 1;
        KEEP(*(.source.iram_4_40376e54))
        KEEP(*(.text.sdk_40376e7c___retarget_lock_try_acquire))
        KEEP(*(.source.iram_4_40376e7c))
        KEEP(*(.text.sdk_40376ea8___retarget_lock_try_acquire_recursive))
        KEEP(*(.source.iram_4_40376ea8))
        KEEP(*(.text.sdk_40376ed4___retarget_lock_release))
        . += 3;
        KEEP(*(.source.iram_4_40376ed4))
        KEEP(*(.text.sdk_40376eec___retarget_lock_release_recursive))
        . += 3;
        KEEP(*(.source.iram_4_40376eec))
        KEEP(*(.text.sdk_40376f04_esp_system_get_time))
        . += 1;
        KEEP(*(.source.iram_4_40376f04))
        KEEP(*(.text.invoke_40376f20))
        . += 3;
        KEEP(*(.source.iram_4_40376f20))
        KEEP(*(.text.sdk_40376f48_esp_timer_get_time))
        . += 3;
        KEEP(*(.source.iram_4_40376f48))
        KEEP(*(.text.sdk_40376f64_esp_timer_impl_set_alarm_id))
        KEEP(*(.source.iram_4_40376f64))
        KEEP(*(.text.sdk_40376fb4_esp_psram_check_ptr_addr))
        . += 3;
        KEEP(*(.source.iram_4_40376fb4))
        KEEP(*(.text.get_40376fdc))
        . += 1;
        KEEP(*(.source.iram_4_40376fdc))
        KEEP(*(.text.app_403771d0_endpoint_enabled))
        . += 3;
        KEEP(*(.source.iram_4_403771d0))
        KEEP(*(.text.app_40377248_report_slot_context))
        . += 1;
        KEEP(*(.source.iram_4_40377248))
        KEEP(*(.text.app_403772c8_sub_403772c8))
        . += 1;
        KEEP(*(.source.iram_4_403772c8))
        KEEP(*(.text.app_40377498_sub_40377498))
        . += 3;
        KEEP(*(.source.iram_4_40377498))
        KEEP(*(.text.app_4037757c_find_report_by_id))
        KEEP(*(.source.iram_4_4037757c))
        KEEP(*(.text.app_403776d4_endpoint_decrement_pending))
        . += 3;
        KEEP(*(.source.iram_4_403776d4))
        KEEP(*(.text.app_403776fc_sub_403776fc))
        . += 1;
        KEEP(*(.source.iram_4_403776fc))
        KEEP(*(.text.app_40377790_ep0_cached_alternate_slot))
        KEEP(*(.source.iram_4_40377790))
        KEEP(*(.text.app_403778b8_sub_403778b8))
        . += 2;
        KEEP(*(.source.iram_4_403778b8))
        KEEP(*(.text.app_40378318_sub_40378318))
        . += 3;
        KEEP(*(.source.iram_4_40378318))
        KEEP(*(.text.app_40378344_input_state_unlock))
        KEEP(*(.source.iram_4_40378344))
        KEEP(*(.text.app_4037835c_give_clone_mutex))
        KEEP(*(.source.iram_4_4037835c))
        KEEP(*(.text.app_40378374_input_state_lock))
        KEEP(*(.source.iram_4_40378374))
        KEEP(*(.text.app_40378388_take_clone_mutex))
        KEEP(*(.source.iram_4_40378388))
        KEEP(*(.text.app_4037848c_device_service_reset_generation))
        . += 2;
        KEEP(*(.source.iram_4_4037848c))
        KEEP(*(.text.set_40378698))
        . += 3;
        KEEP(*(.source.iram_4_40378698))
        KEEP(*(.text.app_403786b8_clear_record_pair))
        . += 1;
        KEEP(*(.source.iram_4_403786b8))
        KEEP(*(.text.invoke_403787ac))
        KEEP(*(.source.iram_4_403787ac))
        KEEP(*(.text.sub_403788e4))
        . += 0;
        KEEP(*(.source.iram_4_403788e4))
        KEEP(*(.text.sub_403791f8))
        . += 3;
        KEEP(*(.source.iram_4_403791f8))
        KEEP(*(.text.app_403794ec_sub_403794ec))
        KEEP(*(.source.iram_4_403794ec))
        KEEP(*(.text.app_4037963c_sub_4037963c))
        . += 2;
        KEEP(*(.source.iram_4_4037963c))
        KEEP(*(.text.get_4037c9d8))
        . += 2;
        KEEP(*(.source.iram_4_4037c9d8))
        KEEP(*(.text.invoke_4037caf8))
        KEEP(*(.source.iram_4_4037caf8))
        KEEP(*(.text.app_4037cb00_ep0_rx_out_done))
        . += 1;
        KEEP(*(.source.iram_4_4037cb00))
        KEEP(*(.text.app_4037cb7c_ep0_new_in_has_completed))
        KEEP(*(.source.iram_4_4037cb7c))
        KEEP(*(.text.app_4037cc38_submit_if_accepted))
        . += 3;
        KEEP(*(.source.iram_4_4037cc38))
        KEEP(*(.text.get_4037cf20))
        KEEP(*(.source.iram_4_4037cf20))
        KEEP(*(.text.app_4037cf30_usb_device_direct_write))
        . += 1;
        KEEP(*(.source.iram_4_4037cf30))
        KEEP(*(.text.app_4037d948_complete_pending_slot))
        KEEP(*(.source.iram_4_4037d948))
        KEEP(*(.text.app_4037e3bc_dispatch_forever))
        . += 1;
        KEEP(*(.source.iram_4_4037e3bc))
        KEEP(*(.text.sub_4037e3cc))
        . += 3;
        KEEP(*(.source.iram_4_4037e3cc))
        KEEP(*(.text.app_4037e3f8_control_rx_idle_service))
        . += 1;
        KEEP(*(.source.iram_4_4037e3f8))
        KEEP(*(.text.app_4037e41c_input_flush_if_pending))
        KEEP(*(.source.iram_4_4037e41c))
        KEEP(*(.text.get_4037e574))
        KEEP(*(.source.iram_4_4037e574))
        KEEP(*(.text.app_4037e58c_submit_default_request))
        KEEP(*(.source.iram_4_4037e58c))
        KEEP(*(.text.invoke_4037e5a4))
        . += 3;
        KEEP(*(.source.iram_4_4037e5a4))
        KEEP(*(.text.app_4037e5b4_relay_transfer))
        KEEP(*(.source.iram_4_4037e5b4))
        KEEP(*(.text.app_4037eccc_is_control_stage_available))
        KEEP(*(.source.iram_4_4037eccc))
        KEEP(*(.text.get_4037ecec))
        . += 1;
        KEEP(*(.source.iram_4_4037ecec))
        KEEP(*(.text.get_4037ee60))
        . += 2;
        KEEP(*(.source.iram_4_4037ee60))
        KEEP(*(.text.app_4037f6b4_usb_device_control_stage))
        KEEP(*(.source.iram_4_4037f6b4))
        KEEP(*(.text.app_4037f71c_usb_device_direct_read))
        . += 1;
        KEEP(*(.source.iram_4_4037f71c))
        KEEP(*(.text.app_4037f844_read_clock_pair))
        KEEP(*(.source.iram_4_4037f844))
        KEEP(*(.text.app_4037f850_sub_4037f850))
        . += 1;
        KEEP(*(.source.iram_4_4037f850))
        KEEP(*(.text.app_4037fde8_device_soft_control_dispatch))
        . += 3;
        KEEP(*(.source.iram_4_4037fde8))
        KEEP(*(.text.app_4038009c_input_move_cursor))
        KEEP(*(.source.iram_4_4038009c))
        KEEP(*(.text.app_403800b4_input_move_wheel))
        . += 1;
        KEEP(*(.source.iram_4_403800b4))
        KEEP(*(.text.app_403800cc_input_move_pan))
        . += 1;
        KEEP(*(.source.iram_4_403800cc))
        KEEP(*(.text.get_403801ec))
        . += 1;
        KEEP(*(.source.iram_4_403801ec))
        KEEP(*(.text.app_403803c8_input_end_change))
        . += 2;
        KEEP(*(.source.iram_4_403803c8))
        KEEP(*(.text.sub_403806f8))
        . += 3;
        KEEP(*(.source.iram_4_403806f8))
        KEEP(*(.text.app_403828e8_ep0_advance_generation))
        . += 2;
        KEEP(*(.source.iram_4_403828e8))
        KEEP(*(.text.get_403828fc))
        KEEP(*(.source.iram_4_403828fc))
        KEEP(*(.text.set_40382bf8))
        KEEP(*(.source.iram_4_40382bf8))
        KEEP(*(.text.app_40382c08_ep0_has_previous_transfer))
        . += 2;
        KEEP(*(.source.iram_4_40382c08))
        KEEP(*(.text.app_40383508_ep0_timed_status_ready))
        . += 2;
        KEEP(*(.source.iram_4_40383508))
        KEEP(*(.text.app_40383744_ep0_record_previous_in_irq))
        . += 2;
        KEEP(*(.source.iram_4_40383744))
        KEEP(*(.text.get_403843e4))
        . += 2;
        KEEP(*(.source.iram_4_403843e4))
        KEEP(*(.text.app_403852cc_ep0_is_sync_worker))
        KEEP(*(.source.iram_4_403852cc))
        KEEP(*(.text.set_403852e4))
        KEEP(*(.source.iram_4_403852e4))
        KEEP(*(.text.set_403852f4))
        KEEP(*(.source.iram_4_403852f4))
        KEEP(*(.text.app_40385304_ep0_force_driver_stall))
        . += 3;
        KEEP(*(.source.iram_4_40385304))
        KEEP(*(.text.set_40385398))
        KEEP(*(.source.iram_4_40385398))
        KEEP(*(.text.app_403853a8_ep0_kick_deferred_setup))
        KEEP(*(.source.iram_4_403853a8))
        KEEP(*(.text.app_40385450_ep0_in_worker))
        KEEP(*(.source.iram_4_40385450))
        KEEP(*(.text.get_40385900))
        . += 2;
        KEEP(*(.source.iram_4_40385900))
        KEEP(*(.text.get_4038590c))
        . += 2;
        KEEP(*(.source.iram_4_4038590c))
        KEEP(*(.text.app_40387144_crc16_update))
        KEEP(*(.source.iram_4_40387144))
        KEEP(*(.text.sdk_40387170_ledc_duty_config))
        KEEP(*(.source.iram_4_40387170))
        KEEP(*(.text.sdk_403871b4_xt_unhandled_interrupt))
        . += 2;
        KEEP(*(.source.iram_4_403871b4))
        KEEP(*(.text.invoke_403877a8))
        . += 2;
        KEEP(*(.source.iram_4_403877a8))
        KEEP(*(.text.invoke_403877b4))
        KEEP(*(.source.iram_4_403877b4))
        KEEP(*(.text.sdk_403877bc_s_do_cache_invalidate))
        . += 1;
        KEEP(*(.source.iram_4_403877bc))
        KEEP(*(.text.invoke_403877d0))
        KEEP(*(.source.iram_4_403877d0))
        KEEP(*(.text.sdk_403877d8_s_do_mapping))
        . += 1;
        KEEP(*(.source.iram_4_403877d8))
        KEEP(*(.text.sdk_403878b4_s_do_unmapping))
        . += 3;
        KEEP(*(.source.iram_4_403878b4))
        KEEP(*(.text.sdk_403878cc_esp_mmu_paddr_find_caps))
        . += 1;
        KEEP(*(.source.iram_4_403878cc))
        KEEP(*(.text.sdk_40387924_bootloader_flash_execute_command_common))
        . += 3;
        KEEP(*(.source.iram_4_40387924))
        KEEP(*(.text.sdk_40387b94_bootloader_execute_flash_command))
        KEEP(*(.source.iram_4_40387b94))
        KEEP(*(.text.sdk_40387bb4_bootloader_read_flash_id))
        . += 2;
        KEEP(*(.source.iram_4_40387bb4))
        KEEP(*(.text.sdk_40387bdc_bootloader_flash_reset_chip))
        . += 3;
        KEEP(*(.source.iram_4_40387bdc))
        KEEP(*(.text.get_40387c74))
        KEEP(*(.source.iram_4_40387c74))
        KEEP(*(.text.sdk_40387c84_esp_crosscore_isr))
        . += 1;
        KEEP(*(.source.iram_4_40387c84))
        KEEP(*(.text.sdk_40387cdc_esp_crosscore_int_send))
        KEEP(*(.source.iram_4_40387cdc))
        KEEP(*(.text.sdk_40387d20_esp_crosscore_int_send_yield))
        . += 1;
        KEEP(*(.source.iram_4_40387d20))
        KEEP(*(.text.sdk_40387d30_esp_crosscore_int_send_print_backtrace))
        . += 1;
        KEEP(*(.source.iram_4_40387d30))
        KEEP(*(.text.sdk_40387d40_esp_crosscore_int_send_twdt_abort))
        . += 1;
        KEEP(*(.source.iram_4_40387d40))
        KEEP(*(.text.sdk_40387d94_timer_list_lock))
        KEEP(*(.source.iram_4_40387d94))
        KEEP(*(.text.sdk_40387dac_timer_remove))
        KEEP(*(.source.iram_4_40387dac))
        KEEP(*(.text.sdk_40387df8_timer_list_unlock))
        KEEP(*(.source.iram_4_40387df8))
        KEEP(*(.text.sdk_40387e0c_timer_alarm_handler))
        KEEP(*(.source.iram_4_40387e0c))
        KEEP(*(.text.sdk_40387e50_timer_insert))
        KEEP(*(.source.iram_4_40387e50))
        KEEP(*(.text.sdk_40387ebc_timer_init))
        KEEP(*(.source.iram_4_40387ebc))
        KEEP(*(.text.sdk_40387f18_esp_timer_start_once))
        . += 2;
        KEEP(*(.source.iram_4_40387f18))
        KEEP(*(.text.sdk_40387f3c_esp_timer_start_periodic))
        . += 1;
        KEEP(*(.source.iram_4_40387f3c))
        KEEP(*(.text.sdk_40387f78_esp_timer_stop))
        . += 3;
        KEEP(*(.source.iram_4_40387f78))
        KEEP(*(.text.esp_mspi_32bit_address_flash_feature_check))
        . += 1;
        KEEP(*(.source.iram_4_40387fb4))
        KEEP(*(.text.sdk_40387fbc_esp_system_get_time_resolution))
        KEEP(*(.source.iram_4_40387fbc))
        KEEP(*(.text.esp_timer_impl_get_min_period_us))
        . += 3;
        KEEP(*(.source.iram_4_40387fc4))
        KEEP(*(.text.leaf_40387fd0_write_le32))
        . += 2;
        KEEP(*(.source.iram_4_40387fd0))
        KEEP(*(.text.sub_4038802c))
        . += 3;
        KEEP(*(.source.iram_4_4038802c))
        KEEP(*(.text.app_40388050_sub_40388050))
        KEEP(*(.source.iram_4_40388050))
        KEEP(*(.text.leaf_40388124_select_count))
        KEEP(*(.source.iram_4_40388124))
        KEEP(*(.text.leaf_4038813c_check_pair_fields))
        KEEP(*(.source.iram_4_4038813c))
        KEEP(*(.text.leaf_40388164_bit_in_set))
        . += 2;
        KEEP(*(.source.iram_4_40388164))
        KEEP(*(.text.leaf_403881b0_free_slots))
        . += 1;
        KEEP(*(.source.iram_4_403881b0))
        KEEP(*(.text.leaf_403881cc_clear_bits))
        . += 2;
        KEEP(*(.source.iram_4_403881cc))
        KEEP(*(.text.leaf_40388204_slot_available))
        . += 2;
        KEEP(*(.source.iram_4_40388204))
        KEEP(*(.text.leaf_40388278_both_zero))
        . += 2;
        KEEP(*(.source.iram_4_40388278))
        KEEP(*(.text.leaf_40388380_write_le32))
        . += 2;
        KEEP(*(.source.iram_4_40388380))
        KEEP(*(.text.leaf_4038839c_is_clear))
        . += 3;
        KEEP(*(.source.iram_4_4038839c))
        KEEP(*(.text.leaf_403883ac_clear_parser))
        . += 1;
        KEEP(*(.source.iram_4_403883ac))
        KEEP(*(.text.leaf_403883bc_expire_parser))
        . += 3;
        KEEP(*(.source.iram_4_403883bc))
        KEEP(*(.text.sub_40388cf8))
        . += 1;
        KEEP(*(.source.iram_4_40388cf8))
        KEEP(*(.text.leaf_4038c0e8_has_state))
        KEEP(*(.source.iram_4_4038c0e8))
        KEEP(*(.text.usb_4038de20_usbd_set_address))
        . += 1;
        KEEP(*(.source.iram_4_4038de20))
        KEEP(*(.text.usb_4038de5c_usbd_set_remote_wakeup))
        KEEP(*(.source.iram_4_4038de5c))
        KEEP(*(.text.usb_4038dea8_usbd_get_port_speed))
        KEEP(*(.source.iram_4_4038dea8))
        KEEP(*(.text.invoke_40390b50))
        . += 1;
        KEEP(*(.source.iram_4_40390b50))
        KEEP(*(.text.usb_40390b5c_usb_dc_low_level_init))
        . += 3;
        KEEP(*(.source.iram_4_40390b5c))
        KEEP(*(.text.app_40390bbc_both_queues_ready))
        KEEP(*(.source.iram_4_40390bbc))
        KEEP(*(.text.usb_40390bd4_usb_dc_low_level_deinit))
        . += 3;
        KEEP(*(.source.iram_4_40390bd4))
        KEEP(*(.text.invoke_40390c04))
        . += 2;
        KEEP(*(.source.iram_4_40390c04))
        KEEP(*(.text.invoke_40390c18))
        . += 1;
        KEEP(*(.source.iram_4_40390c18))
        KEEP(*(.text.get_40390c24))
        . += 2;
        KEEP(*(.source.iram_4_40390c24))
        KEEP(*(.text.usb_40390c30_usb_osal_mq_recv))
        . += 2;
        KEEP(*(.source.iram_4_40390c30))
        KEEP(*(.text.app_40390cac_usb_osal_mq_send))
        . += 1;
        KEEP(*(.source.iram_4_40390cac))
        KEEP(*(.text.app_40391150_usb_core_configured))
        KEEP(*(.source.iram_4_40391150))
        KEEP(*(.text.app_403911f8_ep0_mark_handler_consumed))
        . += 3;
        KEEP(*(.source.iram_4_403911f8))
        KEEP(*(.text.app_40391210_ep0_mark_setup_consumed))
        . += 3;
        KEEP(*(.source.iram_4_40391210))
        KEEP(*(.text.app_40391228_ep0_mark_length_override))
        . += 3;
        KEEP(*(.source.iram_4_40391228))
        KEEP(*(.text.app_40391240_usbd_set_cached_address))
        . += 1;
        KEEP(*(.source.iram_4_40391240))
        KEEP(*(.text.app_4039125c_usbd_ep0_sync_get))
        . += 2;
        KEEP(*(.source.iram_4_4039125c))
        KEEP(*(.text.usb_40391460_usbd_event_ep_in_complete_handler))
        . += 2;
        KEEP(*(.source.iram_4_40391460))
        KEEP(*(.text.usb_40391494_usbd_event_ep_out_complete_handler))
        . += 2;
        KEEP(*(.source.iram_4_40391494))
        KEEP(*(.text.app_403914c8_usbd_get_ep0_next_state))
        . += 1;
        KEEP(*(.source.iram_4_403914c8))
        KEEP(*(.text.usb_40392388_hid_class_interface_request_handler))
        . += 2;
        KEEP(*(.source.iram_4_40392388))
        KEEP(*(.text.usb_40392440_usbd_hid_get_idle))
        . += 1;
        KEEP(*(.source.iram_4_40392440))
        KEEP(*(.text.usb_40392448_usbd_hid_get_protocol))
        . += 1;
        KEEP(*(.source.iram_4_40392448))
        KEEP(*(.text.leaf_40392450_write_empty))
        KEEP(*(.source.iram_4_40392450))
        KEEP(*(.text.usb_40392460_usbd_hid_set_idle))
        . += 3;
        KEEP(*(.source.iram_4_40392460))
        KEEP(*(.text.usb_40392468_usbd_hid_set_protocol))
        . += 3;
        KEEP(*(.source.iram_4_40392468))
        KEEP(*(.text.usb_40392470_usbd_hid_set_report))
        . += 3;
        KEEP(*(.source.iram_4_40392470))
        KEEP(*(.text.app_403925a4_low_priority_empty))
        . += 2;
        KEEP(*(.source.iram_4_403925a4))
        KEEP(*(.text.app_403925c0_link_send_wait100))
        . += 1;
        KEEP(*(.source.iram_4_403925c0))
        KEEP(*(.text.app_403925dc_link_kick_fast_tx))
        . += 3;
        KEEP(*(.source.iram_4_403925dc))
        KEEP(*(.text.sdk_40392918_gdma_start))
        . += 1;
        KEEP(*(.source.iram_4_40392918))
        KEEP(*(.text.sdk_4039295c_gptimer_default_isr))
        . += 2;
        KEEP(*(.source.iram_4_4039295c))
        KEEP(*(.text.sdk_40392a08_gptimer_get_raw_count))
        . += 2;
        KEEP(*(.source.iram_4_40392a08))
        KEEP(*(.text.sdk_40392a48_gptimer_set_alarm_action))
        . += 2;
        KEEP(*(.source.iram_4_40392a48))
        KEEP(*(.text.leaf_40392b6c_dma_append))
        . += 1;
        KEEP(*(.source.iram_4_40392b6c))
        KEEP(*(.text.leaf_40392bac_store_channel))
        . += 3;
        KEEP(*(.source.iram_4_40392bac))
        KEEP(*(.text.sdk_40392bd0_gdma_ahb_hal_get_eof_desc_addr))
        KEEP(*(.source.iram_4_40392bd0))
        KEEP(*(.text.sdk_40392c04_gdma_ahb_hal_is_tx_link_switch_event_supported))
        . += 1;
        KEEP(*(.source.iram_4_40392c04))
        KEEP(*(.text.leaf_40392c0c_select_status))
        . += 3;
        KEEP(*(.source.iram_4_40392c0c))
        KEEP(*(.text.leaf_40392c48_reset_channel))
        KEEP(*(.source.iram_4_40392c48))
        KEEP(*(.text.leaf_40392c9c_dma_start))
        . += 1;
        KEEP(*(.source.iram_4_40392c9c))
        KEEP(*(.text.leaf_40392d08_dma_stop))
        . += 1;
        KEEP(*(.source.iram_4_40392d08))
        KEEP(*(.text.invoke_40392d48))
        . += 2;
        KEEP(*(.source.iram_4_40392d48))
        KEEP(*(.text.invoke_40392d5c))
        . += 2;
        KEEP(*(.source.iram_4_40392d5c))
        KEEP(*(.text.sdk_40392d70_ledc_hal_set_fade_param))
        KEEP(*(.source.iram_4_40392d70))
        KEEP(*(.text.leaf_40392e08_update_output))
        KEEP(*(.source.iram_4_40392e08))
        KEEP(*(.text.leaf_40392e2c_update_output))
        . += 1;
        KEEP(*(.source.iram_4_40392e2c))
        KEEP(*(.text.leaf_40392e54_update_output))
        . += 2;
        KEEP(*(.source.iram_4_40392e54))
        KEEP(*(.text.leaf_40392e8c_update_output))
        . += 1;
        KEEP(*(.source.iram_4_40392e8c))
        KEEP(*(.text.set_40392eb8))
        . += 3;
        KEEP(*(.source.iram_4_40392eb8))
        KEEP(*(.text.set_40392edc))
        . += 1;
        KEEP(*(.source.iram_4_40392edc))
        KEEP(*(.text.set_40392f5c))
        . += 1;
        KEEP(*(.source.iram_4_40392f5c))
        KEEP(*(.text.leaf_40392f6c_is_multiple))
        . += 2;
        KEEP(*(.source.iram_4_40392f6c))
        KEEP(*(.text.sdk_40392f7c_gpspi_flash_ll_get_buffer_data))
        . += 3;
        KEEP(*(.source.iram_4_40392f7c))
        KEEP(*(.text.sdk_40392ffc_spi_flash_hal_gpspi_device_config))
        . += 2;
        KEEP(*(.source.iram_4_40392ffc))
        KEEP(*(.text.sdk_40393140_spi_flash_hal_gpspi_configure_host_io_mode))
        . += 1;
        KEEP(*(.source.iram_4_40393140))
        KEEP(*(.text.sdk_403933a0_spi_flash_hal_gpspi_common_command))
        KEEP(*(.source.iram_4_403933a0))
        KEEP(*(.text.sdk_40393594_spi_flash_hal_gpspi_read))
        . += 1;
        KEEP(*(.source.iram_4_40393594))
        KEEP(*(.text.leaf_40393660_wait_idle))
        . += 1;
        KEEP(*(.source.iram_4_40393660))
        KEEP(*(.text.spi_flash_hal_gpspi_supports_direct_write))
        . += 1;
        KEEP(*(.source.iram_4_40393670))
        KEEP(*(.text.spi_flash_hal_gpspi_supports_direct_read))
        . += 1;
        KEEP(*(.source.iram_4_40393678))
        KEEP(*(.text.leaf_40393680_is_idle))
        KEEP(*(.source.iram_4_40393680))
        KEEP(*(.text.sdk_40393694_spimem_flash_ll_get_source_freq_mhz))
        . += 3;
        KEEP(*(.source.iram_4_40393694))
        KEEP(*(.text.sdk_403936bc_spi_flash_hal_configure_host_io_mode))
        KEEP(*(.source.iram_4_403936bc))
        KEEP(*(.text.sdk_403939e0_spi_flash_hal_common_command))
        . += 3;
        KEEP(*(.source.iram_4_403939e0))
        KEEP(*(.text.sdk_40393bdc_spi_flash_hal_read))
        KEEP(*(.source.iram_4_40393bdc))
        KEEP(*(.text.sdk_40393cc4_spi_flash_hal_program_page))
        . += 1;
        KEEP(*(.source.iram_4_40393cc4))
        KEEP(*(.text.sdk_40393db0_spi_flash_hal_setup_read_suspend))
        KEEP(*(.source.iram_4_40393db0))
        KEEP(*(.text.sdk_40393e24_spi_flash_hal_setup_auto_suspend_mode))
        . += 1;
        KEEP(*(.source.iram_4_40393e24))
        KEEP(*(.text.sdk_40393fb0_spi_flash_hal_disable_auto_suspend_mode))
        . += 2;
        KEEP(*(.source.iram_4_40393fb0))
        KEEP(*(.text.sdk_40394038_spi_flash_hal_device_config))
        . += 3;
        KEEP(*(.source.iram_4_40394038))
        KEEP(*(.text.leaf_40394148_wait_zero))
        . += 1;
        KEEP(*(.source.iram_4_40394148))
        KEEP(*(.text.sdk_40394158_spi_flash_hal_erase_chip))
        KEEP(*(.source.iram_4_40394158))
        KEEP(*(.text.sdk_40394180_spi_flash_hal_erase_sector))
        . += 1;
        KEEP(*(.source.iram_4_40394180))
        KEEP(*(.text.sdk_403941f4_spi_flash_hal_erase_block))
        KEEP(*(.source.iram_4_403941f4))
        KEEP(*(.text.sdk_40394260_spi_flash_hal_set_write_protect))
        . += 1;
        KEEP(*(.source.iram_4_40394260))
        KEEP(*(.text.leaf_40394290_status_flags))
        KEEP(*(.source.iram_4_40394290))
        KEEP(*(.text.sdk_403942b0_spi_flash_hal_resume))
        . += 2;
        KEEP(*(.source.iram_4_403942b0))
        KEEP(*(.text.sdk_403942d4_spi_flash_hal_suspend))
        . += 2;
        KEEP(*(.source.iram_4_403942d4))
        KEEP(*(.text.set_403942f8))
        KEEP(*(.source.iram_4_403942f8))
        KEEP(*(.text.sdk_40394314_systimer_hal_set_alarm_period))
        . += 1;
        KEEP(*(.source.iram_4_40394314))
        KEEP(*(.text.sdk_40394388_systimer_hal_counter_value_advance))
        KEEP(*(.source.iram_4_40394388))
        KEEP(*(.text.sdk_403943e0_systimer_hal_select_alarm_mode))
        . += 1;
        KEEP(*(.source.iram_4_403943e0))
        KEEP(*(.text.leaf_4039441c_copy_ops))
        . += 3;
        KEEP(*(.source.iram_4_4039441c))
        KEEP(*(.text.sdk_4039442c_systimer_hal_get_counter_value))
        KEEP(*(.source.iram_4_4039442c))
        KEEP(*(.text.sdk_40394474_systimer_hal_set_alarm_target))
        . += 2;
        KEEP(*(.source.iram_4_40394474))
        KEEP(*(.text.leaf_403944dc_set_channel))
        . += 2;
        KEEP(*(.source.iram_4_403944dc))
        KEEP(*(.text.leaf_403944fc_set_channel_high))
        . += 2;
        KEEP(*(.source.iram_4_403944fc))
        KEEP(*(.text.leaf_40394520_set_high))
        . += 3;
        KEEP(*(.source.iram_4_40394520))
        KEEP(*(.text.sdk_40394544_systimer_hal_counter_can_stall_by_cpu))
        . += 1;
        KEEP(*(.source.iram_4_40394544))
        KEEP(*(.text.sdk_40394578_timer_hal_capture_and_get_counter_value))
        KEEP(*(.source.iram_4_40394578))
        KEEP(*(.text.set_403945b4))
        . += 3;
        KEEP(*(.source.iram_4_403945b4))
        KEEP(*(.text.set_403945e0))
        . += 3;
        KEEP(*(.source.iram_4_403945e0))
        KEEP(*(.text.sdk_4039460c_esp_cpu_compare_and_set))
        KEEP(*(.source.iram_4_4039460c))
        KEEP(*(.text.sdk_40394668_esp_cpu_stall))
        . += 2;
        KEEP(*(.source.iram_4_40394668))
        KEEP(*(.text.sdk_403946ec_esp_cpu_unstall))
        . += 1;
        KEEP(*(.source.iram_4_403946ec))
        KEEP(*(.text.esp_cpu_wait_for_intr))
        KEEP(*(.source.iram_4_4039473c))
        KEEP(*(.text.sdk_40394744_esp_clk_tree_enable_src))
        . += 1;
        KEEP(*(.source.iram_4_40394744))
        KEEP(*(.text.sdk_403947c0_esp_ptr_dma_ext_capable))
        . += 1;
        KEEP(*(.source.iram_4_403947c0))
        KEEP(*(.text.sdk_403947d0_esp_ptr_executable))
        . += 2;
        KEEP(*(.source.iram_4_403947d0))
        KEEP(*(.text.sdk_40394838_esp_ptr_byte_accessible))
        KEEP(*(.source.iram_4_40394838))
        KEEP(*(.text.sdk_40394870_esp_ptr_external_ram))
        . += 1;
        KEEP(*(.source.iram_4_40394870))
        KEEP(*(.text.sdk_40394880_esp_stack_ptr_in_extram))
        KEEP(*(.source.iram_4_40394880))
        KEEP(*(.text.sdk_4039489c_mspi_timing_config_set_flash_clock))
        . += 1;
        KEEP(*(.source.iram_4_4039489c))
        KEEP(*(.text.sdk_403948fc_mspi_timing_config_set_psram_clock))
        . += 1;
        KEEP(*(.source.iram_4_403948fc))
        KEEP(*(.text.sdk_4039494c_mspi_timing_enter_low_speed_mode))
        KEEP(*(.source.iram_4_4039494c))
        KEEP(*(.text.sdk_40394968_mspi_timing_enter_high_speed_mode))
        KEEP(*(.source.iram_4_40394968))
        KEEP(*(.text.sdk_40394984_mspi_timing_change_speed_mode_cache_safe))
        KEEP(*(.source.iram_4_40394984))
        KEEP(*(.text.sdk_403949a0_mspi_timing_enter_low_speed_early))
        . += 2;
        KEEP(*(.source.iram_4_403949a0))
        KEEP(*(.text.sdk_403949e0_mspi_timing_enter_high_speed_early))
        . += 2;
        KEEP(*(.source.iram_4_403949e0))
        KEEP(*(.text.spi_timing_get_flash_timing_param))
        . += 2;
        KEEP(*(.source.iram_4_40394a20))
        KEEP(*(.text.sdk_40394a28_mspi_timing_set_pin_drive_strength))
        . += 3;
        KEEP(*(.source.iram_4_40394a28))
        KEEP(*(.text.mspi_timing_flash_tuning))
        . += 3;
        KEEP(*(.source.iram_4_40394ab0))
        KEEP(*(.text.mspi_timing_psram_tuning))
        . += 3;
        KEEP(*(.source.iram_4_40394ab8))
        KEEP(*(.text.spi_flash_timing_is_tuned))
        . += 1;
        KEEP(*(.source.iram_4_40394ac0))
        KEEP(*(.text.sdk_40394ac8_periph_rcc_acquire_enter))
        KEEP(*(.source.iram_4_40394ac8))
        KEEP(*(.text.sdk_40394ad8_periph_rcc_acquire_exit))
        . += 3;
        KEEP(*(.source.iram_4_40394ad8))
        KEEP(*(.text.sdk_40394af0_periph_rcc_enter))
        . += 2;
        KEEP(*(.source.iram_4_40394af0))
        KEEP(*(.text.periph_rcc_exit))
        . += 2;
        KEEP(*(.source.iram_4_40394b04))
        KEEP(*(.text.sdk_40394b14_periph_rcc_release_enter))
        KEEP(*(.source.iram_4_40394b14))
        KEEP(*(.text.sdk_40394b2c_periph_rcc_release_exit))
        KEEP(*(.source.iram_4_40394b2c))
        KEEP(*(.text.sdk_40394b3c_regi2c_ctrl_read_reg_mask))
        . += 2;
        KEEP(*(.source.iram_4_40394b3c))
        KEEP(*(.text.sdk_40394b78_regi2c_ctrl_write_reg))
        . += 1;
        KEEP(*(.source.iram_4_40394b78))
        KEEP(*(.text.sdk_40394bac_regi2c_ctrl_write_reg_mask))
        . += 3;
        KEEP(*(.source.iram_4_40394bac))
        KEEP(*(.text.sdk_40394bec_rtc_clk_32k_enable))
        . += 3;
        KEEP(*(.source.iram_4_40394bec))
        KEEP(*(.text.set_40394cbc))
        KEEP(*(.source.iram_4_40394cbc))
        KEEP(*(.text.sdk_40394d0c_rtc_clk_8m_enable))
        . += 1;
        KEEP(*(.source.iram_4_40394d0c))
        KEEP(*(.text.sdk_40394d90_rtc_clk_8md256_enabled))
        KEEP(*(.source.iram_4_40394d90))
        KEEP(*(.text.sdk_40394da8_rtc_clk_slow_src_set))
        . += 3;
        KEEP(*(.source.iram_4_40394da8))
        KEEP(*(.text.sdk_40394e44_rtc_clk_slow_src_get))
        . += 2;
        KEEP(*(.source.iram_4_40394e44))
        KEEP(*(.text.sdk_40394e64_rtc_clk_slow_freq_get_hz))
        KEEP(*(.source.iram_4_40394e64))
        KEEP(*(.text.sdk_40394e80_rtc_clk_fast_src_set))
        . += 1;
        KEEP(*(.source.iram_4_40394e80))
        KEEP(*(.text.sdk_40394ebc_rtc_clk_cpu_freq_mhz_to_config))
        . += 3;
        KEEP(*(.source.iram_4_40394ebc))
        KEEP(*(.text.sdk_40394f14_rtc_clk_cpu_freq_to_pll_mhz))
        KEEP(*(.source.iram_4_40394f14))
        KEEP(*(.text.sdk_40395098_rtc_clk_cpu_freq_set_config))
        . += 1;
        KEEP(*(.source.iram_4_40395098))
        KEEP(*(.text.sdk_4039526c_rtc_clk_cpu_freq_set_xtal))
        . += 3;
        KEEP(*(.source.iram_4_4039526c))
        KEEP(*(.text.invoke_40395294))
        KEEP(*(.source.iram_4_40395294))
        KEEP(*(.text.invoke_403952b4))
        KEEP(*(.source.iram_4_403952b4))
        KEEP(*(.text.sdk_403952d4_rtc_sleep_pu))
        KEEP(*(.source.iram_4_403952d4))
        KEEP(*(.text.sdk_40395444_rtc_clk_cal_internal))
        KEEP(*(.source.iram_4_40395444))
        KEEP(*(.text.sdk_4039566c_rtc_clk_cal))
        . += 1;
        KEEP(*(.source.iram_4_4039566c))
        KEEP(*(.text.sdk_40395714_rtc_time_us_to_slowclk))
        . += 2;
        KEEP(*(.source.iram_4_40395714))
        KEEP(*(.text.sdk_40395794_rtc_time_get))
        . += 2;
        KEEP(*(.source.iram_4_40395794))
        KEEP(*(.text.rtc_clk_freq_cal))
        . += 1;
        KEEP(*(.source.iram_4_403957c0))
        KEEP(*(.text.sdk_403957dc_enable_timer_group0_for_calibration))
        . += 3;
        KEEP(*(.source.iram_4_403957dc))
        KEEP(*(.text.leaf_40395840_ticks_to_us))
        . += 2;
        KEEP(*(.source.iram_4_40395840))
        KEEP(*(.text.leaf_40395850_us_to_ticks))
        KEEP(*(.source.iram_4_40395850))
        KEEP(*(.text.sdk_40395860_abort))
        . += 1;
        KEEP(*(.source.iram_4_40395860))
        KEEP(*(.text.sdk_403958f4___assert_func))
        KEEP(*(.source.iram_4_403958f4))
        KEEP(*(.text.empty_callback_4039594c))
        . += 3;
        KEEP(*(.source.iram_4_4039594c))
        KEEP(*(.text.sdk_40395954___atomic_exchange_1))
        . += 2;
        KEEP(*(.source.iram_4_40395954))
        KEEP(*(.text.sdk_403959a4___atomic_compare_exchange_1))
        . += 3;
        KEEP(*(.source.iram_4_403959a4))
        KEEP(*(.text.sdk_40395a10___atomic_fetch_add_2))
        KEEP(*(.source.iram_4_40395a10))
        KEEP(*(.text.sdk_40395a60___atomic_fetch_sub_2))
        . += 3;
        KEEP(*(.source.iram_4_40395a60))
        KEEP(*(.text.sdk_40395ab4___atomic_exchange_4))
        . += 3;
        KEEP(*(.source.iram_4_40395ab4))
        KEEP(*(.text.sdk_40395afc___atomic_compare_exchange_4))
        . += 2;
        KEEP(*(.source.iram_4_40395afc))
        KEEP(*(.text.sdk_40395b5c___atomic_fetch_add_4))
        . += 1;
        KEEP(*(.source.iram_4_40395b5c))
        KEEP(*(.text.sdk_40395ba4___atomic_fetch_sub_4))
        KEEP(*(.source.iram_4_40395ba4))
        KEEP(*(.text.sdk_40395bec___atomic_fetch_and_4))
        KEEP(*(.source.iram_4_40395bec))
        KEEP(*(.text.sdk_40395c34___atomic_fetch_or_4))
        KEEP(*(.source.iram_4_40395c34))
        KEEP(*(.text.sdk_40395c7c___atomic_fetch_and_8))
        KEEP(*(.source.iram_4_40395c7c))
        KEEP(*(.text.sdk_40395cb8___atomic_fetch_or_8))
        KEEP(*(.source.iram_4_40395cb8))
        KEEP(*(.text.leaf_40395cf4_exchange_byte))
        KEEP(*(.source.iram_4_40395cf4))
        KEEP(*(.text.leaf_40395d5c_replace_byte))
        . += 2;
        KEEP(*(.source.iram_4_40395d5c))
        KEEP(*(.text.leaf_40395dc4_fetch_add_half))
        . += 1;
        KEEP(*(.source.iram_4_40395dc4))
        KEEP(*(.text.leaf_40395e14_fetch_sub_half))
        KEEP(*(.source.iram_4_40395e14))
        KEEP(*(.text.leaf_40395e64_exchange))
        . += 1;
        KEEP(*(.source.iram_4_40395e64))
        KEEP(*(.text.leaf_40395e80_compare_exchange))
        . += 2;
        KEEP(*(.source.iram_4_40395e80))
        KEEP(*(.text.leaf_40395e9c_fetch_add))
        . += 1;
        KEEP(*(.source.iram_4_40395e9c))
        KEEP(*(.text.leaf_40395eb8_fetch_sub))
        KEEP(*(.source.iram_4_40395eb8))
        KEEP(*(.text.leaf_40395ed4_fetch_and))
        KEEP(*(.source.iram_4_40395ed4))
        KEEP(*(.text.leaf_40395ef0_fetch_or))
        KEEP(*(.source.iram_4_40395ef0))
        KEEP(*(.text.sdk_40395f0c_esp_cache_sync_ops_enter_critical_section))
        . += 2;
        KEEP(*(.source.iram_4_40395f0c))
        KEEP(*(.text.esp_cache_sync_ops_exit_critical_section))
        . += 2;
        KEEP(*(.source.iram_4_40395f20))
        KEEP(*(.text.sdk_40395f30_esp_cache_msync))
        . += 1;
        KEEP(*(.source.iram_4_40395f30))
        KEEP(*(.text.sdk_403960f4_esp_cache_get_alignment))
        KEEP(*(.source.iram_4_403960f4))
        KEEP(*(.text.sdk_4039612c_esp_cache_suspend_ext_mem_cache))
        . += 1;
        KEEP(*(.source.iram_4_4039612c))
        KEEP(*(.text.sdk_4039613c_esp_cache_resume_ext_mem_cache))
        . += 1;
        KEEP(*(.source.iram_4_4039613c))
        KEEP(*(.text.sdk_4039614c_esp_cache_freeze_ext_mem_cache))
        . += 1;
        KEEP(*(.source.iram_4_4039614c))
        KEEP(*(.text.sdk_4039615c_esp_cache_unfreeze_ext_mem_cache))
        . += 1;
        KEEP(*(.source.iram_4_4039615c))
        KEEP(*(.text.sdk_4039616c_esp_cache_freeze_caches_disable_interrupts))
        . += 2;
        KEEP(*(.source.iram_4_4039616c))
        KEEP(*(.text.sdk_403961ac_esp_cache_unfreeze_caches_enable_interrupts))
        KEEP(*(.source.iram_4_403961ac))
        KEEP(*(.text.get_403961c0))
        . += 1;
        KEEP(*(.source.iram_4_403961c0))
        KEEP(*(.text.sdk_403961cc_psram_exec_cmd))
        KEEP(*(.source.iram_4_403961cc))
        KEEP(*(.text.sdk_40396274_psram_read_id))
        . += 2;
        KEEP(*(.source.iram_4_40396274))
        KEEP(*(.text.sdk_403962a0_esp_psram_impl_enable))
        KEEP(*(.source.iram_4_403962a0))
        KEEP(*(.text.esp_psram_impl_get_physical_size))
        . += 1;
        KEEP(*(.source.iram_4_40396698))
        KEEP(*(.text.sdk_403966b4_esp_psram_impl_get_available_size))
        . += 1;
        KEEP(*(.source.iram_4_403966b4))
        KEEP(*(.text.Cache_Suspend_ICache))
        . += 1;
        KEEP(*(.source.iram_4_403966c4))
        KEEP(*(.text.Cache_Suspend_DCache))
        . += 1;
        KEEP(*(.source.iram_4_403966e0))
        KEEP(*(.text.Cache_Freeze_ICache_Enable))
        . += 1;
        KEEP(*(.source.iram_4_40396704))
        KEEP(*(.text.Cache_Freeze_DCache_Enable))
        . += 1;
        KEEP(*(.source.iram_4_40396720))
        KEEP(*(.text.sdk_40396744_Cache_WriteBack_Addr))
        . += 3;
        KEEP(*(.source.iram_4_40396744))
        KEEP(*(.text.cache_writeback_items_freeze))
        . += 2;
        KEEP(*(.source.iram_4_403967d4))
        KEEP(*(.text.sdk_4039682c_esp_rom_spiflash_cache_mode_config))
        . += 2;
        KEEP(*(.source.iram_4_4039682c))
        KEEP(*(.text.sdk_4039690c_esp_rom_install_channel_putc))
        . += 3;
        KEEP(*(.source.iram_4_4039690c))
        KEEP(*(.text.empty_callback_40396938))
        . += 3;
        KEEP(*(.source.iram_4_40396938))
        KEEP(*(.text.esp_system_abort))
        KEEP(*(.source.iram_4_40396940))
        KEEP(*(.text.sdk_40396948_esp_vApplicationTickHook))
        . += 1;
        KEEP(*(.source.iram_4_40396948))
        KEEP(*(.text.panic_abort))
        KEEP(*(.source.iram_4_4039696c))
        KEEP(*(.text.sdk_40396984_esp_reset_reason_set_hint))
        . += 3;
        KEEP(*(.source.iram_4_40396984))
        KEEP(*(.text.sdk_403969c4_esp_restart_noos))
        KEEP(*(.source.iram_4_403969c4))
        KEEP(*(.text.sdk_40396b54_esp_system_reset_modules_on_exit))
        . += 1;
        KEEP(*(.source.iram_4_40396b54))
        KEEP(*(.text.empty_callback_40396c2c))
        . += 3;
        KEEP(*(.source.iram_4_40396c2c))
        KEEP(*(.text.leaf_40396e58_init_list))
        KEEP(*(.source.iram_4_40396e58))
        KEEP(*(.text.leaf_40396e7c_init_item))
        KEEP(*(.source.iram_4_40396e7c))
        KEEP(*(.text.leaf_40396e88_insert_item))
        . += 3;
        KEEP(*(.source.iram_4_40396e88))
        KEEP(*(.text.leaf_40396ec4_insert_sorted))
        KEEP(*(.source.iram_4_40396ec4))
        KEEP(*(.text.leaf_40396f1c_unlink_item))
        . += 2;
        KEEP(*(.source.iram_4_40396f1c))
        KEEP(*(.text.invoke_40396f70))
        KEEP(*(.source.iram_4_40396f70))
        KEEP(*(.text.invoke_40396f84))
        . += 3;
        KEEP(*(.source.iram_4_40396f84))
        KEEP(*(.text.sdk_40396f94_xPortCheckValidListMem))
        . += 1;
        KEEP(*(.source.iram_4_40396f94))
        KEEP(*(.text.sdk_40396fe0_xPortCheckValidTCBMem))
        . += 1;
        KEEP(*(.source.iram_4_40396fe0))
        KEEP(*(.text.sdk_40396ff0_xPortInIsrContext))
        . += 3;
        KEEP(*(.source.iram_4_40396ff0))
        KEEP(*(.text.sdk_40397014_xPortInterruptedFromISRContext))
        KEEP(*(.source.iram_4_40397014))
        KEEP(*(.text.sdk_4039702c_xPortEnterCriticalTimeout))
        . += 3;
        KEEP(*(.source.iram_4_4039702c))
        KEEP(*(.text.sdk_40397118_vPortExitCritical))
        . += 2;
        KEEP(*(.source.iram_4_40397118))
        KEEP(*(.text.invoke_40397180))
        . += 2;
        KEEP(*(.source.iram_4_40397180))
        KEEP(*(.text.sdk_4039718c_vApplicationStackOverflowHook))
        . += 1;
        KEEP(*(.source.iram_4_4039718c))
        KEEP(*(.text.sdk_403971d4_xPortSysTickHandler))
        . += 3;
        KEEP(*(.source.iram_4_403971d4))
        KEEP(*(.text.sdk_403971f8_SysTickIsrHandler))
        KEEP(*(.source.iram_4_403971f8))
        KEEP(*(.text.sdk_40397274_prvCopyDataToQueue))
        . += 3;
        KEEP(*(.source.iram_4_40397274))
        KEEP(*(.text.sdk_403972f4_prvCopyDataFromQueue))
        . += 3;
        KEEP(*(.source.iram_4_403972f4))
        KEEP(*(.text.sdk_40397318_prvNotifyQueueSetContainer))
        KEEP(*(.source.iram_4_40397318))
        KEEP(*(.text.sdk_4039737c_xQueueGenericReset))
        . += 3;
        KEEP(*(.source.iram_4_4039737c))
        KEEP(*(.text.sdk_4039740c_xQueueGetMutexHolder))
        KEEP(*(.source.iram_4_4039740c))
        KEEP(*(.text.sdk_40397438_xQueueGetMutexHolderFromISR))
        . += 1;
        KEEP(*(.source.iram_4_40397438))
        KEEP(*(.text.sdk_40397458_xQueueGenericSend))
        . += 1;
        KEEP(*(.source.iram_4_40397458))
        KEEP(*(.text.sdk_40397560_xQueueGiveMutexRecursive))
        . += 1;
        KEEP(*(.source.iram_4_40397560))
        KEEP(*(.text.sdk_4039759c_xQueueGenericSendFromISR))
        . += 3;
        KEEP(*(.source.iram_4_4039759c))
        KEEP(*(.text.sdk_40397634_xQueueGiveFromISR))
        . += 3;
        KEEP(*(.source.iram_4_40397634))
        KEEP(*(.text.sdk_403976b0_xQueueReceive))
        . += 2;
        KEEP(*(.source.iram_4_403976b0))
        KEEP(*(.text.sdk_40397794_xQueueSemaphoreTake))
        . += 3;
        KEEP(*(.source.iram_4_40397794))
        KEEP(*(.text.sdk_403978a4_xQueueTakeMutexRecursive))
        . += 2;
        KEEP(*(.source.iram_4_403978a4))
        KEEP(*(.text.sdk_403978dc_xQueuePeek))
        . += 1;
        KEEP(*(.source.iram_4_403978dc))
        KEEP(*(.text.sdk_403979b8_xQueueReceiveFromISR))
        . += 2;
        KEEP(*(.source.iram_4_403979b8))
        KEEP(*(.text.sdk_40397a1c_uxQueueMessagesWaiting))
        . += 1;
        KEEP(*(.source.iram_4_40397a1c))
        KEEP(*(.text.sdk_40397a44_uxQueueMessagesWaitingFromISR))
        . += 2;
        KEEP(*(.source.iram_4_40397a44))
        KEEP(*(.text.sdk_40397a60_prvCheckTaskCanBeScheduledSMP))
        . += 1;
        KEEP(*(.source.iram_4_40397a60))
        KEEP(*(.text.sdk_40397a98_prvIsYieldRequiredSMP))
        . += 1;
        KEEP(*(.source.iram_4_40397a98))
        KEEP(*(.text.sdk_40397b24_prvAddCurrentTaskToDelayedList))
        . += 2;
        KEEP(*(.source.iram_4_40397b24))
        KEEP(*(.text.sdk_40397c18_prvResetNextTaskUnblockTime))
        KEEP(*(.source.iram_4_40397c18))
        KEEP(*(.text.sdk_40397c48_prvDeleteTCB_part_0))
        KEEP(*(.source.iram_4_40397c48))
        KEEP(*(.text.sdk_40397c5c_prvIdleTask))
        KEEP(*(.source.iram_4_40397c5c))
        KEEP(*(.text.sdk_40397cf0_prvInitialiseNewTask))
        . += 3;
        KEEP(*(.source.iram_4_40397cf0))
        KEEP(*(.text.sdk_40397d7c_vTaskSuspendAll))
        . += 3;
        KEEP(*(.source.iram_4_40397d7c))
        KEEP(*(.text.get_40397dac))
        . += 3;
        KEEP(*(.source.iram_4_40397dac))
        KEEP(*(.text.sdk_40397dbc_xTaskGetTickCountFromISR))
        . += 3;
        KEEP(*(.source.iram_4_40397dbc))
        KEEP(*(.text.sdk_40397ddc_xTaskIncrementTick))
        . += 1;
        KEEP(*(.source.iram_4_40397ddc))
        KEEP(*(.text.sdk_4039803c_vTaskSwitchContext))
        KEEP(*(.source.iram_4_4039803c))
        KEEP(*(.text.sdk_40398258_vTaskPlaceOnEventList))
        . += 1;
        KEEP(*(.source.iram_4_40398258))
        KEEP(*(.text.sdk_4039829c_xTaskRemoveFromEventList))
        KEEP(*(.source.iram_4_4039829c))
        KEEP(*(.text.set_40398438))
        . += 3;
        KEEP(*(.source.iram_4_40398438))
        KEEP(*(.text.sdk_40398454_xTaskCheckForTimeOut))
        . += 1;
        KEEP(*(.source.iram_4_40398454))
        KEEP(*(.text.sdk_403984ec_xTaskGetCurrentTaskHandle))
        . += 1;
        KEEP(*(.source.iram_4_403984ec))
        KEEP(*(.text.sdk_4039850c_uxTaskPriorityGet))
        . += 2;
        KEEP(*(.source.iram_4_4039850c))
        KEEP(*(.text.sdk_4039852c_vTaskPrioritySet))
        . += 2;
        KEEP(*(.source.iram_4_4039852c))
        KEEP(*(.text.sdk_40398654_pcTaskGetName))
        . += 2;
        KEEP(*(.source.iram_4_40398654))
        KEEP(*(.text.sdk_40398674_pvTaskGetThreadLocalStoragePointer))
        . += 2;
        KEEP(*(.source.iram_4_40398674))
        KEEP(*(.text.sdk_40398690_xTaskGetSchedulerState))
        . += 2;
        KEEP(*(.source.iram_4_40398690))
        KEEP(*(.text.sdk_403986c4_vTaskDelay))
        . += 3;
        KEEP(*(.source.iram_4_403986c4))
        KEEP(*(.text.sdk_403986fc_xTaskResumeAll))
        . += 2;
        KEEP(*(.source.iram_4_403986fc))
        KEEP(*(.text.sdk_403988b4_xTaskPriorityInherit))
        . += 2;
        KEEP(*(.source.iram_4_403988b4))
        KEEP(*(.text.sdk_40398998_xTaskPriorityDisinherit))
        . += 3;
        KEEP(*(.source.iram_4_40398998))
        KEEP(*(.text.sdk_40398a54_vTaskPriorityDisinheritAfterTimeout))
        KEEP(*(.source.iram_4_40398a54))
        KEEP(*(.text.sdk_40398b24_pvTaskIncrementMutexHeldCount))
        . += 2;
        KEEP(*(.source.iram_4_40398b24))
        KEEP(*(.text.sdk_40398b64_ulTaskGenericNotifyTake))
        KEEP(*(.source.iram_4_40398b64))
        KEEP(*(.text.sdk_40398c0c_xTaskGenericNotifyWait))
        . += 2;
        KEEP(*(.source.iram_4_40398c0c))
        KEEP(*(.text.sdk_40398cf0_xTaskGenericNotify))
        . += 3;
        KEEP(*(.source.iram_4_40398cf0))
        KEEP(*(.text.sdk_40398e44_xTaskGenericNotifyFromISR))
        KEEP(*(.source.iram_4_40398e44))
        KEEP(*(.text.sdk_40398fe0_vTaskGenericNotifyGiveFromISR))
        . += 2;
        KEEP(*(.source.iram_4_40398fe0))
        KEEP(*(.text.sdk_40399134_xTaskIncrementTickOtherCores))
        . += 2;
        KEEP(*(.source.iram_4_40399134))
        KEEP(*(.text.sdk_403991a4_xTaskGetCoreID))
        . += 2;
        KEEP(*(.source.iram_4_403991a4))
        KEEP(*(.text.sdk_403991b8_xTaskGetCurrentTaskHandleForCore))
        . += 3;
        KEEP(*(.source.iram_4_403991b8))
        KEEP(*(.text.sdk_403991dc_vTaskGetSnapshot))
        KEEP(*(.source.iram_4_403991dc))
        KEEP(*(.text.xTimerCreateTimerTask))
        . += 1;
        KEEP(*(.source.iram_4_4039920c))
        KEEP(*(.text.sdk_40399214_cache_hal_vaddr_to_cache_level_id_part_0))
        . += 2;
        KEEP(*(.source.iram_4_40399214))
        KEEP(*(.text.set_40399258))
        . += 2;
        KEEP(*(.source.iram_4_40399258))
        KEEP(*(.text.sdk_40399294_cache_hal_init))
        . += 1;
        KEEP(*(.source.iram_4_40399294))
        KEEP(*(.text.sdk_40399310_cache_hal_disable))
        KEEP(*(.source.iram_4_40399310))
        KEEP(*(.text.sdk_40399338_cache_hal_enable))
        . += 1;
        KEEP(*(.source.iram_4_40399338))
        KEEP(*(.text.sdk_40399370_cache_hal_suspend))
        . += 2;
        KEEP(*(.source.iram_4_40399370))
        KEEP(*(.text.sdk_40399390_cache_hal_resume))
        . += 1;
        KEEP(*(.source.iram_4_40399390))
        KEEP(*(.text.sdk_403993c8_cache_hal_is_cache_enabled))
        KEEP(*(.source.iram_4_403993c8))
        KEEP(*(.text.sdk_403993f0_cache_hal_vaddr_to_cache_level_id))
        . += 3;
        KEEP(*(.source.iram_4_403993f0))
        KEEP(*(.text.sdk_4039941c_cache_hal_invalidate_addr))
        KEEP(*(.source.iram_4_4039941c))
        KEEP(*(.text.sdk_40399460_cache_hal_writeback_addr))
        KEEP(*(.source.iram_4_40399460))
        KEEP(*(.text.sdk_403994a0_cache_hal_freeze))
        . += 2;
        KEEP(*(.source.iram_4_403994a0))
        KEEP(*(.text.sdk_403994c4_cache_hal_unfreeze))
        KEEP(*(.source.iram_4_403994c4))
        KEEP(*(.text.sdk_403994ec_cache_hal_get_cache_line_size))
        . += 1;
        KEEP(*(.source.iram_4_403994ec))
        KEEP(*(.text.set_40399518))
        . += 2;
        KEEP(*(.source.iram_4_40399518))
        KEEP(*(.text.sdk_40399528_mmu_hal_paddr_to_vaddr))
        . += 2;
        KEEP(*(.source.iram_4_40399528))
        KEEP(*(.text.sdk_4039958c_mmu_hal_check_valid_ext_vaddr_region))
        . += 1;
        KEEP(*(.source.iram_4_4039958c))
        KEEP(*(.text.sdk_403995dc_mmu_hal_map_region))
        . += 1;
        KEEP(*(.source.iram_4_403995dc))
        KEEP(*(.text.sdk_4039964c_mmu_hal_unmap_region))
        . += 1;
        KEEP(*(.source.iram_4_4039964c))
        KEEP(*(.text.sdk_40399698_mmu_hal_vaddr_to_paddr))
        KEEP(*(.source.iram_4_40399698))
        KEEP(*(.text.app_40399d4c_limited_mode))
        . += 1;
        KEEP(*(.source.iram_4_40399d4c))
        KEEP(*(.text.leaf_40399d68_is_ready))
        KEEP(*(.source.iram_4_40399d68))
        KEEP(*(.text.leaf_4039a060_set_pending))
        KEEP(*(.source.iram_4_4039a060))
        KEEP(*(.text.leaf_4039a070_load_byte_at_893))
        . += 1;
        KEEP(*(.source.iram_4_4039a070))
        KEEP(*(.text.leaf_4039a500_any_group_1))
        . += 2;
        KEEP(*(.source.iram_4_4039a500))
        KEEP(*(.text.leaf_4039a520_any_group_5))
        KEEP(*(.source.iram_4_4039a520))
        KEEP(*(.text.leaf_4039a570_is_aligned))
        . += 1;
        KEEP(*(.source.iram_4_4039a570))
        KEEP(*(.text.leaf_4039a5d4_check_aligned_half))
        . += 3;
        KEEP(*(.source.iram_4_4039a5d4))
        KEEP(*(.text.leaf_4039aa1c_is_pending))
        . += 3;
        KEEP(*(.source.iram_4_4039aa1c))
        KEEP(*(.text.leaf_4039c2c8_pending_byte))
        . += 1;
        KEEP(*(.source.iram_4_4039c2c8))
        KEEP(*(.text.app_4039c2e4_export_record_blocks))
        . += 3;
        KEEP(*(.source.iram_4_4039c2e4))
        KEEP(*(.text.leaf_4039c30c_set_vector))
        . += 1;
        KEEP(*(.source.iram_4_4039c30c))
        KEEP(*(.text.invoke_4039cc40))
        KEEP(*(.source.iram_4_4039cc40))
        KEEP(*(.text.app_4039cc88_publish_record_3))
        . += 1;
        KEEP(*(.source.iram_4_4039cc88))
        KEEP(*(.text.app_4039ccb0_publish_record_4))
        . += 2;
        KEEP(*(.source.iram_4_4039ccb0))
        KEEP(*(.text.leaf_4039dcc0_merge_flags))
        . += 2;
        KEEP(*(.source.iram_4_4039dcc0))
        KEEP(*(.text.leaf_4039dcf4_merge_mask))
        KEEP(*(.source.iram_4_4039dcf4))
        KEEP(*(.text.leaf_4039dd18_publish_pair))
        . += 1;
        KEEP(*(.source.iram_4_4039dd18))
        KEEP(*(.text.sdk_4039de48_esp_log))
        . += 1;
        KEEP(*(.source.iram_4_4039de48))
        KEEP(*(.text.sdk_4039deb8_esp_log_is_tag_loggable))
        . += 2;
        KEEP(*(.source.iram_4_4039deb8))
        KEEP(*(.text.sdk_4039decc_esp_log_impl_lock))
        . += 3;
        KEEP(*(.source.iram_4_4039decc))
        KEEP(*(.text.sdk_4039def4_esp_log_impl_lock_timeout))
        . += 1;
        KEEP(*(.source.iram_4_4039def4))
        KEEP(*(.text.sdk_4039df24_esp_log_impl_unlock))
        . += 1;
        KEEP(*(.source.iram_4_4039df24))
        KEEP(*(.text.sdk_4039df40_esp_log_early_timestamp))
        . += 3;
        KEEP(*(.source.iram_4_4039df40))
        KEEP(*(.text.sdk_4039df60_esp_log_timestamp))
        KEEP(*(.source.iram_4_4039df60))
        KEEP(*(.text.sdk_4039dfa0_esp_log_level_get_timeout))
        . += 3;
        KEEP(*(.source.iram_4_4039dfa0))
        KEEP(*(.text.sdk_4039dfb4_log_level_get))
        . += 1;
        KEEP(*(.source.iram_4_4039dfb4))
        KEEP(*(.text.set_4039e024))
        . += 2;
        KEEP(*(.source.iram_4_4039e024))
        KEEP(*(.text.sdk_4039e6e8_check_chip_pointer_default))
        . += 3;
        KEEP(*(.source.iram_4_4039e6e8))
        KEEP(*(.text.sdk_4039e70c_detect_spi_flash_chip))
        . += 3;
        KEEP(*(.source.iram_4_4039e70c))
        KEEP(*(.text.leaf_4039e788_has_value))
        KEEP(*(.source.iram_4_4039e788))
        KEEP(*(.text.sdk_4039e794_esp_flash_erase_region))
        KEEP(*(.source.iram_4_4039e794))
        KEEP(*(.text.sdk_4039e9a8_esp_flash_get_physical_size))
        . += 2;
        KEEP(*(.source.iram_4_4039e9a8))
        KEEP(*(.text.sdk_4039ea2c_esp_flash_init_main))
        . += 1;
        KEEP(*(.source.iram_4_4039ea2c))
        KEEP(*(.text.sdk_4039eba4_esp_flash_is_quad_mode))
        . += 2;
        KEEP(*(.source.iram_4_4039eba4))
        KEEP(*(.text.sdk_4039ebc4_esp_flash_read))
        . += 2;
        KEEP(*(.source.iram_4_4039ebc4))
        KEEP(*(.text.sdk_4039ed98_esp_flash_write))
        KEEP(*(.source.iram_4_4039ed98))
        KEEP(*(.text.sdk_4039ef40_flash_end_flush_cache))
        . += 3;
        KEEP(*(.source.iram_4_4039ef40))
        KEEP(*(.text.sdk_4039ef88_spiflash_end_default))
        . += 3;
        KEEP(*(.source.iram_4_4039ef88))
        KEEP(*(.text.sdk_4039efa8_spiflash_start_core))
        . += 1;
        KEEP(*(.source.iram_4_4039efa8))
        KEEP(*(.text.sdk_4039f00c_spiflash_start_prog))
        . += 3;
        KEEP(*(.source.iram_4_4039f00c))
        KEEP(*(.text.sdk_4039f020_spiflash_start_read))
        . += 3;
        KEEP(*(.source.iram_4_4039f020))
        KEEP(*(.text.sdk_4039f034_spi_flash_needs_reset_check))
        KEEP(*(.source.iram_4_4039f034))
        KEEP(*(.text.set_4039f04c))
        . += 1;
        KEEP(*(.source.iram_4_4039f04c))
        KEEP(*(.text.sdk_4039f058_spi_flash_brownout_need_reset))
        . += 1;
        KEEP(*(.source.iram_4_4039f058))
        KEEP(*(.text.sdk_4039f06c_memspi_host_read_status_hs))
        . += 1;
        KEEP(*(.source.iram_4_4039f06c))
        KEEP(*(.text.sdk_4039f0cc_memspi_host_erase_chip))
        KEEP(*(.source.iram_4_4039f0cc))
        KEEP(*(.text.sdk_4039f114_memspi_host_set_write_protect))
        . += 1;
        KEEP(*(.source.iram_4_4039f114))
        KEEP(*(.text.sdk_4039f168_memspi_host_read_id_hs))
        . += 1;
        KEEP(*(.source.iram_4_4039f168))
        KEEP(*(.text.sdk_4039f21c_memspi_host_flush_cache))
        . += 3;
        KEEP(*(.source.iram_4_4039f21c))
        KEEP(*(.text.sdk_4039f238_memspi_host_erase_block_part_0))
        KEEP(*(.source.iram_4_4039f238))
        KEEP(*(.text.sdk_4039f24c_memspi_host_erase_sector))
        KEEP(*(.source.iram_4_4039f24c))
        KEEP(*(.text.sdk_4039f2a8_memspi_host_erase_block))
        . += 3;
        KEEP(*(.source.iram_4_4039f2a8))
        KEEP(*(.text.sdk_4039f308_memspi_host_program_page))
        . += 1;
        KEEP(*(.source.iram_4_4039f308))
        KEEP(*(.text.sdk_4039f368_memspi_host_init_pointers))
        KEEP(*(.source.iram_4_4039f368))
        KEEP(*(.text.leaf_4039f3cc_align_page))
        . += 3;
        KEEP(*(.source.iram_4_4039f3cc))
        KEEP(*(.text.leaf_4039f400_align_read))
        KEEP(*(.source.iram_4_4039f400))
        KEEP(*(.text.leaf_4039f428_check_id_684000))
        . += 3;
        KEEP(*(.source.iram_4_4039f428))
        KEEP(*(.text.spi_flash_chip_boya_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_4039f444))
        KEEP(*(.text.sdk_4039f44c_spi_flash_chip_gd_suspend_cmd_conf))
        . += 2;
        KEEP(*(.source.iram_4_4039f44c))
        KEEP(*(.text.sdk_4039f490_spi_flash_chip_gd_get_io_mode))
        . += 2;
        KEEP(*(.source.iram_4_4039f490))
        KEEP(*(.text.sdk_4039f4d0_spi_flash_chip_gd_set_io_mode))
        . += 1;
        KEEP(*(.source.iram_4_4039f4d0))
        KEEP(*(.text.leaf_4039f50c_chip_caps))
        KEEP(*(.source.iram_4_4039f50c))
        KEEP(*(.text.leaf_4039f520_detect_size))
        . += 2;
        KEEP(*(.source.iram_4_4039f520))
        KEEP(*(.text.leaf_4039f554_test_id))
        . += 1;
        KEEP(*(.source.iram_4_4039f554))
        KEEP(*(.text.sdk_4039f590_spi_flash_chip_generic_reset))
        . += 3;
        KEEP(*(.source.iram_4_4039f590))
        KEEP(*(.text.sdk_4039f608_spi_flash_chip_generic_set_write_protect))
        . += 2;
        KEEP(*(.source.iram_4_4039f608))
        KEEP(*(.text.sdk_4039f67c_spi_flash_chip_generic_wait_idle))
        KEEP(*(.source.iram_4_4039f67c))
        KEEP(*(.text.sdk_4039f720_spi_flash_chip_generic_config_host_io_mode))
        KEEP(*(.source.iram_4_4039f720))
        KEEP(*(.text.sdk_4039f81c_spi_flash_chip_generic_get_caps))
        KEEP(*(.source.iram_4_4039f81c))
        KEEP(*(.text.sdk_4039f8ac_spi_flash_chip_generic_suspend_cmd_conf))
        . += 2;
        KEEP(*(.source.iram_4_4039f8ac))
        KEEP(*(.text.sdk_4039f8f0_spi_flash_chip_generic_read))
        . += 1;
        KEEP(*(.source.iram_4_4039f8f0))
        KEEP(*(.text.sdk_4039f9c0_spi_flash_chip_generic_write))
        . += 3;
        KEEP(*(.source.iram_4_4039f9c0))
        KEEP(*(.text.sdk_4039fa74_spi_flash_chip_generic_yield))
        . += 2;
        KEEP(*(.source.iram_4_4039fa74))
        KEEP(*(.text.sdk_4039fadc_spi_flash_chip_generic_read_unique_id))
        . += 1;
        KEEP(*(.source.iram_4_4039fadc))
        KEEP(*(.text.sdk_4039fc30_spi_flash_chip_generic_get_write_protect))
        . += 3;
        KEEP(*(.source.iram_4_4039fc30))
        KEEP(*(.text.sdk_4039fc90_spi_flash_common_read_qe_sr))
        KEEP(*(.source.iram_4_4039fc90))
        KEEP(*(.text.sdk_4039fce8_spi_flash_common_read_status_16b_rdsr_rdsr2))
        . += 2;
        KEEP(*(.source.iram_4_4039fce8))
        KEEP(*(.text.sdk_4039fd40_spi_flash_common_write_qe_sr))
        . += 3;
        KEEP(*(.source.iram_4_4039fd40))
        KEEP(*(.text.sdk_4039fd94_spi_flash_common_write_status_16b_wrsr))
        . += 3;
        KEEP(*(.source.iram_4_4039fd94))
        KEEP(*(.text.sdk_4039fdac_spi_flash_chip_generic_erase_block))
        . += 1;
        KEEP(*(.source.iram_4_4039fdac))
        KEEP(*(.text.sdk_4039fe90_spi_flash_chip_generic_erase_sector))
        . += 2;
        KEEP(*(.source.iram_4_4039fe90))
        KEEP(*(.text.sdk_4039ff74_spi_flash_chip_generic_page_program))
        . += 2;
        KEEP(*(.source.iram_4_4039ff74))
        KEEP(*(.text.sdk_403a003c_spi_flash_common_read_status_8b_rdsr2))
        . += 1;
        KEEP(*(.source.iram_4_403a003c))
        KEEP(*(.text.sdk_403a0050_spi_flash_chip_generic_get_io_mode))
        . += 2;
        KEEP(*(.source.iram_4_403a0050))
        KEEP(*(.text.sdk_403a0090_spi_flash_common_read_status_8b_rdsr))
        . += 1;
        KEEP(*(.source.iram_4_403a0090))
        KEEP(*(.text.sdk_403a00a4_spi_flash_common_write_status_8b_wrsr))
        . += 3;
        KEEP(*(.source.iram_4_403a00a4))
        KEEP(*(.text.sdk_403a00bc_spi_flash_common_write_status_8b_wrsr2))
        . += 3;
        KEEP(*(.source.iram_4_403a00bc))
        KEEP(*(.text.sdk_403a00d4_spi_flash_common_set_io_mode))
        KEEP(*(.source.iram_4_403a00d4))
        KEEP(*(.text.sdk_403a0190_spi_flash_chip_generic_set_io_mode))
        KEEP(*(.source.iram_4_403a0190))
        KEEP(*(.text.leaf_403a01a8_detect_size))
        . += 2;
        KEEP(*(.source.iram_4_403a01a8))
        KEEP(*(.text.spi_flash_chip_generic_probe))
        . += 1;
        KEEP(*(.source.iram_4_403a01ec))
        KEEP(*(.text.sdk_403a01f4_spi_flash_chip_generic_erase_chip))
        . += 2;
        KEEP(*(.source.iram_4_403a01f4))
        KEEP(*(.text.invoke_403a027c))
        . += 2;
        KEEP(*(.source.iram_4_403a027c))
        KEEP(*(.text.sdk_403a0290_spi_flash_chip_generic_read_unique_id_none))
        KEEP(*(.source.iram_4_403a0290))
        KEEP(*(.text.sdk_403a0298_spi_flash_chip_issi_set_io_mode))
        . += 1;
        KEEP(*(.source.iram_4_403a0298))
        KEEP(*(.text.sdk_403a02b0_spi_flash_chip_issi_get_io_mode))
        . += 2;
        KEEP(*(.source.iram_4_403a02b0))
        KEEP(*(.text.leaf_403a02f0_check_id_9d4000))
        . += 1;
        KEEP(*(.source.iram_4_403a02f0))
        KEEP(*(.text.spi_flash_chip_issi_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_403a030c))
        KEEP(*(.text.leaf_403a0314_probe_part))
        KEEP(*(.source.iram_4_403a0314))
        KEEP(*(.text.leaf_403a0330_detect_size))
        . += 2;
        KEEP(*(.source.iram_4_403a0330))
        KEEP(*(.text.spi_flash_chip_mxic_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_403a0374))
        KEEP(*(.text.sdk_403a037c_spi_flash_chip_mxic_opi_set_write_protect))
        . += 3;
        KEEP(*(.source.iram_4_403a037c))
        KEEP(*(.text.sdk_403a0410_spi_flash_chip_mxic_opi_erase_chip))
        . += 1;
        KEEP(*(.source.iram_4_403a0410))
        KEEP(*(.text.sdk_403a04bc_spi_flash_chip_mxic_opi_erase_sector))
        . += 2;
        KEEP(*(.source.iram_4_403a04bc))
        KEEP(*(.text.sdk_403a0570_spi_flash_chip_mxic_opi_erase_block))
        . += 1;
        KEEP(*(.source.iram_4_403a0570))
        KEEP(*(.text.sdk_403a0624_spi_flash_chip_mxic_opi_write))
        . += 3;
        KEEP(*(.source.iram_4_403a0624))
        KEEP(*(.text.sdk_403a06d8_spi_flash_chip_mxic_opi_page_program))
        . += 1;
        KEEP(*(.source.iram_4_403a06d8))
        KEEP(*(.text.sdk_403a0788_spi_flash_chip_mxic_opi_get_write_protect_part_0))
        KEEP(*(.source.iram_4_403a0788))
        KEEP(*(.text.sdk_403a079c_spi_flash_chip_mxic_opi_read_id))
        . += 2;
        KEEP(*(.source.iram_4_403a079c))
        KEEP(*(.text.sdk_403a0898_spi_flash_chip_mxic_opi_get_write_protect))
        . += 3;
        KEEP(*(.source.iram_4_403a0898))
        KEEP(*(.text.sdk_403a08f0_spi_flash_chip_mxic_opi_get_io_mode))
        . += 3;
        KEEP(*(.source.iram_4_403a08f0))
        KEEP(*(.text.sdk_403a098c_spi_flash_chip_mxic_opi_read_reg))
        . += 3;
        KEEP(*(.source.iram_4_403a098c))
        KEEP(*(.text.leaf_403a0a10_probe_part))
        KEEP(*(.source.iram_4_403a0a10))
        KEEP(*(.text.leaf_403a0a2c_detect_size))
        . += 2;
        KEEP(*(.source.iram_4_403a0a2c))
        KEEP(*(.text.spi_flash_chip_mxic_opi_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_403a0a60))
        KEEP(*(.text.sdk_403a0a68_spi_flash_chip_xmic_opi_set_io_mode))
        . += 1;
        KEEP(*(.source.iram_4_403a0a68))
        KEEP(*(.text.sdk_403a0a70_spi_flash_chip_xmic_opi_config_host_io_mode))
        . += 1;
        KEEP(*(.source.iram_4_403a0a70))
        KEEP(*(.text.leaf_403a0aa8_check_id_cd6000))
        . += 3;
        KEEP(*(.source.iram_4_403a0aa8))
        KEEP(*(.text.spi_flash_chip_th_get_caps))
        . += 1;
        KEEP(*(.source.iram_4_403a0ac4))
        KEEP(*(.text.sdk_403a0acc_spi_flash_chip_winbond_suspend_cmd_conf))
        . += 2;
        KEEP(*(.source.iram_4_403a0acc))
        KEEP(*(.text.sdk_403a0b10_spi_flash_chip_winbond_read))
        . += 1;
        KEEP(*(.source.iram_4_403a0b10))
        KEEP(*(.text.sdk_403a0be0_spi_flash_chip_winbond_erase_block))
        . += 3;
        KEEP(*(.source.iram_4_403a0be0))
        KEEP(*(.text.sdk_403a0ce4_spi_flash_chip_winbond_erase_sector))
        . += 2;
        KEEP(*(.source.iram_4_403a0ce4))
        KEEP(*(.text.sdk_403a0de4_spi_flash_chip_winbond_page_program))
        . += 3;
        KEEP(*(.source.iram_4_403a0de4))
        KEEP(*(.text.leaf_403a0ea8_check_id_ef))
        . += 1;
        KEEP(*(.source.iram_4_403a0ea8))
        KEEP(*(.text.leaf_403a0ebc_chip_caps))
        KEEP(*(.source.iram_4_403a0ebc))
        KEEP(*(.text.spi_flash_enable_high_performance_mode))
        . += 1;
        KEEP(*(.source.iram_4_403a0ed0))
        KEEP(*(.text.sdk_403a0ed8_s_probe_mxic_chip))
        . += 3;
        KEEP(*(.source.iram_4_403a0ed8))
        KEEP(*(.text.mxic_disable_dtr_byte_swaps))
        . += 3;
        KEEP(*(.source.iram_4_403a0f20))
        KEEP(*(.text.sdk_403a0f40_s_flash_init_mxic))
        KEEP(*(.source.iram_4_403a0f40))
        KEEP(*(.text.sdk_403a10a4_esp_opiflash_init))
        . += 1;
        KEEP(*(.source.iram_4_403a10a4))
        KEEP(*(.text.invoke_403a1130))
        . += 1;
        KEEP(*(.source.iram_4_403a1130))
        KEEP(*(.text.sdk_403a1140_get_buffer_malloc))
        . += 2;
        KEEP(*(.source.iram_4_403a1140))
        KEEP(*(.text.invoke_403a117c))
        . += 1;
        KEEP(*(.source.iram_4_403a117c))
        KEEP(*(.text.sdk_403a1188_main_flash_region_protected))
        KEEP(*(.source.iram_4_403a1188))
        KEEP(*(.text.invoke_403a11b4))
        . += 3;
        KEEP(*(.source.iram_4_403a11b4))
        KEEP(*(.text.sdk_403a11c4_spi_flash_os_check_yield))
        . += 1;
        KEEP(*(.source.iram_4_403a11c4))
        KEEP(*(.text.sdk_403a1204_spi_flash_os_yield))
        KEEP(*(.source.iram_4_403a1204))
        KEEP(*(.text.invoke_403a121c))
        . += 1;
        KEEP(*(.source.iram_4_403a121c))
        KEEP(*(.text.app_403a13e0_sub_403a13e0))
        . += 2;
        KEEP(*(.source.iram_4_403a13e0))
        KEEP(*(.text.app_403a18a4_send_in_place))
        KEEP(*(.source.iram_4_403a18a4))
        KEEP(*(.text.app_403a18c8_send_to_buffer))
        KEEP(*(.source.iram_4_403a18c8))
        KEEP(*(.text.get_403a1f94))
        KEEP(*(.source.iram_4_403a1f94))
        KEEP(*(.text.app_403a2014_usb_device_clear_stall))
        KEEP(*(.source.iram_4_403a2014))
        KEEP(*(.text.app_403a318c_sub_403a318c))
        . += 3;
        KEEP(*(.source.iram_4_403a318c))
        KEEP(*(.text.app_403a328c_dispatch_pending))
        KEEP(*(.source.iram_4_403a328c))
        KEEP(*(.text.get_403a3694))
        KEEP(*(.source.iram_4_403a3694))
        KEEP(*(.text.app_403a4844_ep0_configuration_bytes_left))
        . += 1;
        KEEP(*(.source.iram_4_403a4844))
        KEEP(*(.text.get_403a4a64))
        . += 1;
        KEEP(*(.source.iram_4_403a4a64))
        KEEP(*(.text.app_403a4cdc_ep0_forward_unhandled_request))
        . += 1;
        KEEP(*(.source.iram_4_403a4cdc))
        KEEP(*(.text.invoke_403a4ce4))
        KEEP(*(.source.iram_4_403a4ce4))
        KEEP(*(.text.app_403a5154_clone_set_descriptor_selection))
        . += 1;
        KEEP(*(.source.iram_4_403a5154))
        KEEP(*(.text.get_403a516c))
        . += 3;
        KEEP(*(.source.iram_4_403a516c))
        KEEP(*(.text.app_403a5180_clone_configuration_has_remote_wakeup))
        . += 3;
        KEEP(*(.source.iram_4_403a5180))
        KEEP(*(.text.get_403a51dc))
        . += 1;
        KEEP(*(.source.iram_4_403a51dc))
        KEEP(*(.text.get_403a51e8))
        KEEP(*(.source.iram_4_403a51e8))
        KEEP(*(.text.get_403a51f0))
        . += 1;
        KEEP(*(.source.iram_4_403a51f0))
        KEEP(*(.text.get_403a51fc))
        . += 1;
        KEEP(*(.source.iram_4_403a51fc))
        KEEP(*(.text.get_403a5208))
        . += 1;
        KEEP(*(.source.iram_4_403a5208))
        KEEP(*(.text.app_403a5214_report_set_endpoint_transition_pending))
        . += 2;
        KEEP(*(.source.iram_4_403a5214))
        KEEP(*(.text.app_403a52bc_clone_get_configuration_count))
        . += 1;
        KEEP(*(.source.iram_4_403a52bc))
        KEEP(*(.text.app_403a52d8_clone_note_set_configuration))
        . += 3;
        KEEP(*(.source.iram_4_403a52d8))
        KEEP(*(.text.get_403a6b88))
        . += 1;
        KEEP(*(.source.iram_4_403a6b88))
    } :iram_4
    ASSERT(SIZEOF(.iram_4) == 208908, "iram_4 size changed")
    .rtc_5 0x500000a8 : SUBALIGN(1) {
        KEEP(*(.source.rtc_5))
    } :rtc_5
    ASSERT(SIZEOF(.rtc_5) == 36, "rtc_5 size changed")
    .pinned_40378698_0 0x403744bc (INFO) : { KEEP(*(.literal.set_40378698)) } :NONE
    .pinned_40390c04_0 0x40374574 (INFO) : { KEEP(*(.literal.invoke_40390c04)) } :NONE
    .pinned_40395294_0 0x40374490 (INFO) : { KEEP(*(.literal.invoke_40395294)) } :NONE
    .pinned_403952b4_0 0x40374490 (INFO) : { KEEP(*(.literal.invoke_403952b4)) } :NONE
    .pinned_40396f70_0 0x4037547c (INFO) : { KEEP(*(.literal.invoke_40396f70)) } :NONE
    .pinned_40396f84_0 0x40375480 (INFO) : { KEEP(*(.literal.invoke_40396f84)) } :NONE
    .pinned_4039cc40_0 0x40374574 (INFO) : { KEEP(*(.literal.invoke_4039cc40)) } :NONE
    .pinned_403a1130_0 0x40374490 (INFO) : { KEEP(*(.literal.invoke_403a1130)) } :NONE
    .pinned_403a11b4_0 0x40375760 (INFO) : { KEEP(*(.literal.invoke_403a11b4)) } :NONE
    .pinned_403a121c_0 0x40374490 (INFO) : { KEEP(*(.literal.invoke_403a121c)) } :NONE
    .pinned_42002174_0 0x42000178 (INFO) : { KEEP(*(.literal.invoke_42002174)) } :NONE
    .pinned_42002188_0 0x4200017c (INFO) : { KEEP(*(.literal.invoke_42002188)) } :NONE
    .pinned_420031a8_0 0x42000370 (INFO) : { KEEP(*(.literal.invoke_420031a8)) } :NONE
    .pinned_4200760c_0 0x42000770 (INFO) : { KEEP(*(.literal.set_4200760c)) } :NONE
    .pinned_42007790_0 0x42000770 (INFO) : { KEEP(*(.literal.set_42007790)) } :NONE
    .pinned_42008644_0 0x420008a8 (INFO) : { KEEP(*(.literal.invoke_42008644)) } :NONE
    .pinned_4200aa24_0 0x42000044 (INFO) : { KEEP(*(.literal.invoke_4200aa24)) } :NONE
    .pinned_4200aa34_0 0x42000048 (INFO) : { KEEP(*(.literal.invoke_4200aa34)) } :NONE
    .pinned_4200ab8c_0 0x420000dc (INFO) : { KEEP(*(.literal.invoke_4200ab8c)) } :NONE
    .pinned_4200abcc_0 0x420008ec (INFO) : { KEEP(*(.literal.invoke_4200abcc)) } :NONE
    .pinned_4200f7fc_0 0x420000dc (INFO) : { KEEP(*(.literal.invoke_4200f7fc)) } :NONE
    .pinned_420134e8_0 0x420000dc (INFO) : { KEEP(*(.literal.invoke_420134e8)) } :NONE
    .pinned_42018714_0 0x42000e94 (INFO) : { KEEP(*(.literal.set_42018714)) } :NONE
    .pinned_4201889c_0 0x42000e94 (INFO) : { KEEP(*(.literal.set_4201889c)) } :NONE
    .pinned_4201cb14_0 0x420000dc (INFO) : { KEEP(*(.literal.set_4201cb14)) } :NONE
    .pinned_4201cfe4_0 0x420000dc (INFO) : { KEEP(*(.literal.set_4201cfe4)) } :NONE
    .pinned_4201d2a4_0 0x420000dc (INFO) : { KEEP(*(.literal.set_4201d2a4)) } :NONE
    .pinned_42020340_0 0x42000044 (INFO) : { KEEP(*(.literal.invoke_42020340)) } :NONE
    .pinned_42020350_0 0x42000048 (INFO) : { KEEP(*(.literal.invoke_42020350)) } :NONE
    .pinned_42021544_0 0x420008ec (INFO) : { KEEP(*(.literal.invoke_42021544)) } :NONE
    .pinned_420217dc_0 0x42001334 (INFO) : { KEEP(*(.literal.set_420217dc)) } :NONE
    .pinned_42025110_0 0x420000dc (INFO) : { KEEP(*(.literal.invoke_42025110)) } :NONE
    .pinned_420314c4_0 0x4202e0f8 (INFO) : { KEEP(*(.literal.invoke_420314c4)) } :NONE
    .pinned_42033840_0 0x42000a5c (INFO) : { KEEP(*(.literal.set_42033840)) } :NONE
    .pinned_4203397c_0 0x4202e434 (INFO) : { KEEP(*(.literal.invoke_4203397c)) } :NONE
    .pinned_42037cdc_0 0x4202e540 (INFO) : { KEEP(*(.literal.set_42037cdc)) } :NONE
    .pinned_42038370_0 0x4202e564 (INFO) : { KEEP(*(.literal.invoke_42038370)) } :NONE
    .pinned_42039644_0 0x4202e6dc (INFO) : { KEEP(*(.literal.invoke_42039644)) } :NONE
    .pinned_4203c084_0 0x4202e540 (INFO) : { KEEP(*(.literal.invoke_4203c084)) } :NONE
    .pinned_4203ecc4_0 0x4202ebe4 (INFO) : { KEEP(*(.literal.invoke_4203ecc4)) } :NONE
    .pinned_42041d58_0 0x4202e9d0 (INFO) : { KEEP(*(.literal.invoke_42041d58)) } :NONE
    .pinned_42046a9c_0 0x4202f0dc (INFO) : { KEEP(*(.literal.invoke_42046a9c)) } :NONE
    .pinned_42046b94_0 0x4202f0e4 (INFO) : { KEEP(*(.literal.invoke_42046b94)) } :NONE
    .pinned_4204c3fc_0 0x4202f224 (INFO) : { KEEP(*(.literal.invoke_4204c3fc)) } :NONE
    .pinned_403760b0_0 0x403744f0 (INFO) : { KEEP(*(.literal.apb_backup_dma_unlock)) } :NONE
    .pinned_403765a4_0 0x4037457c (INFO) : { KEEP(*(.literal.esp_clk_cpu_freq)) } :NONE
    .pinned_40394b04_0 0x4037525c (INFO) : { KEEP(*(.literal.periph_rcc_exit)) } :NONE
    .pinned_403957c0_0 0x40374948 (INFO) : { KEEP(*(.literal.rtc_clk_freq_cal)) } :NONE
    .pinned_40395f20_0 0x40375324 (INFO) : { KEEP(*(.literal.esp_cache_sync_ops_exit_critical_section)) } :NONE
    .pinned_40396698_0 0x40375374 (INFO) : { KEEP(*(.literal.esp_psram_impl_get_physical_size)) } :NONE
    .pinned_403966c4_0 0x40375398 (INFO) : { KEEP(*(.literal.Cache_Suspend_ICache)) } :NONE
    .pinned_403966e0_0 0x40375398 (INFO) : { KEEP(*(.bound_literal_Cache_Suspend_DCache_0)) } :NONE
    .pinned_403966e0_1 0x403753a0 (INFO) : { KEEP(*(.bound_literal_Cache_Suspend_DCache_1)) } :NONE
    .pinned_40396704_0 0x40375398 (INFO) : { KEEP(*(.bound_literal_Cache_Freeze_ICache_Enable_0)) } :NONE
    .pinned_40396704_1 0x403753a4 (INFO) : { KEEP(*(.bound_literal_Cache_Freeze_ICache_Enable_1)) } :NONE
    .pinned_40396720_0 0x40375398 (INFO) : { KEEP(*(.bound_literal_Cache_Freeze_DCache_Enable_0)) } :NONE
    .pinned_40396720_1 0x403753a8 (INFO) : { KEEP(*(.bound_literal_Cache_Freeze_DCache_Enable_1)) } :NONE
    .pinned_403967d4_0 0x403753bc (INFO) : { KEEP(*(.literal.cache_writeback_items_freeze)) } :NONE
    .pinned_4039696c_0 0x403753f4 (INFO) : { KEEP(*(.literal.panic_abort)) } :NONE
    .pinned_403a0f20_0 0x4037571c (INFO) : { KEEP(*(.bound_literal_mxic_disable_dtr_byte_swaps_0)) } :NONE
    .pinned_42002c58_0 0x4200029c (INFO) : { KEEP(*(.bound_literal_esp_ipc_isr_port_init_0)) } :NONE
    .pinned_42002c58_1 0x42000228 (INFO) : { KEEP(*(.bound_literal_esp_ipc_isr_port_init_1)) } :NONE
    .pinned_42002c58_2 0x420002a0 (INFO) : { KEEP(*(.bound_literal_esp_ipc_isr_port_init_2)) } :NONE
    .pinned_42003540_0 0x42000204 (INFO) : { KEEP(*(.literal.panic_restart)) } :NONE
    .pinned_42003a0c_0 0x4200048c (INFO) : { KEEP(*(.literal.heap_caps_alloc_failed)) } :NONE
    .pinned_42005a78_0 0x420005ac (INFO) : { KEEP(*(.literal.esp_gpio_reserve)) } :NONE
    .pinned_42005a90_0 0x420005ac (INFO) : { KEEP(*(.bound_literal_esp_gpio_revoke_0)) } :NONE
    .pinned_42005a90_1 0x420005b4 (INFO) : { KEEP(*(.bound_literal_esp_gpio_revoke_1)) } :NONE
    .pinned_420073f0_0 0x42000724 (INFO) : { KEEP(*(.bound_literal_esp_mprot_ll_err_to_esp_err_0)) } :NONE
    .pinned_420073f0_1 0x42000728 (INFO) : { KEEP(*(.bound_literal_esp_mprot_ll_err_to_esp_err_1)) } :NONE
    .pinned_420073f0_2 0x4200072c (INFO) : { KEEP(*(.bound_literal_esp_mprot_ll_err_to_esp_err_2)) } :NONE
    .pinned_420073f0_3 0x42000734 (INFO) : { KEEP(*(.bound_literal_esp_mprot_ll_err_to_esp_err_3)) } :NONE
    .pinned_420073f0_4 0x42000730 (INFO) : { KEEP(*(.bound_literal_esp_mprot_ll_err_to_esp_err_4)) } :NONE
    .pinned_42008d70_0 0x42000084 (INFO) : { KEEP(*(.literal.nvs_entry_info)) } :NONE
    .pinned_4200a544_0 0x420008e0 (INFO) : { KEEP(*(.bound_literal_nvs_esp_partition_construct_0)) } :NONE
    .pinned_4200a544_1 0x4200027c (INFO) : { KEEP(*(.bound_literal_nvs_esp_partition_construct_1)) } :NONE
    .pinned_4200a8ec_0 0x420008ec (INFO) : { KEEP(*(.bound_literal_nvs_item_crc32_0)) } :NONE
    .pinned_4200a914_0 0x420008ec (INFO) : { KEEP(*(.bound_literal_nvs_item_identity_crc32_0)) } :NONE
    .pinned_4200a93c_0 0x420008ec (INFO) : { KEEP(*(.literal.nvs_crc32_data)) } :NONE
    .pinned_4200df48_0 0x42000aac (INFO) : { KEEP(*(.bound_literal_rewrite_lock_0)) } :NONE
    .pinned_4200df48_1 0x42000184 (INFO) : { KEEP(*(.bound_literal_rewrite_lock_1)) } :NONE
    .pinned_4201fdc8_0 0x420000e4 (INFO) : { KEEP(*(.literal.esp_partition_get)) } :NONE
    .pinned_42020190_0 0x420000e4 (INFO) : { KEEP(*(.bound_literal_esp_partition_read_raw_0)) } :NONE
    .pinned_42020190_1 0x42001210 (INFO) : { KEEP(*(.bound_literal_esp_partition_read_raw_1)) } :NONE
    .pinned_420217a8_0 0x420005c8 (INFO) : { KEEP(*(.bound_literal_bootloader_flash_read_0)) } :NONE
    .pinned_420217a8_1 0x42001330 (INFO) : { KEEP(*(.bound_literal_bootloader_flash_read_1)) } :NONE
    .pinned_420217a8_2 0x42001210 (INFO) : { KEEP(*(.bound_literal_bootloader_flash_read_2)) } :NONE
    .pinned_420228b4_0 0x4200021c (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timer_feed_0)) } :NONE
    .pinned_420228b4_1 0x420002e0 (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timer_feed_1)) } :NONE
    .pinned_420228b4_2 0x42000224 (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timer_feed_2)) } :NONE
    .pinned_420228dc_0 0x4200021c (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timeout_triggered_0)) } :NONE
    .pinned_420228dc_1 0x4200144c (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timeout_triggered_1)) } :NONE
    .pinned_420228dc_2 0x42000224 (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timeout_triggered_2)) } :NONE
    .pinned_420228fc_0 0x4200021c (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timer_restart_0)) } :NONE
    .pinned_420228fc_1 0x420003a8 (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timer_restart_1)) } :NONE
    .pinned_420228fc_2 0x420002e0 (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timer_restart_2)) } :NONE
    .pinned_420228fc_3 0x42000224 (INFO) : { KEEP(*(.bound_literal_esp_task_wdt_impl_timer_restart_3)) } :NONE
    .pinned_42025ff0_0 0x42000478 (INFO) : { KEEP(*(.literal.cxx_si_type_name_equal)) } :NONE
    .pinned_42026150_0 0x42000478 (INFO) : { KEEP(*(.literal.cxx_class_type_name_equal)) } :NONE
    .pinned_42026214_0 0x4200027c (INFO) : { KEEP(*(.literal.cxx_unwind_delete_exception_abort)) } :NONE
    .pinned_42033c74_0 0x420000e4 (INFO) : { KEEP(*(.bound_literal_vQueueDelete_0)) } :NONE
    .pinned_42033c74_1 0x4202e484 (INFO) : { KEEP(*(.bound_literal_vQueueDelete_1)) } :NONE
    .pinned_42034394_0 0x4202e4ec (INFO) : { KEEP(*(.bound_literal_xTaskGetIdleTaskHandleForCore_0)) } :NONE
    .pinned_42034394_1 0x420000e4 (INFO) : { KEEP(*(.bound_literal_xTaskGetIdleTaskHandleForCore_1)) } :NONE
    .pinned_4203be34_0 0x4202e8fc (INFO) : { KEEP(*(.literal.transmit_watchdog_timer_callback)) } :NONE
    .pinned_4204d62c_0 0x4202e868 (INFO) : { KEEP(*(.literal.primary_input_interface_is_selected)) } :NONE
    /DISCARD/ : { *(.comment .note.* .xtensa.info .xt.lit .xt.prop .literal.* .text.*) }
}
rom_rtc_get_reset_reason = 0x4000057c;
rom_ets_printf = 0x400005d0;
rom_ets_install_putc1 = 0x400005dc;
rom_ets_install_putc2 = 0x400005f4;
rom_ets_delay_us = 0x40000600;
rom_ets_apb_backup_init_lock_func = 0x40000630;
rom_uart_tx_wait_idle = 0x4000069c;
rom_software_reset = 0x400006d8;
rom_software_reset_cpu = 0x400006e4;
rom_ets_set_appcpu_boot_addr = 0x40000720;
rom_esp_rom_spi_cmd_config = 0x4000087c;
rom_esp_rom_spi_cmd_start = 0x40000888;
rom_esp_rom_opiflash_pin_config = 0x40000894;
rom_esp_rom_spi_set_op_mode = 0x400008a0;
rom_esp_rom_opiflash_exec_cmd = 0x400008b8;
rom_esp_rom_opiflash_wait_idle = 0x400008e8;
rom_esp_rom_spi_set_dtr_swap_mode = 0x4000093c;
rom_esp_rom_opiflash_legacy_driver_init = 0x40000954;
rom_esp_rom_spiflash_wait_idle = 0x40000960;
rom_SPI_write_enable = 0x40000a44;
rom_esp_rom_spiflash_select_qio_pins = 0x40000a68;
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
rom_memchr = 0x40001344;
rom_strcat = 0x40001374;
rom_strchr = 0x4000138c;
rom_strlcpy = 0x400013bc;
rom_strnlen = 0x400013f8;
rom_div = 0x40001464;
rom_qsort = 0x40001488;
rom_itoa = 0x400014c4;
rom_Cache_Get_ICache_Line_Size = 0x400015fc;
rom_Cache_Get_DCache_Line_Size = 0x40001608;
rom_Cache_Invalidate_Addr = 0x400016b0;
rom_rom_Cache_WriteBack_Addr = 0x400016c8;
rom_Cache_Suspend_DCache_Autoload = 0x40001734;
rom_Cache_Resume_DCache_Autoload = 0x40001740;
rom_Cache_Enable_ICache_PreLock = 0x400017f4;
rom_Cache_Disable_ICache_PreLock = 0x40001800;
rom_Cache_Unlock_ICache_Items = 0x40001818;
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
rom___bswapdi2 = 0x400021cc;
rom___bswapsi2 = 0x400021d8;
rom___ctzdi2 = 0x4000222c;
rom___divdi3 = 0x4000225c;
rom___ffsdi2 = 0x400022b0;
rom___lshrdi3 = 0x400023d0;
rom___moddi3 = 0x400023f4;
rom___popcountdi2 = 0x400024cc;
rom___popcountsi2 = 0x400024d8;
rom___udivdi3 = 0x40002544;
rom___umoddi3 = 0x40002574;
rom__regi2c_impl_read_mask = 0x40005d54;
rom__regi2c_impl_write = 0x40005d60;
rom__regi2c_impl_write_mask = 0x40005d6c;
cache_disable = invoke_40375988;
cache_enable = invoke_403759b8;
spi_flash_disable_cache_constprop_0 = invoke_40375a1c;
spi_flash_disable_cache = invoke_40375a24;
spi_flash_restore_cache_constprop_0 = invoke_40375a2c;
spi_flash_restore_cache = invoke_40375a34;
spi_flash_enable_cache = invoke_40375b5c;
spi_flash_guard_set = set_40375c5c;
esp_ipc_isr_stall_abort = set_40375fd0;
efuse_hal_get_disable_wafer_version_major = get_403764c8;
efuse_hal_get_disable_blk_version_major = get_403764dc;
rtc_clk_apb_freq_update = set_40376ab8;
timer_alarm_isr = invoke_40376f20;
esp_psram_is_initialized = get_40376fdc;
ep0_runtime_phase_active = get_4037c9d8;
ep0_note_driver_stall = invoke_4037caf8;
ep0_current_max_packet = get_4037cf20;
ep0_keep_timed_transfer = get_4037ecec;
ep0_worker_io_suppressed = get_4037ee60;
ep0_end_clock_sample = set_40382bf8;
ep0_clear_interface_seen = set_403852e4;
ep0_forget_stall = set_403852f4;
ep0_clear_deferred_setup = set_40385398;
control_rx_last_timestamp_us_low = get_40385900;
control_rx_has_pending = get_4038590c;
esp_efuse_is_flash_encryption_enabled = invoke_403877a8;
s_stop_cache = invoke_403877b4;
s_start_cache = invoke_403877d0;
bootloader_flash_is_octal_mode_enabled = get_40387c74;
usb_device_irq_trampoline = invoke_40390b50;
usb_scheduler_delay_u8 = invoke_40390c18;
usbd_dwc2_get_system_clock = get_40390c24;
gdma_hal_clear_intr = invoke_40392d48;
gdma_hal_start_with_desc = invoke_40392d5c;
spi_flash_encryption_hal_enable = set_40392eb8;
spi_flash_encryption_hal_disable = set_40392edc;
spi_flash_encryption_hal_destroy = set_40392f5c;
uart_hal_txfifo_rst = set_403945b4;
uart_hal_rxfifo_rst = set_403945e0;
rtc_clk_32k_disable_external = set_40394cbc;
esp_psram_impl_get_cs_io = get_403961c0;
vPortYieldOtherCore = invoke_40397180;
xTaskGetTickCount = get_40397dac;
vTaskInternalSetTimeOutState = set_40398438;
s_cache_hal_init_ctx = set_40399258;
mmu_hal_ctx_init = set_40399518;
esp_log_util_set_cache_enabled_cb = set_4039e024;
spi_flash_set_erasing_flag = set_4039f04c;
spi_flash_chip_generic_read_reg = invoke_403a027c;
main_flash_op_status = invoke_403a117c;
ep0_default_wakeup_enabled = get_403a4a64;
ep0_effective_recipient = invoke_403a4ce4;
clone_get_attached = get_403a516c;
ep0_get_set_interface_stall_mask = get_403a51dc;
ep0_get_request_policy = get_403a51e8;
ep0_get_endpoint_status_stall_mask = get_403a51f0;
ep0_get_interface_seen_mask = get_403a51fc;
ep0_get_missing_interface_default_mask = get_403a5208;
clone_has_bos_descriptor = get_403a6b88;
__esp_sys_init_fn_init_vfs_console = invoke_42001a34;
esp_app_get_description = get_42001a88;
esp_efuse_check_errors = invoke_42001cd8;
flash_mmap_lock_init = invoke_42002354;
flash_mmap_lock_freeze = invoke_42002360;
flash_mmap_lock_unfreeze = invoke_42002368;
__esp_sys_init_fn_init_apb_dma = invoke_420028f0;
startup_init_early_clock = invoke_42002c1c;
startup_resume_other_cores = set_42002c24;
esp_cache_err_get_cpuid = get_4200319c;
esp_err_to_name = get_42003844;
__esp_sys_init_fn_init_heap = invoke_42003e58;
esp_clk_slowclk_cal_set = set_42005198;
intr_free_for_other_cpu = invoke_42005974;
sar_periph_ctrl_init = set_42005f90;
__esp_sys_init_fn_init_libc = invoke_42007560;
__esp_sys_init_fn_init_libc_stdio = invoke_4200756c;
__esp_sys_init_fn_init_libc_time = invoke_4200757c;
free = invoke_42007598;
esp_psram_chip_init = invoke_4200833c;
nvs_flash_init = invoke_42008794;
nvs_release_iterator = invoke_42008d9c;
nvs_flash_erase = invoke_42008e68;
_ZN3nvs12NVSPartitionD0Ev = invoke_4200a4c4;
_ZN3nvs19NVSPartitionManagerD0Ev = invoke_4200a59c;
_ZN3nvs8HashListD1Ev = invoke_4200ab1c;
esp_vfs_null_get_vfs = get_4200c378;
__esp_sys_init_fn_init_vfs_nullfs = invoke_4200c398;
snapshot_set_reserve = set_4200d950;
control_rx_drop_count = get_42013b90;
control_set_rx_empty_hook = set_42013ba8;
control_set_frame_handler = set_42013bb4;
control_pc_has_sent_frame = get_42013ec4;
control_set_first_frame_hook = set_42013ed8;
control_received_frame_count = get_42013ee4;
control_set_log_session_hook = set_42013ef4;
control_send_initial_version = invoke_42015580;
update_clone_is_suspended = get_42015928;
feed_current_task_watchdog = invoke_4201d29c;
led_set_status = set_4201dbb4;
spi_flash_hal_supports_direct_write = get_4201ee4c;
spi_flash_hal_supports_direct_read = get_4201ee60;
esp_partition_iterator_release = invoke_4201fdbc;
esp_partition_munmap = invoke_420202bc;
bootloader_init_mem = invoke_420216e0;
idle_hook_cb = invoke_4202256c;
mbedtls_calloc = invoke_4202574c;
mbedtls_free = invoke_42025760;
sha_hal_set_mode = set_42025984;
esp_mbedtls_mem_free = invoke_42025c08;
_ZNKSt9bad_alloc4whatEv = get_420260f0;
__log10Pow2 = get_42027a00;
__log10Pow5 = get_42027a10;
__pow5bits = get_42027a20;
_ZNK3nvs15NVSHandleSimple18get_partition_nameEv = invoke_42028128;
usb_osal_thread_delete = invoke_4202fd60;
usb_osal_mq_delete = invoke_4202fe34;
usbd_hid_init_intf = set_42030344;
link_get_selected_and_fifo_rx_drops = get_42030da0;
link_get_other_rx_drops = get_42030dc4;
link_set_report_rx_hook = set_42030dd4;
link_set_fast_tx_hook = set_420311f4;
link_set_frame_handler = set_4203121c;
gdma_hal_set_priority = invoke_420326ac;
gdma_hal_connect_peri = invoke_420326c0;
gdma_hal_connect_mem = invoke_420326d4;
gdma_hal_disconnect_all = invoke_420326e8;
gdma_hal_enable_burst = invoke_420326f8;
gdma_hal_enable_intr = invoke_42032724;
esp_reset_reason = get_42033760;
vPortSetupTimer = invoke_42033b0c;
input_update_axis_limits = invoke_42036ce8;
control_set_timestamp_source = set_420468e8;
usbd_get_reset_count = get_420469b8;
usbd_get_configuration_event_count = get_420469c8;
ep0_has_cached_config = get_42046b7c;
option_get_bearing_coupled = get_420493e4;
option_get_exact_polling = get_42049504;
clip_get_allocation_capacity = get_4204bb9c;
control_set_event_task = set_4204ca7c;
input_emission_count = get_4204caa0;
status_get_host_counted_rx_drops = get_4204cab0;
status_host_counter_regressions = get_4204cae0;
report_merge_accept_count = get_4204d398;
report_primary_fallback_drop_count = get_4204d3a8;
forwarding_drop_count = get_4204d3c0;
report_queue_depth_high_water = get_4204d414;
report_busy_watchdog_count = get_4204d424;
report_wakeup_resume_count = get_4204d434;
systimer_hal_init = set_403942f8;
extended_caps_pointer = get_420131b0;
dwc2_get_user_params = invoke_40390c04;
rtc_dig_clk8m_enable = invoke_40395294;
rtc_dig_clk8m_disable = invoke_403952b4;
pvPortMalloc = invoke_40396f70;
vPortFree = invoke_40396f84;
delay_us = invoke_403a1130;
release_buffer_malloc = invoke_403a11b4;
delay_us_403a121c = invoke_403a121c;
spi_flash_op_lock = invoke_42002174;
spi_flash_op_unlock = invoke_42002188;
esp_apb_backup_dma_lock_init = invoke_420031a8;
realtime_getres = set_4200760c;
monotonic_getres = set_42007790;
esp_psram_io_get_cs_io = invoke_42008644;
_ZN3nvs4LockC1Ev = invoke_4200aa24;
_ZN3nvs4LockD1Ev = invoke_4200aa34;
_ZN3nvs4Page6HeaderC1Ev = invoke_4200ab8c;
_ZN3nvs4Page6Header14calculateCrc32Ev = invoke_4200abcc;
link_parser_init = set_4201cfe4;
update_session_initialize = set_4201d2a4;
esp_crypto_sha_aes_lock_acquire = invoke_42020340;
esp_crypto_sha_aes_lock_release = invoke_42020350;
bootloader_common_ota_select_crc = invoke_42021544;
bootloader_flash_update_id = set_420217dc;
esp_sha1_starts = invoke_42025110;
link_send_now = invoke_420314c4;
__esp_stack_guard_setup = set_42033840;
xPortcheckValidStackMem = invoke_4203397c;
esp_log_set_vprintf = invoke_42038370;
esp_flash_read_chip_id = invoke_42039644;
ep0_has_cached_alternate = invoke_42046b94;
capture_forward_usb_bus_event = invoke_4204c3fc;
device_relay_counts_pending = leaf_40388204_slot_available;
link_parser_reset = leaf_403883ac_clear_parser;
link_parser_check_rx_gap = leaf_403883bc_expire_parser;
usbd_hid_get_report = leaf_40392450_write_empty;
gdma_ahb_hal_append = leaf_40392b6c_dma_append;
gdma_ahb_hal_clear_intr = leaf_40392bac_store_channel;
gdma_ahb_hal_read_intr_status = leaf_40392c0c_select_status;
gdma_ahb_hal_reset = leaf_40392c48_reset_channel;
gdma_ahb_hal_start_with_desc = leaf_40392c9c_dma_start;
gdma_ahb_hal_stop = leaf_40392d08_dma_stop;
ledc_hal_ls_channel_update = leaf_40392e08_update_output;
ledc_hal_set_duty_start = leaf_40392e2c_update_output;
ledc_hal_set_duty_int_part = leaf_40392e54_update_output;
ledc_hal_set_hpoint = leaf_40392e8c_update_output;
spi_flash_encryption_hal_check = leaf_40392f6c_is_multiple;
spi_flash_hal_gpspi_poll_cmd_done = leaf_40393660_wait_idle;
spi_flash_hal_gpspi_check_status = leaf_40393680_is_idle;
spi_flash_hal_poll_cmd_done = leaf_40394148_wait_zero;
systimer_hal_set_tick_rate_ops = leaf_4039441c_copy_ops;
systimer_hal_enable_alarm_int = leaf_403944dc_set_channel;
systimer_hal_enable_counter = leaf_403944fc_set_channel_high;
systimer_hal_connect_alarm_counter = leaf_40394520_set_high;
systimer_ticks_to_us = leaf_40395840_ticks_to_us;
systimer_us_to_ticks = leaf_40395850_us_to_ticks;
__atomic_s32c1i_exchange_1 = leaf_40395cf4_exchange_byte;
__atomic_s32c1i_compare_exchange_1 = leaf_40395d5c_replace_byte;
__atomic_s32c1i_fetch_add_2 = leaf_40395dc4_fetch_add_half;
__atomic_s32c1i_fetch_sub_2 = leaf_40395e14_fetch_sub_half;
__atomic_s32c1i_exchange_4 = leaf_40395e64_exchange;
__atomic_s32c1i_compare_exchange_4 = leaf_40395e80_compare_exchange;
__atomic_s32c1i_fetch_add_4 = leaf_40395e9c_fetch_add;
__atomic_s32c1i_fetch_sub_4 = leaf_40395eb8_fetch_sub;
__atomic_s32c1i_fetch_and_4 = leaf_40395ed4_fetch_and;
__atomic_s32c1i_fetch_or_4 = leaf_40395ef0_fetch_or;
vListInitialise = leaf_40396e58_init_list;
vListInitialiseItem = leaf_40396e7c_init_item;
vListInsertEnd = leaf_40396e88_insert_item;
vListInsert = leaf_40396ec4_insert_sorted;
esp_flash_chip_driver_initialized = leaf_4039e788_has_value;
memspi_host_write_data_slicer = leaf_4039f3cc_align_page;
memspi_host_read_data_slicer = leaf_4039f400_align_read;
spi_flash_chip_boya_probe = leaf_4039f428_check_id_684000;
spi_flash_chip_gd_get_caps = leaf_4039f50c_chip_caps;
spi_flash_chip_gd_detect_size = leaf_4039f520_detect_size;
spi_flash_chip_generic_detect_size = leaf_403a01a8_detect_size;
spi_flash_chip_issi_probe = leaf_403a02f0_check_id_9d4000;
spi_flash_chip_mxic_probe = leaf_403a0314_probe_part;
spi_flash_chip_mxic_detect_size = leaf_403a0330_detect_size;
spi_flash_chip_mxic_opi_probe = leaf_403a0a10_probe_part;
spi_flash_chip_mxic_opi_detect_size = leaf_403a0a2c_detect_size;
spi_flash_chip_th_probe = leaf_403a0aa8_check_id_cd6000;
spi_flash_chip_winbond_probe = leaf_403a0ea8_check_id_ef;
spi_flash_chip_winbond_get_caps = leaf_403a0ebc_chip_caps;
esp_efuse_get_field_size = leaf_42027dc4_sum_item_lengths;
esp_efuse_utility_get_number_of_items = leaf_42027de0_divide_round_up;
panic_get_address = leaf_42027e68_load_u32_at_4;
panic_get_cause = leaf_42027e70_load_u32_at_80;
panic_set_address = leaf_42027e78_store_word_at_4;
heap_caps_match = leaf_42027e88_mask_covers;
heap_caps_check_add_region_allowed = leaf_42027eb0_is_separate;
multi_heap_get_info_tlsf = leaf_42027ee8_record_stats;
multi_heap_set_lock = leaf_42027f10_store_word_at_0;
multi_heap_free_size = leaf_42027f18_get_optional_word_1;
tlsf_block_size = leaf_42027f28_payload_size;
tlsf_size = leaf_42027f9c_get_optional_word_5;
tlsf_get_pool = leaf_42027fb4_end_of_record;
s_compare_reserved_regions = leaf_42027fc4_compare_words;
esp_intr_get_intno = leaf_42027fd0_extract_17_31;
esp_intr_get_cpu = leaf_42027fe4_read_flag16;
_ZN14intrusive_listI14NVSHandleEntryE5eraseENS1_8iteratorE = leaf_42028098_remove_node;
_ZN19CompressedEnumTableIbLj1ELj256EE3setEjb = leaf_420280bc_set_bit_checked;
_ZN3nvs15NVSHandleSimple6commitEv = leaf_42028114_check_present;
_ZN3nvs12NVSPartition18get_partition_nameEv = leaf_42028144_child_data;
_ZN3nvs12NVSPartition11get_addressEv = leaf_42028150_child_field_at_12;
_ZN3nvs12NVSPartition8get_sizeEv = leaf_4202815c_child_field_at_16;
_ZN3nvs12NVSPartition12get_readonlyEv = leaf_42028168_child_field_at_42;
_ZN14intrusive_listIN3nvs9PartitionEE5eraseENS2_8iteratorE = leaf_4202817c_remove_node;
_ZN14intrusive_listIN3nvs15NVSHandleSimpleEE5eraseENS2_8iteratorE = leaf_420281a0_remove_node;
_ZN3nvs8HashListC1Ev = leaf_420281cc_reset_header;
_ZN3nvs8HashList13HashListBlockC1Ev = leaf_420281dc_init_slots;
_ZN14intrusive_listIN3nvs8HashList13HashListBlockEE5eraseENS3_8iteratorE = leaf_420281f8_remove_node;
_ZN3nvs20isVariableLengthTypeENS_8ItemTypeE = leaf_4202821c_is_marker;
_ZNK3nvs4Page12getSeqNumberERm = leaf_42028270_get_sequence;
_ZN3nvs4Page12setSeqNumberEm = leaf_4202829c_assign_when_empty;
_ZNK3nvs4Page18getVarDataTailroomEv = leaf_420282b4_capacity_left;
_ZN19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3setEjS2_ = leaf_42028310_set_pair;
_ZN14intrusive_listIN3nvs4PageEE9push_backEPS1_ = leaf_42028348_append_item;
_ZN14intrusive_listIN3nvs4PageEE5eraseENS2_8iteratorE = leaf_42028368_remove_node;
clip_ring_init = leaf_42028428_buffer_init;
clip_ring_clear = leaf_42028440_buffer_reset;
clip_ring_retained_bytes = leaf_42028450_buffer_size;
clip_ring_free_bytes = leaf_4202845c_buffer_remaining;
clip_ring_consumed_bytes = leaf_4202846c_buffer_offset;
clip_ring_at_end = leaf_42028478_buffer_at_end;
clip_ring_is_finalized = leaf_4202848c_load_u8_at_24;
clip_ring_finalize = leaf_42028494_set_field_at_24;
clip_ring_rewind = leaf_420284a0_buffer_rewind;
clip_ring_release_consumed = leaf_420284ac_buffer_commit;
clone_set_section17_storage = leaf_42028ff0_attach_data;
clone_section_get = leaf_42029010_get_item;
update_state_byte = leaf_4202906c_load_u8_at_13;
update_session_is_active = leaf_42029074_load_u8_at_12;
is_ota_partition = leaf_42029084_small_range;
s_mem_caps_check = leaf_420290ac_check_flags;
bootloader_common_ota_select_invalid = leaf_420290c4_valid_state;
block_length = leaf_4202913c_class_size;
uart_hal_get_sclk = leaf_4202918c_resolve_mode;
uart_hal_set_stop_bits = leaf_420291ac_set_mode4;
uart_hal_set_data_bit_num = leaf_420291cc_set_mode2;
uart_hal_set_parity = leaf_420291ec_set_modes;
esp_dport_access_read_buffer = leaf_42029224_copy_from_bus;
_ZNK10__cxxabiv117__class_type_info20__do_find_public_srcEiPKvPKS0_S2_ = leaf_42029284_check_field;
__file_str_put = leaf_42029380_append_byte;
gdma_get_group_channel_id = leaf_42031d10_get_pair_outputs;
gdma_ahb_hal_set_priority = leaf_420323f4_dma_set_priority;
gdma_ahb_hal_connect_peri = leaf_42032438_dma_select_peripheral;
gdma_ahb_hal_connect_mem = leaf_42032490_dma_select_memory;
gdma_ahb_hal_disconnect_all = leaf_420324e8_dma_disconnect;
gdma_ahb_hal_enable_burst = leaf_42032534_set_channel_flags;
gdma_hal_deinit = leaf_420326a0_set_field_at_0;
periph_ll_get_rst_en_mask = leaf_42032ba4_map_value;
input_has_button_overrides = leaf_42037280_has_masks;
esp_flash_set_dangerous_write_protection = leaf_42039690_toggle_child;
spi_flash_hal_check_status = leaf_40394290_status_flags;
uxListRemove = leaf_40396f1c_unlink_item;
_ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE9push_backEPS2_ = leaf_420280f0_append_item;
__umul128 = leaf_4202933c_multiply_words;
_ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_ = leaf_420282e4_get_pair;
gdma_ahb_hal_get_intr_status_reg = leaf_4203262c_dma_status_address;
spi_flash_chip_gd_probe = leaf_4039f554_test_id;
gdma_ahb_hal_set_strategy = leaf_420325ac_dma_strategy;
rtc_clk_freq_to_period = rtc_clk_freq_cal;
s_mxic_set_required_regs = mxic_disable_dtr_byte_swaps;
_ZN3nvs12NVSPartitionC1EPK15esp_partition_t = nvs_esp_partition_construct;
_ZNK3nvs4Item14calculateCrc32Ev = nvs_item_crc32;
_ZNK3nvs4Item26calculateCrc32WithoutValueEv = nvs_item_identity_crc32;
_ZN3nvs4Item14calculateCrc32EPKhjPm = nvs_crc32_data;
_ZNKSt9type_infoeqERKS__isra_0 = cxx_si_type_name_equal;
_ZNKSt9type_infoeqERKS__isra_0_42026150 = cxx_class_type_name_equal;
__wrap__Unwind_DeleteException = cxx_unwind_delete_exception_abort;
_ZNSt9type_infoD1Ev = cxx_type_info_destroy;
_ZNSt9exceptionD1Ev = cxx_exception_destroy;
device_txwd_tick = transmit_watchdog_timer_callback;
spi1_start = sdk_40375990_spi1_start;
spi1_end = sdk_403759c0_spi1_end;
end = sdk_403759f4_end;
start = sdk_40375a08_start;
spi_flash_op_block_func = sdk_40375a3c_spi_flash_op_block_func;
spi_flash_disable_interrupts_caches_and_other_cpu = sdk_40375a78_spi_flash_disable_interrupts_caches_and_other_cpu;
spi_flash_enable_interrupts_caches_and_other_cpu = sdk_40375b00_spi_flash_enable_interrupts_caches_and_other_cpu;
spi_flash_cache_enabled = sdk_40375b64_spi_flash_cache_enabled;
is_page_mapped_in_cache = sdk_40375b78_is_page_mapped_in_cache;
spi_flash_check_and_flush_cache = sdk_40375bd8_spi_flash_check_and_flush_cache;
esp_mspi_pin_init = sdk_40375c68_esp_mspi_pin_init;
spi_flash_init_chip_state = sdk_40375c80_spi_flash_init_chip_state;
read_id_core = sdk_40375ca0_read_id_core;
ipc_task = sdk_40375d30_ipc_task;
call_start_cpu1 = sdk_40375e04_call_start_cpu1;
flash_init_state = sdk_40375e90_flash_init_state;
do_multicore_settings = sdk_40375e9c_do_multicore_settings;
firmware_entry = sdk_40375f00_call_start_cpu0;
recalib_bbpll = sdk_40376070_recalib_bbpll;
apb_backup_dma_lock = sdk_403760c0_apb_backup_dma_lock;
start_cpu_other_cores_default = sdk_403760d4_start_cpu_other_cores;
reconfigure_ticks = sdk_40376100_reconfigure_ticks;
tick_hook = sdk_40376140_tick_hook;
panic_enable_cache = sdk_40376178_panic_enable_cache;
panicHandler = sdk_40376198_panicHandler;
xt_unhandled_exception = sdk_403761b0_xt_unhandled_exception;
print_entry = sdk_4037622c_print_entry;
print_str = sdk_40376268_print_str;
esp_backtrace_get_next_frame = sdk_40376280_esp_backtrace_get_next_frame;
esp_backtrace_print_from_frame = sdk_403762f0_esp_backtrace_print_from_frame;
esp_backtrace_print = sdk_40376420_esp_backtrace_print;
efuse_hal_chip_revision = sdk_4037648c_efuse_hal_chip_revision;
efuse_hal_blk_version = sdk_403764a4_efuse_hal_blk_version;
efuse_hal_get_major_chip_version = sdk_40376510_efuse_hal_get_major_chip_version;
efuse_hal_get_minor_chip_version = sdk_40376550_efuse_hal_get_minor_chip_version;
esp_task_stack_is_sane_cache_disabled = sdk_4037658c_esp_task_stack_is_sane_cache_disabled;
esp_clk_apb_freq = sdk_403765b8_esp_clk_apb_freq;
esp_random = sdk_403765d4_esp_random;
shared_intr_isr = sdk_40376650_shared_intr_isr;
esp_intr_noniram_disable = sdk_40376688_esp_intr_noniram_disable;
esp_intr_noniram_enable = sdk_403766dc_esp_intr_noniram_enable;
esp_intr_enable = sdk_40376730_esp_intr_enable;
esp_intr_disable = sdk_403767b0_esp_intr_disable;
rtc_isr = sdk_40376854_rtc_isr;
rtc_isr_noniram_disable = sdk_403768a4_rtc_isr_noniram_disable;
rtc_isr_noniram_enable = sdk_403768e0_rtc_isr_noniram_enable;
rtc_brownout_isr_handler = sdk_40376908_rtc_brownout_isr_handler;
rtc_clk_xtal_freq_get = sdk_403769cc_rtc_clk_xtal_freq_get;
rtc_clk_cpu_freq_get_config = sdk_40376a10_rtc_clk_cpu_freq_get_config;
rtc_clk_cpu_freq_to_xtal = sdk_40376ac4_rtc_clk_cpu_freq_to_xtal;
rtc_clk_cpu_set_to_default_config = sdk_40376ba0_rtc_clk_cpu_set_to_default_config;
lock_init_generic = sdk_40376bb0_lock_init_generic;
check_lock_nonzero = sdk_40376bd8_check_lock_nonzero;
lock_acquire_generic = sdk_40376bf0_lock_acquire_generic;
lock_release_generic = sdk_40376cac_lock_release_generic;
_lock_init = sdk_40376d24__lock_init;
_lock_close = sdk_40376d38__lock_close;
_lock_acquire = sdk_40376d74__lock_acquire;
_lock_acquire_recursive = sdk_40376d88__lock_acquire_recursive;
_lock_try_acquire = sdk_40376d9c__lock_try_acquire;
_lock_try_acquire_recursive = sdk_40376db0__lock_try_acquire_recursive;
_lock_release = sdk_40376dc4__lock_release;
_lock_release_recursive = sdk_40376dd4__lock_release_recursive;
__retarget_lock_init = sdk_40376de4___retarget_lock_init;
__retarget_lock_init_recursive = sdk_40376df8___retarget_lock_init_recursive;
__retarget_lock_close = sdk_40376e0c___retarget_lock_close;
__retarget_lock_close_recursive = sdk_40376e1c___retarget_lock_close_recursive;
__retarget_lock_acquire = sdk_40376e2c___retarget_lock_acquire;
__retarget_lock_acquire_recursive = sdk_40376e54___retarget_lock_acquire_recursive;
__retarget_lock_try_acquire = sdk_40376e7c___retarget_lock_try_acquire;
__retarget_lock_try_acquire_recursive = sdk_40376ea8___retarget_lock_try_acquire_recursive;
__retarget_lock_release = sdk_40376ed4___retarget_lock_release;
__retarget_lock_release_recursive = sdk_40376eec___retarget_lock_release_recursive;
esp_system_get_time = sdk_40376f04_esp_system_get_time;
esp_timer_get_time = sdk_40376f48_esp_timer_get_time;
esp_timer_impl_set_alarm_id = sdk_40376f64_esp_timer_impl_set_alarm_id;
esp_psram_check_ptr_addr = sdk_40376fb4_esp_psram_check_ptr_addr;
ledc_duty_config = sdk_40387170_ledc_duty_config;
xt_unhandled_interrupt = sdk_403871b4_xt_unhandled_interrupt;
s_do_cache_invalidate = sdk_403877bc_s_do_cache_invalidate;
s_do_mapping = sdk_403877d8_s_do_mapping;
s_do_unmapping = sdk_403878b4_s_do_unmapping;
esp_mmu_paddr_find_caps = sdk_403878cc_esp_mmu_paddr_find_caps;
bootloader_flash_execute_command_common = sdk_40387924_bootloader_flash_execute_command_common;
bootloader_execute_flash_command = sdk_40387b94_bootloader_execute_flash_command;
bootloader_read_flash_id = sdk_40387bb4_bootloader_read_flash_id;
bootloader_flash_reset_chip = sdk_40387bdc_bootloader_flash_reset_chip;
esp_crosscore_isr = sdk_40387c84_esp_crosscore_isr;
esp_crosscore_int_send = sdk_40387cdc_esp_crosscore_int_send;
esp_crosscore_int_send_yield = sdk_40387d20_esp_crosscore_int_send_yield;
esp_crosscore_int_send_print_backtrace = sdk_40387d30_esp_crosscore_int_send_print_backtrace;
esp_crosscore_int_send_twdt_abort = sdk_40387d40_esp_crosscore_int_send_twdt_abort;
timer_list_lock = sdk_40387d94_timer_list_lock;
timer_remove = sdk_40387dac_timer_remove;
timer_list_unlock = sdk_40387df8_timer_list_unlock;
timer_alarm_handler = sdk_40387e0c_timer_alarm_handler;
timer_insert = sdk_40387e50_timer_insert;
timer_init = sdk_40387ebc_timer_init;
esp_timer_start_once = sdk_40387f18_esp_timer_start_once;
esp_timer_start_periodic = sdk_40387f3c_esp_timer_start_periodic;
esp_timer_stop = sdk_40387f78_esp_timer_stop;
esp_system_get_time_resolution = sdk_40387fbc_esp_system_get_time_resolution;
gdma_start = sdk_40392918_gdma_start;
gptimer_default_isr = sdk_4039295c_gptimer_default_isr;
gptimer_get_raw_count = sdk_40392a08_gptimer_get_raw_count;
gptimer_set_alarm_action = sdk_40392a48_gptimer_set_alarm_action;
gdma_ahb_hal_get_eof_desc_addr = sdk_40392bd0_gdma_ahb_hal_get_eof_desc_addr;
gdma_ahb_hal_is_tx_link_switch_event_supported = sdk_40392c04_gdma_ahb_hal_is_tx_link_switch_event_supported;
ledc_hal_set_fade_param = sdk_40392d70_ledc_hal_set_fade_param;
gpspi_flash_ll_get_buffer_data = sdk_40392f7c_gpspi_flash_ll_get_buffer_data;
spi_flash_hal_gpspi_device_config = sdk_40392ffc_spi_flash_hal_gpspi_device_config;
spi_flash_hal_gpspi_configure_host_io_mode = sdk_40393140_spi_flash_hal_gpspi_configure_host_io_mode;
spi_flash_hal_gpspi_common_command = sdk_403933a0_spi_flash_hal_gpspi_common_command;
spi_flash_hal_gpspi_read = sdk_40393594_spi_flash_hal_gpspi_read;
spimem_flash_ll_get_source_freq_mhz = sdk_40393694_spimem_flash_ll_get_source_freq_mhz;
spi_flash_hal_configure_host_io_mode = sdk_403936bc_spi_flash_hal_configure_host_io_mode;
spi_flash_hal_common_command = sdk_403939e0_spi_flash_hal_common_command;
spi_flash_hal_read = sdk_40393bdc_spi_flash_hal_read;
spi_flash_hal_program_page = sdk_40393cc4_spi_flash_hal_program_page;
spi_flash_hal_setup_read_suspend = sdk_40393db0_spi_flash_hal_setup_read_suspend;
spi_flash_hal_setup_auto_suspend_mode = sdk_40393e24_spi_flash_hal_setup_auto_suspend_mode;
spi_flash_hal_disable_auto_suspend_mode = sdk_40393fb0_spi_flash_hal_disable_auto_suspend_mode;
spi_flash_hal_device_config = sdk_40394038_spi_flash_hal_device_config;
spi_flash_hal_erase_chip = sdk_40394158_spi_flash_hal_erase_chip;
spi_flash_hal_erase_sector = sdk_40394180_spi_flash_hal_erase_sector;
spi_flash_hal_erase_block = sdk_403941f4_spi_flash_hal_erase_block;
spi_flash_hal_set_write_protect = sdk_40394260_spi_flash_hal_set_write_protect;
spi_flash_hal_resume = sdk_403942b0_spi_flash_hal_resume;
spi_flash_hal_suspend = sdk_403942d4_spi_flash_hal_suspend;
systimer_hal_set_alarm_period = sdk_40394314_systimer_hal_set_alarm_period;
systimer_hal_counter_value_advance = sdk_40394388_systimer_hal_counter_value_advance;
systimer_hal_select_alarm_mode = sdk_403943e0_systimer_hal_select_alarm_mode;
systimer_hal_get_counter_value = sdk_4039442c_systimer_hal_get_counter_value;
systimer_hal_set_alarm_target = sdk_40394474_systimer_hal_set_alarm_target;
systimer_hal_counter_can_stall_by_cpu = sdk_40394544_systimer_hal_counter_can_stall_by_cpu;
timer_hal_capture_and_get_counter_value = sdk_40394578_timer_hal_capture_and_get_counter_value;
esp_cpu_compare_and_set = sdk_4039460c_esp_cpu_compare_and_set;
esp_cpu_stall = sdk_40394668_esp_cpu_stall;
esp_cpu_unstall = sdk_403946ec_esp_cpu_unstall;
esp_clk_tree_enable_src = sdk_40394744_esp_clk_tree_enable_src;
esp_ptr_dma_ext_capable = sdk_403947c0_esp_ptr_dma_ext_capable;
esp_ptr_executable = sdk_403947d0_esp_ptr_executable;
esp_ptr_byte_accessible = sdk_40394838_esp_ptr_byte_accessible;
esp_ptr_external_ram = sdk_40394870_esp_ptr_external_ram;
esp_stack_ptr_in_extram = sdk_40394880_esp_stack_ptr_in_extram;
mspi_timing_config_set_flash_clock = sdk_4039489c_mspi_timing_config_set_flash_clock;
mspi_timing_config_set_psram_clock = sdk_403948fc_mspi_timing_config_set_psram_clock;
mspi_timing_enter_low_speed_mode = sdk_4039494c_mspi_timing_enter_low_speed_mode;
mspi_timing_enter_high_speed_mode = sdk_40394968_mspi_timing_enter_high_speed_mode;
mspi_timing_change_speed_mode_cache_safe = sdk_40394984_mspi_timing_change_speed_mode_cache_safe;
mspi_timing_enter_low_speed_early = sdk_403949a0_mspi_timing_enter_low_speed_early;
mspi_timing_enter_high_speed_early = sdk_403949e0_mspi_timing_enter_high_speed_early;
mspi_timing_set_pin_drive_strength = sdk_40394a28_mspi_timing_set_pin_drive_strength;
periph_rcc_acquire_enter = sdk_40394ac8_periph_rcc_acquire_enter;
periph_rcc_acquire_exit = sdk_40394ad8_periph_rcc_acquire_exit;
periph_rcc_enter = sdk_40394af0_periph_rcc_enter;
periph_rcc_release_enter = sdk_40394b14_periph_rcc_release_enter;
periph_rcc_release_exit = sdk_40394b2c_periph_rcc_release_exit;
regi2c_ctrl_read_reg_mask = sdk_40394b3c_regi2c_ctrl_read_reg_mask;
regi2c_ctrl_write_reg = sdk_40394b78_regi2c_ctrl_write_reg;
regi2c_ctrl_write_reg_mask = sdk_40394bac_regi2c_ctrl_write_reg_mask;
rtc_clk_32k_enable = sdk_40394bec_rtc_clk_32k_enable;
rtc_clk_8m_enable = sdk_40394d0c_rtc_clk_8m_enable;
rtc_clk_8md256_enabled = sdk_40394d90_rtc_clk_8md256_enabled;
rtc_clk_slow_src_set = sdk_40394da8_rtc_clk_slow_src_set;
rtc_clk_slow_src_get = sdk_40394e44_rtc_clk_slow_src_get;
rtc_clk_slow_freq_get_hz = sdk_40394e64_rtc_clk_slow_freq_get_hz;
rtc_clk_fast_src_set = sdk_40394e80_rtc_clk_fast_src_set;
rtc_clk_cpu_freq_mhz_to_config = sdk_40394ebc_rtc_clk_cpu_freq_mhz_to_config;
rtc_clk_cpu_freq_to_pll_mhz = sdk_40394f14_rtc_clk_cpu_freq_to_pll_mhz;
rtc_clk_cpu_freq_set_config = sdk_40395098_rtc_clk_cpu_freq_set_config;
rtc_clk_cpu_freq_set_xtal = sdk_4039526c_rtc_clk_cpu_freq_set_xtal;
rtc_sleep_pu = sdk_403952d4_rtc_sleep_pu;
rtc_clk_cal_internal = sdk_40395444_rtc_clk_cal_internal;
rtc_clk_cal = sdk_4039566c_rtc_clk_cal;
rtc_time_us_to_slowclk = sdk_40395714_rtc_time_us_to_slowclk;
rtc_time_get = sdk_40395794_rtc_time_get;
enable_timer_group0_for_calibration = sdk_403957dc_enable_timer_group0_for_calibration;
abort = sdk_40395860_abort;
__assert_func = sdk_403958f4___assert_func;
__atomic_exchange_1 = sdk_40395954___atomic_exchange_1;
__atomic_compare_exchange_1 = sdk_403959a4___atomic_compare_exchange_1;
__atomic_fetch_add_2 = sdk_40395a10___atomic_fetch_add_2;
__atomic_fetch_sub_2 = sdk_40395a60___atomic_fetch_sub_2;
__atomic_exchange_4 = sdk_40395ab4___atomic_exchange_4;
__atomic_compare_exchange_4 = sdk_40395afc___atomic_compare_exchange_4;
__atomic_fetch_add_4 = sdk_40395b5c___atomic_fetch_add_4;
__atomic_fetch_sub_4 = sdk_40395ba4___atomic_fetch_sub_4;
__atomic_fetch_and_4 = sdk_40395bec___atomic_fetch_and_4;
__atomic_fetch_or_4 = sdk_40395c34___atomic_fetch_or_4;
__atomic_fetch_and_8 = sdk_40395c7c___atomic_fetch_and_8;
__atomic_fetch_or_8 = sdk_40395cb8___atomic_fetch_or_8;
esp_cache_sync_ops_enter_critical_section = sdk_40395f0c_esp_cache_sync_ops_enter_critical_section;
esp_cache_msync = sdk_40395f30_esp_cache_msync;
esp_cache_get_alignment = sdk_403960f4_esp_cache_get_alignment;
esp_cache_suspend_ext_mem_cache = sdk_4039612c_esp_cache_suspend_ext_mem_cache;
esp_cache_resume_ext_mem_cache = sdk_4039613c_esp_cache_resume_ext_mem_cache;
esp_cache_freeze_ext_mem_cache = sdk_4039614c_esp_cache_freeze_ext_mem_cache;
esp_cache_unfreeze_ext_mem_cache = sdk_4039615c_esp_cache_unfreeze_ext_mem_cache;
esp_cache_freeze_caches_disable_interrupts = sdk_4039616c_esp_cache_freeze_caches_disable_interrupts;
esp_cache_unfreeze_caches_enable_interrupts = sdk_403961ac_esp_cache_unfreeze_caches_enable_interrupts;
psram_exec_cmd = sdk_403961cc_psram_exec_cmd;
psram_read_id = sdk_40396274_psram_read_id;
esp_psram_impl_enable = sdk_403962a0_esp_psram_impl_enable;
esp_psram_impl_get_available_size = sdk_403966b4_esp_psram_impl_get_available_size;
Cache_WriteBack_Addr = sdk_40396744_Cache_WriteBack_Addr;
esp_rom_spiflash_cache_mode_config = sdk_4039682c_esp_rom_spiflash_cache_mode_config;
esp_rom_install_channel_putc = sdk_4039690c_esp_rom_install_channel_putc;
esp_vApplicationTickHook = sdk_40396948_esp_vApplicationTickHook;
esp_reset_reason_set_hint = sdk_40396984_esp_reset_reason_set_hint;
esp_restart_noos = sdk_403969c4_esp_restart_noos;
esp_system_reset_modules_on_exit = sdk_40396b54_esp_system_reset_modules_on_exit;
xPortCheckValidListMem = sdk_40396f94_xPortCheckValidListMem;
xPortCheckValidTCBMem = sdk_40396fe0_xPortCheckValidTCBMem;
xPortInIsrContext = sdk_40396ff0_xPortInIsrContext;
xPortInterruptedFromISRContext = sdk_40397014_xPortInterruptedFromISRContext;
xPortEnterCriticalTimeout = sdk_4039702c_xPortEnterCriticalTimeout;
vPortExitCritical = sdk_40397118_vPortExitCritical;
vApplicationStackOverflowHook = sdk_4039718c_vApplicationStackOverflowHook;
xPortSysTickHandler = sdk_403971d4_xPortSysTickHandler;
SysTickIsrHandler = sdk_403971f8_SysTickIsrHandler;
prvCopyDataToQueue = sdk_40397274_prvCopyDataToQueue;
prvCopyDataFromQueue = sdk_403972f4_prvCopyDataFromQueue;
prvNotifyQueueSetContainer = sdk_40397318_prvNotifyQueueSetContainer;
xQueueGenericReset = sdk_4039737c_xQueueGenericReset;
xQueueGetMutexHolder = sdk_4039740c_xQueueGetMutexHolder;
xQueueGetMutexHolderFromISR = sdk_40397438_xQueueGetMutexHolderFromISR;
xQueueGenericSend = sdk_40397458_xQueueGenericSend;
xQueueGiveMutexRecursive = sdk_40397560_xQueueGiveMutexRecursive;
xQueueGenericSendFromISR = sdk_4039759c_xQueueGenericSendFromISR;
xQueueGiveFromISR = sdk_40397634_xQueueGiveFromISR;
xQueueReceive = sdk_403976b0_xQueueReceive;
xQueueSemaphoreTake = sdk_40397794_xQueueSemaphoreTake;
xQueueTakeMutexRecursive = sdk_403978a4_xQueueTakeMutexRecursive;
xQueuePeek = sdk_403978dc_xQueuePeek;
xQueueReceiveFromISR = sdk_403979b8_xQueueReceiveFromISR;
uxQueueMessagesWaiting = sdk_40397a1c_uxQueueMessagesWaiting;
uxQueueMessagesWaitingFromISR = sdk_40397a44_uxQueueMessagesWaitingFromISR;
prvCheckTaskCanBeScheduledSMP = sdk_40397a60_prvCheckTaskCanBeScheduledSMP;
prvIsYieldRequiredSMP = sdk_40397a98_prvIsYieldRequiredSMP;
prvAddCurrentTaskToDelayedList = sdk_40397b24_prvAddCurrentTaskToDelayedList;
prvResetNextTaskUnblockTime = sdk_40397c18_prvResetNextTaskUnblockTime;
prvDeleteTCB_part_0 = sdk_40397c48_prvDeleteTCB_part_0;
prvIdleTask = sdk_40397c5c_prvIdleTask;
prvInitialiseNewTask = sdk_40397cf0_prvInitialiseNewTask;
vTaskSuspendAll = sdk_40397d7c_vTaskSuspendAll;
xTaskGetTickCountFromISR = sdk_40397dbc_xTaskGetTickCountFromISR;
xTaskIncrementTick = sdk_40397ddc_xTaskIncrementTick;
vTaskSwitchContext = sdk_4039803c_vTaskSwitchContext;
vTaskPlaceOnEventList = sdk_40398258_vTaskPlaceOnEventList;
xTaskRemoveFromEventList = sdk_4039829c_xTaskRemoveFromEventList;
xTaskCheckForTimeOut = sdk_40398454_xTaskCheckForTimeOut;
xTaskGetCurrentTaskHandle = sdk_403984ec_xTaskGetCurrentTaskHandle;
uxTaskPriorityGet = sdk_4039850c_uxTaskPriorityGet;
vTaskPrioritySet = sdk_4039852c_vTaskPrioritySet;
pcTaskGetName = sdk_40398654_pcTaskGetName;
pvTaskGetThreadLocalStoragePointer = sdk_40398674_pvTaskGetThreadLocalStoragePointer;
xTaskGetSchedulerState = sdk_40398690_xTaskGetSchedulerState;
vTaskDelay = sdk_403986c4_vTaskDelay;
xTaskResumeAll = sdk_403986fc_xTaskResumeAll;
xTaskPriorityInherit = sdk_403988b4_xTaskPriorityInherit;
xTaskPriorityDisinherit = sdk_40398998_xTaskPriorityDisinherit;
vTaskPriorityDisinheritAfterTimeout = sdk_40398a54_vTaskPriorityDisinheritAfterTimeout;
pvTaskIncrementMutexHeldCount = sdk_40398b24_pvTaskIncrementMutexHeldCount;
ulTaskGenericNotifyTake = sdk_40398b64_ulTaskGenericNotifyTake;
xTaskGenericNotifyWait = sdk_40398c0c_xTaskGenericNotifyWait;
xTaskGenericNotify = sdk_40398cf0_xTaskGenericNotify;
xTaskGenericNotifyFromISR = sdk_40398e44_xTaskGenericNotifyFromISR;
vTaskGenericNotifyGiveFromISR = sdk_40398fe0_vTaskGenericNotifyGiveFromISR;
xTaskIncrementTickOtherCores = sdk_40399134_xTaskIncrementTickOtherCores;
xTaskGetCoreID = sdk_403991a4_xTaskGetCoreID;
xTaskGetCurrentTaskHandleForCore = sdk_403991b8_xTaskGetCurrentTaskHandleForCore;
vTaskGetSnapshot = sdk_403991dc_vTaskGetSnapshot;
cache_hal_vaddr_to_cache_level_id_part_0 = sdk_40399214_cache_hal_vaddr_to_cache_level_id_part_0;
cache_hal_init = sdk_40399294_cache_hal_init;
cache_hal_disable = sdk_40399310_cache_hal_disable;
cache_hal_enable = sdk_40399338_cache_hal_enable;
cache_hal_suspend = sdk_40399370_cache_hal_suspend;
cache_hal_resume = sdk_40399390_cache_hal_resume;
cache_hal_is_cache_enabled = sdk_403993c8_cache_hal_is_cache_enabled;
cache_hal_vaddr_to_cache_level_id = sdk_403993f0_cache_hal_vaddr_to_cache_level_id;
cache_hal_invalidate_addr = sdk_4039941c_cache_hal_invalidate_addr;
cache_hal_writeback_addr = sdk_40399460_cache_hal_writeback_addr;
cache_hal_freeze = sdk_403994a0_cache_hal_freeze;
cache_hal_unfreeze = sdk_403994c4_cache_hal_unfreeze;
cache_hal_get_cache_line_size = sdk_403994ec_cache_hal_get_cache_line_size;
mmu_hal_paddr_to_vaddr = sdk_40399528_mmu_hal_paddr_to_vaddr;
mmu_hal_check_valid_ext_vaddr_region = sdk_4039958c_mmu_hal_check_valid_ext_vaddr_region;
mmu_hal_map_region = sdk_403995dc_mmu_hal_map_region;
mmu_hal_unmap_region = sdk_4039964c_mmu_hal_unmap_region;
mmu_hal_vaddr_to_paddr = sdk_40399698_mmu_hal_vaddr_to_paddr;
esp_log = sdk_4039de48_esp_log;
esp_log_is_tag_loggable = sdk_4039deb8_esp_log_is_tag_loggable;
esp_log_impl_lock = sdk_4039decc_esp_log_impl_lock;
esp_log_impl_lock_timeout = sdk_4039def4_esp_log_impl_lock_timeout;
esp_log_impl_unlock = sdk_4039df24_esp_log_impl_unlock;
esp_log_early_timestamp = sdk_4039df40_esp_log_early_timestamp;
esp_log_timestamp = sdk_4039df60_esp_log_timestamp;
esp_log_level_get_timeout = sdk_4039dfa0_esp_log_level_get_timeout;
log_level_get = sdk_4039dfb4_log_level_get;
check_chip_pointer_default = sdk_4039e6e8_check_chip_pointer_default;
detect_spi_flash_chip = sdk_4039e70c_detect_spi_flash_chip;
esp_flash_erase_region = sdk_4039e794_esp_flash_erase_region;
esp_flash_get_physical_size = sdk_4039e9a8_esp_flash_get_physical_size;
esp_flash_init_main = sdk_4039ea2c_esp_flash_init_main;
esp_flash_is_quad_mode = sdk_4039eba4_esp_flash_is_quad_mode;
esp_flash_read = sdk_4039ebc4_esp_flash_read;
esp_flash_write = sdk_4039ed98_esp_flash_write;
flash_end_flush_cache = sdk_4039ef40_flash_end_flush_cache;
spiflash_end_default = sdk_4039ef88_spiflash_end_default;
spiflash_start_core = sdk_4039efa8_spiflash_start_core;
spiflash_start_prog = sdk_4039f00c_spiflash_start_prog;
spiflash_start_read = sdk_4039f020_spiflash_start_read;
spi_flash_needs_reset_check = sdk_4039f034_spi_flash_needs_reset_check;
spi_flash_brownout_need_reset = sdk_4039f058_spi_flash_brownout_need_reset;
memspi_host_read_status_hs = sdk_4039f06c_memspi_host_read_status_hs;
memspi_host_erase_chip = sdk_4039f0cc_memspi_host_erase_chip;
memspi_host_set_write_protect = sdk_4039f114_memspi_host_set_write_protect;
memspi_host_read_id_hs = sdk_4039f168_memspi_host_read_id_hs;
memspi_host_flush_cache = sdk_4039f21c_memspi_host_flush_cache;
memspi_host_erase_block_part_0 = sdk_4039f238_memspi_host_erase_block_part_0;
memspi_host_erase_sector = sdk_4039f24c_memspi_host_erase_sector;
memspi_host_erase_block = sdk_4039f2a8_memspi_host_erase_block;
memspi_host_program_page = sdk_4039f308_memspi_host_program_page;
memspi_host_init_pointers = sdk_4039f368_memspi_host_init_pointers;
spi_flash_chip_gd_suspend_cmd_conf = sdk_4039f44c_spi_flash_chip_gd_suspend_cmd_conf;
spi_flash_chip_gd_get_io_mode = sdk_4039f490_spi_flash_chip_gd_get_io_mode;
spi_flash_chip_gd_set_io_mode = sdk_4039f4d0_spi_flash_chip_gd_set_io_mode;
spi_flash_chip_generic_reset = sdk_4039f590_spi_flash_chip_generic_reset;
spi_flash_chip_generic_set_write_protect = sdk_4039f608_spi_flash_chip_generic_set_write_protect;
spi_flash_chip_generic_wait_idle = sdk_4039f67c_spi_flash_chip_generic_wait_idle;
spi_flash_chip_generic_config_host_io_mode = sdk_4039f720_spi_flash_chip_generic_config_host_io_mode;
spi_flash_chip_generic_get_caps = sdk_4039f81c_spi_flash_chip_generic_get_caps;
spi_flash_chip_generic_suspend_cmd_conf = sdk_4039f8ac_spi_flash_chip_generic_suspend_cmd_conf;
spi_flash_chip_generic_read = sdk_4039f8f0_spi_flash_chip_generic_read;
spi_flash_chip_generic_write = sdk_4039f9c0_spi_flash_chip_generic_write;
spi_flash_chip_generic_yield = sdk_4039fa74_spi_flash_chip_generic_yield;
spi_flash_chip_generic_read_unique_id = sdk_4039fadc_spi_flash_chip_generic_read_unique_id;
spi_flash_chip_generic_get_write_protect = sdk_4039fc30_spi_flash_chip_generic_get_write_protect;
spi_flash_common_read_qe_sr = sdk_4039fc90_spi_flash_common_read_qe_sr;
spi_flash_common_read_status_16b_rdsr_rdsr2 = sdk_4039fce8_spi_flash_common_read_status_16b_rdsr_rdsr2;
spi_flash_common_write_qe_sr = sdk_4039fd40_spi_flash_common_write_qe_sr;
spi_flash_common_write_status_16b_wrsr = sdk_4039fd94_spi_flash_common_write_status_16b_wrsr;
spi_flash_chip_generic_erase_block = sdk_4039fdac_spi_flash_chip_generic_erase_block;
spi_flash_chip_generic_erase_sector = sdk_4039fe90_spi_flash_chip_generic_erase_sector;
spi_flash_chip_generic_page_program = sdk_4039ff74_spi_flash_chip_generic_page_program;
spi_flash_common_read_status_8b_rdsr2 = sdk_403a003c_spi_flash_common_read_status_8b_rdsr2;
spi_flash_chip_generic_get_io_mode = sdk_403a0050_spi_flash_chip_generic_get_io_mode;
spi_flash_common_read_status_8b_rdsr = sdk_403a0090_spi_flash_common_read_status_8b_rdsr;
spi_flash_common_write_status_8b_wrsr = sdk_403a00a4_spi_flash_common_write_status_8b_wrsr;
spi_flash_common_write_status_8b_wrsr2 = sdk_403a00bc_spi_flash_common_write_status_8b_wrsr2;
spi_flash_common_set_io_mode = sdk_403a00d4_spi_flash_common_set_io_mode;
spi_flash_chip_generic_set_io_mode = sdk_403a0190_spi_flash_chip_generic_set_io_mode;
spi_flash_chip_generic_erase_chip = sdk_403a01f4_spi_flash_chip_generic_erase_chip;
spi_flash_chip_generic_read_unique_id_none = sdk_403a0290_spi_flash_chip_generic_read_unique_id_none;
spi_flash_chip_issi_set_io_mode = sdk_403a0298_spi_flash_chip_issi_set_io_mode;
spi_flash_chip_issi_get_io_mode = sdk_403a02b0_spi_flash_chip_issi_get_io_mode;
spi_flash_chip_mxic_opi_set_write_protect = sdk_403a037c_spi_flash_chip_mxic_opi_set_write_protect;
spi_flash_chip_mxic_opi_erase_chip = sdk_403a0410_spi_flash_chip_mxic_opi_erase_chip;
spi_flash_chip_mxic_opi_erase_sector = sdk_403a04bc_spi_flash_chip_mxic_opi_erase_sector;
spi_flash_chip_mxic_opi_erase_block = sdk_403a0570_spi_flash_chip_mxic_opi_erase_block;
spi_flash_chip_mxic_opi_write = sdk_403a0624_spi_flash_chip_mxic_opi_write;
spi_flash_chip_mxic_opi_page_program = sdk_403a06d8_spi_flash_chip_mxic_opi_page_program;
spi_flash_chip_mxic_opi_get_write_protect_part_0 = sdk_403a0788_spi_flash_chip_mxic_opi_get_write_protect_part_0;
spi_flash_chip_mxic_opi_read_id = sdk_403a079c_spi_flash_chip_mxic_opi_read_id;
spi_flash_chip_mxic_opi_get_write_protect = sdk_403a0898_spi_flash_chip_mxic_opi_get_write_protect;
spi_flash_chip_mxic_opi_get_io_mode = sdk_403a08f0_spi_flash_chip_mxic_opi_get_io_mode;
spi_flash_chip_mxic_opi_read_reg = sdk_403a098c_spi_flash_chip_mxic_opi_read_reg;
spi_flash_chip_xmic_opi_set_io_mode = sdk_403a0a68_spi_flash_chip_xmic_opi_set_io_mode;
spi_flash_chip_xmic_opi_config_host_io_mode = sdk_403a0a70_spi_flash_chip_xmic_opi_config_host_io_mode;
spi_flash_chip_winbond_suspend_cmd_conf = sdk_403a0acc_spi_flash_chip_winbond_suspend_cmd_conf;
spi_flash_chip_winbond_read = sdk_403a0b10_spi_flash_chip_winbond_read;
spi_flash_chip_winbond_erase_block = sdk_403a0be0_spi_flash_chip_winbond_erase_block;
spi_flash_chip_winbond_erase_sector = sdk_403a0ce4_spi_flash_chip_winbond_erase_sector;
spi_flash_chip_winbond_page_program = sdk_403a0de4_spi_flash_chip_winbond_page_program;
s_probe_mxic_chip = sdk_403a0ed8_s_probe_mxic_chip;
s_flash_init_mxic = sdk_403a0f40_s_flash_init_mxic;
esp_opiflash_init = sdk_403a10a4_esp_opiflash_init;
get_buffer_malloc = sdk_403a1140_get_buffer_malloc;
main_flash_region_protected = sdk_403a1188_main_flash_region_protected;
spi_flash_os_check_yield = sdk_403a11c4_spi_flash_os_check_yield;
spi_flash_os_yield = sdk_403a1204_spi_flash_os_yield;
console_fstat = sdk_42001730_console_fstat;
console_read = sdk_4200175c_console_read;
console_fcntl = sdk_42001788_console_fcntl;
console_access = sdk_420017b4_console_access;
console_start_select = sdk_420017e4_console_start_select;
console_end_select = sdk_42001818_console_end_select;
console_open = sdk_42001838_console_open;
console_write = sdk_420018b4_console_write;
console_fsync = sdk_42001904_console_fsync;
console_close = sdk_42001960_console_close;
esp_stdio_register = sdk_420019d8_esp_stdio_register;
esp_app_format_init_elf_sha256 = sdk_42001a40_esp_app_format_init_elf_sha256;
esp_app_get_elf_sha256 = sdk_42001a90_esp_app_get_elf_sha256;
__esp_sys_init_fn_init_show_app_info = sdk_42001af4___esp_sys_init_fn_init_show_app_info;
__esp_sys_init_fn_init_efuse_check = sdk_42001be0___esp_sys_init_fn_init_efuse_check;
__esp_sys_init_fn_init_efuse_show_app_info = sdk_42001bf4___esp_sys_init_fn_init_efuse_show_app_info;
esp_efuse_read_field_blob = sdk_42001c80_esp_efuse_read_field_blob;
esp_efuse_utility_process = sdk_42001cf8_esp_efuse_utility_process;
esp_efuse_utility_read_reg = sdk_42001e38_esp_efuse_utility_read_reg;
esp_efuse_utility_fill_buff = sdk_42001e74_esp_efuse_utility_fill_buff;
esp_efuse_utility_count_once = sdk_42001f20_esp_efuse_utility_count_once;
s_esp_flash_choose_correct_mode = sdk_42001f5c_s_esp_flash_choose_correct_mode;
esp_flash_init_default_chip = sdk_42001f98_esp_flash_init_default_chip;
esp_flash_app_init = sdk_42002100_esp_flash_app_init;
__esp_sys_init_fn_init_flash = sdk_42002124___esp_sys_init_fn_init_flash;
spi_flash_init_lock = sdk_42002154_spi_flash_init_lock;
mmap_lock_init = sdk_42002198_mmap_lock_init;
mmap_lock_freeze = sdk_420021ec_mmap_lock_freeze;
mmap_lock_acquire = sdk_4200222c_mmap_lock_acquire;
mmap_lock_unfreeze = sdk_42002274_mmap_lock_unfreeze;
mmap_lock_release = sdk_420022fc_mmap_lock_release;
spi_flash_mmap = sdk_42002370_spi_flash_mmap;
spi_flash_munmap = sdk_42002488_spi_flash_munmap;
spi_flash_mmap_get_free_pages = sdk_420024dc_spi_flash_mmap_get_free_pages;
spi_flash_cache2phys = sdk_42002520_spi_flash_cache2phys;
esp_mspi_get_io = sdk_42002568_esp_mspi_get_io;
esp_mspi_pin_reserve = sdk_420025d4_esp_mspi_pin_reserve;
esp_ipc_call_and_wait = sdk_42002620_esp_ipc_call_and_wait;
esp_ipc_init = sdk_420026ec_esp_ipc_init;
esp_ipc_call_blocking = sdk_42002794_esp_ipc_call_blocking;
esp_ipc_call_nonblocking = sdk_420027ac_esp_ipc_call_nonblocking;
esp_register_shutdown_handler = sdk_42002844_esp_register_shutdown_handler;
esp_restart = sdk_42002874_esp_restart;
__esp_sys_init_fn_init_show_cpu_freq = sdk_42002898___esp_sys_init_fn_init_show_cpu_freq;
__esp_sys_init_fn_init_brownout = sdk_420028e0___esp_sys_init_fn_init_brownout;
__esp_sys_init_fn_init_disable_rtc_wdt = sdk_420028fc___esp_sys_init_fn_init_disable_rtc_wdt;
startup_route_interrupts = sdk_42002948_core_intr_matrix_clear;
startup_init_external_memory = sdk_42002970_mspi_init;
startup_init_hardware = sdk_420029a4_system_early_init;
esp_ipc_isr_init = sdk_42002c34_esp_ipc_isr_init;
select_rtc_slow_clk = sdk_42002c7c_select_rtc_slow_clk;
esp_rtc_init = sdk_42002d18_esp_rtc_init;
esp_clk_init = sdk_42002d44_esp_clk_init;
esp_perip_clk_init = sdk_42002e60_esp_perip_clk_init;
esp_cache_err_get_panic_info = sdk_42002fcc_esp_cache_err_get_panic_info;
esp_cache_err_acs_save_and_clr = sdk_42003000_esp_cache_err_acs_save_and_clr;
esp_cache_err_int_init = sdk_42003084_esp_cache_err_int_init;
do_system_init_fn = sdk_420031bc_do_system_init_fn;
start_cpu0_default = sdk_42003228_start_cpu0;
esp_int_wdt_init = sdk_420032a8_esp_int_wdt_init;
esp_int_wdt_cpu_init = sdk_42003348_esp_int_wdt_cpu_init;
panic_handler = sdk_4200337c_panic_handler;
print_state_for_core = sdk_420034d4_print_state_for_core;
print_state = sdk_420034fc_print_state;
print_debug_exception_details = sdk_4200354c_print_debug_exception_details;
print_illegal_instruction_details = sdk_4200359c_print_illegal_instruction_details;
print_cache_err_details = sdk_420035f0_print_cache_err_details;
panic_print_registers = sdk_42003664_panic_print_registers;
panic_arch_fill_info = sdk_4200376c_panic_arch_fill_info;
panic_soc_fill_info = sdk_420037a0_panic_soc_fill_info;
panic_print_backtrace = sdk_420037fc_panic_print_backtrace;
esp_rom_efuse_get_opiconfig = sdk_4200384c_esp_rom_efuse_get_opiconfig;
esp_log_linked_list_get_level = sdk_42003888_esp_log_linked_list_get_level;
fix_cache_generation_overflow = sdk_420038b0_fix_cache_generation_overflow;
heap_bubble_down = sdk_420038dc_heap_bubble_down;
esp_log_cache_get_level = sdk_42003928_esp_log_cache_get_level;
esp_log_cache_add = sdk_420039bc_esp_log_cache_add;
heap_caps_malloc = sdk_42003a24_heap_caps_malloc;
heap_caps_malloc_default = sdk_42003a48_heap_caps_malloc_default;
heap_caps_calloc = sdk_42003a98_heap_caps_calloc;
heap_caps_get_total_size = sdk_42003abc_heap_caps_get_total_size;
heap_caps_get_free_size = sdk_42003aec_heap_caps_get_free_size;
heap_caps_get_info = sdk_42003b18_heap_caps_get_info;
heap_caps_get_largest_free_block = sdk_42003bac_heap_caps_get_largest_free_block;
register_heap = sdk_42003be4_register_heap;
heap_caps_enable_nonos_stack_heaps = sdk_42003c10_heap_caps_enable_nonos_stack_heaps;
heap_caps_init = sdk_42003c3c_heap_caps_init;
heap_caps_add_region_with_caps = sdk_42003e64_heap_caps_add_region_with_caps;
assert_valid_block = sdk_42003f3c_assert_valid_block;
multi_heap_register = sdk_42003f5c_multi_heap_register;
multi_heap_internal_lock = sdk_42003fa0_multi_heap_internal_lock;
multi_heap_internal_unlock = sdk_42003fbc_multi_heap_internal_unlock;
multi_heap_malloc = sdk_42003fd4_multi_heap_malloc;
multi_heap_free = sdk_42004024_multi_heap_free;
multi_heap_aligned_alloc_impl_offs = sdk_42004068_multi_heap_aligned_alloc_impl_offs;
multi_heap_aligned_alloc_offs = sdk_420040d0_multi_heap_aligned_alloc_offs;
multi_heap_get_info = sdk_420040e8_multi_heap_get_info;
multi_heap_restore_minimum_free_bytes = sdk_42004140_multi_heap_restore_minimum_free_bytes;
default_walker = sdk_42004158_default_walker;
tlsf_walk_pool = sdk_42004178_tlsf_walk_pool;
tlsf_add_pool = sdk_420041c8_tlsf_add_pool;
tlsf_create = sdk_42004304_tlsf_create;
tlsf_create_with_pool = sdk_42004408_tlsf_create_with_pool;
tlsf_malloc = sdk_4200442c_tlsf_malloc;
tlsf_memalign_offs = sdk_420046e0_tlsf_memalign_offs;
tlsf_free = sdk_42004b38_tlsf_free;
soc_get_available_memory_region_max_count = sdk_42004de0_soc_get_available_memory_region_max_count;
soc_get_available_memory_regions = sdk_42004dfc_soc_get_available_memory_regions;
heap_caps_free = sdk_42004fbc_heap_caps_free;
heap_caps_aligned_alloc_base = sdk_42005000_heap_caps_aligned_alloc_base;
heap_caps_malloc_base = sdk_4200508c_heap_caps_malloc_base;
heap_caps_calloc_base = sdk_420050a0_heap_caps_calloc_base;
calc_checksum = sdk_420050cc_calc_checksum;
esp_rtc_get_time_us = sdk_420050e8_esp_rtc_get_time_us;
find_desc_for_int = sdk_420051a8_find_desc_for_int;
is_vect_desc_usable = sdk_420051cc_is_vect_desc_usable;
get_desc_for_int = sdk_420052ac_get_desc_for_int;
esp_intr_ptr_in_isr_region = sdk_42005344_esp_intr_ptr_in_isr_region;
esp_intr_alloc_info = sdk_42005378_esp_intr_alloc_info;
esp_intr_alloc_intrstatus_bind = sdk_4200581c_esp_intr_alloc_intrstatus_bind;
esp_intr_alloc_intrstatus = sdk_4200586c_esp_intr_alloc_intrstatus;
esp_intr_alloc = sdk_42005890_esp_intr_alloc;
intr_free_for_current_cpu = sdk_420058ac_intr_free_for_current_cpu;
esp_intr_free = sdk_42005980_esp_intr_free;
rtc_isr_register = sdk_420059cc_rtc_isr_register;
esp_heap_adjust_alignment_to_hw = sdk_42005ab0_esp_heap_adjust_alignment_to_hw;
esp_clk_tree_rc_fast_d256_get_freq_hz = sdk_42005b58_esp_clk_tree_rc_fast_d256_get_freq_hz;
esp_clk_tree_xtal32k_get_freq_hz = sdk_42005b8c_esp_clk_tree_xtal32k_get_freq_hz;
esp_clk_tree_lp_slow_get_freq_hz = sdk_42005bc4_esp_clk_tree_lp_slow_get_freq_hz;
esp_clk_tree_rc_fast_get_freq_hz = sdk_42005c08_esp_clk_tree_rc_fast_get_freq_hz;
esp_clk_tree_lp_fast_get_freq_hz = sdk_42005c1c_esp_clk_tree_lp_fast_get_freq_hz;
esp_sleep_config_gpio_isolate = sdk_42005c54_esp_sleep_config_gpio_isolate;
esp_sleep_enable_gpio_switch = sdk_42005d10_esp_sleep_enable_gpio_switch;
__esp_sys_init_fn_esp_sleep_startup_init = sdk_42005ddc___esp_sys_init_fn_esp_sleep_startup_init;
esp_brownout_init = sdk_42005ef8_esp_brownout_init;
esp_chip_info = sdk_42005f68_esp_chip_info;
esp_cpu_intr_get_desc = sdk_42007428_esp_cpu_intr_get_desc;
esp_sleep_sub_mode_config_part_0 = sdk_42007468_esp_sleep_sub_mode_config_part_0;
esp_sleep_sub_mode_config = sdk_420074d0_esp_sleep_sub_mode_config;
esp_sleep_sub_mode_force_disable = sdk_420074ec_esp_sleep_sub_mode_force_disable;
esp_sleep_sub_mode_dump_config = sdk_42007528_esp_sleep_sub_mode_dump_config;
malloc = sdk_42007588_malloc;
calloc = sdk_420075a4_calloc;
esp_libc_locks_init = sdk_420075cc_esp_libc_locks_init;
realtime_adjtime = sdk_42007624_realtime_adjtime;
realtime_settime = sdk_420076d4_realtime_settime;
realtime_gettime = sdk_42007710_realtime_gettime;
monotonic_gettime = sdk_42007750_monotonic_gettime;
settimeofday = sdk_420077a8_settimeofday;
_gettimeofday_r = sdk_420077fc__gettimeofday_r;
esp_libc_time_init = sdk_42007850_esp_libc_time_init;
esp_libc_timekeeping_adjust_boot_time = sdk_4200788c_esp_libc_timekeeping_adjust_boot_time;
esp_libc_timekeeping_get_realtime_us = sdk_42007968_esp_libc_timekeeping_get_realtime_us;
esp_libc_timekeeping_set_realtime_us = sdk_42007998_esp_libc_timekeeping_set_realtime_us;
esp_libc_timekeeping_adjtime_get_remaining_us = sdk_420079dc_esp_libc_timekeeping_adjtime_get_remaining_us;
esp_libc_timekeeping_adjtime_apply = sdk_42007a10_esp_libc_timekeeping_adjtime_apply;
open = sdk_42007a88_open;
close = sdk_42007ad8_close;
read = sdk_42007aec_read;
write = sdk_42007b04_write;
lseek = sdk_42007b1c_lseek;
gettimeofday = sdk_42007b34_gettimeofday;
fstat = sdk_42007b48_fstat;
esp_time_impl_get_time_since_boot = sdk_42007b5c_esp_time_impl_get_time_since_boot;
esp_time_impl_get_time = sdk_42007b78_esp_time_impl_get_time;
esp_time_impl_set_boot_time = sdk_42007b88_esp_time_impl_set_boot_time;
esp_time_impl_get_boot_time = sdk_42007bb0_esp_time_impl_get_boot_time;
esp_set_time_from_rtc = sdk_42007bd8_esp_set_time_from_rtc;
esp_sync_timekeeping_timers = sdk_42007c00_esp_sync_timekeeping_timers;
esp_libc_init = sdk_42007c78_esp_libc_init;
esp_libc_init_global_stdio = sdk_42007ca4_esp_libc_init_global_stdio;
__wrap___bufio_setvbuf = sdk_42007ce8___wrap___bufio_setvbuf;
pthread_mutex_lock_internal = sdk_42007d38_pthread_mutex_lock_internal;
pthread_mutex_init = sdk_42007d8c_pthread_mutex_init;
pthread_mutex_init_if_static = sdk_42007dd8_pthread_mutex_init_if_static;
pthread_mutex_lock = sdk_42007e0c_pthread_mutex_lock;
pthread_mutex_unlock = sdk_42007e2c_pthread_mutex_unlock;
find_key = sdk_42007e8c_find_key;
pthread_cleanup_thread_specific_data_callback = sdk_42007eb8_pthread_cleanup_thread_specific_data_callback;
pthread_key_create = sdk_42007ef8_pthread_key_create;
pthread_getspecific = sdk_42007f3c_pthread_getspecific;
pthread_setspecific = sdk_42007f64_pthread_setspecific;
__esp_sys_init_fn_esp_timer_init_nonos = sdk_4200800c___esp_sys_init_fn_esp_timer_init_nonos;
esp_timer_impl_init_system_time = sdk_4200801c_esp_timer_impl_init_system_time;
esp_timer_impl_early_init = sdk_42008078_esp_timer_impl_early_init;
esp_timer_impl_init = sdk_42008148_esp_timer_impl_init;
s_psram_chip_init = sdk_420081ec_s_psram_chip_init;
s_test_psram = sdk_420082ac_s_test_psram;
esp_psram_init = sdk_42008348_esp_psram_init;
esp_psram_extram_add_to_heap_allocator = sdk_420084e0_esp_psram_extram_add_to_heap_allocator;
__esp_sys_init_fn_psram_core_stage_init = sdk_42008588___esp_sys_init_fn_psram_core_stage_init;
esp_psram_get_size = sdk_42008604_esp_psram_get_size;
esp_psram_extram_test = sdk_42008654_esp_psram_extram_test;
vfs_null_write = sdk_4200c12c_vfs_null_write;
vfs_null_lseek = sdk_4200c158_vfs_null_lseek;
vfs_null_read = sdk_4200c194_vfs_null_read;
vfs_null_pread = sdk_4200c1b8_vfs_null_pread;
vfs_null_pwrite = sdk_4200c1dc_vfs_null_pwrite;
vfs_null_close = sdk_4200c208_vfs_null_close;
vfs_null_fcntl = sdk_4200c224_vfs_null_fcntl;
vfs_null_ioctl = sdk_4200c240_vfs_null_ioctl;
vfs_null_open = sdk_4200c25c_vfs_null_open;
vfs_null_stat = sdk_4200c2d8_vfs_null_stat;
vfs_null_fstat = sdk_4200c31c_vfs_null_fstat;
vfs_null_fsync = sdk_4200c35c_vfs_null_fsync;
esp_vfs_null_register = sdk_4200c380_esp_vfs_null_register;
gptimer_acquire_group_handle = sdk_420164f4_gptimer_acquire_group_handle;
gptimer_release_group_handle = sdk_420165e4_gptimer_release_group_handle;
gptimer_select_periph_clock = sdk_42016668_gptimer_select_periph_clock;
_ledc_fade_hw_acquire = sdk_4201dc2c__ledc_fade_hw_acquire;
_ledc_fade_hw_release = sdk_4201dc80__ledc_fade_hw_release;
ledc_slow_clk_calibrate = sdk_4201dca0_ledc_slow_clk_calibrate;
ledc_speed_mode_ctx_create = sdk_4201dcd0_ledc_speed_mode_ctx_create;
ledc_glb_clk_set_sleep_mode = sdk_4201dd68_ledc_glb_clk_set_sleep_mode;
ledc_timer_clk_src_set_xpd_in_sleep = sdk_4201dd94_ledc_timer_clk_src_set_xpd_in_sleep;
_ledc_update_duty = sdk_4201dddc__ledc_update_duty;
ledc_set_timer_div = sdk_4201de18_ledc_set_timer_div;
_ledc_set_pin = sdk_4201e164__ledc_set_pin;
ledc_bind_channel_timer = sdk_4201e1e4_ledc_bind_channel_timer;
ledc_timer_rst = sdk_4201e2f8_ledc_timer_rst;
ledc_timer_resume = sdk_4201e3b8_ledc_timer_resume;
ledc_timer_config = sdk_4201e46c_ledc_timer_config;
ledc_update_duty = sdk_4201e5e4_ledc_update_duty;
ledc_set_duty_with_hpoint = sdk_4201e694_ledc_set_duty_with_hpoint;
ledc_channel_config = sdk_4201e770_ledc_channel_config;
ledc_set_duty = sdk_4201ea38_ledc_set_duty;
ledc_hal_init = sdk_4201eaf0_ledc_hal_init;
clk_hal_lp_slow_get_freq_hz = sdk_4201eb00_clk_hal_lp_slow_get_freq_hz;
clk_hal_xtal_get_freq_mhz = sdk_4201eb2c_clk_hal_xtal_get_freq_mhz;
clk_hal_soc_root_get_freq_mhz = sdk_4201eb6c_clk_hal_soc_root_get_freq_mhz;
clk_hal_cpu_get_freq_hz = sdk_4201eba4_clk_hal_cpu_get_freq_hz;
clk_hal_apb_get_freq_hz = sdk_4201ec3c_clk_hal_apb_get_freq_hz;
get_flash_clock_divider = sdk_4201ec5c_get_flash_clock_divider;
spi_flash_hal_init = sdk_4201ecc0_spi_flash_hal_init;
esp_ota_check_partition_conflict = sdk_4201ee74_esp_ota_check_partition_conflict;
get_ota_ops_entry = sdk_4201ee98_get_ota_ops_entry;
esp_ota_init_entry = sdk_4201eeb0_esp_ota_init_entry;
image_validate = sdk_4201eeec_image_validate;
ota_verify_partition = sdk_4201ef34_ota_verify_partition;
read_otadata = sdk_4201efd0_read_otadata;
rewrite_ota_seq = sdk_4201f08c_rewrite_ota_seq;
esp_ota_get_running_partition = sdk_4201f0d0_esp_ota_get_running_partition;
esp_ota_write = sdk_4201f138_esp_ota_write;
esp_ota_abort = sdk_4201f2dc_esp_ota_abort;
esp_ota_end = sdk_4201f304_esp_ota_end;
esp_ota_get_app_partition_count = sdk_4201f3c4_esp_ota_get_app_partition_count;
esp_ota_set_boot_partition_internal = sdk_4201f3f4_esp_ota_set_boot_partition_internal;
erase_last_boot_app_partition = sdk_4201f4b0_erase_last_boot_app_partition;
esp_ota_set_boot_partition = sdk_4201f580_esp_ota_set_boot_partition;
esp_ota_get_next_update_partition = sdk_4201f5a4_esp_ota_get_next_update_partition;
esp_ota_check_rollback_is_possible = sdk_4201f5fc_esp_ota_check_rollback_is_possible;
esp_ota_current_ota_is_workable = sdk_4201f6c0_esp_ota_current_ota_is_workable;
esp_ota_mark_app_valid_cancel_rollback = sdk_4201f7b0_esp_ota_mark_app_valid_cancel_rollback;
esp_ota_mark_app_invalid_rollback = sdk_4201f7c0_esp_ota_mark_app_invalid_rollback;
esp_ota_mark_app_invalid_rollback_and_reboot = sdk_4201f7d0_esp_ota_mark_app_invalid_rollback_and_reboot;
esp_ota_get_state_partition = sdk_4201f7e4_esp_ota_get_state_partition;
esp_ota_begin = sdk_4201f8a8_esp_ota_begin;
ensure_partitions_loaded = sdk_4201fa3c_ensure_partitions_loaded;
esp_partition_next = sdk_4201fc00_esp_partition_next;
esp_partition_find_err = sdk_4201fc78_esp_partition_find_err;
esp_partition_find = sdk_4201fcdc_esp_partition_find;
esp_partition_find_first_err = sdk_4201fd1c_esp_partition_find_first_err;
esp_partition_find_first = sdk_4201fd7c_esp_partition_find_first;
esp_partition_verify_err = sdk_4201fde0_esp_partition_verify_err;
esp_partition_verify = sdk_4201fe88_esp_partition_verify;
esp_partition_copy = sdk_4201fec4_esp_partition_copy;
esp_partition_write_raw = sdk_420201cc_esp_partition_write_raw;
esp_partition_erase_range = sdk_42020210_esp_partition_erase_range;
esp_partition_mmap = sdk_42020260_esp_partition_mmap;
esp_partition_is_flash_region_writable = sdk_420202c8_esp_partition_is_flash_region_writable;
esp_partition_main_flash_region_safe = sdk_42020310_esp_partition_main_flash_region_safe;
gpio_sleep_pulldown_dis = sdk_420203d4_gpio_sleep_pulldown_dis;
gpio_sleep_pulldown_en = sdk_42020444_gpio_sleep_pulldown_en;
gpio_sleep_pullup_dis = sdk_420204b4_gpio_sleep_pullup_dis;
gpio_sleep_pullup_en = sdk_42020524_gpio_sleep_pullup_en;
gpio_output_disable = sdk_42020594_gpio_output_disable;
gpio_iomux_input = sdk_42020680_gpio_iomux_input;
gpio_iomux_output = sdk_420206f0_gpio_iomux_output;
gpio_matrix_input = sdk_42020760_gpio_matrix_input;
gpio_matrix_output = sdk_420207c8_gpio_matrix_output;
gpio_sleep_set_direction = sdk_4202082c_gpio_sleep_set_direction;
gpio_sleep_set_pull_mode = sdk_420208b4_gpio_sleep_set_pull_mode;
gpio_sleep_sel_en = sdk_42020948_gpio_sleep_sel_en;
gpio_sleep_sel_dis = sdk_420209c0_gpio_sleep_sel_dis;
s_get_bus_mask = sdk_42020a38_s_get_bus_mask;
esp_mmu_map_init = sdk_42020a7c_esp_mmu_map_init;
esp_mmu_map_get_max_consecutive_free_block_size = sdk_42020ba4_esp_mmu_map_get_max_consecutive_free_block_size;
esp_mmu_map_reserve_block_with_caps = sdk_42020c3c_esp_mmu_map_reserve_block_with_caps;
esp_mmu_map_virt = sdk_42020d10_esp_mmu_map_virt;
esp_mmu_map = sdk_42021220_esp_mmu_map;
esp_mmu_unmap = sdk_42021268_esp_mmu_unmap;
esp_mmu_vaddr_to_paddr = sdk_42021368_esp_mmu_vaddr_to_paddr;
bootloader_common_check_chip_revision_validity = sdk_42021464_bootloader_common_check_chip_revision_validity;
bootloader_common_ota_select_valid = sdk_42021558_bootloader_common_ota_select_valid;
bootloader_common_check_efuse_blk_validity = sdk_4202157c_bootloader_common_check_efuse_blk_validity;
bootloader_common_check_chip_validity = sdk_4202163c_bootloader_common_check_chip_validity;
bootloader_common_get_active_otadata = sdk_42021694_bootloader_common_get_active_otadata;
bootloader_mmap_get_free_pages = sdk_420216e8_bootloader_mmap_get_free_pages;
bootloader_mmap = sdk_420216f8_bootloader_mmap;
bootloader_munmap = sdk_4202178c_bootloader_munmap;
esp_partition_table_verify = sdk_420217f0_esp_partition_table_verify;
process_checksum = sdk_4202195c_process_checksum;
process_image_header = sdk_42021a3c_process_image_header;
process_appended_hash_and_sig = sdk_42021b0c_process_appended_hash_and_sig;
process_segments = sdk_42021b64_process_segments;
image_load = sdk_42021dfc_image_load;
esp_image_bootloader_offset_set = sdk_42021f44_esp_image_bootloader_offset_set;
esp_image_verify = sdk_42021f70_esp_image_verify;
esp_crosscore_int_init = sdk_4202203c_esp_crosscore_int_init;
find_entry_and_check_all_reset = sdk_42022098_find_entry_and_check_all_reset;
find_entry_from_task_handle_and_check_all_reset = sdk_420220cc_find_entry_from_task_handle_and_check_all_reset;
task_wdt_timer_feed = sdk_42022104_task_wdt_timer_feed;
add_entry = sdk_42022128_add_entry;
task_wdt_timeout_abort = sdk_42022250_task_wdt_timeout_abort;
esp_task_wdt_add = sdk_4202231c_esp_task_wdt_add;
subscribe_idle = sdk_42022390_subscribe_idle;
esp_task_wdt_init = sdk_420223d0_esp_task_wdt_init;
esp_task_wdt_reset = sdk_420224ac_esp_task_wdt_reset;
esp_task_wdt_print_triggered_tasks = sdk_42022578_esp_task_wdt_print_triggered_tasks;
task_wdt_isr = sdk_4202264c_task_wdt_isr;
esp_task_wdt_impl_timer_allocate = sdk_420227d4_esp_task_wdt_impl_timer_allocate;
brownout_hal_config = sdk_4202292c_brownout_hal_config;
esp_cpu_configure_region_protection = sdk_42022a54_esp_cpu_configure_region_protection;
get_efuse_factory_mac = sdk_42022aa8_get_efuse_factory_mac;
esp_efuse_mac_get_default = sdk_42022ad4_esp_efuse_mac_get_default;
phy_configure_pin_input = sdk_42022ae4_phy_configure_pin_input;
phy_configure_pin_output = sdk_42022bd8_phy_configure_pin_output;
usb_phy_otg_set_mode = sdk_42022cb0_usb_phy_otg_set_mode;
usb_del_phy = sdk_42022f58_usb_del_phy;
usb_phy_get_phy_status = sdk_42023014_usb_phy_get_phy_status;
usb_new_phy = sdk_42023088_usb_new_phy;
timer_task_delete = sdk_42023490_deinit_timer_task;
esp_timer_task = sdk_420234ac_timer_task;
esp_timer_create = sdk_420235ec_esp_timer_create;
esp_timer_delete = sdk_4202366c_esp_timer_delete;
esp_timer_init = sdk_420236e0_esp_timer_init;
esp_timer_init_os = sdk_42023778___esp_sys_init_fn_esp_timer_init_os;
uart_ll_enable_bus_clock = sdk_42023790_uart_ll_enable_bus_clock;
uart_try_set_iomux_pin = sdk_420237e8_uart_try_set_iomux_pin;
uart_release_pin = sdk_42023834_uart_release_pin;
uart_module_enable = sdk_4202398c_uart_module_enable;
uart_set_baudrate = sdk_42023b18_uart_set_baudrate;
_uart_set_pin6 = sdk_42023ca0__uart_set_pin6;
uart_param_config = sdk_420240e8_uart_param_config;
uart_hal_set_hw_flow_ctrl = sdk_42025ab0_uart_hal_set_hw_flow_ctrl;
uart_hal_set_tx_idle_num = sdk_42025b18_uart_hal_set_tx_idle_num;
uart_hal_init = sdk_42025b3c_uart_hal_init;
_usb_wrap_hal_init = sdk_42025c14__usb_wrap_hal_init;
usb_wrap_hal_phy_set_external = sdk_42025c70_usb_wrap_hal_phy_set_external;
usb_serial_jtag_hal_phy_set_external = sdk_42025cf8_usb_serial_jtag_hal_phy_set_external;
__esp_sys_init_fn_init_efuse = sdk_42027db4___esp_sys_init_fn_init_efuse;
spi_flash_chip_list_check = sdk_42027e14_spi_flash_chip_list_check;
get_cache_error = sdk_42027e24_get_cache_error;
panic_clear_active_interrupts = sdk_42027e80_panic_clear_active_interrupts;
tlsf_fit_size = sdk_42027f40_tlsf_fit_size;
esp_cleanup_r = sdk_42028030_esp_cleanup_r;
esp_psram_mspi_register_isr = sdk_42028080_esp_psram_mspi_register_isr;
esp_psram_mspi_mb_init = sdk_42028088_esp_psram_mspi_mb_init;
bootloader_common_select_otadata = sdk_420290e4_bootloader_common_select_otadata;
gdma_try_free_group_handle = sdk_420314e0_gdma_try_free_group_handle;
gdma_try_free_pair_handle = sdk_42031558_gdma_try_free_pair_handle;
gdma_del_rx_channel = sdk_420315c0_gdma_del_rx_channel;
gdma_del_tx_channel = sdk_42031638_gdma_del_tx_channel;
gdma_new_ahb_channel = sdk_420316b0_gdma_new_ahb_channel;
gdma_del_channel = sdk_42031a38_gdma_del_channel;
gdma_connect = sdk_42031a60_gdma_connect;
gdma_disconnect = sdk_42031b94_gdma_disconnect;
gdma_config_transfer = sdk_42031c58_gdma_config_transfer;
gptimer_destroy = sdk_42031d34_gptimer_destroy;
gptimer_new_timer = sdk_42031dc8_gptimer_new_timer;
gptimer_register_event_callbacks = sdk_42032050_gptimer_register_event_callbacks;
gptimer_enable = sdk_4203218c_gptimer_enable;
gptimer_start = sdk_42032250_gptimer_start;
gdma_ahb_hal_set_burst_size = sdk_42032310_gdma_ahb_hal_set_burst_size;
gdma_ahb_hal_init = sdk_42032384_gdma_ahb_hal_init;
gdma_ahb_hal_enable_intr = sdk_42032648_gdma_ahb_hal_enable_intr;
gdma_hal_set_burst_size = sdk_42032710_gdma_hal_set_burst_size;
gpio_hal_iomux_in = sdk_4203273c_gpio_hal_iomux_in;
gpio_hal_iomux_out = sdk_420327b8_gpio_hal_iomux_out;
gpio_hal_matrix_in = sdk_42032804_gpio_hal_matrix_in;
gpio_hal_matrix_out = sdk_42032834_gpio_hal_matrix_out;
timer_hal_init = sdk_4203288c_timer_hal_init;
timer_hal_set_counter_value = sdk_420328d4_timer_hal_set_counter_value;
esp_cpu_set_breakpoint = sdk_42032930_esp_cpu_set_breakpoint;
esp_clk_tree_src_get_freq_hz = sdk_4203295c_esp_clk_tree_src_get_freq_hz;
esp_clk_tree_initialize = sdk_42032a8c_esp_clk_tree_initialize;
periph_ll_get_clk_en_mask = sdk_42032a94_periph_ll_get_clk_en_mask;
periph_ll_enable_clk_clear_rst = sdk_42032aec_periph_ll_enable_clk_clear_rst;
periph_module_enable = sdk_42032b50_periph_module_enable;
get_rtc_dbias_by_efuse = sdk_42032c00_get_rtc_dbias_by_efuse;
rtc_init = sdk_42032cac_rtc_init;
esp_vApplicationIdleHook = sdk_420333a0_esp_vApplicationIdleHook;
esp_register_freertos_idle_hook_for_cpu = sdk_420333d0_esp_register_freertos_idle_hook_for_cpu;
esp_register_freertos_tick_hook_for_cpu = sdk_42033424_esp_register_freertos_tick_hook_for_cpu;
esp_panic_handler_disable_timg_wdts = sdk_42033478_esp_panic_handler_disable_timg_wdts;
esp_panic_handler_enable_rtc_wdt = sdk_420334f0_esp_panic_handler_enable_rtc_wdt;
esp_panic_handler_feed_wdts = sdk_4203356c_esp_panic_handler_feed_wdts;
esp_panic_handler_increment_entry_count = sdk_42033630_esp_panic_handler_increment_entry_count;
esp_panic_handler = sdk_42033650_esp_panic_handler;
print_abort_details = sdk_42033740_print_abort_details;
panic_print_str = sdk_42033748_panic_print_str;
panic_print_hex = sdk_42033750_panic_print_hex;
panic_print_dec = sdk_42033758_panic_print_dec;
esp_reset_reason_get_hint = sdk_4203376c_esp_reset_reason_get_hint;
esp_reset_reason_init = sdk_42033788_esp_reset_reason_init;
main_task = sdk_42033850_main_task;
esp_startup_start_app = sdk_42033908_esp_startup_start_app;
esp_startup_start_app_other_cores = sdk_42033950_esp_startup_start_app_other_cores;
pxPortInitialiseStack = sdk_4203398c_pxPortInitialiseStack;
vPortTCBPreDeleteHook = sdk_42033a30_vPortTCBPreDeleteHook;
vApplicationGetIdleTaskMemory = sdk_42033ad0_vApplicationGetIdleTaskMemory;
vSystimerSetup = sdk_42033b14_vSystimerSetup;
xQueueCreateCountingSemaphore = sdk_42033c94_xQueueCreateCountingSemaphore;
xQueueCreateMutex = sdk_42033ccc_xQueueCreateMutex;
xQueueCreateMutexStatic = sdk_42033d00_xQueueCreateMutexStatic;
xQueueGenericCreate = sdk_42033d38_xQueueGenericCreate;
xQueueGenericCreateStatic = sdk_42033d8c_xQueueGenericCreateStatic;
prvAddNewTaskToReadyList = sdk_42033dfc_prvAddNewTaskToReadyList;
prvDeleteTCB = sdk_42033fc8_prvDeleteTCB;
vTaskDelete = sdk_42033ff8_vTaskDelete;
vTaskSetThreadLocalStoragePointerAndDelCallback = sdk_42034104_vTaskSetThreadLocalStoragePointerAndDelCallback;
vTaskStartScheduler = sdk_42034134_vTaskStartScheduler;
xTaskCreatePinnedToCore = sdk_42034228_xTaskCreatePinnedToCore;
xTaskCreateStaticPinnedToCore = sdk_420342bc_xTaskCreateStaticPinnedToCore;
esp_flash_app_init_os_functions = sdk_42039658_esp_flash_app_init_os_functions;
esp_flash_app_enable_os_functions = sdk_4203966c_esp_flash_app_enable_os_functions;
esp_vfs_free_fs_ops = sdk_4204dc58_esp_vfs_free_fs_ops;
esp_vfs_register_fs_common = sdk_4204dc70_esp_vfs_register_fs_common;
esp_vfs_register_fs = sdk_4204dd38_esp_vfs_register_fs;
get_vfs_for_index = sdk_4204de48_get_vfs_for_index;
register_fd = sdk_4204de5c_register_fd;
unregister_fd = sdk_4204deb8_unregister_fd;
get_vfs_for_fd = sdk_4204df04_get_vfs_for_fd;
get_local_fd = sdk_4204df28_get_local_fd;
translate_path = sdk_4204df50_translate_path;
get_vfs_for_path = sdk_4204df84_get_vfs_for_path;
_open_r = sdk_4204dff8__open_r;
_write_r = sdk_4204e0a8__write_r;
_lseek_r = sdk_4204e100__lseek_r;
_read_r = sdk_4204e158__read_r;
_close_r = sdk_4204e1b0__close_r;
_fstat_r = sdk_4204e208__fstat_r;
xt_int_has_handler = sdk_4204e264_xt_int_has_handler;
xt_set_interrupt_handler = sdk_4204e280_xt_set_interrupt_handler;
report_slot_context = app_40377248_report_slot_context;
endpoint_decrement_pending = app_403776d4_endpoint_decrement_pending;
input_state_unlock = app_40378344_input_state_unlock;
input_state_lock = app_40378374_input_state_lock;
device_service_reset_generation = app_4037848c_device_service_reset_generation;
ep0_rx_out_done = app_4037cb00_ep0_rx_out_done;
usb_device_direct_write = app_4037cf30_usb_device_direct_write;
control_rx_idle_service = app_4037e3f8_control_rx_idle_service;
input_flush_if_pending = app_4037e41c_input_flush_if_pending;
usb_device_ep0_stage = app_4037f6b4_usb_device_control_stage;
device_soft_control_dispatch = app_4037fde8_device_soft_control_dispatch;
input_move_cursor = app_4038009c_input_move_cursor;
input_move_wheel = app_403800b4_input_move_wheel;
input_move_pan = app_403800cc_input_move_pan;
input_end_change = app_403803c8_input_end_change;
ep0_advance_generation = app_403828e8_ep0_advance_generation;
ep0_record_previous_in_irq = app_40383744_ep0_record_previous_in_irq;
ep0_is_sync_worker = app_403852cc_ep0_is_sync_worker;
ep0_force_driver_stall = app_40385304_ep0_force_driver_stall;
ep0_kick_deferred_setup = app_403853a8_ep0_kick_deferred_setup;
ep0_in_worker = app_40385450_ep0_in_worker;
crc16_update = app_40387144_crc16_update;
usb_osal_mq_send = app_40390cac_usb_osal_mq_send;
usb_device_is_configured = app_40391150_usb_core_configured;
ep0_mark_handler_consumed = app_403911f8_ep0_mark_handler_consumed;
ep0_mark_setup_consumed = app_40391210_ep0_mark_setup_consumed;
ep0_mark_length_override = app_40391228_ep0_mark_length_override;
usbd_set_cached_address = app_40391240_usbd_set_cached_address;
usbd_ep0_sync_active = app_4039125c_usbd_ep0_sync_get;
usbd_get_ep0_next_state = app_403914c8_usbd_get_ep0_next_state;
link_low_priority_queue_empty = app_403925a4_low_priority_empty;
link_send_wait100 = app_403925c0_link_send_wait100;
link_kick_fast_tx = app_403925dc_link_kick_fast_tx;
usb_device_clear_stall = app_403a2014_usb_device_clear_stall;
ep0_forward_unhandled_request = app_403a4cdc_ep0_forward_unhandled_request;
clone_set_descriptor_selection = app_403a5154_clone_set_descriptor_selection;
report_set_endpoint_transition_pending = app_403a5214_report_set_endpoint_transition_pending;
clone_get_configuration_count = app_403a52bc_clone_get_configuration_count;
clone_note_set_configuration = app_403a52d8_clone_note_set_configuration;
nvs_get_str = app_42008c44_nvs_get_str;
nvs_get_blob = app_42008c5c_nvs_get_blob;
_ZN3nvs15NVSHandleSimpleD1Ev = app_4200a204_nvs_simple_destroy;
_ZN3nvs12NVSPartition11erase_rangeEjj = app_4200a530_nvs_esp_partition_erase_range;
control_endpoint_reserve_task_storage = app_4200de50_control_endpoint_reserve_task_storage;
profile_store_baseline = app_4200ec94_profile_store_baseline;
profile_store_normalization = app_4200ecd0_profile_store_normalization;
control_publish_link_and_interface_state = app_420144f8_control_publish_link_and_interface_state;
control_protocol_init = app_4201561c_control_protocol_init;
update_take_reclone_request = app_420158e4_take_reclone_request;
clone_assembly_reset = app_4201d000_clone_assembly_reset;
reboot_to_download = app_4201d204_reboot_to_download;
reboot_to_run = app_4201d220_reboot_to_run;
startup_run_constructors = app_42026244_startup_run_constructors;
usb_osal_thread_create = app_4202fd14_usb_osal_thread_create;
usb_osal_sem_create = app_4202fd6c_usb_osal_sem_create;
usb_osal_sem_give = app_4202fdb4_usb_osal_sem_give;
usb_osal_mq_create = app_4202fe20_usb_osal_mq_create;
link_read_activity = app_42031200_link_read_activity;
clone_free_temporary_storage = app_42038534_clone_free_temporary_storage;
statistics_read_base_totals = app_4203ab24_statistics_read_base_totals;
device_descriptor_read_u16 = app_4203b280_device_descriptor_read_u16;
reset_relay_task = app_4203ca4c_reset_relay_task;
ep0_select_sync_pool = app_42043ac8_ep0_select_sync_pool;
control_prepare_reboot = app_42046ac0_control_prepare_reboot;
usb_low_speed_requested = app_42047554_usb_low_speed_requested;
option_get_imperfect = app_42049290_option_get_imperfect;
option_get_movement_riding_ms = app_42049318_option_get_movement_riding_ms;
option_get_bearing_window_ms = app_420493cc_option_get_bearing_window_ms;
option_set_spread = app_420494d0_option_set_spread;
option_set_exact_polling = app_420494ec_option_set_exact_polling;
option_get_render = app_42049510_option_get_render;
query_copy_version_text = app_42049838_query_copy_version_text;
input_setting_update = app_42049bb4_input_setting_update;
input_capability_mask_get = app_42049bf4_input_capability_mask_get_locked;
clip_triggers_encode = app_4204be80_clip_triggers_encode;
transforms_encode = app_4204c810_transforms_encode;
descriptor_patch_apply = app_4204c898_descriptor_patch_apply;
control_event_take = app_4204ca88_control_event_take;
status_observe_host_counter = app_4204cac0_status_observe_host_counter;
input_change_epoch = app_4204cb1c_input_change_epoch;
profile_refresh_capture_flag = app_4204cba0_profile_refresh_capture_flag;
raw_endpoint_send = app_4204d36c_raw_endpoint_send;
statistics_tail_totals = app_4204d3e8_statistics_tail_totals;
device_product_get = app_4204d514_device_product_get;
extended_caps_get = app_4204d5ec_extended_caps_get;
option_get_emit = module_42049544_read_emit_options;
usbd_set_address = usb_4038de20_usbd_set_address;
usbd_set_remote_wakeup = usb_4038de5c_usbd_set_remote_wakeup;
usbd_get_port_speed = usb_4038dea8_usbd_get_port_speed;
usb_dc_low_level_init = usb_40390b5c_usb_dc_low_level_init;
usb_dc_low_level_deinit = usb_40390bd4_usb_dc_low_level_deinit;
usb_osal_mq_recv = usb_40390c30_usb_osal_mq_recv;
usbd_event_ep_in_complete_handler = usb_40391460_usbd_event_ep_in_complete_handler;
usbd_event_ep_out_complete_handler = usb_40391494_usbd_event_ep_out_complete_handler;
hid_class_interface_request_handler = usb_40392388_hid_class_interface_request_handler;
usbd_hid_get_idle = usb_40392440_usbd_hid_get_idle;
usbd_hid_get_protocol = usb_40392448_usbd_hid_get_protocol;
usbd_hid_set_idle = usb_40392460_usbd_hid_set_idle;
usbd_hid_set_protocol = usb_40392468_usbd_hid_set_protocol;
usbd_hid_set_report = usb_40392470_usbd_hid_set_report;
usb_osal_sem_take = usb_4202fd80_usb_osal_sem_take;
usbd_event_resume_handler = usb_4202fe40_usbd_event_resume_handler;
usbd_event_suspend_handler = usb_4202fe6c_usbd_event_suspend_handler;
usbd_ep0_task_exists = usb_420302c0_usbd_ep0_task_exists;
ep0_cached_alternate_slot = app_40377790_ep0_cached_alternate_slot;
ep0_new_in_has_completed = app_4037cb7c_ep0_new_in_has_completed;
ep0_has_previous_transfer = app_40382c08_ep0_has_previous_transfer;
ep0_timed_status_ready = app_40383508_ep0_timed_status_ready;
ep0_configuration_bytes_left = app_403a4844_ep0_configuration_bytes_left;
clone_configuration_has_remote_wakeup = app_403a5180_clone_configuration_has_remote_wakeup;
fault_kind_description = app_4200c418_fault_kind_description;
link_51_has_pending = app_4200dc70_link_51_has_pending;
profile_stamp_pending = app_4200e5cc_profile_stamp_pending;
store_nvs_erase = app_4200e77c_store_nvs_erase;
clear_snapshot_auxiliary_state = app_420465c8_clear_snapshot_auxiliary_state;
clone_is_configured = app_42049164_clone_is_configured;
option_get_spread = app_42049a8c_option_get_spread;
strdup = runtime_4202625c_strdup;
__bufio_buffer_allocate_locked = runtime_42026288___bufio_buffer_allocate_locked;
__bufio_fill_locked = runtime_420262cc___bufio_fill_locked;
__bufio_flush = runtime_4202630c___bufio_flush;
__bufio_setdir_locked = runtime_4202631c___bufio_setdir_locked;
__bufio_put = runtime_4202633c___bufio_put;
__bufio_get = runtime_4202639c___bufio_get;
__bufio_seek = runtime_42026408___bufio_seek;
__bufio_close = runtime_42026474___bufio_close;
fflush = runtime_420264b0_fflush;
__flockfile_init = runtime_420264ec___flockfile_init;
fprintf = runtime_42026510_fprintf;
printf = runtime_4202653c_printf;
snprintf = runtime_4202656c_snprintf;
__ultoa_invert = runtime_420265d0___ultoa_invert;
vprintf = runtime_420272bc_vprintf;
vsnprintf = runtime_420272d8_vsnprintf;
div10 = runtime_420274d8_div10;
__pow5Factor = runtime_42027a30___pow5Factor;
__shiftright128 = runtime_42027c4c___shiftright128;
__bufio_flush_locked = runtime_42029298___bufio_flush_locked;
__bufio_setvbuf = runtime_42029304___bufio_setvbuf;
__esp_sys_init_fn_esp_security_init = zero_result_42027dfc;
_ZN3nvs12NVSPartitionD1Ev = empty_callback_4202813c;
_ZN3nvs4Lock4initEv = zero_result_420281c4;
esp_crypto_common_clk_enable = empty_callback_420290a4;
_ZNKSt9type_info14__is_pointer_pEv = zero_result_4202924c;
ets_get_cpu_frequency = 0x40001a40;
__udivdi3 = 0x40002544;
rom_Cache_Suspend_ICache = 0x4000189c;
rom_Cache_Suspend_DCache = 0x400018b4;
rom_Cache_Freeze_ICache_Enable = 0x400018e4;
rom_Cache_Freeze_DCache_Enable = 0x400018fc;
esp_rom_spi_set_dtr_swap_mode = 0x4000093c;
intr_matrix_set = 0x40001b54;
atomic_fetch_or_u64 = 0x40395cb8;
atomic_fetch_and_u64 = 0x40395c7c;
memcpy = 0x400011f4;
crc32_le = 0x40001c98;
esp_flash_encryption_enabled = 0x403877a8;
wdt_hal_feed = 0x40000e1c;
wdt_hal_write_protect_enable = 0x40000dec;
wdt_hal_write_protect_disable = 0x40000de0;
wdt_hal_handle_intr = 0x40000e10;
wdt_hal_enable = 0x40000df8;
strcmp = 0x40001230;
entry_40375a2c = spi_flash_restore_cache_constprop_0;
entry_40375a78 = spi_flash_disable_interrupts_caches_and_other_cpu;
entry_40375b00 = spi_flash_enable_interrupts_caches_and_other_cpu;
entry_403764f0 = efuse_hal_flash_encryption_enabled;
entry_403772a4 = ep0_reset_cycle_accounting;
entry_4037a404 = ep0_normalize_recipient;
entry_4037ac10 = sub_4037ac10;
entry_40387d20 = esp_crosscore_int_send_yield;
entry_4038dabc = dwc2_cancel_in;
entry_4038f978 = USBD_IRQHandler;
entry_4039612c = esp_cache_suspend_ext_mem_cache;
entry_4039613c = esp_cache_resume_ext_mem_cache;
entry_4039616c = esp_cache_freeze_caches_disable_interrupts;
entry_403961ac = esp_cache_unfreeze_caches_enable_interrupts;
entry_403986c4 = vTaskDelay;
entry_4039f04c = spi_flash_set_erasing_flag;
entry_420019d8 = esp_stdio_register;
entry_42002198 = mmap_lock_init;
entry_420021ec = mmap_lock_freeze;
entry_42002274 = mmap_lock_unfreeze;
entry_42002488 = spi_flash_munmap;
entry_42002d18 = esp_rtc_init;
entry_420031a8 = esp_apb_backup_dma_lock_init;
entry_42003c3c = heap_caps_init;
entry_42004fbc = heap_caps_free;
entry_420050e8 = esp_rtc_get_time_us;
entry_420058ac = intr_free_for_current_cpu;
entry_42007598 = free;
entry_42007850 = esp_libc_time_init;
entry_42007c78 = esp_libc_init;
entry_42007ca4 = esp_libc_init_global_stdio;
entry_420081ec = s_psram_chip_init;
entry_42008748 = nvs_flash_init_partition;
entry_42008dd4 = nvs_flash_erase_partition;
entry_4200aafc = _ZN3nvs8HashList5clearEv;
entry_4200c380 = esp_vfs_null_register;
entry_4200fd60 = sub_4200fd60;
entry_42014510 = query_version_send;
entry_420224ac = esp_task_wdt_reset;
entry_42022a54 = esp_cpu_configure_region_protection;
entry_42027df4 = esp_efuse_utility_check_errors;
entry_42028604 = sub_42028604;
entry_4202904c = app_4202904c_release_if_active;
entry_42033b14 = vSystimerSetup;
entry_42033c74 = vQueueDelete;
entry_42033ff8 = vTaskDelete;
entry_420352e4 = sub_420352e4;
entry_42035f48 = sub_42035f48;
entry_42046aa8 = set_42046aa8;
