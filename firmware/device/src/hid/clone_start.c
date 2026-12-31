#include "clone_lifecycle.h"
#include <string.h>

static uint16_t clone_read16(const void *source)
{
    const uint8_t *p = source;
    return (uint16_t)(p[0] | (uint16_t)p[1] << 8);
}

static void clone_load_auxiliary(const void *source, uint16_t length)
{
    const uint8_t *aux = NULL;
    if (source && (uint16_t)(length - 1) < 512) {
        memcpy(CLPTR(0x3fcd0d50), source, length);
        aux = CLPTR(0x3fcd0d50);
    } else length = 0;
    memset(CLPTR(0x3fcd0cfc), 0, 0x54);
    if (!aux || length <= 74 || aux[0] != 0x3f) return;
    for (unsigned i = 1; i <= 63; ++i) if (aux[i] >= 8) return;
    uint32_t position = 75;
    for (unsigned i = 0; i < aux[74]; ++i) {
        if (position + 4 > length || aux[position + 2] > 2 ||
            (aux[position + 2] && aux[position + 3])) return;
        position = (uint16_t)(position + 4 + aux[position + 3]);
        if (position > length) return;
    }
    if (position != length) return;
    memcpy(CLPTR(0x3fcd0cfc), aux + 1, 63);
    CL16(0x3fcd0d3c) = clone_read16(aux + 64);
    CL16(0x3fcd0d3e) = clone_read16(aux + 66);
    CL16(0x3fcd0d40) = clone_read16(aux + 68);
    CL16(0x3fcd0d42) = clone_read16(aux + 70);
    CL16(0x3fcd0d44) = clone_read16(aux + 72);
    CL32(0x3fcd0d48) = (uint32_t)(uintptr_t)(aux + 75);
    CL16(0x3fcd0d4c) = (uint16_t)(length - 75);
}

static void clone_restore_profile(uint16_t vid, uint16_t pid)
{
    bool reload = !CL8(0x3fccbfaa) || CL16(0x3fccdc96) != vid || CL16(0x3fccdc94) != pid;
    uint16_t length = 0, option = 0;
    uint32_t loaded = 0;
    xQueueSemaphoreTake(CL32(0x3fcc8794), UINT32_MAX);
    if (reload) {
        loaded = sub_4200ecec(vid, pid, CLPTR(0x3fcc75dc), &length, 0x471);
        sub_4200ef94(vid, pid, &option);
        input_state_lock();
        while (sub_4203b9d0(0x100)) {
            if (CL16(0x3fccdc96) == vid && CL16(0x3fccdc94) == pid) length = 0;
            input_state_unlock();
            for (unsigned attempt = 0; attempt < 3; ++attempt) if (sub_4203de20()) break;
            input_state_lock();
        }
    } else input_state_lock();
    CL8(0x3fccbb01) = 1;
    CL8(0x3fccbfab) = 1;
    CL16(0x3fccdc94) = pid;
    CL16(0x3fccdc96) = vid;
    if (reload) {
        invoke_4203c084(CLPTR(0x3fccbfac));
        if (loaded && length) {
            invoke_4203c084(CLPTR(0x3fccbfac));
            const uint8_t *data = CLPTR(0x3fcc75dc);
            uint32_t position = 1;
            uint8_t records = data[0];
            for (unsigned i = 0; i < records; ++i) {
                uint32_t payload = position + 7;
                if (payload > length) { invoke_4203c084(CLPTR(0x3fccbfac)); break; }
                uint32_t bytes = clone_read16(data + position + 5);
                if (payload + bytes > length || sub_4203e2d4(data[position], data[position + 1], data[position + 2],
                    clone_read16(data + position + 3), data + payload, bytes) < 0) {
                    invoke_4203c084(CLPTR(0x3fccbfac));
                    break;
                }
                position = (uint16_t)(payload + bytes);
            }
        }
        CL8(0x3fccbfaa) = (uint8_t)loaded;
        CL8(0x3fccbb02) = 0;
        xPortEnterCriticalTimeout(CLPTR(0x3fcb84a8), UINT32_MAX);
        CL16(0x3fcd0b6a) = option;
        CL16(0x3fcd0b68) = 0;
        vPortExitCritical(CLPTR(0x3fcb84a8));
    }
    invoke_4203c084(CLPTR(0x3fccbb04));
    /* The caller deliberately still owns the input lock here. */
}

