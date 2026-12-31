#include <stdint.h>
#include <string.h>

extern uint8_t *sub_4038040c(unsigned, unsigned, unsigned);
extern unsigned sub_40380618(unsigned, unsigned, unsigned);
extern void sub_40380688(unsigned, unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);

#define RECORD_LOCK ((void *)0x3fcb84dc)
#define RECORDS(addr) (*(uint8_t **)(addr))
#define TAGGED_COUNT (*(uint16_t *)0x3fcd1b6c)

static inline uint32_t record_key(const uint8_t *p)
{
    return p[0] | p[1] << 8 | p[2] << 16 | (uint32_t)p[3] << 24;
}

/* 0x4200d998. Validate the entire record set before replacing either side. */
int link_51_process_records(uint8_t *packet, uint16_t length, uint8_t *reply)
{
    if (length < 13 || packet[1] > 1 || packet[10] > 1)
        return 0;
    unsigned side = packet[10], flags = packet[11], count = packet[12];
    if (!count || count > 16 || (flags & (side ? 0x78 : 0xf8)))
        return 0;
    unsigned stride = 2 + (flags & 1) + ((flags >> 1) & 1) + ((flags >> 2) & 1);
    uint8_t *records = packet + 13;
    if (length != 13 + count * stride)
        return 0;
    for (unsigned i = 0; i < count; ++i)
        if ((records[i * stride] == 255) != !side)
            return 0;

    uint8_t id = packet[0], status = 0;
    xPortEnterCriticalTimeout(RECORD_LOCK, ~0u);
    unsigned total = *(uint16_t *)0x3fcd1b6e;
    if ((!*(uint16_t *)0x3fcd1ba8 && !total) || *(uint8_t *)0x3fcd1bb4 != id)
        goto reject;
    if (!total) {
        status = 1;
        goto acknowledge;
    }
    if (!RECORDS(0x3fcd1b94))
        goto reject;
    uint8_t *entry = sub_4038040c(record_key(packet + 2), record_key(packet + 6), packet[1]);
    if (!entry)
        goto reject;
    int32_t offset = (uintptr_t)entry - (uintptr_t)RECORDS(0x3fcd1ba4);
    uint16_t input = (offset >> 2) * 0xcccccccdu; /* 20-byte aligned entries */
    if (input >= total)
        goto reject;
    unsigned group = RECORDS(0x3fcd1b78)[input];
    if (group == 255 || (entry[15] & 7) != (flags & 7))
        goto reject;
    unsigned index = 2 * group + side;
    uint8_t *meta = RECORDS(0x3fcd1b74) + 4 * index;
    if (meta[0] && meta[2])
        --TAGGED_COUNT;
    meta[0] = 0;
    for (unsigned i = 0; i < count; ++i) {
        if (records[stride * i + 1] < 254 || meta[1] != 255) {
            meta[2] = flags >> 7;
            memcpy(RECORDS(0x3fcd1b70) + 80 * index, records, stride * count);
            meta[0] = count;
            TAGGED_COUNT += flags >> 7;
            break;
        }
    }
    sub_40380618(group, side, flags & 7);
    sub_40380688(input, *(uint8_t *)0x3fcd1b64);
acknowledge:
    vPortExitCritical(RECORD_LOCK);
    memcpy(reply, packet, 11);
    reply[11] = status;
    return 12;
reject:
    vPortExitCritical(RECORD_LOCK);
    return 0;
}
