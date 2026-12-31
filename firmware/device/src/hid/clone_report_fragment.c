#include "clone_lifecycle.h"
#include <string.h>

static uint16_t fragment_u16(const uint8_t *packet)
{
    return (uint16_t)(packet[0] | (uint16_t)packet[1] << 8);
}

/* Native entry: 0x42047f70. SHA-256: 3a6e8b9a2fe3c53414cacf66ea9d88a3719e6a40290f6309b9bb23a0a4a223f6.
 * Receive ordered report-descriptor fragments. Completed records are published
 * by replacing their 0xff staging configuration byte. A changed descriptor for
 * the active configuration can rebind HID state while retaining the clone.
 */
void clone_accept_report_fragment(const uint8_t *packet, uint32_t packet_length)
{
    uint32_t length = (uint16_t)packet_length;
    if (length < 8) return;
    uint8_t configuration = packet[0], interface_number = packet[1];
    uint32_t total = fragment_u16(packet + 2);
    if (configuration == UINT8_MAX && total == 0) {
        sub_40378388();
        sub_4203cd48();
        sub_4037835c();
        return;
    }
    if (configuration == UINT8_MAX || total > 2048) return;
    uint32_t offset = fragment_u16(packet + 4), bytes = fragment_u16(packet + 6);
    if (offset + bytes > total || bytes + 8 > length) return;
    sub_40378388();
    volatile CloneReportAssembly *assembly = CL_REPORT_ASSEMBLY;
    if (!offset) {
        int32_t old = sub_4203eafc(configuration, interface_number);
        int32_t staged = sub_4203eac0();
        uint32_t used = assembly->used;
        uint32_t old_bytes = old == -1 ? 0 : leaf_4204daac_read_record_length(CLPTR(0x3fcd0cf4), (uint32_t)old);
        uint32_t staged_bytes = staged == -1 ? 0 : leaf_4204daac_read_record_length(CLPTR(0x3fcd0cf4), (uint32_t)staged);
        sub_4203cd74(total + used + 4 - old_bytes - staged_bytes);
        input_state_lock();
        assembly->destination = sub_4203eb78(configuration, interface_number, total, CL8(0x3fcd1aea));
        assembly->received = 0;
        assembly->interface_number = interface_number;
        assembly->configuration = configuration;
        assembly->total = (uint16_t)total;
        if (!assembly->destination) {
            input_state_unlock();
            sub_4037835c();
            esp_log(2, "usbdev", "W (%lu) %s: no room for cfg %u intf %u report descriptor (%u B)\n",
                    esp_log_timestamp(), "usbdev", configuration, interface_number, total);
            return;
        }
    } else input_state_lock();
    if (assembly->destination && assembly->received == offset && assembly->configuration == configuration &&
        assembly->interface_number == interface_number && assembly->total == total) {
        memcpy(CLPTR(assembly->destination + offset), packet + 8, bytes);
        assembly->received = (uint16_t)(offset + bytes);
        if ((uint16_t)(offset + bytes) == total) {
            uint32_t destination = assembly->destination;
            if (destination && assembly->records + 4u <= destination && destination <= assembly->records + assembly->used)
                CL8(destination - 4) = configuration;
            uint8_t attached = CL8(0x3fcc9a58);
            assembly->destination = 0;
            uint8_t rebound = 0;
            if (CL8(0x3fcd1aea) == configuration && CL8(0x3fcc9a58)) {
                int32_t slot = -1;
                for (int32_t i = 0; i < 6 && i < HID_SLOT_COUNT; ++i) {
                    if (CL8(0x3fcd0cc0 + (uint32_t)i) == interface_number) { slot = i; break; }
                }
                int32_t record = sub_4203eafc(configuration, interface_number);
                uint32_t record_bytes = record == -1 ? 0 : leaf_4204daac_read_record_length(CLPTR(0x3fcd0cf4), (uint32_t)record);
                bool changed = slot != -1 && (!record_bytes || HID_DESCRIPTOR_LENGTHS[slot] != total ||
                    (bool)CL8(0x3fcd0cc6 + (uint32_t)slot) != (total == 0) ||
                    memcmp(HID_DESCRIPTOR_BYTES + HID_DESCRIPTOR_OFFSETS[slot], CLPTR(assembly->records + (uint32_t)record + 4), total));
                if (changed) {
                    CL8(0x3fcd00e5) = 1;
                    sub_40377f68();
                    sub_4203f588(1);
                    CL8(0x3fcd00e5) = 0;
                    sub_420427cc(0, 0);
                    CL8(0x3fccacf7) = (uint8_t)sub_4201cfa8(HID_PARSED_CAPS, CLPTR(0x3fcd0c90), HID_SLOT_COUNT);
                    rebound = attached;
                }
            }
            input_state_unlock();
            uint32_t changed_interfaces[8] = {0};
            if (rebound) {
                device_configure_control_relay(changed_interfaces);
                sub_4037835c();
                esp_log(3, "usbdev", "I (%lu) %s: cfg %u intf %u report descriptor updated (%u B) without dropping the clone\n",
                        esp_log_timestamp(), "usbdev", configuration, interface_number, total);
                device_log_interface_report("rebound");
                return;
            }
            sub_4037835c();
            return;
        }
    }
    input_state_unlock();
    sub_4037835c();
}
