# Host application

[Build and edit instructions](../README.md) · [All native functions](app/functions.csv) · [New code](overrides/)

Click a function to open its editable C definition. The last column links to the source used by the exact build. The table covers indexed application modules. The full native index also includes the platform libraries and earlier reconstructions.

Use `--role host --use FUNCTION` for an explicit selection. Where names overlap, select a file with `--use startup/main.c:app_main`. A flash replacement must fit the available space. IRAM code must remain cache independent.

## Integrated motion and USB

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [usbh_rearm_in_with_alignment](src/legacy/usb/usbh_rearm_in_with_alignment.c#L19) | usbh_rearm_in_with_alignment.c | `0x40382dcc` | IRAM | [Register C](app/registers/stock/c_reuse_iram_01.c#L4) |
| [motion_delta_restore](src/legacy/app/motion_delta_restore.c#L34) | motion_delta_restore.c | `0x40391324` | IRAM | [Register C](app/registers/stock/c_reuse_iram_01.c#L45) |
| [motion_complete_output](src/legacy/app/motion_complete_output.c#L37) | motion_complete_output.c | `0x4039168c` | IRAM | [Register C](app/registers/stock/c_reuse_iram_01.c#L95) |
| [motion_accumulate](src/legacy/app/motion_accumulate.c#L62) | motion_accumulate.c | `0x40391dd8` | IRAM | [Register C](app/registers/stock/c_reuse_iram_01.c#L170) |
| [motion_pending](src/legacy/app/motion_pending.c#L19) | motion_pending.c | `0x40392070` | IRAM | [Register C](app/registers/stock/c_reuse_iram_01.c#L467) |
| [motion_core_apply_summary](src/legacy/app/motion_core_apply_summary.c#L32) | motion_core_apply_summary.c | `0x4201ab04` | Flash | [Register C](app/registers/stock/c_reuse_flash_01.c#L178) |
| [host_apply_frame_interval_adjustment](src/legacy/usb/host_apply_frame_interval_adjustment.c#L19) | host_apply_frame_interval_adjustment.c | `0x42033698` | Flash | [Register C](app/registers/stock/c_reuse_flash_01.c#L286) |
| [host_schedule_reenumeration](src/legacy/usb/host_schedule_reenumeration.c#L21) | host_schedule_reenumeration.c | `0x42034aac` | Flash | [Register C](app/registers/stock/c_reuse_flash_01.c#L326) |
| [host_request_recovery](src/legacy/usb/host_request_recovery.c#L19) | host_request_recovery.c | `0x42039a38` | Flash | [Register C](app/registers/stock/c_reuse_flash_01.c#L375) |

## GCC application routines

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [release_if_active](src/matched/core/native/cleanup.c#L20) | core/native/cleanup.c | `0x42026528` | Flash | [GCC](app/../src/matched/core/native/cleanup.c#L20) |
| [default_status](src/matched/core/native/cleanup.c#L28) | core/native/cleanup.c | `0x42026558` | Flash | [GCC](app/../src/matched/core/native/cleanup.c#L28) |
| [host_mark_activity](src/matched/core/native/link_state.c#L18) | core/native/link_state.c | `0x4037a0ac` | IRAM | [GCC](app/../src/matched/core/native/link_state.c#L18) |
| [motion_wake_worker](src/matched/core/native/link_state.c#L24) | core/native/link_state.c | `0x403926a4` | IRAM | [GCC](app/../src/matched/core/native/link_state.c#L24) |
| [wake_link_task](src/matched/core/native/link_state.c#L31) | core/native/link_state.c | `0x42014744` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L31) |
| [notify_worker](src/matched/core/native/link_state.c#L38) | core/native/link_state.c | `0x4202d180` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L38) |
| [read_peer_time](src/matched/core/native/link_state.c#L51) | core/native/link_state.c | `0x4202e2c0` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L51) |
| [read_activity_time](src/matched/core/native/link_state.c#L57) | core/native/link_state.c | `0x4202e2d4` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L57) |
| [notify_active_worker](src/matched/core/native/link_state.c#L44) | core/native/link_state.c | `0x4202e314` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L44) |
| [read_time_3fcbc1d8](src/matched/core/native/link_state.c#L63) | core/native/link_state.c | `0x4202f520` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L63) |
| [read_time_3fcbc1d0](src/matched/core/native/link_state.c#L69) | core/native/link_state.c | `0x4202f534` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L69) |
| [increment_frame_counter](src/matched/core/native/link_state.c#L75) | core/native/link_state.c | `0x42032494` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L75) |
| [snapshot_send_section_frame](src/matched/core/native/link_state.c#L81) | core/native/link_state.c | `0x4203471c` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L81) |
| [host_get_control_generation](src/matched/core/native/link_state.c#L88) | core/native/link_state.c | `0x42036318` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L88) |
| [ordered_generation_marker](src/matched/core/native/link_state.c#L96) | core/native/link_state.c | `0x4203d194` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L96) |
| [ordered_remote_wakeup_request](src/matched/core/native/link_state.c#L102) | core/native/link_state.c | `0x4203d1dc` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L102) |
| [statistics_read_base_totals](src/matched/core/native/queue.c#L32) | core/native/queue.c | `0x4038f488` | IRAM | [GCC](app/../src/matched/core/native/queue.c#L32) |
| [startup_run_constructors](src/matched/core/native/queue.c#L39) | core/native/queue.c | `0x42023dd8` | Flash | [GCC](app/../src/matched/core/native/queue.c#L39) |
| [host_port_register](src/matched/core/native/queue.c#L46) | core/native/queue.c | `0x42027e88` | Flash | [GCC](app/../src/matched/core/native/queue.c#L46) |
| [host_create_iso_link_queue](src/matched/core/native/queue.c#L52) | core/native/queue.c | `0x420293a4` | Flash | [GCC](app/../src/matched/core/native/queue.c#L52) |
| [out_notify_mode_task](src/matched/core/native/queue.c#L60) | core/native/queue.c | `0x4202e330` | Flash | [GCC](app/../src/matched/core/native/queue.c#L60) |
| [out_notify_mode_isr](src/matched/core/native/queue.c#L69) | core/native/queue.c | `0x4202e35c` | Flash | [GCC](app/../src/matched/core/native/queue.c#L69) |
| [query_motion_state](src/matched/core/native/queue.c#L78) | core/native/queue.c | `0x42033674` | Flash | [GCC](app/../src/matched/core/native/queue.c#L78) |
| [block_interval_updates](src/matched/core/native/queue.c#L86) | core/native/queue.c | `0x42033734` | Flash | [GCC](app/../src/matched/core/native/queue.c#L86) |
| [clear_ready_relay_slots](src/matched/core/native/queue.c#L94) | core/native/queue.c | `0x42034610` | Flash | [GCC](app/../src/matched/core/native/queue.c#L94) |
| [ordered_power_request](src/matched/core/native/queue.c#L104) | core/native/queue.c | `0x4203d1ac` | Flash | [GCC](app/../src/matched/core/native/queue.c#L104) |
| [ordered_request_4d](src/matched/core/native/queue.c#L114) | core/native/queue.c | `0x4203d1fc` | Flash | [GCC](app/../src/matched/core/native/queue.c#L114) |
| [ordered_request_4e](src/matched/core/native/queue.c#L121) | core/native/queue.c | `0x4203d2d8` | Flash | [GCC](app/../src/matched/core/native/queue.c#L121) |
| [motion_input_program_ready](src/matched/core/native/vendor.c#L13) | core/native/vendor.c | `0x40392548` | IRAM | [GCC](app/../src/matched/core/native/vendor.c#L13) |
| [vendor_rebuild_hid_remainder](src/matched/core/native/vendor.c#L21) | core/native/vendor.c | `0x4200c444` | Flash | [GCC](app/../src/matched/core/native/vendor.c#L21) |
| [apply_hid_enable](src/matched/drivers/stream_control.c#L39) | drivers/stream_control.c | `0x420307cc` | Flash | [GCC](app/../src/matched/drivers/stream_control.c#L39) |
| [pause_interface](src/matched/drivers/stream_control.c#L50) | drivers/stream_control.c | `0x42030d78` | Flash | [GCC](app/../src/matched/drivers/stream_control.c#L50) |
| [resume_interface](src/matched/drivers/stream_control.c#L61) | drivers/stream_control.c | `0x42030db0` | Flash | [GCC](app/../src/matched/drivers/stream_control.c#L61) |
| [resume_masked_streams](src/matched/drivers/stream_control.c#L72) | drivers/stream_control.c | `0x42030e50` | Flash | [GCC](app/../src/matched/drivers/stream_control.c#L72) |
| [host_record_crc32](src/matched/helpers/host_record_crc32.c#L4) | helpers/host_record_crc32.c | `0x42019cdc` | Flash | [GCC](app/../src/matched/helpers/host_record_crc32.c#L4) |
| [out_handle_extended](src/matched/helpers/out_handle_extended.c#L4) | helpers/out_handle_extended.c | `0x4200d9a8` | Flash | [GCC](app/../src/matched/helpers/out_handle_extended.c#L4) |
| [out_resume](src/matched/helpers/out_resume.c#L4) | helpers/out_resume.c | `0x4200dc9c` | Flash | [GCC](app/../src/matched/helpers/out_resume.c#L4) |
| [sub_4038e9bc](src/matched/helpers/sub_4038e9bc.c#L4) | helpers/sub_4038e9bc.c | `0x4038e9bc` | IRAM | [GCC](app/../src/matched/helpers/sub_4038e9bc.c#L4) |
| [sub_4202f618](src/matched/helpers/sub_4202f618.c#L4) | helpers/sub_4202f618.c | `0x4202f618` | Flash | [GCC](app/../src/matched/helpers/sub_4202f618.c#L4) |
| [sub_420336f8](src/matched/helpers/sub_420336f8.c#L4) | helpers/sub_420336f8.c | `0x420336f8` | Flash | [GCC](app/../src/matched/helpers/sub_420336f8.c#L4) |
| [update_flash_write](src/matched/helpers/update_flash_write.c#L4) | helpers/update_flash_write.c | `0x4201b90c` | Flash | [GCC](app/../src/matched/helpers/update_flash_write.c#L4) |
| [vendor_claim_arm](src/matched/helpers/vendor_claim_arm.c#L4) | helpers/vendor_claim_arm.c | `0x4202e3f0` | Flash | [GCC](app/../src/matched/helpers/vendor_claim_arm.c#L4) |
| [vendor_claim_interface](src/matched/helpers/vendor_claim_interface.c#L4) | helpers/vendor_claim_interface.c | `0x4200c408` | Flash | [GCC](app/../src/matched/helpers/vendor_claim_interface.c#L4) |
| [vendor_discard_saved_endpoint_state](src/matched/helpers/vendor_discard_saved_endpoint_state.c#L4) | helpers/vendor_discard_saved_endpoint_state.c | `0x42030d3c` | Flash | [GCC](app/../src/matched/helpers/vendor_discard_saved_endpoint_state.c#L4) |
| [vendor_first_active](src/matched/helpers/vendor_first_active.c#L4) | helpers/vendor_first_active.c | `0x4200c620` | Flash | [GCC](app/../src/matched/helpers/vendor_first_active.c#L4) |

## Startup

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [link_start_sync_task](src/startup/link.c#L57) | link.c | `0x42029230` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L47) |
| [link_init](src/startup/link.c#L72) | link.c | `0x42029450` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L78) |
| [host_send_image_status](src/startup/main.c#L47) | main.c | `0x4200e510` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L4) |
| [host_heartbeat_task](src/startup/main.c#L58) | main.c | `0x42032300` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L553) |
| [app_main](src/startup/main.c#L78) | main.c | `0x42032370` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L601) |
| [vListInitialise](src/startup/ready.c#L32) | ready.c | `0x4038a998` | IRAM | [GCC](app/c/leaves.c) |
| [vListInitialiseItem](src/startup/ready.c#L51) | ready.c | `0x4038a9bc` | IRAM | [GCC](app/c/leaves.c) |
| [pxPortInitialiseStack](src/startup/ready.c#L63) | ready.c | `0x4038a1b4` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/portable/xtensa/port.c) |
| [prvInitialiseNewTask](src/startup/ready.c#L92) | ready.c | `0x4038853c` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [prvIsYieldRequiredSMP](src/startup/ready.c#L136) | ready.c | `0x403881b8` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [prvAddNewTaskToReadyList](src/startup/ready.c#L240) | ready.c | `0x40388384` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [esp_ipc_isr_init](src/startup/services.c#L27) | services.c | `0x420039b0` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/port/esp_ipc_isr.c) |
| [ipc_task](src/startup/services.c#L44) | services.c | `0x40375838` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_system/esp_ipc.c) |
| [esp_vApplicationIdleHook](src/startup/services.c#L106) | services.c | `0x4202c084` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/freertos_hooks.c) |
| [prvIdleTask](src/startup/services.c#L155) | services.c | `0x403885c4` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [esp_timer_task](src/startup/services.c#L244) | services.c | `0x42022250` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_timer/src/esp_timer.c) |
| [do_multicore_settings](src/startup/startup.c#L121) | startup.c | `0x403759cc` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [startup_init_early_clock](src/startup/startup.c#L136) | startup.c | `0x42003998` | Flash | [GCC](app/c/bindings_0.c) |
| [startup_init_external_memory](src/startup/startup.c#L144) | startup.c | `0x4200363c` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [bootloader_init_mem](src/startup/startup.c#L155) | startup.c | `0x42020270` | Flash | [GCC](app/c/bindings_0.c) |
| [call_start_cpu1](src/startup/startup.c#L173) | startup.c | `0x40375920` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [startup_init_hardware](src/startup/startup.c#L250) | startup.c | `0x42003654` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [firmware_entry](src/startup/startup.c#L304) | startup.c | `0x40375a30` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [do_system_init_fn](src/startup/startup.c#L334) | startup.c | `0x42003fb4` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/startup.c) |
| [startup_run_constructors](src/startup/startup.c#L360) | startup.c | `0x42023dd8` | Flash | [GCC](app/../src/matched/core/native/queue.c#L39) |
| [startup_resume_other_cores](src/startup/startup.c#L370) | startup.c | `0x420039a0` | Flash | [GCC](app/c/bindings_0.c) |
| [start_cpu0_default](src/startup/startup.c#L379) | startup.c | `0x42004020` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/startup.c) |
| [start_cpu_other_cores_default](src/startup/startup.c#L395) | startup.c | `0x40375c04` | IRAM | [Register C](app/registers/stock/app_start_iram_01.c#L4) |
| [esp_startup_start_app](src/startup/startup.c#L412) | startup.c | `0x4202cb08` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/app_startup.c) |
| [esp_startup_start_app_other_cores](src/startup/startup.c#L425) | startup.c | `0x4202cb50` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/app_startup.c) |
| [main_task](src/startup/startup.c#L443) | startup.c | `0x4202ca48` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/app_startup.c) |
| [xTaskCreatePinnedToCore](src/startup/tasks.c#L27) | tasks.c | `0x40389eac` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [xTaskCreateStaticPinnedToCore](src/startup/tasks.c#L52) | tasks.c | `0x40389f40` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [vApplicationGetIdleTaskMemory](src/startup/tasks.c#L80) | tasks.c | `0x4038a790` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/port_common.c) |
| [xTimerCreateTimerTask](src/startup/tasks.c#L94) | tasks.c | `0x4038a990` | IRAM | [GCC](app/../src/legacy/rtos/xTimerCreateTimerTask.c) |
| [vTaskStartScheduler](src/startup/tasks.c#L108) | tasks.c | `0x4038a008` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [xPortStartScheduler](src/startup/tasks.c#L151) | tasks.c | `0x4038a180` | IRAM | [Register C](app/registers/stock/app_start_iram_01.c#L30) |
| [esp_ipc_init](src/startup/tasks.c#L171) | tasks.c | `0x420033a8` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/esp_ipc.c) |
| [esp_timer_init](src/startup/tasks.c#L211) | tasks.c | `0x420224f8` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_timer/src/esp_timer.c) |
| [esp_timer_init_os](src/startup/tasks.c#L233) | tasks.c | `0x420225a8` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_timer/src/esp_timer.c) |
| [usb_osal_thread_create](src/startup/tasks.c#L242) | tasks.c | `0x42028348` | Flash | [GCC](app/../../shared/cherry/src/cherryusb/osal/idf/usb_osal_idf.c) |
| [host_control_pipe_initialize](src/startup/workers.c#L38) | workers.c | `0x4202dca4` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L355) |
| [host_workers_initialize](src/startup/workers.c#L63) | workers.c | `0x4203d4cc` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L818) |
| [vendor_start_workers](src/startup/workers.c#L86) | workers.c | `0x4202fce4` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L442) |
| [out_init](src/startup/workers.c#L105) | workers.c | `0x4200d724` | Flash | [Register C](app/registers/stock/host_usb_flash_04.c#L1158) |
| [motion_start_renderer](src/startup/workers.c#L140) | workers.c | `0x4203ef1c` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L921) |
| [host_motion_initialize](src/startup/workers.c#L171) | workers.c | `0x42032540` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L718) |

## USB

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [usbh_retire_descriptor_storage](src/usb/configuration.c#L27) | configuration.c | `0x4200a794` | Flash | [Register C](app/registers/stock/host_usb_flash_01.c#L397) |
| [parse_configuration](src/usb/configuration.c#L101) | configuration.c | `0x4200a7f8` | Flash | [Register C](app/registers/stock/host_usb_flash_01.c#L442) |
| [usbh_bind_interfaces](src/usb/configuration.c#L231) | configuration.c | `0x4200ac3c` | Flash | [Register C](app/registers/stock/host_usb_flash_01.c#L946) |
| [usbh_request_configuration](src/usb/configuration.c#L255) | configuration.c | `0x4200ad84` | Flash | [Register C](app/registers/stock/host_usb_flash_01.c#L1088) |
| [usbh_process_configuration_request](src/usb/configuration.c#L286) | configuration.c | `0x4200b034` | Flash | [Register C](app/registers/stock/host_usb_flash_02.c#L4) |
| [dwc2_host_claim_channel](src/usb/dwc2.c#L70) | dwc2.c | `0x40382bcc` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L264) |
| [dwc2_host_channel_configure](src/usb/dwc2.c#L107) | dwc2.c | `0x40382cd0` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L554) |
| [dwc2_host_open_periodic](src/usb/dwc2.c#L143) | dwc2.c | `0x40383458` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L520) |
| [dwc2_host_halt_periodic](src/usb/dwc2.c#L157) | dwc2.c | `0x40383204` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L654) |
| [dwc2_host_close_periodic](src/usb/dwc2.c#L174) | dwc2.c | `0x42027438` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L178) |
| [dwc2_host_submit_iso](src/usb/dwc2.c#L228) | dwc2.c | `0x40383244` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L372) |
| [dwc2_host_split_fifos](src/usb/dwc2.c#L273) | dwc2.c | `0x42027290` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L4) |
| [dwc2_host_clock_gate](src/usb/dwc2.c#L305) | dwc2.c | `0x420282f0` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L797) |
| [dwc2_host_gate_suspended_clock](src/usb/dwc2.c#L324) | dwc2.c | `0x42027ea8` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L355) |
| [dwc2_host_port_raw](src/usb/dwc2.c#L340) | dwc2.c | `0x42027e88` | Flash | [GCC](app/../src/matched/core/native/queue.c#L46) |
| [dwc2_host_suspend](src/usb/dwc2.c#L348) | dwc2.c | `0x42027d80` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L241) |
| [dwc2_host_resume_control](src/usb/dwc2.c#L367) | dwc2.c | `0x42027de4` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L285) |
| [usbh_roothub_control](src/usb/dwc2.c#L393) | dwc2.c | `0x42027f0c` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L399) |
| [dwc2_host_start_noncontrol](src/usb/dwc2.c#L491) | dwc2.c | `0x40382a58` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L118) |
| [dwc2_host_start_control](src/usb/dwc2.c#L515) | dwc2.c | `0x42026ba0` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L1094) |
| [usbh_submit_urb](src/usb/dwc2.c#L586) | dwc2.c | `0x403837f8` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L982) |
| [usbh_cancel_urb](src/usb/dwc2.c#L719) | dwc2.c | `0x42026978` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L854) |
| [usbh_default_event_handler](src/usb/enumeration.c#L20) | enumeration.c | `0x42026290` | Flash | [GCC](app/../src/legacy/usb/usbh_default_event_handler.c) |
| [usbh_initialize](src/usb/enumeration.c#L29) | enumeration.c | `0x4200aefc` | Flash | [Register C](app/registers/stock/host_usb_flash_01.c#L1247) |
| [usbh_deinitialize](src/usb/enumeration.c#L52) | enumeration.c | `0x4200af5c` | Flash | [GCC](app/../../shared/cherry/src/cherryusb/core/usbh_core.c) |
| [usbh_control_transfer](src/usb/enumeration.c#L72) | enumeration.c | `0x4200af88` | Flash | [GCC](app/../../shared/cherry/src/native/host_core.c) |
| [usbh_valid_ep0_packet_size](src/usb/enumeration.c#L103) | enumeration.c | `0x4200a72c` | Flash | [Register C](app/registers/stock/host_usb_flash_01.c#L351) |
| [select_enumeration_configuration](src/usb/enumeration.c#L116) | enumeration.c | `0x420362d0` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L805) |
| [host_report_enumeration_limit](src/usb/enumeration.c#L133) | enumeration.c | `0x4203d8a8` | Flash | [Register C](app/registers/stock/host_usb_flash_09.c#L308) |
| [host_enumeration_timer_restart](src/usb/enumeration.c#L149) | enumeration.c | `0x4203d920` | Flash | [Register C](app/registers/stock/host_usb_flash_09.c#L359) |
| [usbh_enumerate](src/usb/enumeration.c#L215) | enumeration.c | `0x4200b1a0` | Flash | [Register C](app/registers/stock/host_usb_flash_02.c#L139) |
| [usbh_hid_set_idle](src/usb/hid.c#L11) | hid.c | `0x4200a3e0` | Flash | [GCC](app/../../shared/cherry/src/native/host_hid.c) |
| [host_hid_class_connect](src/usb/hid.c#L63) | hid.c | `0x4200a428` | Flash | [Register C](app/registers/stock/host_usb_flash_01.c#L4) |
| [host_hid_class_disconnect](src/usb/hid.c#L103) | hid.c | `0x4200a5f0` | Flash | [Register C](app/registers/stock/host_usb_flash_01.c#L206) |
| [hid_on_class_removed](src/usb/hid.c#L124) | hid.c | `0x4203d964` | Flash | [GCC](app/c/bindings_0.c) |
| [pick_interrupt_endpoints](src/usb/hid.c#L134) | hid.c | `0x420355f8` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L729) |
| [hid_fetch_report_descriptor](src/usb/hid.c#L157) | hid.c | `0x42034b28` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L473) |
| [hid_store_report_descriptor](src/usb/hid.c#L182) | hid.c | `0x42036a14` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L837) |
| [hid_max_input_report_size](src/usb/hid.c#L225) | hid.c | `0x42034ea8` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L529) |
| [hid_attach_interface](src/usb/hid.c#L305) | hid.c | `0x4203d67c` | Flash | [Register C](app/registers/stock/host_usb_flash_09.c#L77) |
| [usbh_find_port_in_hub](src/usb/hub.c#L8) | hub.c | `0x4200a668` | Flash | [Register C](app/registers/stock/host_usb_flash_01.c#L263) |
| [usbh_find_hubport](src/usb/hub.c#L44) | hub.c | `0x4200b16c` | Flash | [GCC](app/../../shared/cherry/src/native/host_core.c) |
| [usbh_hubport_release](src/usb/hub.c#L57) | hub.c | `0x4200adfc` | Flash | [Register C](app/registers/stock/host_usb_flash_01.c#L1143) |
| [usbh_hub_get_port_status](src/usb/hub.c#L88) | hub.c | `0x4200b680` | Flash | [Register C](app/registers/stock/host_usb_flash_02.c#L645) |
| [usbh_hub_set_port_feature](src/usb/hub.c#L137) | hub.c | `0x4200b748` | Flash | [GCC](app/../../shared/cherry/src/native/host_core.c) |
| [usbh_hub_clear_port_feature](src/usb/hub.c#L152) | hub.c | `0x4200b7f4` | Flash | [GCC](app/../../shared/cherry/src/native/host_core.c) |
| [usbh_hub_thread](src/usb/hub.c#L281) | hub.c | `0x4200b874` | Flash | [Register C](app/registers/stock/host_usb_flash_02.c#L726) |
| [usbh_notify_hub](src/usb/hub.c#L309) | hub.c | `0x4200bc88` | Flash | [GCC](app/c/bindings_0.c) |
| [usbh_hub_initialize](src/usb/hub.c#L318) | hub.c | `0x4200bc98` | Flash | [GCC](app/../../shared/cherry/src/native/host_core.c) |
| [usbh_hub_shutdown](src/usb/hub.c#L346) | hub.c | `0x4200bd30` | Flash | [GCC](app/../../shared/cherry/src/native/host_core.c) |
| [host_find_vendor_47d0](src/usb/lifecycle.c#L20) | lifecycle.c | `0x42026298` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L740) |
| [host_has_vendor_47d0](src/usb/lifecycle.c#L47) | lifecycle.c | `0x4200e094` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L715) |
| [host_prepare_enumeration](src/usb/lifecycle.c#L58) | lifecycle.c | `0x4203d614` | Flash | [Register C](app/registers/stock/host_usb_flash_09.c#L32) |
| [usb_host_event_callback](src/usb/lifecycle.c#L87) | lifecycle.c | `0x4203c980` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L1203) |
| [host_forwarding_indicator](src/usb/lifecycle.c#L125) | lifecycle.c | `0x4203ca60` | Flash | [Register C](app/registers/stock/host_usb_flash_09.c#L4) |
| [host_set_frame_clock_blocked](src/usb/lifecycle.c#L136) | lifecycle.c | `0x4203457c` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L404) |
| [host_stop_mode_worker](src/usb/lifecycle.c#L159) | lifecycle.c | `0x4202dddc` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L839) |
| [out_reset_toggles_resume](src/usb/lifecycle.c#L173) | lifecycle.c | `0x4200dcc4` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L382) |
| [host_teardown_interfaces](src/usb/lifecycle.c#L195) | lifecycle.c | `0x42039104` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L934) |
| [host_get_control_generation](src/usb/outbound.c#L22) | outbound.c | `0x42036318` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L88) |
| [host_generation_is_applied](src/usb/outbound.c#L32) | outbound.c | `0x4037708c` | IRAM | [GCC](app/../src/legacy/usb/host_generation_is_applied.c) |
| [out_ack_head](src/usb/outbound.c#L55) | outbound.c | `0x4200c87c` | Flash | [Register C](app/registers/stock/host_usb_flash_03.c#L970) |
| [out_drop_stalled](src/usb/outbound.c#L80) | outbound.c | `0x4200c8ec` | Flash | [Register C](app/registers/stock/host_usb_flash_03.c#L1015) |
| [out_discard_through](src/usb/outbound.c#L96) | outbound.c | `0x4200cb0c` | Flash | [Register C](app/registers/stock/host_usb_flash_03.c#L1232) |
| [out_consume_completion](src/usb/outbound.c#L141) | outbound.c | `0x4200ce5c` | Flash | [Register C](app/registers/stock/host_usb_flash_04.c#L235) |
| [out_cancel](src/usb/outbound.c#L196) | outbound.c | `0x4200d190` | Flash | [Register C](app/registers/stock/host_usb_flash_04.c#L573) |
| [out_register](src/usb/outbound.c#L225) | outbound.c | `0x4200d764` | Flash | [Register C](app/registers/stock/host_usb_flash_04.c#L1188) |
| [out_unregister](src/usb/outbound.c#L266) | outbound.c | `0x4200d8c0` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L4) |
| [host_get_queued_generation](src/usb/outbound.c#L315) | outbound.c | `0x4037707c` | IRAM | [GCC](app/c/bindings_0.c) |
| [host_mark_activity](src/usb/outbound.c#L323) | outbound.c | `0x4037a0ac` | IRAM | [GCC](app/../src/matched/core/native/link_state.c#L18) |
| [host_reserved_input_slots](src/usb/outbound.c#L334) | outbound.c | `0x420318d0` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L819) |
| [out_notify_mode_task](src/usb/outbound.c#L357) | outbound.c | `0x4202e330` | Flash | [GCC](app/../src/matched/core/native/queue.c#L60) |
| [out_notify_mode_isr](src/usb/outbound.c#L366) | outbound.c | `0x4202e35c` | Flash | [GCC](app/../src/matched/core/native/queue.c#L69) |
| [out_submit](src/usb/outbound.c#L413) | outbound.c | `0x4200c740` | Flash | [Register C](app/registers/stock/host_usb_flash_03.c#L842) |
| [out_try_submit](src/usb/outbound.c#L463) | outbound.c | `0x4200c9c0` | Flash | [Register C](app/registers/stock/host_usb_flash_03.c#L1101) |
| [out_enqueue](src/usb/outbound.c#L503) | outbound.c | `0x4200cc28` | Flash | [Register C](app/registers/stock/host_usb_flash_04.c#L4) |
| [out_handle_short](src/usb/outbound.c#L552) | outbound.c | `0x4200d980` | Flash | [GCC](app/../src/protocol/host_dispatch.c) |
| [out_handle_extended](src/usb/outbound.c#L559) | outbound.c | `0x4200d9a8` | Flash | [GCC](app/../src/matched/helpers/out_handle_extended.c#L4) |
| [out_handle_query](src/usb/outbound.c#L568) | outbound.c | `0x4200d9d0` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L89) |
| [out_complete](src/usb/outbound.c#L612) | outbound.c | `0x4200d380` | Flash | [Register C](app/registers/stock/host_usb_flash_04.c#L779) |
| [out_worker](src/usb/outbound.c#L690) | outbound.c | `0x4200cfec` | Flash | [Register C](app/registers/stock/host_usb_flash_04.c#L404) |
| [out_init](src/usb/outbound.c#L730) | outbound.c | `0x4200d724` | Flash | [Register C](app/registers/stock/host_usb_flash_04.c#L1158) |
| [out_wake_worker](src/usb/outbound.c#L739) | outbound.c | `0x4200dfd4` | Flash | [GCC](app/../src/legacy/usb/out_wake_worker.c) |
| [out_resume](src/usb/outbound.c#L747) | outbound.c | `0x4200dc9c` | Flash | [GCC](app/../src/matched/helpers/out_resume.c#L4) |
| [out_quiesce](src/usb/outbound.c#L760) | outbound.c | `0x4200d258` | Flash | [Register C](app/registers/stock/host_usb_flash_04.c#L653) |
| [out_pause_discard](src/usb/outbound.c#L786) | outbound.c | `0x4200dc74` | Flash | [GCC](app/../src/usb/outbound.c) |
| [out_pause_keep](src/usb/outbound.c#L793) | outbound.c | `0x4200dc88` | Flash | [GCC](app/../src/usb/outbound.c) |
| [out_pending_through](src/usb/outbound.c#L800) | outbound.c | `0x4200dae8` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L209) |
| [out_pending](src/usb/outbound.c#L827) | outbound.c | `0x4200dbac` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L291) |
| [out_mark_through_serial](src/usb/outbound.c#L847) | outbound.c | `0x4200dc00` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L332) |
| [out_set_halt](src/usb/outbound.c#L866) | outbound.c | `0x4200dd3c` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L434) |
| [out_flush_endpoint](src/usb/outbound.c#L885) | outbound.c | `0x4200de00` | Flash | [Register C](app/registers/stock/host_usb_flash_05.c#L522) |
| [host_count_endpoint_channels](src/usb/periodic.c#L28) | periodic.c | `0x42031988` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L897) |
| [host_allocate_iso_packet_memory](src/usb/periodic.c#L134) | periodic.c | `0x42031adc` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L1053) |
| [host_create_iso_link_queue](src/usb/periodic.c#L188) | periodic.c | `0x420293a4` | Flash | [GCC](app/../src/matched/core/native/queue.c#L52) |
| [host_iso_endpoint_setup](src/usb/periodic.c#L202) | periodic.c | `0x42031f80` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L4) |
| [host_iso_wait_idle](src/usb/periodic.c#L252) | periodic.c | `0x42031a84` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L1014) |
| [host_release_periodic_channels](src/usb/periodic.c#L270) | periodic.c | `0x42032138` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L199) |
| [host_pause_iso](src/usb/periodic.c#L315) | periodic.c | `0x4203227c` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L344) |
| [host_iso_rearm](src/usb/periodic.c#L346) | periodic.c | `0x40377a80` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L684) |
| [host_iso_complete](src/usb/periodic.c#L384) | periodic.c | `0x40377b58` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L4) |
| [host_iso_receive_out](src/usb/periodic.c#L413) | periodic.c | `0x40377c54` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L773) |
| [host_get_forwarding_inhibit](src/usb/streams.c#L20) | streams.c | `0x403770b4` | IRAM | [GCC](app/c/bindings_0.c) |
| [host_get_stream_retry](src/usb/streams.c#L27) | streams.c | `0x4202f50c` | Flash | [GCC](app/c/bindings_0.c) |
| [host_get_current_generation](src/usb/streams.c#L34) | streams.c | `0x42036338` | Flash | [GCC](app/c/bindings_0.c) |
| [host_set_sof_interrupt](src/usb/streams.c#L43) | streams.c | `0x420345cc` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L442) |
| [host_stream_initial_halt](src/usb/streams.c#L60) | streams.c | `0x4202e5d0` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L989) |
| [host_configure_stream](src/usb/streams.c#L109) | streams.c | `0x420304ec` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L235) |
| [hid_allocate_stream](src/usb/streams.c#L190) | streams.c | `0x420306e4` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L431) |
| [hid_initialize_endpoint](src/usb/streams.c#L223) | streams.c | `0x42039b38` | Flash | [Register C](app/registers/stock/host_usb_flash_08.c#L1157) |
| [hid_submit_read](src/usb/streams.c#L249) | streams.c | `0x403770f0` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L901) |
| [hid_rearm_with_credit_gate](src/usb/streams.c#L344) | streams.c | `0x4038eebc` | IRAM | [Register C](app/registers/stock/host_usb_iram_02.c#L221) |
| [hid_start_stream](src/usb/streams.c#L371) | streams.c | `0x420307a4` | Flash | [GCC](app/../src/usb/streams.c) |
| [hid_release_all_streams](src/usb/streams.c#L395) | streams.c | `0x42030b48` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L514) |
| [host_recent_phase_within_tolerance](src/usb/streams.c#L426) | streams.c | `0x403918e0` | IRAM | [Register C](app/registers/stock/host_usb_iram_02.c#L414) |
| [host_phase_gate_open](src/usb/streams.c#L444) | streams.c | `0x4039194c` | IRAM | [GCC](app/../src/usb/streams.c) |
| [vendor_history_append](src/usb/streams.c#L454) | streams.c | `0x4038df74` | IRAM | [Register C](app/registers/stock/host_usb_iram_02.c#L4) |
| [vendor_rearm](src/usb/streams.c#L492) | streams.c | `0x4038dd90` | IRAM | [Register C](app/registers/stock/host_usb_iram_01.c#L1245) |
| [usbh_critical_enter](src/usb/usb_osal.c#L49) | usb_osal.c | `0x40383a80` | IRAM | [GCC](app/../src/legacy/usb/usbh_critical_enter.c) |
| [usbh_critical_exit](src/usb/usb_osal.c#L58) | usb_osal.c | `0x40383a94` | IRAM | [GCC](app/../src/legacy/usb/usbh_critical_exit.c) |
| [usbh_kill_urb](src/usb/usb_osal.c#L67) | usb_osal.c | `0x420282c4` | Flash | [GCC](app/../src/usb/usb_osal.c) |
| [usb_osal_thread_create](src/usb/usb_osal.c#L75) | usb_osal.c | `0x42028348` | Flash | [GCC](app/../../shared/cherry/src/cherryusb/osal/idf/usb_osal_idf.c) |
| [usb_osal_thread_delete](src/usb/usb_osal.c#L85) | usb_osal.c | `0x42028398` | Flash | [GCC](app/../src/legacy/usb/usb_osal_thread_delete.c) |
| [usb_osal_thread_schedule_other](src/usb/usb_osal.c#L92) | usb_osal.c | `0x420283a8` | Flash | [GCC](app/../src/legacy/usb/usb_osal_thread_schedule_other.c) |
| [usb_osal_sem_create](src/usb/usb_osal.c#L103) | usb_osal.c | `0x420283d8` | Flash | [GCC](app/c/bindings_3.c) |
| [usb_osal_sem_delete](src/usb/usb_osal.c#L110) | usb_osal.c | `0x420283ec` | Flash | [GCC](app/../src/legacy/usb/usb_osal_sem_delete.c) |
| [usb_osal_sem_take](src/usb/usb_osal.c#L117) | usb_osal.c | `0x420283fc` | Flash | [GCC](app/../../shared/cherry/src/cherryusb/osal/idf/usb_osal_idf.c) |
| [usb_osal_sem_give](src/usb/usb_osal.c#L125) | usb_osal.c | `0x4202843c` | Flash | [GCC](app/../../shared/cherry/src/cherryusb/osal/idf/usb_osal_idf.c) |
| [usb_osal_mutex_create](src/usb/usb_osal.c#L137) | usb_osal.c | `0x420284ac` | Flash | [GCC](app/../src/usb/usb_osal.c) |
| [usb_osal_mutex_delete](src/usb/usb_osal.c#L144) | usb_osal.c | `0x420284bc` | Flash | [GCC](app/../src/legacy/usb/usb_osal_mutex_delete.c) |
| [usb_osal_mutex_take](src/usb/usb_osal.c#L151) | usb_osal.c | `0x420284cc` | Flash | [GCC](app/../src/usb/usb_osal.c) |
| [usb_osal_mutex_give](src/usb/usb_osal.c#L158) | usb_osal.c | `0x420284e4` | Flash | [GCC](app/../src/usb/usb_osal.c) |
| [usb_osal_mq_create](src/usb/usb_osal.c#L165) | usb_osal.c | `0x42028500` | Flash | [GCC](app/../src/usb/usb_osal.c) |
| [usb_osal_mq_delete](src/usb/usb_osal.c#L172) | usb_osal.c | `0x42028514` | Flash | [GCC](app/../src/legacy/usb/usb_osal_mq_delete.c) |
| [usbh_queue_send_value](src/usb/usb_osal.c#L180) | usb_osal.c | `0x42028524` | Flash | [GCC](app/../../shared/cherry/src/cherryusb/osal/idf/usb_osal_idf.c) |
| [usb_osal_mq_recv](src/usb/usb_osal.c#L192) | usb_osal.c | `0x4202859c` | Flash | [GCC](app/../../shared/cherry/src/cherryusb/osal/idf/usb_osal_idf.c) |
| [usb_osal_timer_start](src/usb/usb_osal.c#L206) | usb_osal.c | `0x42028634` | Flash | [GCC](app/../../shared/cherry/src/cherryusb/osal/idf/usb_osal_idf.c) |
| [usb_osal_msleep](src/usb/usb_osal.c#L219) | usb_osal.c | `0x42028664` | Flash | [GCC](app/../src/legacy/usb/usb_osal_msleep.c) |
| [usb_osal_malloc](src/usb/usb_osal.c#L226) | usb_osal.c | `0x42028684` | Flash | [GCC](app/../src/legacy/usb/usb_osal_malloc.c) |
| [usb_osal_free](src/usb/usb_osal.c#L233) | usb_osal.c | `0x42028694` | Flash | [GCC](app/../src/legacy/usb/usb_osal_free.c) |
| [vendor_clear_interface](src/usb/vendor.c#L31) | vendor.c | `0x4200bd74` | Flash | [Register C](app/registers/stock/host_usb_flash_02.c#L1172) |
| [vendor_disconnect](src/usb/vendor.c#L52) | vendor.c | `0x4200bdd8` | Flash | [Register C](app/registers/stock/host_usb_flash_02.c#L1218) |
| [vendor_release_interface_streams](src/usb/vendor.c#L76) | vendor.c | `0x4200beb4` | Flash | [Register C](app/registers/stock/host_usb_flash_03.c#L4) |
| [vendor_initialize_interface](src/usb/vendor.c#L112) | vendor.c | `0x4200bfb4` | Flash | [Register C](app/registers/stock/host_usb_flash_03.c#L118) |
| [vendor_claim_interface](src/usb/vendor.c#L200) | vendor.c | `0x4200c408` | Flash | [GCC](app/../src/matched/helpers/vendor_claim_interface.c#L4) |
| [vendor_initialize_hid_remainder](src/usb/vendor.c#L208) | vendor.c | `0x4200c42c` | Flash | [GCC](app/../src/usb/vendor.c) |
| [vendor_rebuild_hid_remainder](src/usb/vendor.c#L217) | vendor.c | `0x4200c444` | Flash | [GCC](app/../src/matched/core/native/vendor.c#L21) |
| [vendor_restore_alternate](src/usb/vendor.c#L235) | vendor.c | `0x4200c48c` | Flash | [Register C](app/registers/stock/host_usb_flash_03.c#L582) |
| [vendor_restore_configuration](src/usb/vendor.c#L284) | vendor.c | `0x4200c578` | Flash | [Register C](app/registers/stock/host_usb_flash_03.c#L680) |
| [vendor_first_active](src/usb/vendor.c#L307) | vendor.c | `0x4200c620` | Flash | [GCC](app/../src/matched/helpers/vendor_first_active.c#L4) |
| [vendor_reset_selection_state](src/usb/vendor.c#L320) | vendor.c | `0x4200c654` | Flash | [GCC](app/../src/usb/vendor.c) |
| [vendor_release_hid_remainders](src/usb/vendor.c#L330) | vendor.c | `0x4200c66c` | Flash | [Register C](app/registers/stock/host_usb_flash_03.c#L750) |
| [usbh_kill_urb_with_actual](src/usb/vendor_streams.c#L36) | vendor_streams.c | `0x420282d8` | Flash | [GCC](app/../src/usb/vendor_streams.c) |
| [vendor_take_relay](src/usb/vendor_streams.c#L44) | vendor_streams.c | `0x4202fea4` | Flash | [GCC](app/../src/usb/vendor_streams.c) |
| [vendor_give_relay](src/usb/vendor_streams.c#L52) | vendor_streams.c | `0x4202fed8` | Flash | [GCC](app/c/bindings_4.c) |
| [vendor_update_frame_participation](src/usb/vendor_streams.c#L60) | vendor_streams.c | `0x4202e388` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L901) |
| [vendor_claim_arm](src/usb/vendor_streams.c#L77) | vendor_streams.c | `0x4202e3f0` | Flash | [GCC](app/../src/matched/helpers/vendor_claim_arm.c#L4) |
| [vendor_wait_activity](src/usb/vendor_streams.c#L92) | vendor_streams.c | `0x4202e570` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L942) |
| [vendor_queue_partial](src/usb/vendor_streams.c#L110) | vendor_streams.c | `0x4202e6e8` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L1116) |
| [vendor_history_drop](src/usb/vendor_streams.c#L128) | vendor_streams.c | `0x4038e08c` | IRAM | [Register C](app/registers/stock/host_usb_iram_02.c#L117) |
| [vendor_sorted_indices](src/usb/vendor_streams.c#L145) | vendor_streams.c | `0x4038e908` | IRAM | [Register C](app/registers/stock/host_usb_iram_02.c#L148) |
| [vendor_allocate_stream](src/usb/vendor_streams.c#L202) | vendor_streams.c | `0x4202fef0` | Flash | [Register C](app/registers/stock/host_usb_flash_06.c#L1191) |
| [vendor_start_streams](src/usb/vendor_streams.c#L321) | vendor_streams.c | `0x420302c4` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L4) |
| [vendor_release_streams](src/usb/vendor_streams.c#L333) | vendor_streams.c | `0x4203035c` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L70) |
| [vendor_discard_saved_endpoint_state](src/usb/vendor_streams.c#L377) | vendor_streams.c | `0x42030d3c` | Flash | [GCC](app/../src/matched/helpers/vendor_discard_saved_endpoint_state.c#L4) |
| [vendor_clear_pause](src/usb/vendor_streams.c#L388) | vendor_streams.c | `0x4203153c` | Flash | [GCC](app/c/bindings_0.c) |
| [vendor_resume_port_streams](src/usb/vendor_streams.c#L397) | vendor_streams.c | `0x4203154c` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L661) |
| [vendor_reset_saved_state](src/usb/vendor_streams.c#L422) | vendor_streams.c | `0x42031684` | Flash | [Register C](app/registers/stock/host_usb_flash_07.c#L785) |

## Enumeration

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [sub_4200e824](src/enumeration/capture_descriptors.c#L22) | capture_descriptors.c | `0x4200e824` | Flash | [Register C](app/registers/stock/application_flash_01.c#L4) |
| [sub_420146e4](src/enumeration/capture_helpers.c#L11) | capture_helpers.c | `0x420146e4` | Flash | [Register C](app/registers/stock/application_flash_04.c#L4) |
| [sub_42014744](src/enumeration/capture_helpers.c#L26) | capture_helpers.c | `0x42014744` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L31) |
| [sub_42014760](src/enumeration/capture_helpers.c#L35) | capture_helpers.c | `0x42014760` | Flash | [GCC](app/../src/enumeration/capture_helpers.c) |
| [sub_42014cd8](src/enumeration/capture_helpers.c#L49) | capture_helpers.c | `0x42014cd8` | Flash | [Register C](app/registers/stock/application_flash_05.c#L4) |
| [sub_4200f6d4](src/enumeration/capture_poll.c#L8) | capture_poll.c | `0x4200f6d4` | Flash | [Register C](app/registers/stock/application_flash_02.c#L4) |
| [capture_process_entries](src/enumeration/capture_process.c#L78) | capture_process.c | `0x42011160` | Flash | [Register C](app/registers/stock/diagnostic_flash_01.c#L4) |
| [sub_4200eae0](src/enumeration/capture_statistics.c#L15) | capture_statistics.c | `0x4200eae0` | Flash | [Register C](app/registers/stock/application_flash_01.c#L205) |
| [sub_4200e958](src/enumeration/capture_statistics.c#L43) | capture_statistics.c | `0x4200e958` | Flash | [Register C](app/registers/stock/application_flash_01.c#L143) |
| [sub_4200eb30](src/enumeration/capture_statistics.c#L70) | capture_statistics.c | `0x4200eb30` | Flash | [Register C](app/registers/stock/application_flash_01.c#L243) |

## Control transfers

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [capture_control_requests](src/controls/control_capture.c#L956) | control_capture.c | `0x42036b08` | Flash | [Register C](app/registers/stock/diagnostic_flash_03.c#L4) |
| [capture_recall_setup](src/controls/control_io.c#L6) | control_io.c | `0x42034d04` | Flash | [Register C](app/registers/stock/host_control_flash_01.c#L4) |
| [capture_read_descriptor](src/controls/control_io.c#L41) | control_io.c | `0x4203531c` | Flash | [Register C](app/registers/stock/host_control_flash_01.c#L39) |
| [capture_transfer](src/controls/control_io.c#L47) | control_io.c | `0x4203538c` | Flash | [Register C](app/registers/stock/host_control_flash_01.c#L84) |
| [capture_validate_port](src/controls/control_io.c#L70) | control_io.c | `0x42035740` | Flash | [Register C](app/registers/stock/host_control_flash_01.c#L142) |
| [capture_set_state](src/controls/control_io.c#L106) | control_io.c | `0x420358d8` | Flash | [Register C](app/registers/stock/host_control_flash_01.c#L312) |
| [capture_classify](src/controls/control_io.c#L123) | control_io.c | `0x4203610c` | Flash | [Register C](app/registers/stock/host_control_flash_01.c#L404) |
| [capture_padding](src/controls/control_io.c#L157) | control_io.c | `0x420361ec` | Flash | [Register C](app/registers/stock/host_control_flash_01.c#L503) |

## Power and indicators

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [sub_42035478](src/power/control_power.c#L11) | control_power.c | `0x42035478` | Flash | [Register C](app/registers/stock/application_flash_15.c#L409) |
| [sub_42035548](src/power/control_power.c#L43) | control_power.c | `0x42035548` | Flash | [Register C](app/registers/stock/application_flash_15.c#L496) |
| [sub_4201bed8](src/power/indicators.c#L14) | indicators.c | `0x4201bed8` | Flash | [Register C](app/registers/stock/application_flash_11.c#L4) |
| [sub_4201bfd8](src/power/indicators.c#L54) | indicators.c | `0x4201bfd8` | Flash | [Register C](app/registers/stock/application_flash_11.c#L112) |
| [host_led_override_set](src/power/indicators.c#L75) | indicators.c | `0x4201c09c` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L78) |
| [host_resume_stream_polling](src/power/polling_resume.c#L13) | polling_resume.c | `0x4202ef08` | Flash | [Register C](app/registers/stock/diagnostic_flash_02.c#L103) |
| [sub_42035420](src/power/resume.c#L8) | resume.c | `0x42035420` | Flash | [Register C](app/registers/stock/application_flash_15.c#L370) |
| [host_check_resume_frames](src/power/resume.c#L28) | resume.c | `0x42039ac0` | Flash | [Register C](app/registers/stock/diagnostic_flash_04.c#L4) |
| [sub_4203cc18](src/power/resume_isr.c#L6) | resume_isr.c | `0x4203cc18` | Flash | [Register C](app/registers/stock/application_flash_16.c#L4) |
| [sub_4202e79c](src/power/stream_power.c#L11) | stream_power.c | `0x4202e79c` | Flash | [Register C](app/registers/stock/application_flash_13.c#L160) |
| [sub_4202e88c](src/power/stream_power.c#L32) | stream_power.c | `0x4202e88c` | Flash | [Register C](app/registers/stock/application_flash_13.c#L265) |
| [sub_4202ea14](src/power/stream_power.c#L55) | stream_power.c | `0x4202ea14` | Flash | [Register C](app/registers/stock/application_flash_13.c#L428) |
| [sub_4202eea4](src/power/stream_power.c#L75) | stream_power.c | `0x4202eea4` | Flash | [Register C](app/registers/stock/application_flash_13.c#L797) |
| [sub_42030e50](src/power/stream_power.c#L92) | stream_power.c | `0x42030e50` | Flash | [GCC](app/../src/matched/drivers/stream_control.c#L72) |
| [sub_42031308](src/power/stream_power.c#L104) | stream_power.c | `0x42031308` | Flash | [Register C](app/registers/stock/application_flash_14.c#L1144) |
| [sub_42031488](src/power/stream_power.c#L149) | stream_power.c | `0x42031488` | Flash | [Register C](app/registers/stock/application_flash_15.c#L4) |
| [sub_420314dc](src/power/stream_power.c#L166) | stream_power.c | `0x420314dc` | Flash | [Register C](app/registers/stock/application_flash_15.c#L44) |

## Commands and messages

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [crc16_update](src/protocol/framing.c#L45) | framing.c | `0x40380dd4` | IRAM | [GCC](app/../src/protocol/framing.c) |
| [link_frame_encode](src/protocol/framing.c#L59) | framing.c | `0x40380b64` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L324) |
| [link_frame_patch_payload](src/protocol/framing.c#L82) | framing.c | `0x40380c34` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L413) |
| [link_parser_init](src/protocol/framing.c#L104) | framing.c | `0x4201c11c` | Flash | [GCC](app/c/bindings_3.c) |
| [link_parser_reset](src/protocol/framing.c#L116) | framing.c | `0x40381e28` | IRAM | [GCC](app/c/leaves.c) |
| [link_parser_feed](src/protocol/framing.c#L128) | framing.c | `0x40380c84` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L1093) |
| [host_link_generation](src/protocol/host_dispatch.c#L47) | host_dispatch.c | `0x4037707c` | IRAM | [GCC](app/c/bindings_0.c) |
| [out_handle_short](src/protocol/host_dispatch.c#L57) | host_dispatch.c | `0x4200d980` | Flash | [GCC](app/../src/protocol/host_dispatch.c) |
| [out_handle_timed](src/protocol/host_dispatch.c#L69) | host_dispatch.c | `0x4200d9a8` | Flash | [GCC](app/../src/matched/helpers/out_handle_extended.c#L4) |
| [ordered_interface_request](src/protocol/host_dispatch.c#L81) | host_dispatch.c | `0x4203d0d0` | Flash | [GCC](app/../src/protocol/host_dispatch.c) |
| [ordered_generation_marker](src/protocol/host_dispatch.c#L96) | host_dispatch.c | `0x4203d194` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L96) |
| [ordered_power_request](src/protocol/host_dispatch.c#L105) | host_dispatch.c | `0x4203d1ac` | Flash | [GCC](app/../src/matched/core/native/queue.c#L104) |
| [ordered_remote_wakeup_request](src/protocol/host_dispatch.c#L118) | host_dispatch.c | `0x4203d1dc` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L102) |
| [ordered_request_4d](src/protocol/host_dispatch.c#L128) | host_dispatch.c | `0x4203d1fc` | Flash | [GCC](app/../src/matched/core/native/queue.c#L114) |
| [ordered_request_4e](src/protocol/host_dispatch.c#L143) | host_dispatch.c | `0x4203d2d8` | Flash | [GCC](app/../src/matched/core/native/queue.c#L121) |
| [ordered_request_50](src/protocol/host_dispatch.c#L155) | host_dispatch.c | `0x4203d22c` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L67) |
| [host_accept_status_54](src/protocol/host_dispatch.c#L185) | host_dispatch.c | `0x4203d5c4` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L138) |
| [host_link_message](src/protocol/host_dispatch.c#L207) | host_dispatch.c | `0x4038f49c` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L485) |
| [link_set_frame_handler](src/protocol/link_dispatch.c#L23) | link_dispatch.c | `0x42029440` | Flash | [GCC](app/c/bindings_0.c) |
| [link_frame_dispatch](src/protocol/link_dispatch.c#L33) | link_dispatch.c | `0x40383c70` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L4) |
| [link_send_wait100](src/protocol/link_dispatch.c#L67) | link_dispatch.c | `0x40383c3c` | IRAM | [GCC](app/c/bindings_0.c) |
| [link_send_now](src/protocol/link_dispatch.c#L76) | link_dispatch.c | `0x40383c54` | IRAM | [GCC](app/../src/protocol/link_dispatch.c) |
| [link_receive_publish](src/protocol/link_rx.c#L137) | link_rx.c | `0x4038014c` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L642) |
| [link_receive_deferred_isr](src/protocol/link_rx.c#L251) | link_rx.c | `0x4037ff78` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L449) |
| [link_receive_task](src/protocol/link_rx.c#L300) | link_rx.c | `0x40383d74` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L113) |
| [link_set_baud_probe_inhibit](src/protocol/link_rx.c#L352) | link_rx.c | `0x42029408` | Flash | [GCC](app/../src/protocol/link_rx.c) |
| [link_set_sync_period](src/protocol/link_sync.c#L20) | link_sync.c | `0x4202921c` | Flash | [GCC](app/c/bindings_0.c) |
| [link_start_sync_task](src/protocol/link_sync.c#L30) | link_sync.c | `0x42029230` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L47) |
| [link_read_sync_status](src/protocol/link_sync.c#L42) | link_sync.c | `0x42029274` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L405) |
| [link_remote_to_local_us](src/protocol/link_sync.c#L78) | link_sync.c | `0x42029308` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L471) |
| [link_frame_enqueue](src/protocol/link_tx.c#L31) | link_tx.c | `0x40383aa4` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L327) |
| [link_set_tx_filter](src/protocol/link_tx.c#L75) | link_tx.c | `0x42029394` | Flash | [GCC](app/c/bindings_0.c) |
| [link_create_fourth_tx_queue](src/protocol/link_tx.c#L85) | link_tx.c | `0x420293a4` | Flash | [GCC](app/../src/matched/core/native/queue.c#L52) |
| [link_snapshot_tx_counts](src/protocol/link_tx.c#L97) | link_tx.c | `0x420293c4` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L532) |
| [link_tx_counts_reached](src/protocol/link_tx.c#L107) | link_tx.c | `0x420293e0` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L549) |

## Tasks

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [link_configure_receive](src/tasks/link_workers.c#L24) | link_workers.c | `0x420290bc` | Flash | [Register C](app/registers/stock/task_map_flash_01.c#L4) |
| [link_configure_soft_receive](src/tasks/link_workers.c#L35) | link_workers.c | `0x42029140` | Flash | [Register C](app/registers/stock/task_map_flash_01.c#L64) |
| [link_send_with_scratch](src/tasks/link_workers.c#L82) | link_workers.c | `0x40380a7c` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L59) |
| [link_can_send_direct](src/tasks/link_workers.c#L96) | link_workers.c | `0x4037fa8c` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L4) |
| [link_try_direct_frame](src/tasks/link_workers.c#L117) | link_workers.c | `0x403809c4` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L202) |
| [link_send_from_isr](src/tasks/link_workers.c#L127) | link_workers.c | `0x40380874` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L431) |
| [host_admit_link_frame](src/tasks/link_workers.c#L151) | link_workers.c | `0x42035054` | Flash | [Register C](app/registers/stock/task_map_flash_01.c#L462) |
| [link_transmit_task](src/tasks/link_workers.c#L242) | link_workers.c | `0x4038058c` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L1136) |
| [credit_receive](src/tasks/link_workers.c#L251) | link_workers.c | `0x4037769c` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L579) |
| [hid_get_report_enqueue](src/tasks/link_workers.c#L282) | link_workers.c | `0x4203d3f0` | Flash | [Register C](app/registers/stock/task_map_flash_01.c#L558) |
| [host_enqueue_link_work](src/tasks/link_workers.c#L302) | link_workers.c | `0x4038c1a0` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L696) |
| [host_pipe_submit_event1](src/tasks/link_workers.c#L327) | link_workers.c | `0x4202dd6c` | Flash | [Register C](app/registers/stock/task_map_flash_01.c#L161) |
| [host_pipe_submit_event4](src/tasks/link_workers.c#L334) | link_workers.c | `0x4202e240` | Flash | [Register C](app/registers/stock/task_map_flash_01.c#L214) |
| [host_drain_vendor_workers](src/tasks/link_workers.c#L344) | link_workers.c | `0x4202fdec` | Flash | [Register C](app/registers/stock/task_map_flash_01.c#L379) |
| [hid_forward_task](src/tasks/link_workers.c#L445) | link_workers.c | `0x4039196c` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L945) |
| [vendor_find_by_endpoint](src/tasks/link_workers.c#L461) | link_workers.c | `0x4038f43c` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L164) |
| [vendor_forward_item](src/tasks/link_workers.c#L473) | link_workers.c | `0x403777b4` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L282) |
| [vendor_forward_task](src/tasks/link_workers.c#L529) | link_workers.c | `0x4202ead8` | Flash | [Register C](app/registers/stock/task_map_flash_01.c#L273) |
| [vendor_interrupt_task](src/tasks/link_workers.c#L548) | link_workers.c | `0x4038ea64` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L786) |

## UART and clock synchronization

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [host_recover_after_capture_timeout](src/transport/host_peer_capture_worker.c#L145) | host_peer_capture_worker.c | `0x4203b408` | Flash | [Register C](app/registers/stock/diagnostic_flash_06.c#L4) |
| [sub_42036398](src/transport/host_peer_snapshot.c#L9) | host_peer_snapshot.c | `0x42036398` | Flash | [Register C](app/registers/stock/host_control_flash_01.c#L609) |
| [sub_4201b5d4](src/transport/host_peer_snapshot.c#L24) | host_peer_snapshot.c | `0x4201b5d4` | Flash | [Register C](app/registers/stock/application_flash_10.c#L47) |
| [sub_4201b658](src/transport/host_peer_snapshot.c#L49) | host_peer_snapshot.c | `0x4201b658` | Flash | [Register C](app/registers/stock/application_flash_10.c#L105) |
| [sub_4203473c](src/transport/host_peer_snapshot.c#L59) | host_peer_snapshot.c | `0x4203473c` | Flash | [Register C](app/registers/stock/application_flash_15.c#L295) |
| [sub_42034d60](src/transport/host_peer_snapshot.c#L80) | host_peer_snapshot.c | `0x42034d60` | Flash | [Register C](app/registers/stock/application_flash_15.c#L330) |
| [host_send_clone_snapshot](src/transport/host_peer_snapshot.c#L115) | host_peer_snapshot.c | `0x42036410` | Flash | [Register C](app/registers/stock/diagnostic_flash_02.c#L479) |
| [invoke_420174f0](src/transport/host_peer_snapshot.c#L197) | host_peer_snapshot.c | `0x420174f0` | Flash | [GCC](app/c/bindings_0.c) |
| [invoke_420174fc](src/transport/host_peer_snapshot.c#L206) | host_peer_snapshot.c | `0x420174fc` | Flash | [GCC](app/c/bindings_0.c) |
| [sub_42035478](src/transport/host_peer_state.c#L19) | host_peer_state.c | `0x42035478` | Flash | [Register C](app/registers/stock/application_flash_15.c#L409) |
| [sub_42034610](src/transport/host_peer_state.c#L44) | host_peer_state.c | `0x42034610` | Flash | [GCC](app/../src/matched/core/native/queue.c#L94) |
| [sub_420336f8](src/transport/host_peer_state.c#L57) | host_peer_state.c | `0x420336f8` | Flash | [GCC](app/../src/matched/helpers/sub_420336f8.c#L4) |
| [host_restore_configuration_after_reset](src/transport/host_peer_state.c#L102) | host_peer_state.c | `0x42039d4c` | Flash | [Register C](app/registers/stock/diagnostic_flash_04.c#L55) |
| [host_recover_capture_enumeration](src/transport/host_peer_state.c#L178) | host_peer_state.c | `0x4203ccc8` | Flash | [Register C](app/registers/stock/diagnostic_flash_07.c#L4) |
| [sub_420287a0](src/transport/link_clock_estimator.c#L60) | link_clock_estimator.c | `0x420287a0` | Flash | [Register C](app/registers/stock/application_flash_11.c#L191) |
| [link_sync_task](src/transport/link_clock_workers.c#L11) | link_clock_workers.c | `0x42028e10` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L131) |
| [link_retry_baud](src/transport/link_clock_workers.c#L97) | link_clock_workers.c | `0x420286a4` | Flash | [Register C](app/registers/stock/diagnostic_flash_02.c#L4) |
| [host_receive_status_52](src/transport/link_status_ack.c#L16) | link_status_ack.c | `0x42017508` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L4) |
| [sub_4037f914](src/transport/link_uart.c#L29) | link_uart.c | `0x4037f914` | IRAM | [Register C](app/registers/stock/application_iram_07.c#L4) |
| [sub_4037f9a8](src/transport/link_uart.c#L50) | link_uart.c | `0x4037f9a8` | IRAM | [Register C](app/registers/stock/application_iram_07.c#L66) |
| [link_uart_transmit_wait](src/transport/link_uart.c#L78) | link_uart.c | `0x4037fe1c` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L1241) |
| [link_uart_interrupt_handler](src/transport/link_uart.c#L122) | link_uart.c | `0x4037fb0c` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L4) |

## Polling and streaming

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [dwc2_calc_frame_interval](src/streaming/dwc_frame_interval.c#L15) | dwc_frame_interval.c | `0x420271dc` | Flash | [Register C](app/registers/stock/sdk_match_flash_07.c#L4) |
| [sub_40391738](src/streaming/frame_clock_sample.c#L13) | frame_clock_sample.c | `0x40391738` | IRAM | [Register C](app/registers/stock/application_iram_12.c#L44) |
| [sub_40391870](src/streaming/frame_clock_sample.c#L54) | frame_clock_sample.c | `0x40391870` | IRAM | [Register C](app/registers/stock/application_iram_12.c#L4) |
| [host_update_frame_controller](src/streaming/frame_controller.c#L123) | frame_controller.c | `0x42033758` | Flash | [Register C](app/registers/stock/command_map_flash_03.c#L4) |
| [host_set_exact_polling_state](src/streaming/frame_controller.c#L221) | frame_controller.c | `0x420344f4` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L4) |
| [sub_42034320](src/streaming/frame_controller.c#L251) | frame_controller.c | `0x42034320` | Flash | [Register C](app/registers/stock/application_flash_15.c#L86) |
| [sub_420336f8](src/streaming/frame_controller.c#L295) | frame_controller.c | `0x420336f8` | Flash | [GCC](app/../src/matched/helpers/sub_420336f8.c#L4) |
| [sub_4038ebe0](src/streaming/frame_credit_schedule.c#L13) | frame_credit_schedule.c | `0x4038ebe0` | IRAM | [Register C](app/registers/stock/application_iram_10.c#L43) |
| [sub_4038ecd8](src/streaming/frame_credit_schedule.c#L62) | frame_credit_schedule.c | `0x4038ecd8` | IRAM | [Register C](app/registers/stock/application_iram_10.c#L143) |
| [sub_4202e430](src/streaming/frame_schedule.c#L35) | frame_schedule.c | `0x4202e430` | Flash | [Register C](app/registers/stock/application_flash_13.c#L27) |
| [hid_apply_poll_phases](src/streaming/frame_schedule.c#L62) | frame_schedule.c | `0x4202f7f0` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L680) |
| [sub_4202fbb8](src/streaming/frame_schedule.c#L133) | frame_schedule.c | `0x4202fbb8` | Flash | [Register C](app/registers/stock/application_flash_14.c#L148) |
| [sub_4038e0d0](src/streaming/hid_completion.c#L63) | hid_completion.c | `0x4038e0d0` | IRAM | [Register C](app/registers/stock/application_iram_10.c#L1206) |
| [sub_4038e9bc](src/streaming/hid_completion.c#L139) | hid_completion.c | `0x4038e9bc` | IRAM | [GCC](app/../src/matched/helpers/sub_4038e9bc.c#L4) |
| [sub_4038ea08](src/streaming/hid_completion.c#L150) | hid_completion.c | `0x4038ea08` | IRAM | [Register C](app/registers/stock/application_iram_10.c#L4) |
| [sub_4038f760](src/streaming/hid_report_bits.c#L8) | hid_report_bits.c | `0x4038f760` | IRAM | [Register C](app/registers/stock/application_iram_11.c#L4) |
| [host_first_active_flag](src/streaming/host_records.c#L5) | host_records.c | `0x4202e2e8` | Flash | [Register C](app/registers/stock/application_flash_13.c#L4) |
| [host_write_status_pair](src/streaming/host_records.c#L20) | host_records.c | `0x42036358` | Flash | [GCC](app/../src/streaming/host_records.c#L20) |
| [sub_4202f2d4](src/streaming/polling_controls.c#L12) | polling_controls.c | `0x4202f2d4` | Flash | [Register C](app/registers/stock/application_flash_13.c#L838) |
| [hid_set_exact_polling](src/streaming/polling_controls.c#L62) | polling_controls.c | `0x4202f6e4` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L573) |
| [hid_set_poll_override](src/streaming/polling_controls.c#L98) | polling_controls.c | `0x420316c8` | Flash | [Register C](app/registers/stock/command_map_flash_02.c#L4) |
| [host_resume_stream_polling](src/streaming/polling_recovery.c#L11) | polling_recovery.c | `0x4202ef08` | Flash | [Register C](app/registers/stock/diagnostic_flash_02.c#L103) |
| [sub_4038f088](src/streaming/sof_schedule.c#L17) | sof_schedule.c | `0x4038f088` | IRAM | [Register C](app/registers/stock/application_iram_10.c#L342) |
| [sub_42030804](src/streaming/stream_drain.c#L18) | stream_drain.c | `0x42030804` | Flash | [Register C](app/registers/stock/application_flash_14.c#L275) |
| [sub_42031160](src/streaming/stream_drain.c#L95) | stream_drain.c | `0x42031160` | Flash | [Register C](app/registers/stock/application_flash_14.c#L973) |
| [sub_42031308](src/streaming/stream_drain.c#L139) | stream_drain.c | `0x42031308` | Flash | [Register C](app/registers/stock/application_flash_14.c#L1144) |
| [sub_4202eea4](src/streaming/stream_lifecycle.c#L5) | stream_lifecycle.c | `0x4202eea4` | Flash | [Register C](app/registers/stock/application_flash_13.c#L797) |
| [sub_420307cc](src/streaming/stream_lifecycle.c#L23) | stream_lifecycle.c | `0x420307cc` | Flash | [GCC](app/../src/matched/drivers/stream_control.c#L39) |
| [sub_42030d78](src/streaming/stream_lifecycle.c#L36) | stream_lifecycle.c | `0x42030d78` | Flash | [GCC](app/../src/matched/drivers/stream_control.c#L50) |
| [sub_42030db0](src/streaming/stream_lifecycle.c#L48) | stream_lifecycle.c | `0x42030db0` | Flash | [GCC](app/../src/matched/drivers/stream_control.c#L61) |
| [sub_42030de8](src/streaming/stream_lifecycle.c#L60) | stream_lifecycle.c | `0x42030de8` | Flash | [Register C](app/registers/stock/application_flash_14.c#L617) |
| [sub_42030e50](src/streaming/stream_lifecycle.c#L80) | stream_lifecycle.c | `0x42030e50` | Flash | [GCC](app/../src/matched/drivers/stream_control.c#L72) |
| [sub_420310ec](src/streaming/stream_lifecycle.c#L93) | stream_lifecycle.c | `0x420310ec` | Flash | [Register C](app/registers/stock/application_flash_14.c#L917) |
| [sub_42031488](src/streaming/stream_lifecycle.c#L114) | stream_lifecycle.c | `0x42031488` | Flash | [Register C](app/registers/stock/application_flash_15.c#L4) |
| [sub_420314dc](src/streaming/stream_lifecycle.c#L132) | stream_lifecycle.c | `0x420314dc` | Flash | [Register C](app/registers/stock/application_flash_15.c#L44) |
| [sub_42030e90](src/streaming/stream_lifecycle.c#L151) | stream_lifecycle.c | `0x42030e90` | Flash | [Register C](app/registers/stock/application_flash_14.c#L662) |
| [sub_4202f520](src/streaming/stream_timing.c#L5) | stream_timing.c | `0x4202f520` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L63) |
| [sub_4202f534](src/streaming/stream_timing.c#L15) | stream_timing.c | `0x4202f534` | Flash | [GCC](app/../src/matched/core/native/link_state.c#L69) |
| [sub_4202f548](src/streaming/stream_timing.c#L26) | stream_timing.c | `0x4202f548` | Flash | [Register C](app/registers/stock/application_flash_14.c#L4) |
| [sub_4202f618](src/streaming/stream_timing.c#L72) | stream_timing.c | `0x4202f618` | Flash | [GCC](app/../src/matched/helpers/sub_4202f618.c#L4) |
| [set_4202f664](src/streaming/stream_timing.c#L88) | stream_timing.c | `0x4202f664` | Flash | [GCC](app/c/bindings_0.c) |
| [sub_4202f674](src/streaming/stream_timing.c#L96) | stream_timing.c | `0x4202f674` | Flash | [Register C](app/registers/stock/application_flash_14.c#L94) |
| [sub_4038e450](src/streaming/vendor_completion.c#L75) | vendor_completion.c | `0x4038e450` | IRAM | [Register C](app/registers/stock/application_iram_10.c#L723) |
| [sub_403771ac](src/streaming/vendor_frame_schedule.c#L54) | vendor_frame_schedule.c | `0x403771ac` | IRAM | [Register C](app/registers/stock/application_iram_01.c#L123) |
| [sub_4037757c](src/streaming/vendor_frame_schedule.c#L131) | vendor_frame_schedule.c | `0x4037757c` | IRAM | [Register C](app/registers/stock/application_iram_01.c#L4) |
| [sub_4202e79c](src/streaming/vendor_polling.c#L5) | vendor_polling.c | `0x4202e79c` | Flash | [Register C](app/registers/stock/application_flash_13.c#L160) |
| [sub_4202e88c](src/streaming/vendor_polling.c#L27) | vendor_polling.c | `0x4202e88c` | Flash | [Register C](app/registers/stock/application_flash_13.c#L265) |
| [sub_4202e91c](src/streaming/vendor_polling.c#L59) | vendor_polling.c | `0x4202e91c` | Flash | [Register C](app/registers/stock/application_flash_13.c#L324) |
| [sub_4202ea14](src/streaming/vendor_polling.c#L79) | vendor_polling.c | `0x4202ea14` | Flash | [Register C](app/registers/stock/application_flash_13.c#L428) |
| [sub_4202ebdc](src/streaming/vendor_polling.c#L100) | vendor_polling.c | `0x4202ebdc` | Flash | [Register C](app/registers/stock/application_flash_13.c#L509) |

## Motion and diagnostic routines

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [panic_record_checksum](src/startup/retained_panic.c#L20) | startup/retained_panic.c | `0x42009d9c` | Flash | [Register C](app/registers/stock/c_reuse_flash_01.c#L4) |
| [panic_append_unfed_task](src/startup/retained_panic.c#L39) | startup/retained_panic.c | `0x42009e08` | Flash | [Register C](app/registers/stock/c_reuse_flash_01.c#L54) |
| [motion_seed_processing](src/streaming/motion_seed.c#L66) | streaming/motion_seed.c | `0x42019c90` | Flash | [Register C](app/registers/stock/c_reuse_flash_01.c#L128) |
| [motion_core_seed](src/streaming/motion_seed.c#L43) | streaming/motion_seed.c | `0x4201aaac` | Flash | [Register C](app/registers/stock/application_flash_10.c#L4) |
| [get_firmware_label](src/startup/firmware_label.c#L17) | startup/firmware_label.c | `0x4201b6c0` | Flash | [Register C](app/registers/stock/c_reuse_flash_01.c#L153) |
