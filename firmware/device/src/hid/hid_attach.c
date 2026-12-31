#include "hid_attach.h"
#include <string.h>

/* This second native scan measures the largest input report, independently of
 * whether the semantic mouse/keyboard parser recognizes any fields. Unlike the
 * semantic parser it skips well-formed long items and accepts 32-bit SIZE/COUNT.
 * The native per-ID limit is 8192 bits, including constant input fields. */
static uint16_t measure_input_reports(const uint8_t *descriptor, uint32_t length)
{
    uint32_t bits[16] = {0};
    uint8_t ids[16] = {0};
    unsigned id_count = 1;
    uint32_t width = 0, count = 0;
    uint8_t id = 0;
    bool report_ids = false;
    for (uint32_t position = 0; position < length;) {
        const uint8_t *item = descriptor + position;
        uint8_t prefix = item[0];
        if (prefix == 0xfe) {
            if (position + 2 >= length) return 0;
            position += item[1] + 3;
            if (position > length) return 0;
            position = (uint16_t)position;
            continue;
        }
        unsigned size = prefix & 3;
        if (size == 3) size = 4;
        if (position + 1 + size > length) return 0;
        uint32_t value = 0;
        for (unsigned i = 0; i < size; ++i) value |= (uint32_t)item[1 + i] << (8 * i);
        position = (uint16_t)(position + 1 + size);
        unsigned type = (prefix >> 2) & 3, tag = prefix >> 4;
        if (type == 1) {
            if (tag == 7) width = value;
            else if (tag == 9) count = value;
            else if (tag == 8) { id = (uint8_t)value; report_ids = true; }
            else if (tag == 10 || tag == 11) return 0;
        } else if (type == 0 && tag == 8) {
            unsigned i;
            for (i = 0; i < id_count; ++i) if (ids[i] == id) break;
            if (i == id_count) {
                if (id_count == 16) return 0;
                ids[id_count] = id;
                bits[id_count++] = 0;
            }
            uint64_t field_bits = (uint64_t)width * count;
            if (field_bits > 8192) return 0;
            bits[i] += (uint32_t)field_bits;
            if (bits[i] > 8192) return 0;
        }
    }
    uint32_t maximum = 0;
    for (unsigned i = 0; i < id_count; ++i) if (maximum < bits[i]) maximum = bits[i];
    if (!maximum) return 0;
    uint32_t bytes = ((maximum + 7) >> 3) + report_ids;
    return bytes < UINT32_C(0x10000) ? (uint16_t)bytes : 0;
}

/* Native entry: 0x4203c098. SHA-256: 1cf487b5051f29b78fb7f30f6c48ecc5cc371fb6efaf0dc796c082945d0f5665.
 * Rebuild six HID capability slots and publish their independently measured input
 * sizes to the endpoint worker contexts. Native descriptor capture cap: 2048 B.
 */
void sub_4203c098(void)
{
    for (int32_t i = 0; i < HID_SLOT_COUNT && i != 6; ++i) {
        uint32_t length = HID_DESCRIPTOR_LENGTHS[i];
        if (length > 2048) length = 2048;
        sub_420343b8(HID_DESCRIPTOR_BYTES + HID_DESCRIPTOR_OFFSETS[i], (uint16_t)length, &HID_PARSED_CAPS[i]);
    }
    for (uint32_t i = 0; i < 6; ++i) {
        uint16_t bytes = 0;
        if ((int32_t)i < HID_SLOT_COUNT) {
            uint32_t length = HID_DESCRIPTOR_LENGTHS[i];
            if (length > 2048) length = 2048;
            bytes = measure_input_reports(HID_DESCRIPTOR_BYTES + HID_DESCRIPTOR_OFFSETS[i], length);
        }
        HID_INPUT_REPORT_BYTES[i] = bytes;
        uint8_t *context = report_slot_context(i);
        if (context) *(uint16_t *)(void *)(context + 0x3aa) = bytes;
    }
    for (int32_t i = 0; i < 6; ++i) {
        if (i >= HID_SLOT_COUNT || !HID_IN_ENDPOINTS[i]) memset(&HID_PARSED_CAPS[i], 0, sizeof(HID_PARSED_CAPS[i]));
    }
}

/* Native entry: 0x4203c618. SHA-256: f21a4d06f715d1a7b9528563d2a65e6086c248dfecf4f74e78dc36cb0081891d.
 * Prioritize unique input endpoint numbers used by mouse, keyboard, consumer and
 * secondary mice. The second call argument is recovered from a11 at 0x4203c6a9;
 * the old decompile omitted it. Endpoint capacity is byte 0x25 minus EP0.
 */
void sub_4203c618(void)
{
    int32_t selected[9];
    selected[0] = *(const int32_t *)(uintptr_t)UINT32_C(0x3fcb7668);
    selected[1] = *(const int32_t *)(uintptr_t)UINT32_C(0x3fcb7ad8);
    selected[2] = *(const int32_t *)(uintptr_t)UINT32_C(0x3fcb7f48);
    const int32_t secondary_count = *(const int32_t *)(uintptr_t)UINT32_C(0x3fccdc9c);
    int32_t copied = 0;
    for (; copied < secondary_count && copied != 6; ++copied)
        selected[copied + 3] = *(const int32_t *)(uintptr_t)(UINT32_C(0x3fccdca0) + (uint32_t)copied * UINT32_C(0x410));
    int32_t capacity = (int32_t)get_403a1f94()[0x25] - 1;
    int32_t used = 0;
    uint16_t mask = 0;
    int32_t slot_count = HID_SLOT_COUNT;
    for (int32_t i = 0; i < copied + 3 && used < capacity; ++i) {
        uint32_t slot = (uint32_t)selected[i];
        if (slot < 6 && (int32_t)slot < slot_count) {
            uint8_t endpoint = HID_IN_ENDPOINTS[slot] & 15;
            uint16_t bit = (uint16_t)(UINT32_C(1) << endpoint);
            if (endpoint && !(mask & bit)) { mask |= bit; ++used; }
        }
    }
    dwc2_set_priority_mask(0, mask);
}
