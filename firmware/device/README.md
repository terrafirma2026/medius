# Device application

[Build and edit instructions](../README.md) · [All native functions](app/functions.csv) · [New code](overrides/)

Click a function to open its editable C definition. The last column links to the source used by the exact build. The table covers indexed application modules. The full native index also includes the platform libraries and earlier reconstructions.

Use `--role device --use FUNCTION` for an explicit selection. Where names overlap, select a file with `--use startup/main.c:app_main`. A flash replacement must fit the available space. IRAM code must remain cache independent.

## Capabilities and activity

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [mouse_has_activity](src/hid/activity.c#L8) | activity.c | `0x403788b0` | IRAM | [Register C](app/registers/stock/application_iram_02.c#L4) |
| [hid_has_overrides](src/hid/activity.c#L18) | activity.c | `0x40399c7c` | IRAM | [Register C](app/registers/stock/application_iram_21.c#L4) |
| [hid_has_filters](src/hid/activity.c#L35) | activity.c | `0x40399cc8` | IRAM | [Register C](app/registers/stock/application_iram_21.c#L44) |
| [gamepad_rate_snapshot](src/protocol/capabilities.c#L135) | capabilities.c | `0x420131c0` | Flash | [Register C](app/registers/stock/application_flash_07.c#L4) |
| [selected_endpoint_interval](src/protocol/capabilities.c#L95) | capabilities.c | `0x4203b2c0` | Flash | [Register C](app/registers/stock/application_flash_29.c#L83) |
| [endpoint_interval_us](src/protocol/capabilities.c#L119) | capabilities.c | `0x4203bc0c` | Flash | [Register C](app/registers/stock/application_flash_29.c#L151) |
| [mark_input_request](src/protocol/capabilities.c#L241) | capabilities.c | `0x4204caec` | Flash | [Register C](app/registers/stock/application_flash_41.c#L637) |
| [pending_mouse_report](src/protocol/capabilities.c#L253) | capabilities.c | `0x4204cb34` | Flash | [Register C](app/registers/stock/application_flash_41.c#L659) |
| [device_kind_get](src/protocol/capabilities.c#L39) | capabilities.c | `0x4204d494` | Flash | [Register C](app/registers/stock/command_map_flash_08.c#L41) |
| [mouse_caps_get](src/protocol/capabilities.c#L59) | capabilities.c | `0x4204d530` | Flash | [Register C](app/registers/stock/command_map_flash_08.c#L95) |
| [keyboard_caps_get](src/protocol/capabilities.c#L79) | capabilities.c | `0x4204d63c` | Flash | [Register C](app/registers/stock/command_map_flash_08.c#L164) |
| [rate_get](src/protocol/capabilities.c#L152) | capabilities.c | `0x4204d69c` | Flash | [Register C](app/registers/stock/command_map_flash_08.c#L208) |
| [health_flags_get](src/protocol/capabilities.c#L213) | capabilities.c | `0x4204d798` | Flash | [Register C](app/registers/stock/command_map_flash_08.c#L315) |
| [find_tagged_report](src/hid/lookups.c#L13) | lookups.c | `0x4204dad8` | Flash | [Register C](app/registers/stock/application_flash_41.c#L706) |
| [endpoint_list_contains](src/hid/lookups.c#L36) | lookups.c | `0x4204db88` | Flash | [Register C](app/registers/stock/application_flash_41.c#L747) |
| [hid_report_length](src/hid/lookups.c#L52) | lookups.c | `0x4204dbc8` | Flash | [Register C](app/registers/stock/application_flash_41.c#L784) |
| [hid_axis_result](src/hid/lookups.c#L70) | lookups.c | `0x4204dc18` | Flash | [Register C](app/registers/stock/application_flash_41.c#L824) |

## GCC application routines

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [device_group_active](src/hid/group_state.c#L10) | group_state.c | `0x403788e4` | IRAM | [GCC](app/../src/hid/group_state.c#L10) |
| [dispatch_if_enabled](src/hid/dispatch.c#L15) | dispatch.c | `0x4037e3cc` | IRAM | [GCC](app/../src/hid/dispatch.c#L15) |
| [ep0_acknowledge_out](src/usb/ep0_pending.c#L16) | ep0_pending.c | `0x403806f8` | IRAM | [GCC](app/../src/usb/ep0_pending.c#L16) |
| [find_device_item](src/hid/item_lookup.c#L19) | item_lookup.c | `0x4038802c` | IRAM | [GCC](app/../src/hid/item_lookup.c#L19) |
| [forward_config_value](src/hid/dispatch.c#L9) | dispatch.c | `0x40388cf8` | IRAM | [GCC](app/../src/hid/dispatch.c#L9) |
| [device_override_or_state](src/hid/state_query.c#L7) | state_query.c | `0x4203c85c` | Flash | [GCC](app/../src/hid/state_query.c#L7) |
| [release_if_active](src/matched/core/native/cleanup.c#L20) | core/native/cleanup.c | `0x4202904c` | Flash | [GCC](app/../src/matched/core/native/cleanup.c#L20) |
| [default_status](src/matched/core/native/cleanup.c#L28) | core/native/cleanup.c | `0x4202907c` | Flash | [GCC](app/../src/matched/core/native/cleanup.c#L28) |
| [usb_core_configured](src/matched/core/native/counters.c#L34) | core/native/counters.c | `0x40391150` | IRAM | [GCC](app/../src/matched/core/native/counters.c#L34) |
| [usbd_set_cached_address](src/matched/core/native/counters.c#L40) | core/native/counters.c | `0x40391240` | IRAM | [GCC](app/../src/matched/core/native/counters.c#L40) |
| [usbd_get_ep0_next_state](src/matched/core/native/counters.c#L46) | core/native/counters.c | `0x403914c8` | IRAM | [GCC](app/../src/matched/core/native/counters.c#L46) |
| [low_priority_empty](src/matched/core/native/counters.c#L52) | core/native/counters.c | `0x403925a4` | IRAM | [GCC](app/../src/matched/core/native/counters.c#L52) |
| [apply_update_if_queued](src/matched/core/native/counters.c#L58) | core/native/counters.c | `0x42015818` | Flash | [GCC](app/../src/matched/core/native/counters.c#L58) |
| [prepare_update_state](src/matched/core/native/counters.c#L64) | core/native/counters.c | `0x42015908` | Flash | [GCC](app/../src/matched/core/native/counters.c#L64) |
| [statistics_read_base_totals](src/matched/core/native/counters.c#L73) | core/native/counters.c | `0x4203ab24` | Flash | [GCC](app/../src/matched/core/native/counters.c#L73) |
| [device_descriptor_read_u16](src/matched/core/native/counters.c#L80) | core/native/counters.c | `0x4203b280` | Flash | [GCC](app/../src/matched/core/native/counters.c#L80) |
| [clear_active_record](src/matched/core/native/counters.c#L87) | core/native/counters.c | `0x4203b820` | Flash | [GCC](app/../src/matched/core/native/counters.c#L87) |
| [release_worker_lock](src/matched/core/native/counters.c#L94) | core/native/counters.c | `0x4203bbf4` | Flash | [GCC](app/../src/matched/core/native/counters.c#L94) |
| [read_input_generation](src/matched/core/native/counters.c#L101) | core/native/counters.c | `0x4203c90c` | Flash | [GCC](app/../src/matched/core/native/counters.c#L101) |
| [usb_low_speed_requested](src/matched/core/native/counters.c#L107) | core/native/counters.c | `0x42047554` | Flash | [GCC](app/../src/matched/core/native/counters.c#L107) |
| [input_capability_mask_get_locked](src/matched/core/native/counters.c#L113) | core/native/counters.c | `0x42049bf4` | Flash | [GCC](app/../src/matched/core/native/counters.c#L113) |
| [status_observe_host_counter](src/matched/core/native/counters.c#L122) | core/native/counters.c | `0x4204cac0` | Flash | [GCC](app/../src/matched/core/native/counters.c#L122) |
| [input_change_epoch](src/matched/core/native/counters.c#L130) | core/native/counters.c | `0x4204cb1c` | Flash | [GCC](app/../src/matched/core/native/counters.c#L130) |
| [device_product_get](src/matched/core/native/counters.c#L139) | core/native/counters.c | `0x4204d514` | Flash | [GCC](app/../src/matched/core/native/counters.c#L139) |
| [endpoint_class](src/matched/core/native/counters.c#L145) | core/native/counters.c | `0x4204db58` | Flash | [GCC](app/../src/matched/core/native/counters.c#L145) |
| [handle_frame_type_2](src/matched/core/native/dispatch.c#L9) | core/native/dispatch.c | `0x42018cb8` | Flash | [GCC](app/../src/matched/core/native/dispatch.c#L9) |
| [handle_frame_type_5](src/matched/core/native/dispatch.c#L18) | core/native/dispatch.c | `0x42018ce0` | Flash | [GCC](app/../src/matched/core/native/dispatch.c#L18) |
| [endpoint_enabled](src/matched/core/native/endpoint.c#L44) | core/native/endpoint.c | `0x403771d0` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L44) |
| [dispatch_forever](src/matched/core/native/endpoint.c#L52) | core/native/endpoint.c | `0x4037e3bc` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L52) |
| [submit_default_request](src/matched/core/native/endpoint.c#L58) | core/native/endpoint.c | `0x4037e58c` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L58) |
| [relay_transfer](src/matched/core/native/endpoint.c#L64) | core/native/endpoint.c | `0x4037e5b4` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L64) |
| [usb_device_direct_read](src/matched/core/native/endpoint.c#L70) | core/native/endpoint.c | `0x4037f71c` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L70) |
| [read_clock_pair](src/matched/core/native/endpoint.c#L76) | core/native/endpoint.c | `0x4037f844` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L76) |
| [ep0_is_sync_worker](src/matched/core/native/endpoint.c#L82) | core/native/endpoint.c | `0x403852cc` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L82) |
| [ep0_kick_deferred_setup](src/matched/core/native/endpoint.c#L89) | core/native/endpoint.c | `0x403853a8` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L89) |
| [send_in_place](src/matched/core/native/endpoint.c#L95) | core/native/endpoint.c | `0x403a18a4` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L95) |
| [send_to_buffer](src/matched/core/native/endpoint.c#L101) | core/native/endpoint.c | `0x403a18c8` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L101) |
| [dispatch_pending](src/matched/core/native/endpoint.c#L107) | core/native/endpoint.c | `0x403a328c` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L107) |
| [transfer_without_target](src/matched/core/native/endpoint.c#L115) | core/native/endpoint.c | `0x4200dc98` | Flash | [GCC](app/../src/matched/core/native/endpoint.c#L115) |
| [transfer_in_place](src/matched/core/native/endpoint.c#L121) | core/native/endpoint.c | `0x4200dcb0` | Flash | [GCC](app/../src/matched/core/native/endpoint.c#L121) |
| [update_transfer_clock](src/matched/core/native/endpoint.c#L127) | core/native/endpoint.c | `0x4203ba00` | Flash | [GCC](app/../src/matched/core/native/endpoint.c#L127) |
| [update_configured_endpoint](src/matched/core/native/endpoint.c#L146) | core/native/endpoint.c | `0x4203f510` | Flash | [GCC](app/../src/matched/core/native/endpoint.c#L146) |
| [input_flush_if_pending](src/matched/core/native/options.c#L26) | core/native/options.c | `0x4037e41c` | IRAM | [GCC](app/../src/matched/core/native/options.c#L26) |
| [input_move_cursor](src/matched/core/native/options.c#L32) | core/native/options.c | `0x4038009c` | IRAM | [GCC](app/../src/matched/core/native/options.c#L32) |
| [input_move_wheel](src/matched/core/native/options.c#L38) | core/native/options.c | `0x403800b4` | IRAM | [GCC](app/../src/matched/core/native/options.c#L38) |
| [input_move_pan](src/matched/core/native/options.c#L44) | core/native/options.c | `0x403800cc` | IRAM | [GCC](app/../src/matched/core/native/options.c#L44) |
| [input_end_change](src/matched/core/native/options.c#L50) | core/native/options.c | `0x403803c8` | IRAM | [GCC](app/../src/matched/core/native/options.c#L50) |
| [interval_us](src/matched/core/native/options.c#L56) | core/native/options.c | `0x42046a64` | Flash | [GCC](app/../src/matched/core/native/options.c#L56) |
| [inverted_option](src/matched/core/native/options.c#L63) | core/native/options.c | `0x42046a84` | Flash | [GCC](app/../src/matched/core/native/options.c#L63) |
| [option_get_imperfect](src/matched/core/native/options.c#L69) | core/native/options.c | `0x42049290` | Flash | [GCC](app/../src/matched/core/native/options.c#L69) |
| [option_get_movement_riding_ms](src/matched/core/native/options.c#L77) | core/native/options.c | `0x42049318` | Flash | [GCC](app/../src/matched/core/native/options.c#L77) |
| [option_get_bearing_window_ms](src/matched/core/native/options.c#L83) | core/native/options.c | `0x420493cc` | Flash | [GCC](app/../src/matched/core/native/options.c#L83) |
| [option_set_spread](src/matched/core/native/options.c#L89) | core/native/options.c | `0x420494d0` | Flash | [GCC](app/../src/matched/core/native/options.c#L89) |
| [option_get_render](src/matched/core/native/options.c#L98) | core/native/options.c | `0x42049510` | Flash | [GCC](app/../src/matched/core/native/options.c#L98) |
| [input_setting_update](src/matched/core/native/options.c#L106) | core/native/options.c | `0x42049bb4` | Flash | [GCC](app/../src/matched/core/native/options.c#L106) |
| [descriptor_patch_apply](src/matched/core/native/options.c#L121) | core/native/options.c | `0x4204c898` | Flash | [GCC](app/../src/matched/core/native/options.c#L121) |
| [raw_endpoint_send](src/matched/core/native/options.c#L130) | core/native/options.c | `0x4204d36c` | Flash | [GCC](app/../src/matched/core/native/options.c#L130) |
| [assign_gamepad_identity](src/matched/core/native/options.c#L138) | core/native/options.c | `0x4204d5cc` | Flash | [GCC](app/../src/matched/core/native/options.c#L138) |
| [clear_record_pair](src/matched/core/native/records.c#L23) | core/native/records.c | `0x403786b8` | IRAM | [GCC](app/../src/matched/core/native/records.c#L23) |
| [export_record_blocks](src/matched/core/native/records.c#L30) | core/native/records.c | `0x4039c2e4` | IRAM | [GCC](app/../src/matched/core/native/records.c#L30) |
| [publish_record_3](src/matched/core/native/records.c#L44) | core/native/records.c | `0x4039cc88` | IRAM | [GCC](app/../src/matched/core/native/records.c#L44) |
| [publish_record_4](src/matched/core/native/records.c#L54) | core/native/records.c | `0x4039ccb0` | IRAM | [GCC](app/../src/matched/core/native/records.c#L54) |
| [profile_read_baseline](src/matched/core/native/records.c#L61) | core/native/records.c | `0x4200ec74` | Flash | [GCC](app/../src/matched/core/native/records.c#L61) |
| [profile_read_normalization](src/matched/core/native/records.c#L67) | core/native/records.c | `0x4200ecb0` | Flash | [GCC](app/../src/matched/core/native/records.c#L67) |
| [advance_record](src/matched/core/native/records.c#L73) | core/native/records.c | `0x4200f798` | Flash | [GCC](app/../src/matched/core/native/records.c#L73) |
| [reset_record](src/matched/core/native/records.c#L82) | core/native/records.c | `0x420101ec` | Flash | [GCC](app/../src/matched/core/native/records.c#L82) |
| [reset_record_flags](src/matched/core/native/records.c#L91) | core/native/records.c | `0x42010620` | Flash | [GCC](app/../src/matched/core/native/records.c#L91) |
| [select_first](src/matched/core/native/records.c#L99) | core/native/records.c | `0x42017260` | Flash | [GCC](app/../src/matched/core/native/records.c#L99) |
| [select_second](src/matched/core/native/records.c#L105) | core/native/records.c | `0x42017274` | Flash | [GCC](app/../src/matched/core/native/records.c#L105) |
| [encode_record_words](src/matched/core/native/records.c#L111) | core/native/records.c | `0x420186dc` | Flash | [GCC](app/../src/matched/core/native/records.c#L111) |
| [reset_and_load_record](src/matched/core/native/records.c#L127) | core/native/records.c | `0x42036144` | Flash | [GCC](app/../src/matched/core/native/records.c#L127) |
| [import_record_blocks](src/matched/core/native/records.c#L37) | core/native/records.c | `0x42036cc0` | Flash | [GCC](app/../src/matched/core/native/records.c#L37) |
| [clear_collection](src/matched/core/native/records.c#L135) | core/native/records.c | `0x42037b30` | Flash | [GCC](app/../src/matched/core/native/records.c#L135) |
| [mark_all_pending](src/matched/core/native/records.c#L145) | core/native/records.c | `0x4203c7e8` | Flash | [GCC](app/../src/matched/core/native/records.c#L145) |
| [copy_text_128](src/matched/core/native/records.c#L153) | core/native/records.c | `0x4203da68` | Flash | [GCC](app/../src/matched/core/native/records.c#L153) |
| [clear_record_workspace](src/matched/core/native/records.c#L165) | core/native/records.c | `0x4203ea68` | Flash | [GCC](app/../src/matched/core/native/records.c#L165) |
| [record_limit](src/matched/core/native/records.c#L171) | core/native/records.c | `0x4204dc4c` | Flash | [GCC](app/../src/matched/core/native/records.c#L171) |
| [give_clone_mutex](src/matched/core/native/state.c#L44) | core/native/state.c | `0x4037835c` | IRAM | [GCC](app/../src/matched/core/native/state.c#L44) |
| [take_clone_mutex](src/matched/core/native/state.c#L50) | core/native/state.c | `0x40378388` | IRAM | [GCC](app/../src/matched/core/native/state.c#L50) |
| [both_queues_ready](src/matched/core/native/state.c#L56) | core/native/state.c | `0x40390bbc` | IRAM | [GCC](app/../src/matched/core/native/state.c#L56) |
| [link_kick_fast_tx](src/matched/core/native/state.c#L62) | core/native/state.c | `0x403925dc` | IRAM | [GCC](app/../src/matched/core/native/state.c#L62) |
| [give_rewrite_mutex](src/matched/core/native/state.c#L70) | core/native/state.c | `0x4200df5c` | Flash | [GCC](app/../src/matched/core/native/state.c#L70) |
| [state_pending](src/matched/core/native/state.c#L77) | core/native/state.c | `0x42011fb4` | Flash | [GCC](app/../src/matched/core/native/state.c#L77) |
| [state_inactive](src/matched/core/native/state.c#L85) | core/native/state.c | `0x4201228c` | Flash | [GCC](app/../src/matched/core/native/state.c#L85) |
| [clear_active_state](src/matched/core/native/state.c#L91) | core/native/state.c | `0x420126a0` | Flash | [GCC](app/../src/matched/core/native/state.c#L91) |
| [assign_state_words](src/matched/core/native/state.c#L99) | core/native/state.c | `0x420126c0` | Flash | [GCC](app/../src/matched/core/native/state.c#L99) |
| [state_time](src/matched/core/native/state.c#L109) | core/native/state.c | `0x42012b1c` | Flash | [GCC](app/../src/matched/core/native/state.c#L109) |
| [encode_state_fields](src/matched/core/native/state.c#L115) | core/native/state.c | `0x420130c0` | Flash | [GCC](app/../src/matched/core/native/state.c#L115) |
| [state_count](src/matched/core/native/state.c#L129) | core/native/state.c | `0x42013110` | Flash | [GCC](app/../src/matched/core/native/state.c#L129) |
| [state_size](src/matched/core/native/state.c#L135) | core/native/state.c | `0x4201316c` | Flash | [GCC](app/../src/matched/core/native/state.c#L135) |
| [state_mode](src/matched/core/native/state.c#L141) | core/native/state.c | `0x42013188` | Flash | [GCC](app/../src/matched/core/native/state.c#L141) |
| [state_status](src/matched/core/native/state.c#L147) | core/native/state.c | `0x4201319c` | Flash | [GCC](app/../src/matched/core/native/state.c#L147) |
| [get_or_create_mutex](src/matched/core/native/state.c#L153) | core/native/state.c | `0x4201d4ec` | Flash | [GCC](app/../src/matched/core/native/state.c#L153) |
| [advance_option_generation](src/matched/core/native/state.c#L164) | core/native/state.c | `0x4203b2a8` | Flash | [GCC](app/../src/matched/core/native/state.c#L164) |
| [leave_configuration_mode](src/matched/core/native/state.c#L171) | core/native/state.c | `0x4204302c` | Flash | [GCC](app/../src/matched/core/native/state.c#L171) |
| [control_prepare_reboot](src/matched/core/native/state.c#L187) | core/native/state.c | `0x42046ac0` | Flash | [GCC](app/../src/matched/core/native/state.c#L187) |
| [reset_clone_state](src/matched/core/native/state.c#L195) | core/native/state.c | `0x4204911c` | Flash | [GCC](app/../src/matched/core/native/state.c#L195) |
| [report_slot_context](src/matched/core/native/usb_status.c#L37) | core/native/usb_status.c | `0x40377248` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L37) |
| [find_report_by_id](src/matched/core/native/usb_status.c#L45) | core/native/usb_status.c | `0x4037757c` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L45) |
| [endpoint_decrement_pending](src/matched/core/native/usb_status.c#L55) | core/native/usb_status.c | `0x403776d4` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L55) |
| [submit_if_accepted](src/matched/core/native/usb_status.c#L65) | core/native/usb_status.c | `0x4037cc38` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L65) |
| [complete_pending_slot](src/matched/core/native/usb_status.c#L71) | core/native/usb_status.c | `0x4037d948` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L71) |
| [is_control_stage_available](src/matched/core/native/usb_status.c#L81) | core/native/usb_status.c | `0x4037eccc` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L81) |
| [usb_device_control_stage](src/matched/core/native/usb_status.c#L88) | core/native/usb_status.c | `0x4037f6b4` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L88) |
| [usbd_ep0_sync_get](src/matched/core/native/usb_status.c#L94) | core/native/usb_status.c | `0x4039125c` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L94) |
| [limited_mode](src/matched/core/native/usb_status.c#L100) | core/native/usb_status.c | `0x40399d4c` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L100) |
| [clone_get_configuration_count](src/matched/core/native/usb_status.c#L106) | core/native/usb_status.c | `0x403a52bc` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L106) |
| [profile_find](src/matched/core/native/usb_status.c#L113) | core/native/usb_status.c | `0x4200dfa8` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L113) |
| [profile_store_byte](src/matched/core/native/usb_status.c#L122) | core/native/usb_status.c | `0x4200f1ec` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L122) |
| [fetch_next_update_sequence](src/matched/core/native/usb_status.c#L128) | core/native/usb_status.c | `0x4201564c` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L128) |
| [take_reclone_request](src/matched/core/native/usb_status.c#L137) | core/native/usb_status.c | `0x420158e4` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L137) |
| [reboot_to_run](src/matched/core/native/usb_status.c#L147) | core/native/usb_status.c | `0x4201d220` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L147) |
| [startup_run_constructors](src/matched/core/native/usb_status.c#L154) | core/native/usb_status.c | `0x42026244` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L154) |
| [link_read_activity](src/matched/core/native/usb_status.c#L161) | core/native/usb_status.c | `0x42031200` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L161) |
| [limited_mode_high_bit](src/matched/core/native/usb_status.c#L168) | core/native/usb_status.c | `0x42036580` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L168) |
| [record_power_event](src/matched/drivers/events.c#L24) | drivers/events.c | `0x4203dd6c` | Flash | [GCC](app/../src/matched/drivers/events.c#L24) |
| [select_boot_mouse](src/matched/drivers/hid.c#L12) | drivers/hid.c | `0x4201cf7c` | Flash | [GCC](app/../src/matched/drivers/hid.c#L12) |
| [select_bitmap_mouse](src/matched/drivers/hid.c#L19) | drivers/hid.c | `0x4201cfa8` | Flash | [GCC](app/../src/matched/drivers/hid.c#L19) |
| [request_wake_if_due](src/matched/drivers/indicators.c#L31) | drivers/indicators.c | `0x4203cdc8` | Flash | [GCC](app/../src/matched/drivers/indicators.c#L31) |
| [clear_power_flags](src/matched/drivers/indicators.c#L19) | drivers/indicators.c | `0x4203d150` | Flash | [GCC](app/../src/matched/drivers/indicators.c#L19) |
| [read_emit_options](src/matched/drivers/options.c#L21) | drivers/options.c | `0x42049544` | Flash | [GCC](app/../src/matched/drivers/options.c#L21) |
| [remember_profile_pair](src/matched/drivers/storage.c#L30) | drivers/storage.c | `0x4200dfd0` | Flash | [GCC](app/../src/matched/drivers/storage.c#L30) |
| [activate_profile](src/matched/drivers/storage.c#L42) | drivers/storage.c | `0x4200e59c` | Flash | [GCC](app/../src/matched/drivers/storage.c#L42) |
| [mark_settings_pending](src/matched/drivers/storage.c#L53) | drivers/storage.c | `0x4203bb00` | Flash | [GCC](app/../src/matched/drivers/storage.c#L53) |
| [flush_pending_settings](src/matched/drivers/storage.c#L64) | drivers/storage.c | `0x4203e0c0` | Flash | [GCC](app/../src/matched/drivers/storage.c#L64) |
| [clear_snapshot_auxiliary_state](src/matched/helpers/clear_snapshot_auxiliary_state.c#L4) | helpers/clear_snapshot_auxiliary_state.c | `0x420465c8` | Flash | [GCC](app/../src/matched/helpers/clear_snapshot_auxiliary_state.c#L4) |
| [clone_configuration_has_remote_wakeup](src/matched/helpers/clone_configuration_has_remote_wakeup.c#L4) | helpers/clone_configuration_has_remote_wakeup.c | `0x403a5180` | IRAM | [GCC](app/../src/matched/helpers/clone_configuration_has_remote_wakeup.c#L4) |
| [clone_is_configured](src/matched/helpers/clone_is_configured.c#L4) | helpers/clone_is_configured.c | `0x42049164` | Flash | [GCC](app/../src/matched/helpers/clone_is_configured.c#L4) |
| [ep0_cached_alternate_slot](src/matched/helpers/ep0_cached_alternate_slot.c#L4) | helpers/ep0_cached_alternate_slot.c | `0x40377790` | IRAM | [GCC](app/../src/matched/helpers/ep0_cached_alternate_slot.c#L4) |
| [ep0_configuration_bytes_left](src/matched/helpers/ep0_configuration_bytes_left.c#L4) | helpers/ep0_configuration_bytes_left.c | `0x403a4844` | IRAM | [GCC](app/../src/matched/helpers/ep0_configuration_bytes_left.c#L4) |
| [ep0_has_previous_transfer](src/matched/helpers/ep0_has_previous_transfer.c#L4) | helpers/ep0_has_previous_transfer.c | `0x40382c08` | IRAM | [GCC](app/../src/matched/helpers/ep0_has_previous_transfer.c#L4) |
| [ep0_new_in_has_completed](src/matched/helpers/ep0_new_in_has_completed.c#L4) | helpers/ep0_new_in_has_completed.c | `0x4037cb7c` | IRAM | [GCC](app/../src/matched/helpers/ep0_new_in_has_completed.c#L4) |
| [ep0_timed_status_ready](src/matched/helpers/ep0_timed_status_ready.c#L4) | helpers/ep0_timed_status_ready.c | `0x40383508` | IRAM | [GCC](app/../src/matched/helpers/ep0_timed_status_ready.c#L4) |
| [store_nvs_erase](src/matched/helpers/extra/store_nvs_erase.c#L4) | helpers/extra/store_nvs_erase.c | `0x4200e77c` | Flash | [GCC](app/../src/matched/helpers/extra/store_nvs_erase.c#L4) |
| [sub_4200df74](src/matched/helpers/extra/sub_4200df74.c#L4) | helpers/extra/sub_4200df74.c | `0x4200df74` | Flash | [GCC](app/../src/matched/helpers/extra/sub_4200df74.c#L4) |
| [sub_4200f20c](src/matched/helpers/extra/sub_4200f20c.c#L4) | helpers/extra/sub_4200f20c.c | `0x4200f20c` | Flash | [GCC](app/../src/matched/helpers/extra/sub_4200f20c.c#L4) |
| [sub_4200f744](src/matched/helpers/extra/sub_4200f744.c#L4) | helpers/extra/sub_4200f744.c | `0x4200f744` | Flash | [GCC](app/../src/matched/helpers/extra/sub_4200f744.c#L4) |
| [sub_420105e4](src/matched/helpers/extra/sub_420105e4.c#L4) | helpers/extra/sub_420105e4.c | `0x420105e4` | Flash | [GCC](app/../src/matched/helpers/extra/sub_420105e4.c#L4) |
| [sub_420107f4](src/matched/helpers/extra/sub_420107f4.c#L4) | helpers/extra/sub_420107f4.c | `0x420107f4` | Flash | [GCC](app/../src/matched/helpers/extra/sub_420107f4.c#L4) |
| [sub_42010da4](src/matched/helpers/extra/sub_42010da4.c#L4) | helpers/extra/sub_42010da4.c | `0x42010da4` | Flash | [GCC](app/../src/matched/helpers/extra/sub_42010da4.c#L4) |
| [sub_42017d30](src/matched/helpers/extra/sub_42017d30.c#L4) | helpers/extra/sub_42017d30.c | `0x42017d30` | Flash | [GCC](app/../src/matched/helpers/extra/sub_42017d30.c#L4) |
| [sub_4201acc8](src/matched/helpers/extra/sub_4201acc8.c#L4) | helpers/extra/sub_4201acc8.c | `0x4201acc8` | Flash | [GCC](app/../src/matched/helpers/extra/sub_4201acc8.c#L4) |
| [fault_kind_description](src/matched/helpers/fault_kind_description.c#L5) | helpers/fault_kind_description.c | `0x4200c418` | Flash | [GCC](app/../src/matched/helpers/fault_kind_description.c#L5) |
| [link_51_has_pending](src/matched/helpers/link_51_has_pending.c#L4) | helpers/link_51_has_pending.c | `0x4200dc70` | Flash | [GCC](app/../src/matched/helpers/link_51_has_pending.c#L4) |
| [option_get_spread](src/matched/helpers/option_get_spread.c#L4) | helpers/option_get_spread.c | `0x42049a8c` | Flash | [GCC](app/../src/matched/helpers/option_get_spread.c#L4) |
| [profile_stamp_pending](src/matched/helpers/profile_stamp_pending.c#L4) | helpers/profile_stamp_pending.c | `0x4200e5cc` | Flash | [GCC](app/../src/matched/helpers/profile_stamp_pending.c#L4) |
| [sub_403772c8](src/matched/helpers/sub_403772c8.c#L4) | helpers/sub_403772c8.c | `0x403772c8` | IRAM | [GCC](app/../src/matched/helpers/sub_403772c8.c#L4) |
| [sub_40377498](src/matched/helpers/sub_40377498.c#L4) | helpers/sub_40377498.c | `0x40377498` | IRAM | [GCC](app/../src/matched/helpers/sub_40377498.c#L4) |
| [sub_403776fc](src/matched/helpers/sub_403776fc.c#L4) | helpers/sub_403776fc.c | `0x403776fc` | IRAM | [GCC](app/../src/matched/helpers/sub_403776fc.c#L4) |
| [sub_403778b8](src/matched/helpers/sub_403778b8.c#L4) | helpers/sub_403778b8.c | `0x403778b8` | IRAM | [GCC](app/../src/matched/helpers/sub_403778b8.c#L4) |
| [sub_40378318](src/matched/helpers/sub_40378318.c#L4) | helpers/sub_40378318.c | `0x40378318` | IRAM | [GCC](app/../src/matched/helpers/sub_40378318.c#L4) |
| [sub_403794ec](src/matched/helpers/sub_403794ec.c#L4) | helpers/sub_403794ec.c | `0x403794ec` | IRAM | [GCC](app/../src/matched/helpers/sub_403794ec.c#L4) |
| [sub_4037963c](src/matched/helpers/sub_4037963c.c#L4) | helpers/sub_4037963c.c | `0x4037963c` | IRAM | [GCC](app/../src/matched/helpers/sub_4037963c.c#L4) |
| [sub_4037f850](src/matched/helpers/sub_4037f850.c#L4) | helpers/sub_4037f850.c | `0x4037f850` | IRAM | [GCC](app/../src/matched/helpers/sub_4037f850.c#L4) |
| [sub_40388050](src/matched/helpers/sub_40388050.c#L4) | helpers/sub_40388050.c | `0x40388050` | IRAM | [GCC](app/../src/matched/helpers/sub_40388050.c#L4) |
| [sub_403a13e0](src/matched/helpers/sub_403a13e0.c#L4) | helpers/sub_403a13e0.c | `0x403a13e0` | IRAM | [GCC](app/../src/matched/helpers/sub_403a13e0.c#L4) |
| [sub_403a318c](src/matched/helpers/sub_403a318c.c#L4) | helpers/sub_403a318c.c | `0x403a318c` | IRAM | [GCC](app/../src/matched/helpers/sub_403a318c.c#L4) |
| [sub_4201d51c](src/matched/helpers/sub_4201d51c.c#L4) | helpers/sub_4201d51c.c | `0x4201d51c` | Flash | [GCC](app/../src/matched/helpers/sub_4201d51c.c#L4) |
| [sub_4201d598](src/matched/helpers/sub_4201d598.c#L4) | helpers/sub_4201d598.c | `0x4201d598` | Flash | [GCC](app/../src/matched/helpers/sub_4201d598.c#L4) |
| [sub_420385ec](src/matched/helpers/sub_420385ec.c#L4) | helpers/sub_420385ec.c | `0x420385ec` | Flash | [GCC](app/../src/matched/helpers/sub_420385ec.c#L4) |
| [sub_4203b84c](src/matched/helpers/sub_4203b84c.c#L4) | helpers/sub_4203b84c.c | `0x4203b84c` | Flash | [GCC](app/../src/matched/helpers/sub_4203b84c.c#L4) |
| [sub_4203b9d0](src/matched/helpers/sub_4203b9d0.c#L4) | helpers/sub_4203b9d0.c | `0x4203b9d0` | Flash | [GCC](app/../src/matched/helpers/sub_4203b9d0.c#L4) |
| [sub_4203d194](src/matched/helpers/sub_4203d194.c#L4) | helpers/sub_4203d194.c | `0x4203d194` | Flash | [GCC](app/../src/matched/helpers/sub_4203d194.c#L4) |
| [sub_4203e4cc](src/matched/helpers/sub_4203e4cc.c#L4) | helpers/sub_4203e4cc.c | `0x4203e4cc` | Flash | [GCC](app/../src/matched/helpers/sub_4203e4cc.c#L4) |
| [sub_4203e680](src/matched/helpers/sub_4203e680.c#L4) | helpers/sub_4203e680.c | `0x4203e680` | Flash | [GCC](app/../src/matched/helpers/sub_4203e680.c#L4) |

## Startup

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [fault_append_text](src/startup/fault_record.c#L5) | fault_record.c | `0x4200c3a4` | Flash | [Register C](app/registers/stock/application_flash_01.c#L4) |
| [fault_collect_task_name](src/startup/fault_record.c#L18) | fault_record.c | `0x4200c3d4` | Flash | [Register C](app/registers/stock/application_flash_01.c#L31) |
| [fault_record_sum](src/startup/fault_record.c#L33) | fault_record.c | `0x4200c444` | Flash | [Register C](app/registers/stock/application_flash_01.c#L62) |
| [link_start_sync_task](src/startup/link.c#L57) | link.c | `0x42031110` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L269) |
| [link_init](src/startup/link.c#L71) | link.c | `0x4203122c` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L298) |
| [control_uart_init](src/startup/link.c#L136) | link.c | `0x42013bc4` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L129) |
| [control_protocol_init](src/startup/link.c#L159) | link.c | `0x4201561c` | Flash | [GCC](app/../src/startup/link.c) |
| [link_read_activity](src/startup/link.c#L170) | link.c | `0x42031200` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L161) |
| [control_set_log_session_hook](src/startup/main.c#L125) | main.c | `0x42013ef4` | Flash | [GCC](app/c/bindings_0.c) |
| [control_set_first_frame_hook](src/startup/main.c#L133) | main.c | `0x42013ed8` | Flash | [GCC](app/c/bindings_0.c) |
| [control_pc_has_sent_frame](src/startup/main.c#L141) | main.c | `0x42013ec4` | Flash | [GCC](app/c/bindings_0.c) |
| [clip_get_allocation_capacity](src/startup/main.c#L150) | main.c | `0x4204bb9c` | Flash | [GCC](app/c/bindings_0.c) |
| [update_clone_is_suspended](src/startup/main.c#L158) | main.c | `0x42015928` | Flash | [GCC](app/c/bindings_0.c) |
| [update_take_reclone_request](src/startup/main.c#L166) | main.c | `0x420158e4` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L137) |
| [control_publish_link_and_interface_state](src/startup/main.c#L179) | main.c | `0x420144f8` | Flash | [GCC](app/../src/startup/main.c) |
| [primary_input_interface_is_selected](src/startup/main.c#L190) | main.c | `0x4204d62c` | Flash | [GCC](app/../src/legacy/app/primary_input_interface_is_selected.c) |
| [clear_snapshot_auxiliary_state](src/startup/main.c#L198) | main.c | `0x420465c8` | Flash | [GCC](app/../src/matched/helpers/clear_snapshot_auxiliary_state.c#L4) |
| [clone_assembly_reset](src/startup/main.c#L211) | main.c | `0x4201d000` | Flash | [GCC](app/../src/startup/main.c) |
| [clone_set_section17_storage](src/startup/main.c#L225) | main.c | `0x42028ff0` | Flash | [GCC](app/c/leaves.c) |
| [clone_section_get](src/startup/main.c#L238) | main.c | `0x42029010` | Flash | [GCC](app/c/leaves.c) |
| [clone_request](src/startup/main.c#L254) | main.c | `0x42038384` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L598) |
| [clone_release_assembly](src/startup/main.c#L262) | main.c | `0x420384e4` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L627) |
| [clone_free_temporary_storage](src/startup/main.c#L283) | main.c | `0x42038534` | Flash | [GCC](app/../src/startup/main.c) |
| [clone_publish_section17](src/startup/main.c#L296) | main.c | `0x42038558` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L661) |
| [app_main](src/startup/main.c#L740) | main.c | `0x42038b18` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L729) |
| [vListInitialise](src/startup/ready.c#L32) | ready.c | `0x40396e58` | IRAM | [GCC](app/c/leaves.c) |
| [vListInitialiseItem](src/startup/ready.c#L51) | ready.c | `0x40396e7c` | IRAM | [GCC](app/c/leaves.c) |
| [pxPortInitialiseStack](src/startup/ready.c#L63) | ready.c | `0x4203398c` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/portable/xtensa/port.c) |
| [prvInitialiseNewTask](src/startup/ready.c#L92) | ready.c | `0x40397cf0` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [prvIsYieldRequiredSMP](src/startup/ready.c#L133) | ready.c | `0x40397a98` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [prvAddNewTaskToReadyList](src/startup/ready.c#L236) | ready.c | `0x42033dfc` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [esp_ipc_isr_init](src/startup/services.c#L27) | services.c | `0x42002c34` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/port/esp_ipc_isr.c) |
| [ipc_task](src/startup/services.c#L42) | services.c | `0x40375d30` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_system/esp_ipc.c) |
| [esp_vApplicationIdleHook](src/startup/services.c#L105) | services.c | `0x420333a0` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/freertos_hooks.c) |
| [prvDeleteTCB](src/startup/services.c#L121) | services.c | `0x42033fc8` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [prvIdleTask](src/startup/services.c#L153) | services.c | `0x40397c5c` | IRAM | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [timer_list_lock](src/startup/services.c#L212) | services.c | `0x40387d94` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_timer/src/esp_timer.c) |
| [timer_list_unlock](src/startup/services.c#L221) | services.c | `0x40387df8` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_timer/src/esp_timer.c) |
| [esp_timer_task](src/startup/services.c#L245) | services.c | `0x420234ac` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_timer/src/esp_timer.c) |
| [do_multicore_settings](src/startup/startup.c#L121) | startup.c | `0x40375e9c` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [startup_init_early_clock](src/startup/startup.c#L136) | startup.c | `0x42002c1c` | Flash | [GCC](app/c/bindings_0.c) |
| [startup_init_external_memory](src/startup/startup.c#L144) | startup.c | `0x42002970` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [bootloader_init_mem](src/startup/startup.c#L159) | startup.c | `0x420216e0` | Flash | [GCC](app/c/bindings_0.c) |
| [startup_route_interrupts](src/startup/startup.c#L167) | startup.c | `0x42002948` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [call_start_cpu1](src/startup/startup.c#L179) | startup.c | `0x40375e04` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [startup_init_hardware](src/startup/startup.c#L238) | startup.c | `0x420029a4` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [firmware_entry](src/startup/startup.c#L295) | startup.c | `0x40375f00` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_system/port/cpu_start.c) |
| [do_system_init_fn](src/startup/startup.c#L325) | startup.c | `0x420031bc` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/startup.c) |
| [startup_run_constructors](src/startup/startup.c#L351) | startup.c | `0x42026244` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L154) |
| [startup_resume_other_cores](src/startup/startup.c#L361) | startup.c | `0x42002c24` | Flash | [GCC](app/c/bindings_0.c) |
| [start_cpu0_default](src/startup/startup.c#L370) | startup.c | `0x42003228` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/startup.c) |
| [start_cpu_other_cores_default](src/startup/startup.c#L386) | startup.c | `0x403760d4` | IRAM | [GCC](app/../../shared/sdk/idf/components/esp_system/startup.c) |
| [esp_startup_start_app](src/startup/startup.c#L408) | startup.c | `0x42033908` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/app_startup.c) |
| [esp_startup_start_app_other_cores](src/startup/startup.c#L420) | startup.c | `0x42033950` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/app_startup.c) |
| [main_task](src/startup/startup.c#L438) | startup.c | `0x42033850` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/app_startup.c) |
| [xTaskCreatePinnedToCore](src/startup/tasks.c#L25) | tasks.c | `0x42034228` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [xTaskCreateStaticPinnedToCore](src/startup/tasks.c#L50) | tasks.c | `0x420342bc` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [vApplicationGetIdleTaskMemory](src/startup/tasks.c#L78) | tasks.c | `0x42033ad0` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/port_common.c) |
| [xTimerCreateTimerTask](src/startup/tasks.c#L92) | tasks.c | `0x4039920c` | IRAM | [GCC](app/../src/legacy/rtos/xTimerCreateTimerTask.c) |
| [vTaskStartScheduler](src/startup/tasks.c#L106) | tasks.c | `0x42034134` | Flash | [GCC](app/../../shared/sdk/idf/components/freertos/FreeRTOS-Kernel/tasks.c) |
| [xPortStartScheduler](src/startup/tasks.c#L149) | tasks.c | `0x42033a8c` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L569) |
| [esp_ipc_init](src/startup/tasks.c#L169) | tasks.c | `0x420026ec` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_system/esp_ipc.c) |
| [timer_task_delete](src/startup/tasks.c#L190) | tasks.c | `0x42023490` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_timer/src/esp_timer.c) |
| [esp_timer_init](src/startup/tasks.c#L209) | tasks.c | `0x420236e0` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_timer/src/esp_timer.c) |
| [esp_timer_init_os](src/startup/tasks.c#L231) | tasks.c | `0x42023778` | Flash | [GCC](app/../../shared/sdk/idf/components/esp_timer/src/esp_timer.c) |
| [usb_osal_thread_create](src/startup/tasks.c#L240) | tasks.c | `0x4202fd14` | Flash | [GCC](app/../src/startup/tasks.c) |
| [control_endpoint_reserve_task_storage](src/startup/tasks.c#L255) | tasks.c | `0x4200de50` | Flash | [GCC](app/../src/startup/tasks.c) |
| [usb_osal_thread_create_with_reserved_ep0](src/startup/tasks.c#L272) | tasks.c | `0x4200de94` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L76) |
| [identity_initialize](src/startup/workers.c#L91) | workers.c | `0x420495c0` | Flash | [Register C](app/registers/stock/app_start_flash_02.c#L392) |
| [motion_select_emission_period](src/startup/workers.c#L139) | workers.c | `0x4203d2f4` | Flash | [Register C](app/registers/stock/app_start_flash_02.c#L4) |
| [usb_start_auxiliary_timer](src/startup/workers.c#L181) | workers.c | `0x4200dd44` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L4) |
| [device_workers_init](src/startup/workers.c#L253) | workers.c | `0x42047214` | Flash | [Register C](app/registers/stock/app_start_flash_02.c#L44) |

## USB

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [dwc2_wait_in_nak](src/usb/dwc2_endpoint.c#L30) | dwc2_endpoint.c | `0x4038ccd8` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L236) |
| [dwc2_stop_iso_in](src/usb/dwc2_endpoint.c#L43) | dwc2_endpoint.c | `0x4038ce18` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L271) |
| [dwc2_close_iso_in](src/usb/dwc2_endpoint.c#L61) | dwc2_endpoint.c | `0x4038cee8` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L1257) |
| [usbd_ep_close](src/usb/dwc2_endpoint.c#L102) | dwc2_endpoint.c | `0x4038e7f0` | IRAM | [Register C](app/registers/stock/device_usb_iram_05.c#L1012) |
| [usbd_ep_set_stall](src/usb/dwc2_endpoint.c#L150) | dwc2_endpoint.c | `0x4038ea34` | IRAM | [Register C](app/registers/stock/device_usb_iram_06.c#L375) |
| [dwc2_in_fifo_cancel](src/usb/dwc2_endpoint.c#L194) | dwc2_endpoint.c | `0x4038ee20` | IRAM | [Register C](app/registers/stock/device_usb_iram_06.c#L96) |
| [dwc2_try_arm_setup_out](src/usb/dwc2_endpoint.c#L227) | dwc2_endpoint.c | `0x4038f594` | IRAM | [Register C](app/registers/stock/device_usb_iram_06.c#L303) |
| [dwc2_check_iso_in_frame](src/usb/dwc2_endpoint.c#L258) | dwc2_endpoint.c | `0x4038f644` | IRAM | [Register C](app/registers/stock/device_usb_iram_07.c#L175) |
| [dwc2_send_iso_in_frame](src/usb/dwc2_endpoint.c#L284) | dwc2_endpoint.c | `0x4038f710` | IRAM | [Register C](app/registers/stock/device_usb_iram_07.c#L259) |
| [dwc2_is_iso_endpoint](src/usb/dwc2_endpoint.c#L304) | dwc2_endpoint.c | `0x4038f7d4` | IRAM | [Register C](app/registers/stock/device_usb_iram_07.c#L4) |
| [dwc2_arm_iso_out_frame](src/usb/dwc2_endpoint.c#L316) | dwc2_endpoint.c | `0x4038f818` | IRAM | [Register C](app/registers/stock/device_usb_iram_07.c#L36) |
| [usbd_ep_open](src/usb/dwc2_endpoint.c#L417) | dwc2_endpoint.c | `0x4038ded4` | IRAM | [Register C](app/registers/stock/device_usb_iram_05.c#L57) |
| [USBD_IRQHandler](src/usb/dwc2_irq.c#L524) | dwc2_irq.c | `0x4038f978` | IRAM | [Register C](app/registers/stock/device_usb_iram_07.c#L336) |
| [usb_device_irq_trampoline](src/usb/dwc2_irq.c#L558) | dwc2_irq.c | `0x40390b50` | IRAM | [GCC](app/c/bindings_0.c) |
| [dwc2_endpoint_is_queued](src/usb/dwc2_schedule.c#L8) | dwc2_schedule.c | `0x4038cc8c` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L480) |
| [dwc2_find_free_fifo](src/usb/dwc2_schedule.c#L22) | dwc2_schedule.c | `0x4038cbb8` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L717) |
| [dwc2_fifo_priority_eligible](src/usb/dwc2_schedule.c#L36) | dwc2_schedule.c | `0x4038cbfc` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L172) |
| [dwc2_endpoint_queue_insert](src/usb/dwc2_schedule.c#L62) | dwc2_schedule.c | `0x4038cd20` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L754) |
| [dwc2_assign_fifo_and_start](src/usb/dwc2_schedule.c#L86) | dwc2_schedule.c | `0x4038d3a0` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L1017) |
| [dwc2_drain_ready_queue](src/usb/dwc2_schedule.c#L114) | dwc2_schedule.c | `0x4038d47c` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L431) |
| [dwc2_release_idle_fifo](src/usb/dwc2_schedule.c#L130) | dwc2_schedule.c | `0x4038d4d8` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L172) |
| [dwc2_remove_scheduled_transfer](src/usb/dwc2_schedule.c#L151) | dwc2_schedule.c | `0x4038d5c4` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L476) |
| [dwc2_rewind_partial_in](src/usb/dwc2_schedule.c#L184) | dwc2_schedule.c | `0x4038d784` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L271) |
| [dwc2_schedule_in](src/usb/dwc2_schedule.c#L208) | dwc2_schedule.c | `0x4038d834` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L817) |
| [dwc2_promote_waiting_in](src/usb/dwc2_schedule.c#L240) | dwc2_schedule.c | `0x4038cd84` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L804) |
| [dwc2_service_in_nak](src/usb/dwc2_schedule.c#L251) | dwc2_schedule.c | `0x4038da5c` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L387) |
| [dwc2_cancel_in](src/usb/dwc2_schedule.c#L270) | dwc2_schedule.c | `0x4038dabc` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L672) |
| [dwc2_set_priority_mask](src/usb/dwc2_schedule.c#L310) | dwc2_schedule.c | `0x4038dc0c` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L1103) |
| [usb_scheduler_delay_u8](src/usb/dwc2_transfer.c#L9) | dwc2_transfer.c | `0x40390c18` | IRAM | [GCC](app/c/bindings_0.c) |
| [usbd_dwc2_get_system_clock](src/usb/dwc2_transfer.c#L16) | dwc2_transfer.c | `0x40390c24` | IRAM | [GCC](app/c/bindings_0.c) |
| [usbd_set_address](src/usb/dwc2_transfer.c#L23) | dwc2_transfer.c | `0x4038de20` | IRAM | [GCC](app/../../shared/cherry/src/cherryusb/port/dwc2/usb_dc_dwc2.c) |
| [usbd_set_remote_wakeup](src/usb/dwc2_transfer.c#L33) | dwc2_transfer.c | `0x4038de5c` | IRAM | [GCC](app/../../shared/cherry/src/cherryusb/port/dwc2/usb_dc_dwc2.c) |
| [usbd_get_port_speed](src/usb/dwc2_transfer.c#L45) | dwc2_transfer.c | `0x4038dea8` | IRAM | [GCC](app/../../shared/cherry/src/native/device_dwc2.c) |
| [dwc2_update_idle_out_mps](src/usb/dwc2_transfer.c#L55) | dwc2_transfer.c | `0x4038cfb4` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L871) |
| [dwc2_arm_setup_size](src/usb/dwc2_transfer.c#L67) | dwc2_transfer.c | `0x4038d028` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L521) |
| [dwc2_test_endpoint_mask](src/usb/dwc2_transfer.c#L74) | dwc2_transfer.c | `0x4038d050` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L368) |
| [dwc2_abort_ep0_in](src/usb/dwc2_transfer.c#L86) | dwc2_transfer.c | `0x4038d088` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L542) |
| [usbd_ep_clear_stall](src/usb/dwc2_transfer.c#L110) | dwc2_transfer.c | `0x4038ed40` | IRAM | [Register C](app/registers/stock/device_usb_iram_06.c#L4) |
| [usbd_ep_is_stalled](src/usb/dwc2_transfer.c#L134) | dwc2_transfer.c | `0x4038efb4` | IRAM | [Register C](app/registers/stock/device_usb_iram_06.c#L267) |
| [dwc2_in_endpoint_is_busy](src/usb/dwc2_transfer.c#L148) | dwc2_transfer.c | `0x4038dda0` | IRAM | [Register C](app/registers/stock/device_usb_iram_05.c#L4) |
| [dwc2_ep_write](src/usb/dwc2_transfer.c#L166) | dwc2_transfer.c | `0x4038d194` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L660) |
| [dwc2_ep_read](src/usb/dwc2_transfer.c#L184) | dwc2_transfer.c | `0x4038d9f8` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L341) |
| [dwc2_tx_fifo_empty_process](src/usb/dwc2_transfer.c#L216) | dwc2_transfer.c | `0x4038d210` | IRAM | [Register C](app/registers/stock/device_usb_iram_04.c#L4) |
| [usbd_ep_start_read](src/usb/dwc2_transfer.c#L264) | dwc2_transfer.c | `0x4038f3a0` | IRAM | [Register C](app/registers/stock/device_usb_iram_06.c#L1070) |
| [usbd_ep_start_write](src/usb/dwc2_transfer.c#L308) | dwc2_transfer.c | `0x4038f000` | IRAM | [Register C](app/registers/stock/device_usb_iram_06.c#L697) |
| [usb_device_write_aligned](src/usb/endpoint_io.c#L16) | endpoint_io.c | `0x403785fc` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L855) |
| [usb_device_write](src/usb/endpoint_io.c#L44) | endpoint_io.c | `0x4037cf48` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L1347) |
| [usb_device_read](src/usb/endpoint_io.c#L56) | endpoint_io.c | `0x4037f6d4` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L663) |
| [ep0_reset_cycle_accounting](src/usb/endpoint_io.c#L65) | endpoint_io.c | `0x403772a4` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L4) |
| [ep0_note_driver_stall](src/usb/endpoint_io.c#L78) | endpoint_io.c | `0x4037caf8` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_force_driver_stall](src/usb/endpoint_io.c#L85) | endpoint_io.c | `0x40385304` | IRAM | [GCC](app/../src/usb/endpoint_io.c) |
| [usb_device_clear_stall](src/usb/endpoint_io.c#L94) | endpoint_io.c | `0x403a2014` | IRAM | [GCC](app/../src/usb/endpoint_io.c) |
| [usb_device_set_stall](src/usb/endpoint_io.c#L105) | endpoint_io.c | `0x403a2040` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L41) |
| [ep0_policy_route_or_default](src/usb/ep0_classifier.c#L31) | ep0_classifier.c | `0x40388288` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L920) |
| [ep0_policy_route_for_length](src/usb/ep0_classifier.c#L40) | ep0_classifier.c | `0x403882ac` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L67) |
| [ep0_policy_refine_unavailable_route](src/usb/ep0_classifier.c#L67) | ep0_classifier.c | `0x40384524` | IRAM | [Register C](app/registers/stock/device_usb_iram_02.c#L83) |
| [ep0_classify_standard_request](src/usb/ep0_classifier.c#L248) | ep0_classifier.c | `0x40384560` | IRAM | [Register C](app/registers/stock/device_usb_iram_02.c#L182) |
| [ep0_lookup_string](src/usb/ep0_descriptors.c#L18) | ep0_descriptors.c | `0x4037a324` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L22) |
| [ep0_decode_speed_replies](src/usb/ep0_descriptors.c#L47) | ep0_descriptors.c | `0x4037a3a0` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L81) |
| [ep0_apply_descriptor_policy](src/usb/ep0_descriptors.c#L68) | ep0_descriptors.c | `0x403a427c` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L586) |
| [clone_selected_configuration_patched](src/usb/ep0_descriptors.c#L87) | ep0_descriptors.c | `0x403a349c` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L554) |
| [ep0_get_special_descriptor](src/usb/ep0_descriptors.c#L101) | ep0_descriptors.c | `0x403a486c` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L1105) |
| [ep0_lookup_hid_override](src/usb/ep0_descriptors.c#L155) | ep0_descriptors.c | `0x4037a45c` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L411) |
| [ep0_find_hid_descriptor](src/usb/ep0_descriptors.c#L176) | ep0_descriptors.c | `0x40387fec` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L445) |
| [ep0_current_max_packet](src/usb/ep0_dispatch.c#L25) | ep0_dispatch.c | `0x4037cf20` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_runtime_phase_active](src/usb/ep0_dispatch.c#L33) | ep0_dispatch.c | `0x4037c9d8` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_should_defer_setup](src/usb/ep0_dispatch.c#L42) | ep0_dispatch.c | `0x4037ca24` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L923) |
| [ep0_has_cached_config](src/usb/ep0_dispatch.c#L68) | ep0_dispatch.c | `0x42046b7c` | Flash | [GCC](app/c/bindings_0.c) |
| [ep0_has_cached_alternate](src/usb/ep0_dispatch.c#L75) | ep0_dispatch.c | `0x42046b94` | Flash | [GCC](app/c/bindings_3.c) |
| [ep0_has_cached_hid_reply](src/usb/ep0_dispatch.c#L82) | ep0_dispatch.c | `0x42046bac` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L769) |
| [ep0_pending_affects_setup](src/usb/ep0_dispatch.c#L96) | ep0_dispatch.c | `0x4203ab70` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L517) |
| [ep0_hid_status_available](src/usb/ep0_dispatch.c#L136) | ep0_dispatch.c | `0x4037ebdc` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L1067) |
| [ep0_keep_timed_transfer](src/usb/ep0_dispatch.c#L147) | ep0_dispatch.c | `0x4037ecec` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_dispatch_live_setup](src/usb/ep0_dispatch.c#L166) | ep0_dispatch.c | `0x40384fd0` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L940) |
| [ep0_clear_deferred_setup](src/usb/ep0_dispatch.c#L231) | ep0_dispatch.c | `0x40385398` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_kick_deferred_setup](src/usb/ep0_dispatch.c#L238) | ep0_dispatch.c | `0x403853a8` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L89) |
| [ep0_replay_deferred_setup](src/usb/ep0_dispatch.c#L247) | ep0_dispatch.c | `0x403853c0` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L4) |
| [ep0_process_setup](src/usb/ep0_dispatch.c#L263) | ep0_dispatch.c | `0x403a20b4` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L93) |
| [ep0_mark_handler_consumed](src/usb/ep0_events.c#L19) | ep0_events.c | `0x403911f8` | IRAM | [GCC](app/../src/usb/ep0_events.c) |
| [ep0_mark_setup_consumed](src/usb/ep0_events.c#L26) | ep0_events.c | `0x40391210` | IRAM | [GCC](app/../src/usb/ep0_events.c) |
| [ep0_mark_length_override](src/usb/ep0_events.c#L33) | ep0_events.c | `0x40391228` | IRAM | [GCC](app/../src/usb/ep0_events.c) |
| [usbd_ep0_sync_active](src/usb/ep0_events.c#L40) | ep0_events.c | `0x4039125c` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L94) |
| [ep0_can_handle_inline](src/usb/ep0_events.c#L50) | ep0_events.c | `0x4038531c` | IRAM | [Register C](app/registers/stock/device_usb_iram_03.c#L394) |
| [usbd_ep0_begin_setup](src/usb/ep0_events.c#L72) | ep0_events.c | `0x40390d14` | IRAM | [Register C](app/registers/stock/device_usb_iram_08.c#L368) |
| [usbd_event_ep0_in_complete_handler](src/usb/ep0_events.c#L160) | ep0_events.c | `0x40391274` | IRAM | [Register C](app/registers/stock/device_usb_iram_08.c#L4) |
| [usbd_event_ep0_out_complete_handler](src/usb/ep0_events.c#L191) | ep0_events.c | `0x4039130c` | IRAM | [Register C](app/registers/stock/device_usb_iram_08.c#L70) |
| [usbd_event_ep0_setup_complete_handler](src/usb/ep0_events.c#L220) | ep0_events.c | `0x403913cc` | IRAM | [Register C](app/registers/stock/device_usb_iram_08.c#L188) |
| [usbd_ep0_thread](src/usb/ep0_events.c#L243) | ep0_events.c | `0x403921a8` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L648) |
| [usbd_wait_late_sync_setup](src/usb/ep0_events.c#L301) | ep0_events.c | `0x420300cc` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L246) |
| [usbd_submit_sync_setup](src/usb/ep0_events.c#L313) | ep0_events.c | `0x42030128` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L286) |
| [ep0_in_worker](src/usb/ep0_override.c#L7) | ep0_override.c | `0x40385450` | IRAM | [GCC](app/../src/usb/ep0_override.c) |
| [ep0_is_sync_worker](src/usb/ep0_override.c#L17) | ep0_override.c | `0x403852cc` | IRAM | [GCC](app/../src/matched/core/native/endpoint.c#L82) |
| [ep0_get_route](src/usb/ep0_override.c#L24) | ep0_override.c | `0x403a2638` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L412) |
| [ep0_worker_io_suppressed](src/usb/ep0_override.c#L32) | ep0_override.c | `0x4037ee60` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_clear_stall_and_consume](src/usb/ep0_override.c#L39) | ep0_override.c | `0x403a1ff0` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L436) |
| [ep0_advance_generation](src/usb/ep0_override.c#L48) | ep0_override.c | `0x403828e8` | IRAM | [GCC](app/../src/usb/ep0_override.c) |
| [ep0_normalize_recipient](src/usb/ep0_override.c#L57) | ep0_override.c | `0x4037a404` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L370) |
| [ep0_effective_recipient](src/usb/ep0_override.c#L68) | ep0_override.c | `0x403a4ce4` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_filter_device_status](src/usb/ep0_override.c#L79) | ep0_override.c | `0x403a4a2c` | IRAM | [Register C](app/registers/stock/device_usb_iram_10.c#L202) |
| [ep0_default_wakeup_enabled](src/usb/ep0_override.c#L89) | ep0_override.c | `0x403a4a64` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_cached_alternate_slot](src/usb/ep0_override.c#L98) | ep0_override.c | `0x40377790` | IRAM | [GCC](app/../src/matched/helpers/ep0_cached_alternate_slot.c#L4) |
| [ep0_reset_cached_choices](src/usb/ep0_override.c#L107) | ep0_override.c | `0x40377af0` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L349) |
| [clone_note_set_configuration](src/usb/ep0_override.c#L119) | ep0_override.c | `0x403a52d8` | IRAM | [GCC](app/../src/usb/ep0_override.c) |
| [clone_set_descriptor_selection](src/usb/ep0_override.c#L127) | ep0_override.c | `0x403a5154` | IRAM | [GCC](app/../src/usb/ep0_override.c) |
| [ep0_select_sync_pool](src/usb/ep0_override.c#L135) | ep0_override.c | `0x42043ac8` | Flash | [GCC](app/../src/usb/ep0_override.c) |
| [clone_selected_configuration_descriptor](src/usb/ep0_override.c#L144) | ep0_override.c | `0x403a33c0` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L456) |
| [ep0_apply_request_override](src/usb/ep0_override.c#L249) | ep0_override.c | `0x403a4cf4` | IRAM | [Register C](app/registers/stock/device_usb_iram_10.c#L266) |
| [ep0_get_set_interface_stall_mask](src/usb/ep0_policy.c#L8) | ep0_policy.c | `0x403a51dc` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_get_request_policy](src/usb/ep0_policy.c#L15) | ep0_policy.c | `0x403a51e8` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_get_endpoint_status_stall_mask](src/usb/ep0_policy.c#L22) | ep0_policy.c | `0x403a51f0` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_get_interface_seen_mask](src/usb/ep0_policy.c#L29) | ep0_policy.c | `0x403a51fc` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_get_missing_interface_default_mask](src/usb/ep0_policy.c#L36) | ep0_policy.c | `0x403a5208` | IRAM | [GCC](app/c/bindings_0.c) |
| [report_set_endpoint_transition_pending](src/usb/ep0_policy.c#L43) | ep0_policy.c | `0x403a5214` | IRAM | [GCC](app/../src/usb/ep0_policy.c) |
| [ep0_note_transition](src/usb/ep0_policy.c#L53) | ep0_policy.c | `0x403a25b8` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L357) |
| [ep0_clear_interface_seen](src/usb/ep0_policy.c#L70) | ep0_policy.c | `0x403852e4` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_forget_stall](src/usb/ep0_policy.c#L77) | ep0_policy.c | `0x403852f4` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_resolve_setup_policy](src/usb/ep0_policy.c#L112) | ep0_policy.c | `0x403a2334` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L841) |
| [ep0_dispatch_sync_route](src/usb/ep0_policy.c#L172) | ep0_policy.c | `0x4203ad00` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L664) |
| [clone_get_attached](src/usb/ep0_presence.c#L6) | ep0_presence.c | `0x403a516c` | IRAM | [GCC](app/c/bindings_0.c) |
| [clone_configuration_has_remote_wakeup](src/usb/ep0_presence.c#L13) | ep0_presence.c | `0x403a5180` | IRAM | [GCC](app/../src/matched/helpers/clone_configuration_has_remote_wakeup.c#L4) |
| [clone_get_configuration_count](src/usb/ep0_presence.c#L21) | ep0_presence.c | `0x403a52bc` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L106) |
| [clone_find_configuration_index](src/usb/ep0_presence.c#L28) | ep0_presence.c | `0x403a3450` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L516) |
| [clone_configuration_value_exists](src/usb/ep0_presence.c#L42) | ep0_presence.c | `0x403a51ac` | IRAM | [Register C](app/registers/stock/device_usb_iram_10.c#L4) |
| [clone_has_bos_descriptor](src/usb/ep0_presence.c#L51) | ep0_presence.c | `0x403a6b88` | IRAM | [GCC](app/c/bindings_0.c) |
| [clone_has_report_descriptor](src/usb/ep0_presence.c#L59) | ep0_presence.c | `0x403a6c14` | IRAM | [Register C](app/registers/stock/device_usb_iram_10.c#L229) |
| [clone_has_hid_descriptor](src/usb/ep0_presence.c#L72) | ep0_presence.c | `0x403a6b98` | IRAM | [Register C](app/registers/stock/device_usb_iram_10.c#L27) |
| [clone_interface_exists](src/usb/ep0_presence.c#L106) | ep0_presence.c | `0x4037e42c` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L1012) |
| [clone_interface_alternate_exists](src/usb/ep0_presence.c#L113) | ep0_presence.c | `0x4037e4a4` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L457) |
| [clone_endpoint_is_in_active_alternate](src/usb/ep0_presence.c#L122) | ep0_presence.c | `0x403a5224` | IRAM | [Register C](app/registers/stock/device_usb_iram_10.c#L79) |
| [clone_endpoint_in_control_list](src/usb/ep0_presence.c#L145) | ep0_presence.c | `0x403777c0` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L317) |
| [clone_endpoint_is_served](src/usb/ep0_presence.c#L159) | ep0_presence.c | `0x4037ee78` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L556) |
| [ep0_effectively_configured](src/usb/ep0_presence.c#L170) | ep0_presence.c | `0x4037c9f0` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L126) |
| [ep0_sample_time](src/usb/ep0_timing.c#L76) | ep0_timing.c | `0x40380764` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L247) |
| [ep0_end_clock_sample](src/usb/ep0_timing.c#L88) | ep0_timing.c | `0x40382bf8` | IRAM | [GCC](app/c/bindings_0.c) |
| [ep0_measure_in_interval](src/usb/ep0_timing.c#L95) | ep0_timing.c | `0x40380720` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L699) |
| [ep0_begin_and_match](src/usb/ep0_timing.c#L146) | ep0_timing.c | `0x403829cc` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L1145) |
| [ep0_begin_unmatched_setup](src/usb/ep0_timing.c#L160) | ep0_timing.c | `0x40382ad8` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L1257) |
| [ep0_match_late](src/usb/ep0_timing.c#L171) | ep0_timing.c | `0x40382bb4` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L283) |
| [ep0_has_previous_transfer](src/usb/ep0_timing.c#L181) | ep0_timing.c | `0x40382c08` | IRAM | [GCC](app/../src/matched/helpers/ep0_has_previous_transfer.c#L4) |
| [ep0_clear_timed_transfer](src/usb/ep0_timing.c#L191) | ep0_timing.c | `0x4038296c` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L1104) |
| [ep0_wake_deferred_timer](src/usb/ep0_timing.c#L207) | ep0_timing.c | `0x40383784` | IRAM | [Register C](app/registers/stock/device_usb_iram_02.c#L36) |
| [ep0_timed_status_ready](src/usb/ep0_timing.c#L217) | ep0_timing.c | `0x40383508` | IRAM | [GCC](app/../src/matched/helpers/ep0_timed_status_ready.c#L4) |
| [usb_device_direct_write](src/usb/ep0_timing.c#L224) | ep0_timing.c | `0x4037cf30` | IRAM | [GCC](app/../src/usb/ep0_timing.c) |
| [ep0_issue_timed_status](src/usb/ep0_timing.c#L234) | ep0_timing.c | `0x4038352c` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L729) |
| [ep0_record_previous_in_irq](src/usb/irq_hooks.c#L22) | irq_hooks.c | `0x40383744` | IRAM | [GCC](app/../src/usb/irq_hooks.c) |
| [ep0_before_rx_setup](src/usb/irq_hooks.c#L31) | irq_hooks.c | `0x4037cb0c` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L151) |
| [ep0_sample_out_done](src/usb/irq_hooks.c#L48) | irq_hooks.c | `0x4038365c` | IRAM | [Register C](app/registers/stock/device_usb_iram_02.c#L113) |
| [ep0_rx_out_done](src/usb/irq_hooks.c#L81) | irq_hooks.c | `0x4037cb00` | IRAM | [GCC](app/../src/usb/irq_hooks.c) |
| [ep0_new_in_has_completed](src/usb/irq_hooks.c#L90) | irq_hooks.c | `0x4037cb7c` | IRAM | [GCC](app/../src/matched/helpers/ep0_new_in_has_completed.c#L4) |
| [ep0_accept_in_completion](src/usb/irq_hooks.c#L97) | irq_hooks.c | `0x40383700` | IRAM | [Register C](app/registers/stock/device_usb_iram_02.c#L4) |
| [ep0_take_timed_status](src/usb/irq_hooks.c#L109) | irq_hooks.c | `0x40383754` | IRAM | [Register C](app/registers/stock/device_usb_iram_02.c#L60) |
| [usb_device_in_complete](src/usb/irq_hooks.c#L124) | irq_hooks.c | `0x4037f60c` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L586) |
| [usb_device_out_complete](src/usb/irq_hooks.c#L142) | irq_hooks.c | `0x4037f670` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L632) |
| [usb_device_ep0_stage](src/usb/irq_hooks.c#L152) | irq_hooks.c | `0x4037f6b4` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L88) |
| [nonzero_control_arm_status](src/usb/irq_hooks.c#L161) | irq_hooks.c | `0x4037ecf8` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L515) |
| [nonzero_control_setup](src/usb/irq_hooks.c#L176) | irq_hooks.c | `0x4037ed58` | IRAM | [Register C](app/registers/stock/device_usb_iram_01.c#L198) |
| [usb_iso_in_complete](src/usb/irq_hooks.c#L193) | irq_hooks.c | `0x403a1f9c` | IRAM | [Register C](app/registers/stock/device_usb_iram_09.c#L4) |
| [ep0_configuration_bytes_left](src/usb/setup_dispatch.c#L26) | setup_dispatch.c | `0x403a4844` | IRAM | [GCC](app/../src/matched/helpers/ep0_configuration_bytes_left.c#L4) |
| [ep0_forward_unhandled_request](src/usb/setup_dispatch.c#L42) | setup_dispatch.c | `0x403a4cdc` | IRAM | [GCC](app/../src/usb/setup_dispatch.c) |
| [usbd_setup_request_handler](src/usb/setup_dispatch.c#L518) | setup_dispatch.c | `0x4039164c` | IRAM | [Register C](app/registers/stock/device_usb_iram_08.c#L899) |
| [usb_device_is_configured](src/usb/usb_core.c#L6) | usb_core.c | `0x40391150` | IRAM | [GCC](app/../src/matched/core/native/counters.c#L34) |
| [usbd_class_event_notify](src/usb/usb_core.c#L15) | usb_core.c | `0x40391170` | IRAM | [Register C](app/registers/stock/device_usb_iram_08.c#L831) |
| [usbd_set_cached_address](src/usb/usb_core.c#L31) | usb_core.c | `0x40391240` | IRAM | [GCC](app/../src/matched/core/native/counters.c#L40) |
| [usbd_event_ep_in_complete_handler](src/usb/usb_core.c#L40) | usb_core.c | `0x40391460` | IRAM | [GCC](app/../../shared/cherry/src/native/device_core.c) |
| [usbd_event_ep_out_complete_handler](src/usb/usb_core.c#L49) | usb_core.c | `0x40391494` | IRAM | [GCC](app/../../shared/cherry/src/native/device_core.c) |
| [usbd_get_ep0_next_state](src/usb/usb_core.c#L58) | usb_core.c | `0x403914c8` | IRAM | [GCC](app/../src/matched/core/native/counters.c#L46) |
| [usbd_get_ep_mult](src/usb/usb_core.c#L65) | usb_core.c | `0x403914e4` | IRAM | [Register C](app/registers/stock/device_usb_iram_08.c#L152) |
| [usbd_open_descriptor_endpoint](src/usb/usb_core.c#L76) | usb_core.c | `0x40391534` | IRAM | [Register C](app/registers/stock/device_usb_iram_08.c#L251) |
| [usbd_event_resume_handler](src/usb/usb_core.c#L101) | usb_core.c | `0x4202fe40` | Flash | [GCC](app/../../shared/cherry/src/native/device_core.c) |
| [usbd_event_suspend_handler](src/usb/usb_core.c#L111) | usb_core.c | `0x4202fe6c` | Flash | [GCC](app/../../shared/cherry/src/native/device_core.c) |
| [usbd_reset_event](src/usb/usb_core.c#L124) | usb_core.c | `0x4202fea0` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L4) |
| [usbd_desc_register](src/usb/usb_core.c#L151) | usb_core.c | `0x4202ff9c` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L111) |
| [usbd_add_interface](src/usb/usb_core.c#L165) | usb_core.c | `0x4202fff4` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L149) |
| [usbd_add_endpoint](src/usb/usb_core.c#L176) | usb_core.c | `0x4203002c` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L174) |
| [usbd_send_remote_wakeup](src/usb/usb_core.c#L188) | usb_core.c | `0x4203008c` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L216) |
| [usbd_initialize](src/usb/usb_core.c#L200) | usb_core.c | `0x420301e0` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L366) |
| [usbd_ep0_task_exists](src/usb/usb_core.c#L252) | usb_core.c | `0x420302c0` | Flash | [GCC](app/../../shared/cherry/src/native/device_core.c) |
| [usbd_deinitialize](src/usb/usb_core.c#L261) | usb_core.c | `0x420302e0` | Flash | [Register C](app/registers/stock/device_usb_flash_01.c#L466) |
| [usb_osal_mq_recv](src/usb/usb_osal.c#L24) | usb_osal.c | `0x40390c30` | IRAM | [GCC](app/../../shared/cherry/src/cherryusb/osal/idf/usb_osal_idf.c) |
| [usb_osal_mq_send](src/usb/usb_osal.c#L37) | usb_osal.c | `0x40390cac` | IRAM | [GCC](app/../src/usb/usb_osal.c) |
| [usb_osal_sem_create](src/usb/usb_osal.c#L50) | usb_osal.c | `0x4202fd6c` | Flash | [GCC](app/../src/usb/usb_osal.c) |
| [usb_osal_sem_take](src/usb/usb_osal.c#L57) | usb_osal.c | `0x4202fd80` | Flash | [GCC](app/../../shared/cherry/src/cherryusb/osal/idf/usb_osal_idf.c) |
| [usb_osal_sem_give](src/usb/usb_osal.c#L64) | usb_osal.c | `0x4202fdb4` | Flash | [GCC](app/../src/usb/usb_osal.c) |
| [usb_osal_mq_create](src/usb/usb_osal.c#L77) | usb_osal.c | `0x4202fe20` | Flash | [GCC](app/../src/usb/usb_osal.c) |
| [usb_osal_mq_delete](src/usb/usb_osal.c#L84) | usb_osal.c | `0x4202fe34` | Flash | [GCC](app/c/bindings_0.c) |
| [ep0_cancel_pending_reply](src/usb/usb_osal.c#L94) | usb_osal.c | `0x403a52ec` | IRAM | [Register C](app/registers/stock/device_usb_iram_10.c#L146) |

## HID parsing

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [report_flag_is_set](src/hid/report_state.c#L9) | report_state.c | `0x403791f8` | IRAM | [GCC](app/../src/hid/report_state.c#L9) |
| [update_keyboard_kind](src/hid/report_state.c#L17) | report_state.c | `0x4203ce9c` | Flash | [GCC](app/../src/hid/report_state.c#L17) |
| [device_apply_configuration](src/hid/clone_configuration.c#L142) | clone_configuration.c | `0x420449c0` | Flash | [Register C](app/registers/stock/diagnostic_flash_04.c#L482) |
| [clone_accept_report_fragment](src/hid/clone_report_fragment.c#L14) | clone_report_fragment.c | `0x42047f70` | Flash | [Register C](app/registers/stock/command_map_flash_05.c#L45) |
| [device_start_clone](src/hid/clone_start.c#L95) | clone_start.c | `0x420483f0` | Flash | [Register C](app/registers/stock/diagnostic_flash_05.c#L4) |
| [device_stop_clone](src/hid/clone_stop.c#L8) | clone_stop.c | `0x4204333c` | Flash | [Register C](app/registers/stock/diagnostic_flash_04.c#L4) |
| [sub_4203c098](src/hid/hid_attach.c#L63) | hid_attach.c | `0x4203c098` | Flash | [Register C](app/registers/stock/application_flash_30.c#L4) |
| [sub_4203c618](src/hid/hid_attach.c#L91) | hid_attach.c | `0x4203c618` | Flash | [Register C](app/registers/stock/application_flash_30.c#L282) |
| [sub_420343b8](src/hid/hid_parser.c#L47) | hid_parser.c | `0x420343b8` | Flash | [Register C](app/registers/stock/application_flash_22.c#L1055) |
| [sub_4203526c](src/hid/hid_runtime.c#L11) | hid_runtime.c | `0x4203526c` | Flash | [Register C](app/registers/stock/application_flash_23.c#L4) |
| [sub_420352e4](src/hid/hid_runtime.c#L24) | hid_runtime.c | `0x420352e4` | Flash | [Register C](app/registers/stock/application_flash_23.c#L60) |
| [sub_42036030](src/hid/hid_runtime.c#L59) | hid_runtime.c | `0x42036030` | Flash | [Register C](app/registers/stock/application_flash_24.c#L4) |
| [sub_42036144](src/hid/hid_runtime.c#L80) | hid_runtime.c | `0x42036144` | Flash | [GCC](app/../src/matched/core/native/records.c#L127) |
| [sub_4039c364](src/hid/hid_runtime.c#L92) | hid_runtime.c | `0x4039c364` | IRAM | [Register C](app/registers/stock/application_iram_23.c#L4) |
| [sub_42028df4](src/hid/hid_selection.c#L5) | hid_selection.c | `0x42028df4` | Flash | [Register C](app/registers/stock/application_flash_16.c#L88) |
| [sub_42028e74](src/hid/hid_selection.c#L34) | hid_selection.c | `0x42028e74` | Flash | [Register C](app/registers/stock/application_flash_16.c#L155) |
| [sub_4201cf1c](src/hid/hid_selection.c#L62) | hid_selection.c | `0x4201cf1c` | Flash | [Register C](app/registers/stock/application_flash_15.c#L769) |
| [sub_4201cf7c](src/hid/hid_selection.c#L76) | hid_selection.c | `0x4201cf7c` | Flash | [GCC](app/../src/matched/drivers/hid.c#L12) |
| [sub_4201cfa8](src/hid/hid_selection.c#L88) | hid_selection.c | `0x4201cfa8` | Flash | [GCC](app/../src/matched/drivers/hid.c#L19) |
| [sub_42028f3c](src/hid/hid_selection.c#L99) | hid_selection.c | `0x42028f3c` | Flash | [Register C](app/registers/stock/application_flash_16.c#L232) |
| [controller_update_report_flag](src/hid/report_fields.c#L5) | report_fields.c | `0x4201ae84` | Flash | [Register C](app/registers/stock/application_flash_13.c#L40) |
| [hid_pack_interface_event](src/hid/report_fields.c#L17) | report_fields.c | `0x4203d064` | Flash | [GCC](app/../src/hid/report_fields.c#L17) |
| [append_tagged_word](src/hid/report_fields.c#L27) | report_fields.c | `0x4204db28` | Flash | [Register C](app/registers/stock/application_flash_41.c#L612) |

## Gamepad reports

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [sub_4202946c](src/gamepad/driver_capabilities.c#L7) | driver_capabilities.c | `0x4202946c` | Flash | [Register C](app/registers/stock/application_flash_16.c#L370) |
| [sub_4202dce4](src/gamepad/driver_capabilities.c#L24) | driver_capabilities.c | `0x4202dce4` | Flash | [Register C](app/registers/stock/application_flash_22.c#L4) |
| [sub_4202b0c0](src/gamepad/driver_capabilities.c#L49) | driver_capabilities.c | `0x4202b0c0` | Flash | [Register C](app/registers/stock/application_flash_19.c#L4) |
| [sub_4202c0c8](src/gamepad/driver_capabilities.c#L57) | driver_capabilities.c | `0x4202c0c8` | Flash | [Register C](app/registers/stock/application_flash_20.c#L4) |
| [sub_4202c0e8](src/gamepad/driver_input_helpers.c#L7) | driver_input_helpers.c | `0x4202c0e8` | Flash | [Register C](app/registers/stock/application_flash_20.c#L21) |
| [sub_4202c12c](src/gamepad/driver_input_helpers.c#L19) | driver_input_helpers.c | `0x4202c12c` | Flash | [Register C](app/registers/stock/application_flash_20.c#L54) |
| [sub_4201897c](src/gamepad/driver_selection.c#L9) | driver_selection.c | `0x4201897c` | Flash | [Register C](app/registers/stock/application_flash_10.c#L87) |
| [sub_4201a95c](src/gamepad/driver_selection.c#L47) | driver_selection.c | `0x4201a95c` | Flash | [Register C](app/registers/stock/application_flash_12.c#L4) |
| [sub_4201ac7c](src/gamepad/driver_selection.c#L66) | driver_selection.c | `0x4201ac7c` | Flash | [Register C](app/registers/stock/application_flash_13.c#L4) |
| [sub_4201930c](src/gamepad/driver_selection.c#L83) | driver_selection.c | `0x4201930c` | Flash | [Register C](app/registers/stock/application_flash_11.c#L4) |
| [sub_42019cbc](src/gamepad/driver_selection.c#L116) | driver_selection.c | `0x42019cbc` | Flash | [Register C](app/registers/stock/application_flash_11.c#L140) |
| [sub_420114fc](src/gamepad/gamepad_state.c#L42) | gamepad_state.c | `0x420114fc` | Flash | [Register C](app/registers/stock/application_flash_05.c#L4) |
| [gamepad_allocate_interface_state](src/gamepad/gamepad_state.c#L77) | gamepad_state.c | `0x42012d90` | Flash | [Register C](app/registers/stock/diagnostic_flash_02.c#L152) |
| [sub_42013188](src/gamepad/gamepad_state.c#L167) | gamepad_state.c | `0x42013188` | Flash | [GCC](app/../src/matched/core/native/state.c#L141) |
| [sub_4201319c](src/gamepad/gamepad_state.c#L176) | gamepad_state.c | `0x4201319c` | Flash | [GCC](app/../src/matched/core/native/state.c#L147) |
| [sub_4201bbc0](src/gamepad/hid_descriptor.c#L170) | hid_descriptor.c | `0x4201bbc0` | Flash | [Register C](app/registers/stock/application_flash_14.c#L202) |
| [sub_4201bb24](src/gamepad/hid_descriptor.c#L327) | hid_descriptor.c | `0x4201bb24` | Flash | [Register C](app/registers/stock/application_flash_14.c#L128) |
| [sub_420188c4](src/gamepad/hid_gamepad.c#L14) | hid_gamepad.c | `0x420188c4` | Flash | [Register C](app/registers/stock/application_flash_10.c#L4) |
| [sub_42018a58](src/gamepad/hid_gamepad.c#L72) | hid_gamepad.c | `0x42018a58` | Flash | [Register C](app/registers/stock/application_flash_10.c#L181) |
| [sub_4202a2c8](src/gamepad/hid_gamepad.c#L129) | hid_gamepad.c | `0x4202a2c8` | Flash | [Register C](app/registers/stock/application_flash_18.c#L4) |
| [sub_4201c8d0](src/gamepad/hid_gamepad.c#L157) | hid_gamepad.c | `0x4201c8d0` | Flash | [Register C](app/registers/stock/application_flash_15.c#L516) |
| [sub_4201c41c](src/gamepad/hid_reports.c#L111) | hid_reports.c | `0x4201c41c` | Flash | [Register C](app/registers/stock/application_flash_15.c#L4) |
| [sub_4202a3f8](src/gamepad/hid_reports.c#L148) | hid_reports.c | `0x4202a3f8` | Flash | [Register C](app/registers/stock/application_flash_18.c#L143) |
| [sub_4202a9fc](src/gamepad/hid_reports.c#L219) | hid_reports.c | `0x4202a9fc` | Flash | [Register C](app/registers/stock/application_flash_18.c#L833) |
| [sub_4201b9fc](src/gamepad/steam_input.c#L27) | steam_input.c | `0x4201b9fc` | Flash | [Register C](app/registers/stock/application_flash_14.c#L4) |
| [sub_4202c19c](src/gamepad/steam_input.c#L99) | steam_input.c | `0x4202c19c` | Flash | [Register C](app/registers/stock/application_flash_20.c#L102) |
| [sub_4202de9c](src/gamepad/xbox_input.c#L30) | xbox_input.c | `0x4202de9c` | Flash | [Register C](app/registers/stock/application_flash_22.c#L198) |
| [sub_4202dd20](src/gamepad/xbox_input.c#L61) | xbox_input.c | `0x4202dd20` | Flash | [Register C](app/registers/stock/application_flash_22.c#L37) |
| [sub_4201a9d8](src/gamepad/xbox_input.c#L95) | xbox_input.c | `0x4201a9d8` | Flash | [Register C](app/registers/stock/application_flash_12.c#L66) |
| [sub_4201a9a8](src/gamepad/xbox_input.c#L108) | xbox_input.c | `0x4201a9a8` | Flash | [Register C](app/registers/stock/application_flash_12.c#L41) |
| [sub_420293b8](src/gamepad/xbox_input.c#L122) | xbox_input.c | `0x420293b8` | Flash | [Register C](app/registers/stock/application_flash_16.c#L291) |
| [sub_420294b0](src/gamepad/xbox_input.c#L183) | xbox_input.c | `0x420294b0` | Flash | [Register C](app/registers/stock/application_flash_16.c#L407) |

## Controller feedback

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [feedback_group_active](src/controller/feedback.c#L35) | feedback.c | `0x42028bbc` | Flash | [Register C](app/registers/stock/pad_fields_flash_01.c#L121) |
| [feedback_write_indicator](src/controller/feedback.c#L46) | feedback.c | `0x42028c00` | Flash | [Register C](app/registers/stock/pad_fields_flash_01.c#L157) |
| [feedback_refresh_indicator](src/controller/feedback.c#L62) | feedback.c | `0x42028c70` | Flash | [Register C](app/registers/stock/pad_fields_flash_01.c#L208) |
| [feedback_write_pair](src/controller/feedback.c#L72) | feedback.c | `0x42028cc4` | Flash | [Register C](app/registers/stock/pad_fields_flash_01.c#L250) |
| [feedback_observe_mode](src/controller/feedback.c#L87) | feedback.c | `0x42028d04` | Flash | [Register C](app/registers/stock/pad_fields_flash_01.c#L280) |
| [feedback_refresh_parameter](src/controller/feedback.c#L117) | feedback.c | `0x42028d74` | Flash | [Register C](app/registers/stock/pad_fields_flash_01.c#L328) |
| [controller_read_pair](src/controller/fields.c#L46) | fields.c | `0x42028a04` | Flash | [Register C](app/registers/stock/pad_fields_flash_01.c#L4) |
| [controller_has_pending](src/controller/fields.c#L60) | fields.c | `0x42028a44` | Flash | [Register C](app/registers/stock/pad_fields_flash_01.c#L35) |
| [controller_has_selection](src/controller/fields.c#L79) | fields.c | `0x42028a98` | Flash | [Register C](app/registers/stock/pad_fields_flash_01.c#L77) |

## Settings and profiles

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [sub_4201da58](src/settings/led.c#L5) | led.c | `0x4201da58` | Flash | [Register C](app/registers/stock/application_flash_16.c#L4) |
| [sub_4201da88](src/settings/led.c#L19) | led.c | `0x4201da88` | Flash | [Register C](app/registers/stock/application_flash_16.c#L27) |
| [sub_4201db18](src/settings/led.c#L52) | led.c | `0x4201db18` | Flash | [GCC](app/../src/power/indicators.c) |
| [led_override_set](src/settings/led.c#L77) | led.c | `0x4201dbc4` | Flash | [Register C](app/registers/stock/command_map_flash_03.c#L311) |
| [sub_4203b9d0](src/settings/persistence.c#L8) | persistence.c | `0x4203b9d0` | Flash | [GCC](app/../src/matched/helpers/sub_4203b9d0.c#L4) |
| [sub_4203bb00](src/settings/persistence.c#L19) | persistence.c | `0x4203bb00` | Flash | [GCC](app/../src/matched/drivers/storage.c#L53) |
| [sub_4203de20](src/settings/persistence.c#L32) | persistence.c | `0x4203de20` | Flash | [Register C](app/registers/stock/application_flash_32.c#L4) |
| [sub_4203df34](src/settings/persistence.c#L73) | persistence.c | `0x4203df34` | Flash | [Register C](app/registers/stock/application_flash_32.c#L116) |
| [sub_4203e0c0](src/settings/persistence.c#L114) | persistence.c | `0x4203e0c0` | Flash | [GCC](app/../src/matched/drivers/storage.c#L64) |
| [sub_4200ec74](src/settings/profile.c#L7) | profile.c | `0x4200ec74` | Flash | [GCC](app/../src/matched/core/native/records.c#L61) |
| [sub_4200ecb0](src/settings/profile.c#L15) | profile.c | `0x4200ecb0` | Flash | [GCC](app/../src/matched/core/native/records.c#L67) |
| [sub_4200eeec](src/settings/profile.c#L23) | profile.c | `0x4200eeec` | Flash | [GCC](app/../src/settings/profile.c) |
| [sub_4200ef4c](src/settings/profile.c#L38) | profile.c | `0x4200ef4c` | Flash | [GCC](app/../src/settings/profile.c) |
| [sub_4200ef94](src/settings/profile.c#L46) | profile.c | `0x4200ef94` | Flash | [GCC](app/../src/settings/profile.c) |
| [sub_4200eff4](src/settings/profile.c#L61) | profile.c | `0x4200eff4` | Flash | [GCC](app/../src/settings/profile.c) |
| [sub_4200f03c](src/settings/profile.c#L69) | profile.c | `0x4200f03c` | Flash | [GCC](app/../src/settings/profile.c) |
| [sub_4200f09c](src/settings/profile.c#L79) | profile.c | `0x4200f09c` | Flash | [GCC](app/../src/settings/profile.c) |
| [sub_4200f0e0](src/settings/profile.c#L87) | profile.c | `0x4200f0e0` | Flash | [GCC](app/../src/settings/profile.c) |
| [sub_4200f140](src/settings/profile.c#L97) | profile.c | `0x4200f140` | Flash | [GCC](app/../src/settings/profile.c) |
| [sub_4200f184](src/settings/profile.c#L105) | profile.c | `0x4200f184` | Flash | [GCC](app/../src/settings/profile.c) |
| [sub_4200f1ec](src/settings/profile.c#L120) | profile.c | `0x4200f1ec` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L122) |
| [sub_4203b84c](src/settings/profile_save.c#L9) | profile_save.c | `0x4203b84c` | Flash | [GCC](app/../src/matched/helpers/sub_4203b84c.c#L4) |
| [store_drop_persist_retry](src/settings/profile_save.c#L20) | profile_save.c | `0x4203c75c` | Flash | [Register C](app/registers/stock/diagnostic_flash_03.c#L103) |
| [sub_4204cd40](src/settings/profile_save.c#L46) | profile_save.c | `0x4204cd40` | Flash | [Register C](app/registers/stock/application_flash_41.c#L4) |
| [sub_4204ce04](src/settings/profile_save.c#L64) | profile_save.c | `0x4204ce04` | Flash | [Register C](app/registers/stock/application_flash_41.c#L87) |
| [sub_4204d260](src/settings/profile_save.c#L208) | profile_save.c | `0x4204d260` | Flash | [Register C](app/registers/stock/application_flash_41.c#L520) |
| [option_set_imperfect](src/settings/settings.c#L9) | settings.c | `0x42049184` | Flash | [Register C](app/registers/stock/command_map_flash_05.c#L410) |
| [option_get_imperfect](src/settings/settings.c#L56) | settings.c | `0x42049290` | Flash | [GCC](app/../src/matched/core/native/options.c#L69) |
| [option_set_movement_riding](src/settings/settings.c#L68) | settings.c | `0x420492b8` | Flash | [Register C](app/registers/stock/command_map_flash_05.c#L520) |
| [option_get_movement_riding_ms](src/settings/settings.c#L86) | settings.c | `0x42049318` | Flash | [GCC](app/../src/matched/core/native/options.c#L77) |
| [option_set_bearing](src/settings/settings.c#L93) | settings.c | `0x42049330` | Flash | [Register C](app/registers/stock/command_map_flash_05.c#L559) |
| [option_get_bearing_window_ms](src/settings/settings.c#L121) | settings.c | `0x420493cc` | Flash | [GCC](app/../src/matched/core/native/options.c#L83) |
| [option_get_bearing_coupled](src/settings/settings.c#L128) | settings.c | `0x420493e4` | Flash | [GCC](app/c/bindings_0.c) |
| [option_set_emit](src/settings/settings.c#L135) | settings.c | `0x420493f8` | Flash | [Register C](app/registers/stock/command_map_flash_05.c#L625) |
| [option_set_render](src/settings/settings.c#L158) | settings.c | `0x42049474` | Flash | [Register C](app/registers/stock/command_map_flash_05.c#L677) |
| [option_set_spread](src/settings/settings.c#L176) | settings.c | `0x420494d0` | Flash | [GCC](app/../src/matched/core/native/options.c#L89) |
| [option_get_emit](src/settings/settings.c#L186) | settings.c | `0x42049544` | Flash | [GCC](app/../src/matched/drivers/options.c#L21) |
| [option_set_name](src/settings/settings.c#L212) | settings.c | `0x420497a0` | Flash | [Register C](app/registers/stock/command_map_flash_05.c#L718) |
| [option_get_spread](src/settings/settings.c#L232) | settings.c | `0x42049a8c` | Flash | [GCC](app/../src/matched/helpers/option_get_spread.c#L4) |
| [input_setting_update](src/settings/settings.c#L246) | settings.c | `0x42049bb4` | Flash | [GCC](app/../src/matched/core/native/options.c#L106) |
| [factory_reset_storage](src/settings/settings.c#L262) | settings.c | `0x42049c10` | Flash | [Register C](app/registers/stock/command_map_flash_06.c#L151) |
| [sub_4200df5c](src/settings/storage.c#L14) | storage.c | `0x4200df5c` | Flash | [GCC](app/../src/matched/core/native/state.c#L70) |
| [sub_4200df74](src/settings/storage.c#L23) | storage.c | `0x4200df74` | Flash | [GCC](app/../src/matched/helpers/extra/sub_4200df74.c#L4) |
| [sub_4200dfa8](src/settings/storage.c#L40) | storage.c | `0x4200dfa8` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L113) |
| [sub_4200dfd0](src/settings/storage.c#L53) | storage.c | `0x4200dfd0` | Flash | [GCC](app/../src/matched/drivers/storage.c#L30) |
| [sub_4200e234](src/settings/storage.c#L68) | storage.c | `0x4200e234` | Flash | [Register C](app/registers/stock/application_flash_02.c#L4) |
| [store_open_device_record](src/settings/storage.c#L88) | storage.c | `0x4200e2d0` | Flash | [Register C](app/registers/stock/diagnostic_flash_01.c#L242) |
| [sub_4200e59c](src/settings/storage.c#L134) | storage.c | `0x4200e59c` | Flash | [GCC](app/../src/matched/drivers/storage.c#L42) |
| [store_nvs_erase](src/settings/storage.c#L146) | storage.c | `0x4200e77c` | Flash | [GCC](app/../src/matched/helpers/extra/store_nvs_erase.c#L4) |
| [sub_4200e7b8](src/settings/storage.c#L160) | storage.c | `0x4200e7b8` | Flash | [Register C](app/registers/stock/application_flash_02.c#L73) |
| [store_persist_flag](src/settings/storage.c#L177) | storage.c | `0x4200e834` | Flash | [Register C](app/registers/stock/diagnostic_flash_01.c#L714) |
| [sub_4200e94c](src/settings/storage.c#L215) | storage.c | `0x4200e94c` | Flash | [Register C](app/registers/stock/application_flash_02.c#L129) |
| [store_persist_u16](src/settings/storage.c#L232) | storage.c | `0x4200e9c4` | Flash | [Register C](app/registers/stock/diagnostic_flash_01.c#L836) |
| [sub_4200eae0](src/settings/storage.c#L270) | storage.c | `0x4200eae0` | Flash | [GCC](app/../src/settings/storage.c) |
| [store_persist_string](src/settings/storage.c#L283) | storage.c | `0x4200eb5c` | Flash | [Register C](app/registers/stock/diagnostic_flash_01.c#L957) |
| [sub_4200ecec](src/settings/storage.c#L322) | storage.c | `0x4200ecec` | Flash | [Register C](app/registers/stock/application_flash_02.c#L183) |
| [store_persist_patches](src/settings/storage.c#L350) | storage.c | `0x4200ed94` | Flash | [Register C](app/registers/stock/diagnostic_flash_02.c#L4) |
| [store_drop_device](src/settings/storage_queue.c#L29) | storage_queue.c | `0x4200e008` | Flash | [Register C](app/registers/stock/diagnostic_flash_01.c#L4) |
| [store_initialize_nvs](src/settings/storage_queue.c#L93) | storage_queue.c | `0x4200e420` | Flash | [Register C](app/registers/stock/diagnostic_flash_01.c#L385) |
| [store_persist_stamp](src/settings/storage_queue.c#L137) | storage_queue.c | `0x4200e5e4` | Flash | [Register C](app/registers/stock/diagnostic_flash_01.c#L542) |

## Power and indicators

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [sub_42047778](src/power/bus_events.c#L36) | bus_events.c | `0x42047778` | Flash | [Register C](app/registers/stock/application_flash_39.c#L4) |
| [sub_4201da58](src/power/indicators.c#L13) | indicators.c | `0x4201da58` | Flash | [Register C](app/registers/stock/application_flash_16.c#L4) |
| [sub_4201da88](src/power/indicators.c#L25) | indicators.c | `0x4201da88` | Flash | [Register C](app/registers/stock/application_flash_16.c#L27) |
| [sub_4201db18](src/power/indicators.c#L58) | indicators.c | `0x4201db18` | Flash | [GCC](app/../src/power/indicators.c) |
| [led_override_set](src/power/indicators.c#L75) | indicators.c | `0x4201dbc4` | Flash | [Register C](app/registers/stock/command_map_flash_03.c#L311) |
| [sub_42049880](src/power/power_events.c#L8) | power_events.c | `0x42049880` | Flash | [Register C](app/registers/stock/application_flash_40.c#L4) |
| [sub_4203ecd0](src/power/power_events.c#L22) | power_events.c | `0x4203ecd0` | Flash | [GCC](app/../src/power/power_events.c) |
| [sub_42046a84](src/power/power_events.c#L32) | power_events.c | `0x42046a84` | Flash | [GCC](app/../src/matched/core/native/options.c#L63) |
| [sub_4203d150](src/power/power_events.c#L39) | power_events.c | `0x4203d150` | Flash | [GCC](app/../src/matched/drivers/indicators.c#L19) |
| [sub_4203d194](src/power/power_events.c#L52) | power_events.c | `0x4203d194` | Flash | [GCC](app/../src/matched/helpers/sub_4203d194.c#L4) |
| [sub_4203dd6c](src/power/power_events.c#L63) | power_events.c | `0x4203dd6c` | Flash | [GCC](app/../src/matched/drivers/events.c#L24) |
| [sub_4203ba4c](src/power/resume_timing.c#L17) | resume_timing.c | `0x4203ba4c` | Flash | [Register C](app/registers/stock/application_flash_29.c#L4) |
| [sub_4203f354](src/power/resume_timing.c#L37) | resume_timing.c | `0x4203f354` | Flash | [Register C](app/registers/stock/application_flash_33.c#L4) |
| [sub_4203d090](src/power/resume_timing.c#L71) | resume_timing.c | `0x4203d090` | Flash | [Register C](app/registers/stock/application_flash_31.c#L4) |
| [sub_420398f4](src/power/resume_timing.c#L93) | resume_timing.c | `0x420398f4` | Flash | [Register C](app/registers/stock/application_flash_27.c#L4) |
| [sub_42039920](src/power/resume_timing.c#L103) | resume_timing.c | `0x42039920` | Flash | [Register C](app/registers/stock/application_flash_27.c#L28) |
| [sub_403794ec](src/power/wakeup.c#L11) | wakeup.c | `0x403794ec` | IRAM | [GCC](app/../src/matched/helpers/sub_403794ec.c#L4) |
| [sub_4203cdc8](src/power/wakeup.c#L25) | wakeup.c | `0x4203cdc8` | Flash | [GCC](app/../src/matched/drivers/indicators.c#L31) |

## Commands and messages

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [control_flush_deferred_queries](src/protocol/commands.c#L93) | commands.c | `0x420143f0` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L716) |
| [control_command_dispatch](src/protocol/commands.c#L167) | commands.c | `0x40385928` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L948) |
| [control_release_led_overrides](src/protocol/commands.c#L226) | commands.c | `0x42014448` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L755) |
| [control_command_dispatch_slow](src/protocol/commands.c#L540) | commands.c | `0x420145a4` | Flash | [Register C](app/registers/stock/command_map_flash_02.c#L66) |
| [control_set_rx_empty_hook](src/protocol/control_uart.c#L52) | control_uart.c | `0x42013ba8` | Flash | [GCC](app/c/bindings_0.c) |
| [control_set_frame_handler](src/protocol/control_uart.c#L61) | control_uart.c | `0x42013bb4` | Flash | [GCC](app/c/bindings_0.c) |
| [control_rx_last_timestamp_us_low](src/protocol/control_uart.c#L71) | control_uart.c | `0x40385900` | IRAM | [GCC](app/c/bindings_0.c) |
| [control_rx_drop_count](src/protocol/control_uart.c#L80) | control_uart.c | `0x42013b90` | Flash | [GCC](app/c/bindings_0.c) |
| [control_rx_has_pending](src/protocol/control_uart.c#L92) | control_uart.c | `0x4038590c` | IRAM | [GCC](app/c/bindings_0.c) |
| [control_pc_has_sent_frame](src/protocol/control_uart.c#L103) | control_uart.c | `0x42013ec4` | Flash | [GCC](app/c/bindings_0.c) |
| [control_set_first_frame_hook](src/protocol/control_uart.c#L113) | control_uart.c | `0x42013ed8` | Flash | [GCC](app/c/bindings_0.c) |
| [control_received_frame_count](src/protocol/control_uart.c#L122) | control_uart.c | `0x42013ee4` | Flash | [GCC](app/c/bindings_0.c) |
| [control_set_activity_hook](src/protocol/control_uart.c#L132) | control_uart.c | `0x42013ef4` | Flash | [GCC](app/c/bindings_0.c) |
| [control_receive_publish](src/protocol/control_uart.c#L141) | control_uart.c | `0x40385614` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L211) |
| [control_receive_task](src/protocol/control_uart.c#L190) | control_uart.c | `0x40385730` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L332) |
| [control_protocol_init](src/protocol/control_uart.c#L275) | control_uart.c | `0x4201561c` | Flash | [GCC](app/../src/startup/link.c) |
| [control_tx_enqueue](src/protocol/control_uart.c#L309) | control_uart.c | `0x42013a98` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L96) |
| [control_tx_pending_bytes](src/protocol/control_uart.c#L351) | control_uart.c | `0x42013d18` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L202) |
| [control_tx_budget_bytes](src/protocol/control_uart.c#L360) | control_uart.c | `0x42013dc4` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L281) |
| [control_try_send_encoded](src/protocol/control_uart.c#L372) | control_uart.c | `0x42013e24` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L323) |
| [control_send_frame](src/protocol/control_uart.c#L389) | control_uart.c | `0x42013d54` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L229) |
| [capture_forward_usb_bus_event](src/protocol/device_link.c#L55) | device_link.c | `0x4204c3fc` | Flash | [GCC](app/c/bindings_3.c) |
| [status_observe_host_counter](src/protocol/device_link.c#L64) | device_link.c | `0x4204cac0` | Flash | [GCC](app/../src/matched/core/native/counters.c#L122) |
| [status_signal_change](src/protocol/device_link.c#L90) | device_link.c | `0x403a3c24` | IRAM | [Register C](app/registers/stock/command_map_iram_04.c#L4) |
| [status_signal_bit8](src/protocol/device_link.c#L100) | device_link.c | `0x420498fc` | Flash | [Register C](app/registers/stock/command_map_flash_06.c#L4) |
| [status_receive_host](src/protocol/device_link.c#L109) | device_link.c | `0x420499a0` | Flash | [Register C](app/registers/stock/command_map_flash_06.c#L57) |
| [input_apply_link_36](src/protocol/device_link.c#L133) | device_link.c | `0x40380054` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L4) |
| [link_report_decode](src/protocol/device_link.c#L143) | device_link.c | `0x403a536c` | IRAM | [Register C](app/registers/stock/command_map_iram_04.c#L56) |
| [endpoint_decrement_pending](src/protocol/device_link.c#L169) | device_link.c | `0x403776d4` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L55) |
| [endpoint_updates_pending](src/protocol/device_link.c#L184) | device_link.c | `0x4203c9d8` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L518) |
| [device_note_report_endpoint](src/protocol/device_link.c#L201) | device_link.c | `0x42045f70` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L619) |
| [device_receive_slot_4f](src/protocol/device_link.c#L219) | device_link.c | `0x42047568` | Flash | [Register C](app/registers/stock/command_map_flash_05.c#L4) |
| [snapshot_set_reserve](src/protocol/device_link.c#L232) | device_link.c | `0x4200d950` | Flash | [GCC](app/c/bindings_0.c) |
| [snapshot_budget_allows](src/protocol/device_link.c#L241) | device_link.c | `0x4200d95c` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L4) |
| [snapshot_extra_bytes](src/protocol/device_link.c#L254) | device_link.c | `0x4200dc08` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L30) |
| [link_51_has_pending](src/protocol/device_link.c#L273) | device_link.c | `0x4200dc70` | Flash | [GCC](app/../src/matched/helpers/link_51_has_pending.c#L4) |
| [device_link_message](src/protocol/device_link.c#L393) | device_link.c | `0x4039e030` | IRAM | [Register C](app/registers/stock/command_map_iram_03.c#L948) |
| [crc16_update](src/protocol/framing.c#L45) | framing.c | `0x40387144` | IRAM | [GCC](app/../src/protocol/framing.c) |
| [link_frame_encode](src/protocol/framing.c#L59) | framing.c | `0x40385cac` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L328) |
| [link_frame_patch_payload](src/protocol/framing.c#L82) | framing.c | `0x40385d7c` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L417) |
| [link_parser_init](src/protocol/framing.c#L104) | framing.c | `0x4201cfe4` | Flash | [GCC](app/c/bindings_3.c) |
| [link_parser_reset](src/protocol/framing.c#L116) | framing.c | `0x403883ac` | IRAM | [GCC](app/c/leaves.c) |
| [link_parser_check_rx_gap](src/protocol/framing.c#L128) | framing.c | `0x403883bc` | IRAM | [GCC](app/c/leaves.c) |
| [link_parser_feed](src/protocol/framing.c#L143) | framing.c | `0x40385dd0` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L455) |
| [link_set_frame_handler](src/protocol/link_dispatch.c#L23) | link_dispatch.c | `0x4203121c` | Flash | [GCC](app/c/bindings_0.c) |
| [link_frame_dispatch](src/protocol/link_dispatch.c#L33) | link_dispatch.c | `0x40392604` | IRAM | [Register C](app/registers/stock/command_map_iram_03.c#L479) |
| [link_send_wait100](src/protocol/link_dispatch.c#L67) | link_dispatch.c | `0x403925c0` | IRAM | [GCC](app/../src/protocol/link_dispatch.c) |
| [link_kick_fast_tx](src/protocol/link_dispatch.c#L76) | link_dispatch.c | `0x403925dc` | IRAM | [GCC](app/../src/matched/core/native/state.c#L62) |
| [link_get_selected_and_fifo_rx_drops](src/protocol/link_dispatch.c#L89) | link_dispatch.c | `0x42030da0` | Flash | [GCC](app/c/bindings_0.c) |
| [link_get_other_rx_drops](src/protocol/link_dispatch.c#L103) | link_dispatch.c | `0x42030dc4` | Flash | [GCC](app/c/bindings_0.c) |
| [link_receive_publish](src/protocol/link_rx.c#L137) | link_rx.c | `0x4038673c` | IRAM | [Register C](app/registers/stock/command_map_iram_03.c#L4) |
| [link_receive_deferred_isr](src/protocol/link_rx.c#L251) | link_rx.c | `0x40386574` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L613) |
| [link_receive_task](src/protocol/link_rx.c#L300) | link_rx.c | `0x40392708` | IRAM | [Register C](app/registers/stock/command_map_iram_03.c#L592) |
| [link_get_last_rx](src/protocol/link_rx.c#L352) | link_rx.c | `0x42031200` | Flash | [GCC](app/../src/matched/core/native/usb_status.c#L161) |
| [link_set_report_rx_hook](src/protocol/link_rx.c#L378) | link_rx.c | `0x42030dd4` | Flash | [GCC](app/c/bindings_0.c) |
| [link_set_direct_receiver](src/protocol/link_rx.c#L387) | link_rx.c | `0x42030de0` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L4) |
| [link_set_priority_types](src/protocol/link_rx.c#L404) | link_rx.c | `0x42030e78` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L70) |
| [link_set_deferred_receiver](src/protocol/link_rx.c#L419) | link_rx.c | `0x42030f14` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L140) |
| [link_post_priority_frame](src/protocol/link_rx.c#L441) | link_rx.c | `0x42030fe8` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L236) |
| [link_start_sync_task](src/protocol/link_sync.c#L20) | link_sync.c | `0x42031110` | Flash | [Register C](app/registers/stock/app_start_flash_01.c#L269) |
| [link_read_sync_status](src/protocol/link_sync.c#L32) | link_sync.c | `0x42031150` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L365) |
| [link_frame_enqueue](src/protocol/link_tx.c#L31) | link_tx.c | `0x40392478` | IRAM | [Register C](app/registers/stock/command_map_iram_03.c#L812) |
| [link_set_fast_tx_hook](src/protocol/link_tx.c#L75) | link_tx.c | `0x420311f4` | Flash | [GCC](app/c/bindings_0.c) |
| [input_state_lock](src/protocol/queries.c#L15) | queries.c | `0x40378374` | IRAM | [GCC](app/../src/protocol/queries.c) |
| [input_state_unlock](src/protocol/queries.c#L26) | queries.c | `0x40378344` | IRAM | [GCC](app/../src/protocol/queries.c) |
| [query_copy_version_text](src/protocol/queries.c#L37) | queries.c | `0x42049838` | Flash | [GCC](app/../src/protocol/queries.c) |
| [query_version_send](src/protocol/queries.c#L57) | queries.c | `0x42014510` | Flash | [Register C](app/registers/stock/command_map_flash_02.c#L4) |
| [control_send_initial_version](src/protocol/queries.c#L79) | queries.c | `0x42015580` | Flash | [GCC](app/c/bindings_0.c) |
| [device_info_available](src/protocol/queries.c#L88) | queries.c | `0x403a516c` | IRAM | [GCC](app/c/bindings_0.c) |
| [device_descriptor_read_u16](src/protocol/queries.c#L98) | queries.c | `0x4203b280` | Flash | [GCC](app/../src/matched/core/native/counters.c#L80) |
| [device_info_get](src/protocol/queries.c#L109) | queries.c | `0x4204d444` | Flash | [Register C](app/registers/stock/command_map_flash_08.c#L4) |
| [device_product_get](src/protocol/queries.c#L131) | queries.c | `0x4204d514` | Flash | [GCC](app/../src/matched/core/native/counters.c#L139) |
| [query_device_send](src/protocol/queries.c#L141) | queries.c | `0x420140dc` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L393) |
| [extended_caps_pointer](src/protocol/queries.c#L172) | queries.c | `0x420131b0` | Flash | [GCC](app/c/bindings_2.c) |
| [extended_caps_get](src/protocol/queries.c#L182) | queries.c | `0x4204d5ec` | Flash | [GCC](app/../src/protocol/queries.c) |
| [input_capability_mask_get](src/protocol/queries.c#L197) | queries.c | `0x42049bf4` | Flash | [GCC](app/../src/matched/core/native/counters.c#L113) |
| [input_change_epoch](src/protocol/queries.c#L210) | queries.c | `0x4204cb1c` | Flash | [GCC](app/../src/matched/core/native/counters.c#L130) |
| [relay_poll_options](src/protocol/queries.c#L222) | queries.c | `0x42048394` | Flash | [Register C](app/registers/stock/command_map_flash_05.c#L369) |
| [option_set_exact_polling](src/protocol/queries.c#L235) | queries.c | `0x420494ec` | Flash | [GCC](app/../src/protocol/queries.c) |
| [option_get_exact_polling](src/protocol/queries.c#L246) | queries.c | `0x42049504` | Flash | [GCC](app/c/bindings_0.c) |
| [update_state_byte](src/protocol/queries.c#L255) | queries.c | `0x4202906c` | Flash | [GCC](app/c/leaves.c) |
| [firmware_info_encode](src/protocol/queries.c#L264) | queries.c | `0x4201602c` | Flash | [Register C](app/registers/stock/command_map_flash_03.c#L4) |
| [input_emission_count](src/protocol/queries.c#L299) | queries.c | `0x4204caa0` | Flash | [GCC](app/c/bindings_0.c) |
| [report_merge_accept_count](src/protocol/queries.c#L309) | queries.c | `0x4204d398` | Flash | [GCC](app/c/bindings_0.c) |
| [report_queue_depth_high_water](src/protocol/queries.c#L319) | queries.c | `0x4204d414` | Flash | [GCC](app/c/bindings_0.c) |
| [report_busy_watchdog_count](src/protocol/queries.c#L329) | queries.c | `0x4204d424` | Flash | [GCC](app/c/bindings_0.c) |
| [report_wakeup_resume_count](src/protocol/queries.c#L339) | queries.c | `0x4204d434` | Flash | [GCC](app/c/bindings_0.c) |
| [usbd_get_reset_count](src/protocol/queries.c#L349) | queries.c | `0x420469b8` | Flash | [GCC](app/c/bindings_0.c) |
| [usbd_get_configuration_event_count](src/protocol/queries.c#L359) | queries.c | `0x420469c8` | Flash | [GCC](app/c/bindings_0.c) |
| [status_get_host_counted_rx_drops](src/protocol/queries.c#L369) | queries.c | `0x4204cab0` | Flash | [GCC](app/c/bindings_0.c) |
| [report_primary_fallback_drop_count](src/protocol/queries.c#L379) | queries.c | `0x4204d3a8` | Flash | [GCC](app/c/bindings_0.c) |
| [forwarding_drop_count](src/protocol/queries.c#L391) | queries.c | `0x4204d3c0` | Flash | [GCC](app/c/bindings_0.c) |
| [status_host_counter_regressions](src/protocol/queries.c#L405) | queries.c | `0x4204cae0` | Flash | [GCC](app/c/bindings_0.c) |
| [statistics_read_base_totals](src/protocol/queries.c#L414) | queries.c | `0x4203ab24` | Flash | [GCC](app/../src/matched/core/native/counters.c#L73) |
| [statistics_tail_totals](src/protocol/queries.c#L424) | queries.c | `0x4204d3e8` | Flash | [GCC](app/../src/protocol/queries.c) |
| [query_statistics_send](src/protocol/queries.c#L446) | queries.c | `0x420141e4` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L502) |
| [rewrite_summary_encode](src/protocol/record_queries.c#L36) | record_queries.c | `0x4204c5e0` | Flash | [Register C](app/registers/stock/command_map_flash_07.c#L4) |
| [rewrite_rule_encode](src/protocol/record_queries.c#L68) | record_queries.c | `0x4204c6a0` | Flash | [Register C](app/registers/stock/command_map_flash_07.c#L83) |
| [descriptor_patch_sets_equal](src/protocol/record_queries.c#L108) | record_queries.c | `0x4203e114` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L558) |
| [patches_encode](src/protocol/record_queries.c#L128) | record_queries.c | `0x4204c93c` | Flash | [Register C](app/registers/stock/command_map_flash_07.c#L184) |
| [patch_entry_encode](src/protocol/record_queries.c#L161) | record_queries.c | `0x4204c9f0` | Flash | [Register C](app/registers/stock/command_map_flash_07.c#L259) |
| [transform_records_encode](src/protocol/record_queries.c#L188) | record_queries.c | `0x42037d60` | Flash | [Register C](app/registers/stock/command_map_flash_04.c#L438) |
| [transforms_encode](src/protocol/record_queries.c#L216) | record_queries.c | `0x4204c810` | Flash | [GCC](app/../src/protocol/record_queries.c) |
| [clip_trigger_records_encode](src/protocol/record_queries.c#L228) | record_queries.c | `0x420284d8` | Flash | [Register C](app/registers/stock/command_map_flash_03.c#L358) |
| [clip_triggers_encode](src/protocol/record_queries.c#L254) | record_queries.c | `0x4204be80` | Flash | [GCC](app/../src/protocol/record_queries.c) |
| [snapshot_reset](src/protocol/snapshot.c#L8) | snapshot.c | `0x4201d000` | Flash | [GCC](app/../src/startup/main.c) |
| [snapshot_set_buffer](src/protocol/snapshot.c#L23) | snapshot.c | `0x42028ff0` | Flash | [GCC](app/c/leaves.c) |
| [snapshot_get_field](src/protocol/snapshot.c#L37) | snapshot.c | `0x42029010` | Flash | [GCC](app/c/leaves.c) |
| [snapshot_check_complete](src/protocol/snapshot.c#L53) | snapshot.c | `0x42028fb4` | Flash | [Register C](app/registers/stock/command_map_flash_03.c#L417) |
| [snapshot_accept_fragment](src/protocol/snapshot.c#L69) | snapshot.c | `0x4201d030` | Flash | [Register C](app/registers/stock/command_map_flash_03.c#L97) |

## Tasks

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [link_send_now](src/tasks/link_workers.c#L44) | link_workers.c | `0x420314c4` | Flash | [GCC](app/c/bindings_3.c) |
| [link_send_with_scratch](src/tasks/link_workers.c#L50) | link_workers.c | `0x40387090` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L234) |
| [link_can_send_direct](src/tasks/link_workers.c#L64) | link_workers.c | `0x40386078` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L179) |
| [link_try_direct_frame](src/tasks/link_workers.c#L85) | link_workers.c | `0x40386fd0` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L492) |
| [link_send_from_isr](src/tasks/link_workers.c#L95) | link_workers.c | `0x40386eb8` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L776) |
| [link_transmit_task](src/tasks/link_workers.c#L193) | link_workers.c | `0x40386ba8` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L1315) |
| [device_try_direct_report](src/tasks/link_workers.c#L202) | link_workers.c | `0x40379514` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L652) |
| [device_build_credit_frame](src/tasks/link_workers.c#L229) | link_workers.c | `0x403793c4` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L574) |
| [device_soft_control_dispatch](src/tasks/link_workers.c#L260) | link_workers.c | `0x4037fde8` | IRAM | [GCC](app/../src/tasks/link_workers.c) |
| [device_relay_counts_pending](src/tasks/link_workers.c#L272) | link_workers.c | `0x40388204` | IRAM | [GCC](app/c/leaves.c) |
| [device_queue_slot_event](src/tasks/link_workers.c#L283) | link_workers.c | `0x4037a4b8` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L52) |
| [device_enqueue_outbound](src/tasks/link_workers.c#L316) | link_workers.c | `0x4037894c` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L471) |
| [device_notify_txwd](src/tasks/link_workers.c#L324) | link_workers.c | `0x40378974` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L4) |
| [device_txwd_tick](src/tasks/link_workers.c#L337) | link_workers.c | `0x4203be34` | Flash | [GCC](app/../src/legacy/platform/transmit_watchdog_timer_callback.c) |
| [device_service_reset_generation](src/tasks/link_workers.c#L344) | link_workers.c | `0x4037848c` | IRAM | [GCC](app/../src/tasks/link_workers.c) |
| [reset_relay_task](src/tasks/link_workers.c#L350) | link_workers.c | `0x4203ca4c` | Flash | [GCC](app/../src/tasks/link_workers.c) |
| [device_forward_out_frame](src/tasks/link_workers.c#L361) | link_workers.c | `0x4203c7a0` | Flash | [Register C](app/registers/stock/task_map_flash_01.c#L4) |
| [report_slot_context](src/tasks/link_workers.c#L391) | link_workers.c | `0x40377248` | IRAM | [GCC](app/../src/matched/core/native/usb_status.c#L37) |
| [report_resolve_endpoint](src/tasks/link_workers.c#L399) | link_workers.c | `0x403774cc` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L319) |
| [report_find_idle_slot](src/tasks/link_workers.c#L427) | link_workers.c | `0x403778e0` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L397) |
| [report_fast_task](src/tasks/link_workers.c#L551) | link_workers.c | `0x403a382c` | IRAM | [Register C](app/registers/stock/task_map_iram_01.c#L903) |

## UART and clock synchronization

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [control_uart_interrupt_handler](src/transport/control_uart_remaining.c#L19) | control_uart_remaining.c | `0x40385478` | IRAM | [Register C](app/registers/stock/command_map_iram_01.c#L34) |
| [control_uart_register_isr](src/transport/control_uart_remaining.c#L76) | control_uart_remaining.c | `0x42013a78` | Flash | [Register C](app/registers/stock/command_map_flash_01.c#L81) |
| [sub_4203045c](src/transport/link_clock_estimator.c#L60) | link_clock_estimator.c | `0x4203045c` | Flash | [Register C](app/registers/stock/application_flash_22.c#L320) |
| [link_sync_task](src/transport/link_clock_workers.c#L11) | link_clock_workers.c | `0x42030ae8` | Flash | [Register C](app/registers/stock/command_map_flash_03.c#L452) |
| [link_retry_baud](src/transport/link_clock_workers.c#L97) | link_clock_workers.c | `0x4203035c` | Flash | [Register C](app/registers/stock/diagnostic_flash_03.c#L4) |
| [sub_40385f28](src/transport/link_uart.c#L29) | link_uart.c | `0x40385f28` | IRAM | [Register C](app/registers/stock/application_iram_14.c#L4) |
| [sub_40385fbc](src/transport/link_uart.c#L50) | link_uart.c | `0x40385fbc` | IRAM | [Register C](app/registers/stock/application_iram_14.c#L66) |
| [link_uart_transmit_wait](src/transport/link_uart.c#L78) | link_uart.c | `0x40386408` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L801) |
| [link_uart_interrupt_handler](src/transport/link_uart.c#L122) | link_uart.c | `0x403860f8` | IRAM | [Register C](app/registers/stock/command_map_iram_02.c#L4) |

## Motion and diagnostic routines

| Function | File | Address | Location | Stock source |
| --- | --- | --- | --- | --- |
| [motion_reset_riding](src/gamepad/motion_reset.c#L18) | gamepad/motion_reset.c | `0x42036554` | Flash | [Register C](app/registers/stock/c_reuse_flash_01.c#L4) |