/* Native entry: 0x420483f0. SHA-256: 52ee213b259cce78e2a9473bfa4a4d6d866ea4a566b5bd190724153aa255e95c.
 * Build and bind the PC-facing clone from the captured host snapshot. The native
 * result is 0 for allocation/controller failures and 1 for the completed request,
 * including rejected descriptor input. Existing gamepad/profile/USB routines stay
 * as native imports; their call order and shared-state publication are retained.
 */
uint32_t device_start_clone(const uint8_t *device, uint16_t device_length,
    const uint8_t *configuration, uint16_t configuration_length,
    const uint8_t *other_configurations, uint16_t other_length,
    const uint8_t *reports, uint16_t reports_length,
    const char *text0, const char *text1, const char *text2,
    const uint8_t *bos, uint16_t bos_length, const void *strings, uint16_t strings_length,
    const void *speed_replies, uint16_t speed_length, uint8_t line_mode, uint8_t option,
    const void *triplet, uint16_t triplet_length, const void *auxiliary, uint16_t auxiliary_length)
{
    sub_40378388();
    if ((uint16_t)(configuration_length - 1) >= 2048 || (uint16_t)(device_length - 1) >= 18) {
        esp_log(1, "usbdev", "E (%lu) %s: bad device/config (dev=%u cfg=%u) -> not cloning\n",
                esp_log_timestamp(), "usbdev", device_length, configuration_length);
        sub_4037835c();
        return 1;
    }
    if (CL8(0x3fcc9a58)) device_stop_clone();
    uint32_t configuration_bytes = configuration_length;
    if (configuration_bytes + other_length <= 8192) configuration_bytes = (uint16_t)(configuration_bytes + other_length);
    if (CL16(0x3fcd1afe) != configuration_bytes) {
        input_state_lock();
        void *old = CL16(0x3fcd1afe) ? CLREADPTR(0x3fcb84d4) : NULL;
        CL16(0x3fcd1afc) = 0;
        CL16(0x3fcd1afe) = 0;
        CL16(0x3fcd1966) = 0;
        CL32(0x3fcb84d4) = UINT32_C(0x3fcd1b00);
        CL32(0x3fcb84cc) = UINT32_C(0x3fcd1b00);
        input_state_unlock();
        heap_caps_free(old);
        void *storage = heap_caps_malloc(configuration_bytes, 0x804);
        if (!storage) {
            esp_log(1, "usbdev", "E (%lu) %s: clone not started: no RAM for its configurations (%u B)\n",
                    esp_log_timestamp(), "usbdev", configuration_bytes);
            sub_4037835c();
            return 0;
        }
        input_state_lock();
        CL16(0x3fcd1afe) = (uint16_t)configuration_bytes;
        CL32(0x3fcb84cc) = (uint32_t)(uintptr_t)storage;
        CL32(0x3fcb84d4) = (uint32_t)(uintptr_t)storage;
        input_state_unlock();
    }
    CL32(0x3fcd0cf0) = 0;
    CloneRecordStore empty = {0};
    uint32_t fresh_bytes = sub_4203b1dc(&empty, option, reports, reports_length);
    uint32_t retained_bytes = sub_4203b1dc(CLPTR(0x3fcd0cf4), option, reports, reports_length);
    if (!sub_4203cd74(retained_bytes) && !sub_4203cd74(fresh_bytes)) {
        esp_log(1, "usbdev", "E (%lu) %s: clone not started: no RAM for its report descriptors (%u B)\n",
                esp_log_timestamp(), "usbdev", fresh_bytes);
        sub_4037835c();
        return 0;
    }
    CL8(0x3fcd0208) = line_mode;
    memset(CLPTR(0x3fccff3c), 0, 3);
    if (triplet && triplet_length > 2) memcpy(CLPTR(0x3fccff3c), triplet, 3);
    sub_4203da68(CLPTR(0x3fcd1a6a), text0);
    sub_4203da68(CLPTR(0x3fcd19ea), text1);
    sub_4203da68(CLPTR(0x3fcd196a), text2);
    CL16(0x3fcd1362) = strings && strings_length <= 0x600 ? strings_length : 0;
    if (CL16(0x3fcd1362)) memcpy(CLPTR(0x3fcd1364), strings, strings_length);
    CL16(0x3fcd0f50) = speed_replies && speed_length <= 0x40f ? speed_length : 0;
    if (CL16(0x3fcd0f50)) memcpy(CLPTR(0x3fcd0f52), speed_replies, speed_length);
    clone_load_auxiliary(auxiliary, auxiliary_length);
    uint16_t vid = device_length > 11 ? clone_read16(device + 8) : 0;
    uint16_t pid = device_length > 11 ? clone_read16(device + 10) : 0;
    clone_restore_profile(vid, pid);
    bool patch_enabled = CL8(0x3fccff39) && CL8(0x3fccc44e);
    input_state_unlock();
    xQueueGenericSend(CL32(0x3fcc8794), NULL, 0, 0);
    CloneDescriptorSet snapshot = {
        (uint32_t)(uintptr_t)device, (uint32_t)(uintptr_t)configuration,
        (uint32_t)(uintptr_t)other_configurations, (uint32_t)(uintptr_t)reports, (uint32_t)(uintptr_t)bos,
        device_length, configuration_length, other_length, reports_length, bos_length, option, 0
    };
    uint32_t rate = sub_4203d008();
    uint8_t imperfect[2] = {0}, issues[2] = {0};
    int32_t tiling = 0;
    const char *failure = device_check_iso_endpoint_budget(&snapshot, rate, &tiling, 0, &imperfect[0], &issues[0]);
    const char *patch_failure = NULL;
    uint8_t patch_generation = 0;
    if (patch_enabled) {
        input_state_lock();
        memcpy(CLPTR(0x3fccbb04), CLPTR(0x3fccbfac), 0x4a6);
        patch_generation = CL8(0x3fccc44f);
        input_state_unlock();
        patch_failure = device_check_iso_endpoint_budget(&snapshot, rate, &tiling, 1, &imperfect[1], &issues[1]);
        bool accepted_patch = false;
        if (!patch_failure) {
            uint8_t new_issues = issues[1] & (uint8_t)~(failure ? issues[1] : issues[0]);
            if (new_issues & 1) patch_failure = "bcdUSB >= 2.01 with no BOS";
            else if (new_issues & 2) patch_failure = "HID wDescriptorLength no longer equals the served report descriptor";
            else {
                failure = NULL;
                if (new_issues & 4) patch_failure = "an endpoint wMaxPacketSize is below the report it must carry";
                else accepted_patch = true;
            }
        }
        if (!accepted_patch) {
            input_state_lock();
            invoke_4203c084(CLPTR(0x3fccbb04));
            input_state_unlock();
            failure = device_check_iso_endpoint_budget(&snapshot, rate, &tiling, 0, &imperfect[0], &issues[0]);
        }
    }
    input_state_lock();
    CL8(0x3fccbb02) = CL8(0x3fccc44f) == patch_generation && !failure && patch_failure != NULL;
    input_state_unlock();
    if (tiling < 0) {
        esp_log(2, "usbdev", "W (%lu) %s: config descriptors do not tile -> serving them at the rate the device declared\n",
                esp_log_timestamp(), "usbdev");
        rate = 0;
    }
    if (failure) {
        esp_log(1, "usbdev", "E (%lu) %s: %s -> %s\n", esp_log_timestamp(), "usbdev", failure,
                imperfect[0] ? "refusing; opt into imperfect-clone to allow" : "not cloning");
        sub_4037835c();
        return 1;
    }
    if (patch_failure) esp_log(1, "usbdev", "E (%lu) %s: descriptor patch refused (%s) -> cloning the device unpatched\n",
                              esp_log_timestamp(), "usbdev", patch_failure);
    uint32_t stamp = esp_log_timestamp();
    uint16_t bound_vid = device_descriptor_read_u16(8), bound_pid = device_descriptor_read_u16(10);
    uint16_t bound_configuration = CL16(0x3fcd1966);
    int32_t interfaces = HID_SLOT_COUNT;
    const char *version = format_image_identifier();
    esp_log(3, "usbdev", "I (%lu) %s: clone active: VID=%04X PID=%04X cfg=%u ifs=%d fw=%s\n", stamp,
            "usbdev", bound_vid, bound_pid, bound_configuration, interfaces, version);
    uint16_t bos_total = bos_length;
    if ((uint16_t)(bos_length - 1) < 256 && bos) {
        CL32(0x3fcc9578) = UINT32_C(0x3fcbadc8);
        if (bos_length > 3) bos_total = CL16(0x3fcbadca);
        CL32(0x3fcb75ec) = UINT32_C(0x3fcc9578);
        CL16(0x3fcc9580) = bos_total;
        CL32(0x3fcc957c) = bos_length;
    } else {
        CL32(0x3fcb75ec) = 0;
        CL16(0x3fcc9580) = 0;
    }
    usbd_desc_register(0, CLPTR(0x3fcb75cc));
    for (unsigned i = 0; i < 6; ++i) usbd_add_interface(0, CLPTR(0x3fcd0be8 + i * 28));
    clone_native_epoch_add(CLPTR(0x3fcc95bc), 1, 0);
    if (CL32(0x3fcd028c)) {
        int32_t taken = xQueueSemaphoreTake(CL32(0x3fcd028c), 500);
        CL32(0x3fcd0290) = CL32(0x3fcd0294);
        if (taken == 1) xQueueGenericSend(CL32(0x3fcd028c), NULL, 0, 0);
    }
    CL32(0x3fcb75b4) = UINT32_MAX;
    ++CL32(0x3fccdc90);
    int32_t audio_ready = sub_4203a890(CLREADPTR(0x3fcb84d4), CL16(0x3fcd1afc));
    input_state_lock();
    sub_420427cc(1, 0);
    input_state_unlock();
    uint32_t mouse = CL32(0x3fcb7668);
    if (mouse < 6) {
        uint16_t cached_vid = CL16(0x3fccdc9a), cached_pid = CL16(0x3fccdc98);
        sub_4200e59c(cached_vid, cached_pid);
        uint8_t report[64];
        uint16_t bytes = 0;
        uint32_t cached = sub_4200ec74(cached_vid, cached_pid, report, &bytes, 64);
        uint8_t id = HID_PARSED_CAPS[mouse].mouse_report_id;
        bool correct_id = !id || (bytes && report[0] == id);
        if (cached && CL16(0x3fcb766e) == bytes && bytes <= 64 && correct_id) {
            memcpy(CLPTR(0x3fcb79f0), report, bytes);
            memcpy(CLPTR(0x3fcb7a90), report, bytes);
            CL8(0x3fcb7a31) = 1;
        }
        uint16_t interval = 0;
        uint32_t endpoint_period = sub_4203b2c0(HID_IN_ENDPOINTS[mouse]);
        if (sub_4200eeec(cached_vid, cached_pid, &interval) && (uint16_t)(interval - 125) < 0x7c83) {
            uint32_t minimum = (uint16_t)endpoint_period * 1000;
            if (interval < minimum) interval = (uint16_t)minimum;
            uint32_t ms = interval + 500 >= 1000 ? (interval + 500) / 1000 : 1;
            CL32(0x3fccad0c) = ms * 1000;
            CL32(0x3fccad00) = ((CL32(0x3fccad0c) - 500) / 1000 + 1) * 1000 - 500;
            if (interval != CL32(0x3fccad0c)) CL8(0x3fccad04) = 1;
        }
        uint8_t vendor_count = CL8(0x3fccf8e0 + mouse * 0x130);
        if (vendor_count) {
            uint8_t vendor[2];
            bytes = 0;
            if (sub_4200ecb0(cached_vid, cached_pid, vendor, &bytes, 2) && vendor_count == bytes && bytes) {
                CL8(0x3fcb7738) = vendor[0];
                if (bytes != 1) CL8(0x3fcb7739) = vendor[1];
            }
        }
        CL8(0x3fccdc84) = 0;
    }
    uint32_t keyboard = sub_4201cfa8(HID_PARSED_CAPS, CLPTR(0x3fcd0c90), HID_SLOT_COUNT);
    uint8_t kind = 0;
    if (keyboard && sub_4200f184(CL16(0x3fccdc9a), CL16(0x3fccdc98), &kind) && (uint8_t)(kind - 1) > 1) kind = 0;
    input_state_lock();
    CL8(0x3fccacf7) = (uint8_t)keyboard;
    CL8(0x3fccacf6) = kind;
    input_state_unlock();
    device_log_interface_report("clone bound");
    device_configure_control_relay(NULL);
    for (int32_t i = 0; i < HID_SLOT_COUNT && i != 6; ++i) {
        if (HID_IN_ENDPOINTS[i]) esp_log(3, "usbdev", "I (%lu) %s:   intf %u in ep 0x%02X rpt %u\n",
            esp_log_timestamp(), "usbdev", CL8(0x3fcd0cc0 + (uint32_t)i), HID_IN_ENDPOINTS[i], HID_DESCRIPTOR_LENGTHS[i]);
    }
    for (int32_t i = 0; i < CLS32(0x3fcd0ba0) && i != 6; ++i)
        esp_log(3, "usbdev", "I (%lu) %s:   out ep 0x%02X\n", esp_log_timestamp(), "usbdev", CL8(0x3fcd0bb0 + (uint32_t)i));
    for (int32_t i = 0; i < CLS32(0x3fcd00b8) && i != 12; ++i) {
        uint32_t ep = UINT32_C(0x3fcd0040) + (uint32_t)i * 10;
        esp_log(3, "usbdev", "I (%lu) %s:   vendor ep 0x%02X %s mps %u\n", esp_log_timestamp(), "usbdev",
                CL8(ep), CL8(ep + 1) == 2 ? (const char *)CLPTR(0x3c052bdc) : (const char *)CLPTR(0x3c052be1), CL16(ep + 2));
    }
    uint32_t internal_free = heap_caps_get_free_size(0x804);
    uint32_t internal_largest = heap_caps_get_largest_free_block(0x804);
    uint32_t dma_free = heap_caps_get_free_size(0x808);
    uint32_t dma_largest = heap_caps_get_largest_free_block(0x808);
    if (!audio_ready) {
        esp_log(1, "usbdev", "E (%lu) %s: clone not started: no RAM for its audio (%u free, %u in one block)\n",
                esp_log_timestamp(), "usbdev", internal_free, internal_largest);
        sub_4037835c();
        return 0;
    }
    int32_t result = usbd_initialize(0, CLPTR(0x60080000), sub_42047778);
    if (!usbd_ep0_task_exists(0)) {
        esp_log(1, "usbdev", "E (%lu) %s: clone not started: no RAM for the USB controller (%u free, %u in one block)\n",
                esp_log_timestamp(), "usbdev", internal_free, internal_largest);
        sub_4203a824();
        sub_4037835c();
        return 0;
    }
    uint8_t selected_line_mode = CL8(0x3fcd0208);
    uint32_t input_pin = selected_line_mode == 1 ? 60 : 56;
    rom_gpio_matrix_in(input_pin, 0x37, false);
    rom_gpio_matrix_in(selected_line_mode == 1 ? 56 : 60, 0x38, false);
    rom_gpio_matrix_in(input_pin, 0x39, false);
    CL8(0x3fcc8864) = 1;
    CL8(0x3fcc8865) = selected_line_mode == 1;
    sub_4200dcc8(1);
    CL8(0x3fccacd5) = (uint8_t)rate;
    uint64_t start_time = (uint64_t)esp_timer_get_time();
    CL32(0x3fcd0204) = (uint32_t)(start_time >> 32);
    CL32(0x3fcd0200) = (uint32_t)start_time;
    CL16(0x3fcb849a) = 10000;
    CL8(0x3fcd01f7) = 0;
    CL8(0x3fcc9a58) = 1;
    esp_log(3, "usbdev", "I (%lu) %s: usbd_initialize rc=%d, internal RAM %u free, %u in one block; DMA %u free, %u in one block\n",
            esp_log_timestamp(), "usbdev", result, internal_free, internal_largest, dma_free, dma_largest);
    sub_4037835c();
    relay_poll_options();
    return 1;
}
