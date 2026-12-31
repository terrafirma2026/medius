/* Medius v3.4.7 device — usb/phy.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* Native entry: 0x4200d1c0. */
/* Original function-byte SHA-256:
 * a56fe3674cde3a4077c4dcf9654b3cce4c82134fcd72a4ac9838276bc9cfd10d. */
/* UINT_MAX means no pin and returns0 without calls. Otherwise apply the
 * native signed/six-bit GPIO mask (including its positive>=64 aliases).
 * Accepted pins: select GPIO pad, connect the input with inversion0, enable
 * input (ignore result), unhold. Invalid pins log and return102. Signal index
 * is unchecked; there is no rollback or physical signal-delivery check. */
unsigned int phy_configure_pin_input(unsigned int pin_number,unsigned int signal_index)
{
    if (pin_number == 0xffffffffU) return 0;
    if (gpio_native_pin_valid(pin_number)) {
        gpio_pad_select_gpio(pin_number);
        gpio_matrix_in(pin_number,signal_index,0);
        gpio_input_enable(pin_number);
        gpio_pad_unhold(pin_number);
        return 0;
    }
    unsigned int log_timestamp = esp_log_timestamp();
    esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): io_num argument is invalid\n",log_timestamp,"usb_phy",
                  "phy_configure_pin_input",71);
    return 0x102;
}

/* Native entry: 0x4200d2d8. */
/* Original function-byte SHA-256:
 * ebbdb15f46bbd3bc99cc446d68dca846f8e5e970ce87aec16d877b8064a85bb1. */
/* Reject NULL handle or unsigned mode>=3 with logged102; non-OTG controller
 * returns loggedFFFFFFFF. Cache target BEFORE storing mode. Target1 returns
 * success without routing; otherwise load the OTG signal table and retain
 * its native NULL assertion. Mode0 still checks that table but routes nothing.
 * Host mode1 routes constant0/0/1/1 to IDDIG/BVALID/VBUSVALID/AVALID, then
 * rereads target. An internal target gets five distinct fenced wrapper RMWs
 * selecting DP/DM pulldowns and enabling overrides. Device mode2 routes
 * constant1/1/1/0 and does not undo those host pull overrides. No lock,
 * lifetime validation or GPIO/physical-mode completion check is supplied. */
unsigned int usb_phy_otg_set_mode(UsbPhyContext *phy_handle,unsigned int requested_mode)
{
    const char *error_format;
    unsigned int log_timestamp,source_line;
    if (phy_handle == 0) {
        log_timestamp = esp_log_timestamp();
        error_format = "E (%lu) %s: %s(%d): handle argument is invalid\n";
        source_line = 138;
        goto invalid_argument;
    }
    if (requested_mode >= 3) {
        log_timestamp = esp_log_timestamp();
        error_format = "E (%lu) %s: %s(%d): mode argument is invalid\n";
        source_line = 139;
        goto invalid_argument;
    }
    volatile UsbPhyContext *phy_context = phy_handle;
    if (phy_context->controller != 0) {
        log_timestamp = esp_log_timestamp();
        esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): phy source is not USB_OTG\n",log_timestamp,"usb_phy",
                      "usb_phy_otg_set_mode",140);
        return 0xffffffffU;
    }
    unsigned int phy_target = phy_context->target;
    phy_context->otg_mode = requested_mode;
    if (phy_target == 1) return 0;
    const volatile UsbPhyOtgSignals *otg_signals = USB_PHY_SIGNALS->otg;
    if (otg_signals == 0) __assert_func(0,0,0,0);
    if (requested_mode == 1) {
        gpio_matrix_in(60,(unsigned int)otg_signals->iddig,0);
        gpio_matrix_in(60,(unsigned int)otg_signals->bvalid,0);
        gpio_matrix_in(56,(unsigned int)otg_signals->vbusvalid,0);
        gpio_matrix_in(56,(unsigned int)otg_signals->avalid,0);
        if (phy_context->target == 0) {
            volatile unsigned int *wrapper_configuration = phy_context->wrap.dev;
            memw(); unsigned int register_value = *wrapper_configuration;
            memw(); *wrapper_configuration = register_value & 0xffffdfffU;
            memw(); register_value = *wrapper_configuration;
            memw(); *wrapper_configuration = register_value | 0x4000U;
            memw(); register_value = *wrapper_configuration;
            memw(); *wrapper_configuration = register_value & 0xffff7fffU;
            memw(); register_value = *wrapper_configuration;
            memw(); *wrapper_configuration = register_value | 0x10000U;
            memw(); register_value = *wrapper_configuration;
            memw(); *wrapper_configuration = register_value | 0x1000U;
        }
    } else if (requested_mode == 2) {
        gpio_matrix_in(56,(unsigned int)otg_signals->iddig,0);
        gpio_matrix_in(56,(unsigned int)otg_signals->bvalid,0);
        gpio_matrix_in(56,(unsigned int)otg_signals->vbusvalid,0);
        gpio_matrix_in(60,(unsigned int)otg_signals->avalid,0);
    }
    return 0;
