/* Active interface descriptors, SET_REPORT framing and bus-state events. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define BYTE(a) (*(volatile uint8_t *)(a))
#define WORD(a) (*(volatile uint32_t *)(a))
#define ALTERNATE ((uint8_t *)0x3fcd00e6)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_403a2668(unsigned, unsigned, unsigned);
extern unsigned sub_4203b658(unsigned, int);
extern int64_t esp_timer_get_time(void);
extern unsigned usb_fetch_add32(volatile uint32_t *, unsigned, unsigned);
extern unsigned usb_fetch_sub32(volatile uint32_t *, unsigned, unsigned);
extern int device_enqueue_outbound(void *, unsigned);
extern unsigned native_4039df60(void);
extern void native_4039de48(unsigned, const char *, const char *, ...);

/* 0x4203b39c. Find the first interrupt OUT endpoint for the current alternate. */
unsigned sub_4203b39c(unsigned interface, uint16_t *max_packet)
{
    const uint8_t *data = *(const uint8_t **)0x3fcb84cc;
    unsigned offset = (uintptr_t)data - WORD(0x3fcb84d4);
    unsigned total = *(uint16_t *)0x3fcd1afe;
    if (offset >= total)
        return 0;
    unsigned limit = *(uint16_t *)0x3fcd1966;
    if (limit > total - offset)
        limit = total - offset;
    int active = 0;
    for (unsigned pos = 0; pos + 1 < limit; ) {
        const uint8_t *desc = data + pos;
        unsigned length = desc[0];
        if (length < 2 || pos + length > limit)
            break;
        if (desc[1] == 4 && length >= 9)
            active = desc[2] == interface && desc[3] == ALTERNATE[interface];
        else if (active && desc[1] == 5 && length >= 7 &&
                 desc[2] <= 6 && (desc[3] & 3) == 3) {
            if (max_packet)
                *max_packet = (desc[4] | (desc[5] << 8)) & 0x7ff;
            return desc[2];
        }
        pos += length;
    }
    return 0;
}

/* 0x4203cbfc. Replace both endpoint masks while advertising the transition. */
unsigned sub_4203cbfc(unsigned interface, unsigned alt)
{
    BYTE(0x3fcd00e1) = 1;
    unsigned ready = BYTE(0x3fcd01f4) ? 0 : BYTE(0x3fcc9a58);
    if (ready) {
        if (BYTE(0x3fcd00e0) || BYTE(0x3fcd00e5) || BYTE(0x3fcd027a))
            ready = 0;
        else {
            sub_403a2668(interface, ALTERNATE[interface], 0);
            ALTERNATE[interface] = alt;
            sub_403a2668(interface, alt, 0);
            sub_403a2668(interface, alt, 1);
            unsigned before = sub_4203b658(interface, -1);
            unsigned after = sub_4203b658(interface, alt);
            uint16_t *mask = (uint16_t *)0x3fcd00da;
            mask[0] = (mask[0] & ~before) | after;
            mask[1] = (mask[1] & ~(before >> 16)) | (after >> 16);
        }
    }
    BYTE(0x3fcd00e1) = 0;
    return ready;
}

/* 0x4203bce8. Build a control request carrying up to 65 report bytes. */
unsigned sub_4203bce8(uint8_t *out, unsigned source, unsigned interface, unsigned type,
                      unsigned id, const void *data, unsigned length)
{
    struct { uint8_t spare, header[11]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    length = (uint16_t)length;
    if (length > 65)
        length = 65;
    frame.header[0] = 0;
    frame.header[1] = 0xf4;
    frame.header[2] = 1;
    frame.header[3] = 0x21;
    frame.header[4] = 9;
    frame.header[5] = id;
    frame.header[6] = type;
    frame.header[7] = interface;
    frame.header[8] = 0;
    frame.header[9] = length;
    frame.header[10] = 0;
    memcpy(out, frame.header, 11);
    memcpy(out + 11, data, length);
    BYTE(0x3fcb7650) = (BYTE(0x3fcb7650) + 1) | 128;
    WORD(0x3fccaa0c) = 0;
    *(uint16_t *)0x3fccaa0a = 0;
    *(int64_t *)0x3fccaa00 = esp_timer_get_time();
    BYTE(0x3fccaa09) = 1;
    BYTE(0x3fccaa08) = source;
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return length + 11;
}

/* 0x4203d738. Roll back the outstanding count on failure to queue bus status. */
void sub_4203d738(void)
{
    struct { uint32_t event[21]; uint8_t spare[2], status[2]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    frame.status[0] = BYTE(0x3fcc9a61);
    frame.status[1] = BYTE(0x3fcc9a59);
    unsigned generation = WORD(0x3fcd0294);
    if (!BYTE(0x3fcd01f4) && WORD(0x3fcd0ad8)) {
        memset(frame.event, 0, 84);
        frame.event[0] = esp_timer_get_time();
        frame.event[1] = generation;
        uint8_t *bytes = (uint8_t *)frame.event;
        bytes[15] = 65;
        memcpy(bytes + 17, frame.status, 2);
        bytes[10] = 2;
        volatile uint32_t *pending = (volatile uint32_t *)0x3fcd01f0;
        usb_fetch_add32(pending, 1, 3);
        if (!device_enqueue_outbound(bytes, 20)) {
            usb_fetch_sub32(pending, 1, 3);
            ++WORD(0x3fcd0760);
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4203c6d4. Use the release log formats and cap the table at six. */
void device_log_interface_report(unsigned tag)
{
    const char *name = (const char *)0x3c0522b9;
    volatile int *count = (volatile int *)0x3fcd0ce4;
    unsigned now = native_4039df60();
    native_4039de48(3, name, (const char *)0x3c0522c0, now, name, tag, *count,
                    WORD(0x3fcb7668), WORD(0x3fcb7ad8), WORD(0x3fcb7f48), WORD(0x3fccdc9c));
    for (int i = 0; i < *count && i != 6; ++i) {
        now = native_4039df60();
        native_4039de48(3, name, (const char *)0x3c052311, now, name,
                        BYTE(0x3fcd0cc0 + i), BYTE(0x3fcd0cba + i), ((uint16_t *)0x3fcd0ccc)[i]);
    }
}
