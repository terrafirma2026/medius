/* Device v3.6.2. Bounded lookups over captured HID and USB descriptors. */
#include <stdint.h>
#include <stddef.h>
#include "hid_report.h"

typedef struct {
    uint32_t data_address;
    uint16_t bytes;
} ReportCollection;

/* 0x4204dad8. One count byte followed by {tag, LE16 length, payload}.
 * A zero-length match is skipped. Only success writes the caller's length. */
const uint8_t *find_tagged_report(const ReportCollection *collection,
                                  uint8_t tag, uint16_t *length)
{
    unsigned size = collection->bytes;
    if (!size) return NULL;
    const uint8_t *data = (const uint8_t *)(uintptr_t)collection->data_address;
    unsigned pos = 1;
    for (unsigned i = 0; i < data[0] && pos + 3 <= size; ++i) {
        unsigned bytes = data[pos+1] | ((unsigned)data[pos+2] << 8);
        uint8_t id = data[pos];
        pos += 3;
        if (bytes > size - pos) return NULL;
        if (id == tag && bytes) {
            *length = (uint16_t)bytes;
            return data + pos;
        }
        pos += bytes;
    }
    return NULL;
}

/* 0x4204db88. The first list stores ten-byte entries with full addresses.
 * The second is a list of bare endpoint numbers. Counts are signed. */
int endpoint_list_contains(const uint8_t *record, unsigned address, unsigned second)
{
    if (second) {
        int32_t count = *(const int32_t *)(record + 148);
        for (int32_t i = 0; i < count; ++i)
            if (record[124+i] == (address & 127)) return 1;
    } else {
        int32_t count = *(const int32_t *)(record + 120);
        for (int32_t i = 0; i < count; ++i)
            if (((record[10*i] ^ address) & 127) == 0) return 1;
    }
    return 0;
}

/* 0x4204dbc8. A HID descriptor may list physical descriptors before
 * its first report descriptor. The caller supplies the available extent. */
int hid_report_length(const uint8_t *desc, uint32_t size, uint16_t *length)
{
    if (size < 6 || desc[1] != 0x21) return 0;
    for (unsigned i = 0; i < desc[5]; ++i) {
        unsigned pos = 6 + i*3;
        if (pos + 3 > size) return 0;
        if (desc[pos] == 0x22) {
            *length = desc[pos+1] | ((unsigned)desc[pos+2] << 8);
            return 1;
        }
    }
    return 0;
}

typedef struct { HidAxis axis; uint32_t reserved; } AxisResult;
_Static_assert(sizeof(AxisResult) == 16, "four-register axis result");

/* 0x4204dc18. The fourth return word is always cleared. */
AxisResult hid_axis_result(const HidReportCaps *caps, unsigned index)
{
    const HidAxis *axis = &caps->x;
    if (index == 1) axis = &caps->y;
    if (index == 2) axis = &caps->wheel;
    if (index == 3) axis = &caps->pan;
    return (AxisResult){*axis, 0};
}
