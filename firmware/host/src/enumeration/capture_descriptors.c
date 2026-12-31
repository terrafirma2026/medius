#include "capture_process.h"

typedef struct {
    int32_t channel;
    uint8_t endpoint;
    uint8_t packet_size;
    uint8_t interval;
    uint8_t interface_number;
    uint32_t active;
} CapturePeriodicProbe;
_Static_assert(sizeof(CapturePeriodicProbe) == 12, "native periodic probe size");

static uint16_t descriptor_le16(const uint8_t *p)
{
    return (uint16_t)p[0] | (uint16_t)p[1] << 8;
}

/* Native entry: 0x4200e824. SHA-256
 * e5c1ac44899f91b3c5a30bf9215d121b32cd8e99cc7c756dc4e4a9ed75406cf8.
 * Select at most four interrupt IN endpoints from alternate setting zero.
 * The caller supplies a readable configuration header before this scan. */
uint32_t sub_4200e824(const uint8_t *configuration, uint32_t length)
{
    uint32_t declared = descriptor_le16(configuration + 2);
    uint32_t limit = declared < length ? declared : length;
    uint32_t offset = 0;
    uint32_t count = 0;
    uint8_t interface_number = 0;
    uint8_t alternate_setting = 255;
    volatile CapturePeriodicProbe *probes = (volatile CapturePeriodicProbe *)0x3fcc3744u;
    while (offset + 1u < limit) {
        const uint8_t *descriptor = configuration + offset;
        uint32_t size = descriptor[0];
        if (size == 0 || count == 4 || size > limit - offset)
            break;
        if (descriptor[1] == 4 && size >= 9) {
            interface_number = descriptor[2];
            alternate_setting = descriptor[3];
        } else if (descriptor[1] == 5 && size >= 7 && alternate_setting == 0) {
            uint16_t packet_size = descriptor_le16(descriptor + 4) & 0x7ffu;
            if ((descriptor[2] & 0x80u) != 0 &&
                (descriptor[3] & 3u) == 3 && (uint16_t)(packet_size - 1u) < 64u) {
                uint32_t interval = 1;
                while (interval < 128 && interval * 2u <= descriptor[6])
                    interval *= 2;
                probes[count].active = 0;
                probes[count].channel = -1;
                probes[count].endpoint = descriptor[2];
                probes[count].packet_size = (uint8_t)packet_size;
                probes[count].interval = (uint8_t)interval;
                probes[count].interface_number = interface_number;
                count = (count + 1u) & 0xffu;
            }
        }
        offset += size;
    }
    return count;
}