invalid_argument:
    esp_log_write(1,"usb_phy",error_format,log_timestamp,"usb_phy","usb_phy_otg_set_mode",source_line);
    return 0x102;
}

/* Native entry: 0x4200d438. */
/* Original function-byte SHA-256:
 * 09a0ef4b7e4cd9c374d06b49427319ffd81ba9d2925caaeee6abdf92a1fb93ed. */
/* NULL handle returns logged102. Otherwise lock, cache target then controller,
 * decrement references with unsigned wrap, and clear the selected registry
 * slot (2 external,0 internal,anything else UTMI). Internal deletion first
 * clears wrapper pull-override bit12. Unlock, free pins then handle, and lock
 * again. Reread the global controller: if references0, clear its global pointer
 * BEFORE disabling its clock under the RCC lock, then free that cached object
 * after unlocking. Otherwise free(NULL). No ownership, controller existence,
 * double-delete/refcount-underflow test, PHY shutdown wait or rollback. */
unsigned int usb_del_phy(UsbPhyContext *phy_handle)
{
    if (phy_handle == 0) {
        unsigned int log_timestamp = esp_log_timestamp();
        esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): handle argument is invalid\n",log_timestamp,"usb_phy",
                      "usb_del_phy",441);
        return 0x102;
    }
    volatile UsbPhyContext *phy_context = phy_handle;
    xPortEnterCriticalTimeout(&USB_PHY_LOCK,-1);
    unsigned int phy_target = phy_context->target;
    volatile UsbPhyController *controller_state = USB_PHY_CONTROLLER;
    controller_state->references = controller_state->references-1U;
    if (phy_target == 2) controller_state->external = 0;
    else if (phy_target == 0) {
        volatile unsigned int *wrapper_configuration = phy_context->wrap.dev;
        memw(); unsigned int register_value = *wrapper_configuration;
        memw(); *wrapper_configuration = register_value & 0xffffefffU;
        controller_state->internal = 0;
    } else controller_state->utmi = 0;
    vPortExitCritical(&USB_PHY_LOCK);
    free(phy_context->external_pins);
    free(phy_handle);
    xPortEnterCriticalTimeout(&USB_PHY_LOCK,-1);
    controller_state = USB_PHY_CONTROLLER;
    if (controller_state->references == 0) {
        USB_PHY_CONTROLLER = 0;
        periph_rcc_enter();
        _usb_wrap_hal_disable();
        periph_rcc_exit();
    } else controller_state = 0;
    vPortExitCritical(&USB_PHY_LOCK);
    free((void *)controller_state);
    return 0;
}

/* Native entry: 0x4200d500. */
/* Original function-byte SHA-256:
 * 8fe26a10cd515fc40424aed447e921587048d02de6e30343298e3424a7793934. */
/* Validate unsigned target<=2, then cache the global controller. Invalid target
 * returns logged102; missing controller logged103, leaving status_out untouched.
 * Otherwise cache its selected slot and write0 if NULL, or that context's raw
 * status word. No output-pointer check, lock or normalization is performed;
 * callers must coordinate registry/context lifetime themselves. */
