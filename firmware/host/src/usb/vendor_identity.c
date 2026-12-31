#include "medius_host_usb.h"
#include <string.h>

typedef struct {
    u8 sequence;
    u16 total, received;
    u8 data[512];
} Identity;

#define RX_URB ((HostUrb *)0x3fcc09fc)
#define TX_URB ((HostUrb *)0x3fcc0a40)
#define RX ((u8 *)0x3fcacbac)
#define TX ((u8 *)0x3fcacbec)
#define IDENTITY ((Identity *)0x3fcc07f4)

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_4200dfec(HostHubPort *, HostUrb *, HostEndpoint *, u8 *, unsigned, int64_t);

static int read_number(const u8 *packet, unsigned *at, unsigned end, unsigned *value)
{
    unsigned number = 0;
    for (unsigned shift = 0; shift < 28 && *at < end; shift += 7) {
        unsigned byte = packet[(*at)++];
        number |= (byte & 127) << shift;
        if (!(byte & 128)) {
            *value = number;
            return 1;
        }
    }
    return 0;
}

static int extend(Identity *id, u8 sequence, u8 flags, const u8 *payload,
                  unsigned size, unsigned parameter)
{
    unsigned offset = 0;
    if (!(flags & 128) || (flags & 64)) {
        unsigned total = (flags & 128) ? parameter : size;
        if (total > sizeof(id->data))
            total = 0;
        if (id->total != total || id->sequence != sequence) {
            id->sequence = sequence;
            id->total = total;
            id->received = 0;
        }
    } else {
        if (sequence != id->sequence || parameter > id->received)
            return 0;
        offset = parameter;
    }
    if (offset + size > id->total || offset + size <= id->received)
        return 0;
    memcpy(id->data + offset, payload, size);
    id->received = offset + size;
    return id->received == id->total;
}

static void acknowledge(HostHubPort *port, HostEndpoint *out, u8 sequence)
{
    unsigned used = IDENTITY->received, left = IDENTITY->total - used;
    const u8 reply[13] = {1,32,sequence,9,0,4,32,used,used>>8,0,0,left,left>>8};
    memcpy(TX, reply, sizeof(reply));
    sub_4200dfec(port, TX_URB, out, TX, sizeof(reply), esp_timer_get_time() + 100000);
}

static int collect(HostHubPort *port, HostEndpointPair pair, int64_t deadline)
{
    while (port->connected && esp_timer_get_time() < deadline) {
        int count = sub_4200dfec(port, RX_URB, pair.in, RX, 64, deadline);
        if (count < 0)
            break;
        unsigned end = (u16)count, pos = 0;
        int complete = 0;
        while (pos + 4 <= end) {
            u8 type = RX[pos], flags = RX[pos+1], seq = RX[pos+2];
            pos += 3;
            unsigned size, parameter = 0;
            if (!read_number(RX, &pos, end, &size))
                break;
            if ((flags & 128) && !read_number(RX, &pos, end, &parameter))
                break;
            if (size > end - pos)
                break;
            if (type == 4 && !(flags & 7)) {
                complete |= extend(IDENTITY, seq, flags, RX + pos, size, parameter);
                if (flags & 16)
                    acknowledge(port, pair.out, seq);
            }
            pos += size;
        }
        if (complete)
            return 1;
    }
    return 0;
}

/* 0x4200e0c8. Request the vendor identity, reassemble fragments and
 * finish the exchange even on timeout. The last send determines status. */
int sub_4200e0c8(HostHubPort *port, void *buffer, u16 *size)
{
    volatile u32 *guard = (volatile u32 *)0x3fcb3174;
    volatile u32 saved = *guard;
    HostEndpointPair pair = {0};
    int result = -3;
    if (host_find_vendor_47d0(port, &pair)) {
        memset(TX_URB, 0, sizeof(*TX_URB));
        memset(RX_URB, 0, sizeof(*RX_URB));
        memset(IDENTITY, 0, sizeof(*IDENTITY));
        int64_t start = esp_timer_get_time();
        memcpy(TX, (const void *)0x3c046b18, 4);
        if (pair.in && sub_4200dfec(port, TX_URB, pair.out, TX, 4, start + 100000) >= 0 &&
            collect(port, pair, start + 250000)) {
            *size = IDENTITY->total;
            memcpy(buffer, IDENTITY->data, *size);
        }
        memcpy(TX, (const void *)0x3c046b10, 5);
        result = sub_4200dfec(port, TX_URB, pair.out, TX, 5, esp_timer_get_time() + 100000);
        if (result > 0)
            result = 0;
    }
    if (saved != *guard)
        __stack_chk_fail();
    return result;
}