unsigned int usb_phy_get_phy_status(unsigned int phy_target,unsigned int *status_output)
{
    if (phy_target > 2) {
        unsigned int log_timestamp = esp_log_timestamp();
        esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): argument is invalid\n",log_timestamp,"usb_phy",
                      "usb_phy_get_phy_status",463);
        return 0x102;
    }
    const volatile UsbPhyController *controller_state = USB_PHY_CONTROLLER;
    if (controller_state == 0) {
        unsigned int log_timestamp = esp_log_timestamp();
        esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): USB_PHY is not initialized\n",log_timestamp,"usb_phy",
                      "usb_phy_get_phy_status",464);
        return 0x103;
    }
    const volatile UsbPhyContext *selected_context;
    if (phy_target == 2) selected_context = controller_state->external;
    else if (phy_target == 0) selected_context = controller_state->internal;
    else selected_context = controller_state->utmi;
    *status_output = selected_context == 0 ? 0 : selected_context->status;
    return 0;
}

/* Native entry: 0x4200d58c. */
/* Original function-byte SHA-256:
 * 8bba504098764c147c9334c8b34d10550b27e4027f697c304564a4c6940e4fad. */
/* Create a PHY from the six-word configuration. Cache target first. Validate
 * target<=2, controller<=1, external pins for target2; target1 returns106.
 * Neither configuration nor handle_out is NULL-checked. Install a zeroed16-byte
 * controller with allocate-outside-lock/recheck publication, then allocate a
 * zeroed24-byte context. Under the PHY lock, query occupancy (ignoring result),
 * claim its registry slot and increment references BEFORE initializing fields.
 * Initialize the wrapper HAL under the RCC lock; freshly read controller/target
 * fields select OTG or serial-JTAG routing. Internal pads receive drive3.
 * Publish *handle_out before external-pin allocation/configuration or mode.
 *
 * External pins are copied32 bytes, then all eight pin helpers run and their
 * results are ORed before abort-on-error. Requested mode is read once; nonzero
 * uses the freshly read *handle_out and aborts on error. Optional OTG pins run
 * all eleven helpers similarly when the fresh context controller is OTG.
 * Signal WORDs are read before the corresponding pin WORDs for each helper;
 * neither field is cached across calls. Signal-table pointers stay separate.
 *
 * Allocation errors return101; occupied target103. Failure cleanup frees pins
 * and context where reached, then frees the global controller only if its
 * freshly read reference count is0, without a lock. It does NOT undo a prior
 * claim/refcount increment, clear handle_out, disable clocks or roll back pins.
 * External-pin OOM therefore leaves dangling published handles/registry state.
 * Preserve these native failure behaviors; success returns0. */
unsigned int usb_new_phy(const UsbPhyConfiguration *phy_configuration,UsbPhyContext **handle_out)
{
    const volatile UsbPhyConfiguration *live_configuration = phy_configuration;
    unsigned int phy_target = live_configuration->target;
    unsigned int log_timestamp,source_line,status_code;
    const char *error_format,*pin_configuration_function;
    UsbPhyContext *created_context;
    goto validate_configuration;
invalid_configuration:
    esp_log_write(1,"usb_phy",error_format,log_timestamp,"usb_phy","usb_new_phy",source_line);
    return 0x102;
validate_configuration:
    if (phy_target > 2) {
        log_timestamp = esp_log_timestamp();
        error_format = "E (%lu) %s: %s(%d): specified PHY argument is invalid\n";
        source_line = 324; goto invalid_configuration;
    }
    if ((unsigned int)live_configuration->controller > 1) {
        log_timestamp = esp_log_timestamp();
        error_format = "E (%lu) %s: %s(%d): specified source argument is invalid\n";
        source_line = 325; goto invalid_configuration;
    }
    if (phy_target == 2) {
        if (live_configuration->external_io_configuration == 0) {
            log_timestamp = esp_log_timestamp();
            error_format = "E (%lu) %s: %s(%d): ext_io_conf must be provided for ext PHY\n";
            source_line = 326; goto invalid_configuration;
        }
    } else if (phy_target == 1) {
        log_timestamp = esp_log_timestamp();
        esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): UTMI PHY not supported on this target\n",log_timestamp,
                      "usb_phy","usb_new_phy",331);
        return 0x106;
    }
    xPortEnterCriticalTimeout(&USB_PHY_LOCK,-1);
    if (USB_PHY_CONTROLLER == 0) {
        vPortExitCritical(&USB_PHY_LOCK);
        UsbPhyController *candidate_controller = calloc(1,16);
        if (candidate_controller == 0) {
            log_timestamp = esp_log_timestamp();
            esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): no mem for USB_PHY driver\n",log_timestamp,"usb_phy",
                          "usb_phy_install",280);
            log_timestamp = esp_log_timestamp();
            esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): usb_phy driver installation failed\n",log_timestamp,
                          "usb_phy","usb_new_phy",334);
            return 0x101;
        }
        xPortEnterCriticalTimeout(&USB_PHY_LOCK,-1);
        if (USB_PHY_CONTROLLER == 0) {
            USB_PHY_CONTROLLER = candidate_controller;
            ((volatile UsbPhyController *)candidate_controller)->references = 0;
            vPortExitCritical(&USB_PHY_LOCK);
        } else {
            vPortExitCritical(&USB_PHY_LOCK);
            free(candidate_controller);
        }
    } else vPortExitCritical(&USB_PHY_LOCK);
    created_context = calloc(1,24);
    if (created_context == 0) {
        log_timestamp = esp_log_timestamp();
        esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): no mem for phy context\n",log_timestamp,"usb_phy",
                      "usb_new_phy",338);
        status_code = 0x101; goto release_unused_controller;
    }
    volatile UsbPhyContext *live_context = created_context;
    xPortEnterCriticalTimeout(&USB_PHY_LOCK,-1);
    usb_phy_get_phy_status(phy_target,(unsigned int *)&live_context->status);
    if (live_context->status != 0) {
        vPortExitCritical(&USB_PHY_LOCK);
        log_timestamp = esp_log_timestamp();
        esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): selected PHY is in use\n",log_timestamp,"usb_phy",
                      "usb_new_phy",354);
        status_code = 0x103; goto release_context;
    }
    volatile UsbPhyController *controller_state = USB_PHY_CONTROLLER;
    controller_state->references = controller_state->references+1U;
    if (phy_target == 2) controller_state->external = created_context;
    else controller_state->internal = created_context;
    vPortExitCritical(&USB_PHY_LOCK);
    unsigned int controller_source = live_configuration->controller;
    live_context->controller = controller_source;
    live_context->target = phy_target;
    live_context->status = 1;
    periph_rcc_enter();
    _usb_wrap_hal_init((UsbWrapHal *)&live_context->wrap);
    periph_rcc_exit();
    controller_source = live_configuration->controller;
    if (controller_source == 0) usb_wrap_hal_phy_set_external((UsbWrapHal *)&live_context->wrap,(unsigned char)(phy_target == 2));
    else if (controller_source == 1) {
        usb_serial_jtag_hal_phy_set_external(0,(unsigned char)(live_configuration->target == 2));
        live_context->otg_mode = 2;
    }
    if (phy_target == 0) {
        const volatile UsbPhyInternalPins *io_pins = USB_PHY_SIGNALS->internal;
        if (io_pins == 0) __assert_func(0,0,0,0);
        gpio_set_drive_capability((unsigned int)io_pins->dm,3);
        gpio_set_drive_capability((unsigned int)io_pins->dp,3);
        *handle_out = created_context;
    } else {
        *handle_out = created_context;
        void *pin_storage = calloc(1,32);
        live_context->external_pins = pin_storage;
        if (pin_storage == 0) {
            log_timestamp = esp_log_timestamp();
            esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): no mem for storing I/O pins\n",log_timestamp,"usb_phy",
                          "usb_new_phy",394);
            status_code = 0x101; goto release_context;
        }
        memcpy(pin_storage,live_configuration->external_io_configuration,32);
        const volatile UsbPhyExternalPins *io_pins = live_context->external_pins;
        const volatile UsbPhyExternalPins *signal_indices = USB_PHY_SIGNALS->external;
        if (io_pins == 0 || signal_indices == 0) {
            log_timestamp = esp_log_timestamp();pin_configuration_function = "phy_external_iopins_configure";source_line = 95;
            goto invalid_pin_configuration;
        }
        unsigned int signal_index = (unsigned int)signal_indices->vp;
        unsigned int pin_number = (unsigned int)io_pins->vp;
        unsigned int pin_errors = phy_configure_pin_input(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->vm;
        pin_number = (unsigned int)io_pins->vm;
        pin_errors |= phy_configure_pin_input(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->receive;
        pin_number = (unsigned int)io_pins->receive;
        pin_errors |= phy_configure_pin_input(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->suspend_n;
        pin_number = (unsigned int)io_pins->suspend_n;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->output_enable_n;
        pin_number = (unsigned int)io_pins->output_enable_n;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->vp_out;
        pin_number = (unsigned int)io_pins->vp_out;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->vm_out;
        pin_number = (unsigned int)io_pins->vm_out;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->full_speed_edge;
        pin_number = (unsigned int)io_pins->full_speed_edge;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        if (pin_errors != 0) abort();
    }
    unsigned int requested_mode = live_configuration->otg_mode;
    if (requested_mode != 0 && usb_phy_otg_set_mode(*(UsbPhyContext *volatile *)handle_out,requested_mode) != 0) abort();
    const volatile UsbPhyOtgPins *io_pins = live_configuration->otg_io_configuration;
    if (io_pins != 0 && live_context->controller == 0) {
        const volatile UsbPhyOtgSignals *signal_indices = USB_PHY_SIGNALS->otg;
        if (signal_indices == 0) {
            log_timestamp = esp_log_timestamp();pin_configuration_function = "phy_otg_iopins_configure";source_line = 115;
            goto invalid_pin_configuration;
        }
        unsigned int signal_index = (unsigned int)signal_indices->iddig;
        unsigned int pin_number = (unsigned int)io_pins->iddig;
        unsigned int pin_errors = phy_configure_pin_input(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->avalid;
        pin_number = (unsigned int)io_pins->avalid;
        pin_errors |= phy_configure_pin_input(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->vbusvalid;
        pin_number = (unsigned int)io_pins->vbusvalid;
        pin_errors |= phy_configure_pin_input(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->bvalid;
        pin_number = (unsigned int)io_pins->bvalid;
        pin_errors |= phy_configure_pin_input(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->session_end;
        pin_number = (unsigned int)io_pins->session_end;
        pin_errors |= phy_configure_pin_input(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->idpullup;
        pin_number = (unsigned int)io_pins->idpullup;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->dp_pulldown;
        pin_number = (unsigned int)io_pins->dp_pulldown;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->dm_pulldown;
        pin_number = (unsigned int)io_pins->dm_pulldown;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->drive_vbus;
        pin_number = (unsigned int)io_pins->drive_vbus;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->charge_vbus;
        pin_number = (unsigned int)io_pins->charge_vbus;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        signal_index = (unsigned int)signal_indices->discharge_vbus;
        pin_number = (unsigned int)io_pins->discharge_vbus;
        pin_errors |= phy_configure_pin_output(pin_number,signal_index);
        if (pin_errors != 0) abort();
    }
    return 0;
invalid_pin_configuration:
    esp_log_write(1,"usb_phy","E (%lu) %s: %s(%d): argument is invalid\n",log_timestamp,"usb_phy",pin_configuration_function,source_line);
    abort();
release_context:
    free(live_context->external_pins);
    free(created_context);
release_unused_controller:
    controller_state = USB_PHY_CONTROLLER;
    unsigned int reference_count = controller_state->references;
    if (reference_count == 0) {
        free((void *)controller_state);
        USB_PHY_CONTROLLER = 0;
    }
    return status_code;
}

/* Native entry: 0x4201151c. */
/* Original function-byte SHA-256:
 * 8b728530e2cb8f9d107ae9b46993c97b6cc968025166ca476a1c1ca5f7825567. */
/* Ignore hal. Low8(external) selects serial/JTAG PHY routing. External sets
 * CONF0 bit0, then RTC selection override bit20 and value bit19. Internal
 * clears bit0, sets override20, clears value19, then freshly sets CONF0 pad
 * enable bit14. All are distinct fenced RMWs; external does not clear bit14.
 * No lock or NULL test; passing NULL hal is supported because it is unused. */
void usb_serial_jtag_hal_phy_set_external(void *unused_hal_context,unsigned char use_external_phy)
{
    (void)unused_hal_context;
    memw(); unsigned int register_value = USB_SERIAL_JTAG_CONFIGURATION;
    memw(); USB_SERIAL_JTAG_CONFIGURATION = use_external_phy ? register_value|1U : register_value&0xfffffffeU;
    memw(); register_value = USB_PHY_RTC_SELECTION;
    memw(); USB_PHY_RTC_SELECTION = register_value|0x100000U;
    memw(); register_value = USB_PHY_RTC_SELECTION;
    memw(); USB_PHY_RTC_SELECTION = use_external_phy ? register_value|0x80000U : register_value&0xfff7ffffU;
    if (!use_external_phy) {
        memw(); register_value = USB_SERIAL_JTAG_CONFIGURATION;
        memw(); USB_SERIAL_JTAG_CONFIGURATION = register_value|0x4000U;
    }
}

/* Native entry: 0x420115ac. */
/* Original function-byte SHA-256:
 * 91052e3ad949cecb3566021ea6836021560e15322de940ba1fdd8413c3462ffb. */
/* Store wrapper base60039000 in hal first, then fence/read/write SYSTEM
 * clock-enable bit23, reset-assert bit23, and freshly reset-deassert bit23.
 * No lock or context validation; caller supplies RCC serialization. */
void _usb_wrap_hal_init(UsbWrapHal *hal_context)
{
    hal_context->dev = (volatile unsigned int *)0x60039000U;
    memw(); unsigned int register_value = USB_WRAP_CLOCK_ENABLE;
    memw(); USB_WRAP_CLOCK_ENABLE = register_value|0x800000U;
    memw(); register_value = USB_WRAP_RESET_ENABLE;
    memw(); USB_WRAP_RESET_ENABLE = register_value|0x800000U;
    memw(); register_value = USB_WRAP_RESET_ENABLE;
    memw(); USB_WRAP_RESET_ENABLE = register_value&0xff7fffffU;
}

/* Native entry: 0x420115e8. */
/* Original function-byte SHA-256:
 * 16a753cefdb675a8a5effe88fb86986d7cda94021a5ee4e7358ae94d643d2852. */
/* Fence/read SYSTEM clock-enable, clear only USB wrapper bit23, fence/write.
 * No reset, context access or lock; caller supplies RCC serialization. */
void _usb_wrap_hal_disable(void)
{
    memw(); unsigned int register_value = USB_WRAP_CLOCK_ENABLE;
    memw(); USB_WRAP_CLOCK_ENABLE = register_value&0xff7fffffU;
}

/* Native entry: 0x42011600. */
/* Original function-byte SHA-256:
 * 055c8b5a23047306f537d74e465a59ca2d604423c0eef833b4d09ae21cc2a757. */
/* Cache hal.dev. Low8(external) selects wrapper PHY bit2, then RTC routing:
 * override20 is set and value19 is cleared for external, set for internal.
 * Internal additionally sets wrapper pad-enable bit18 from a fresh read.
 * Each RMW has separate fenced read/write; external leaves pad bit18 intact.
 * No lock, validation or hardware-settle delay is supplied. */
void usb_wrap_hal_phy_set_external(UsbWrapHal *hal_context,unsigned char use_external_phy)
{
    volatile unsigned int *wrapper_configuration = hal_context->dev;
    memw(); unsigned int register_value = *wrapper_configuration;
    memw(); *wrapper_configuration = use_external_phy ? register_value|4U : register_value&0xfffffffbU;
    memw(); register_value = USB_PHY_RTC_SELECTION;
    memw(); USB_PHY_RTC_SELECTION = register_value|0x100000U;
    memw(); register_value = USB_PHY_RTC_SELECTION;
    memw(); USB_PHY_RTC_SELECTION = use_external_phy ? register_value&0xfff7ffffU : register_value|0x80000U;
    if (!use_external_phy) {
        memw(); register_value = *wrapper_configuration;
        memw(); *wrapper_configuration = register_value|0x40000U;
    }
}

