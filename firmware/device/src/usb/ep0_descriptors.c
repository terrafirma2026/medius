/* Medius device v3.6.2. Descriptor-specific EP0 replies. */
#include "ep0_policy.h"

typedef struct { u8 status; const u8 *data; u8 length; } StringReply;
typedef struct { u8 status; u16 length; const u8 *data; } SpeedReply;
typedef struct { u8 kind, config, index, fields[3]; u16 length, offset; } Patch;
_Static_assert(sizeof(Patch)==10 && offsetof(StringReply, length)==8 &&
               sizeof(SpeedReply)==8, "descriptor records");
#define patches ((const volatile Patch *)0x3fccbb04U)
#define patch_count (*USB_U8(0x3fccbfa6U))
#define string_pool USB_U8(0x3fcd1364U)
#define speed_pool USB_U8(0x3fcd0f52U)

/* Native entry: 0x4037a324. */
/* SHA-256 [0x4037a324, 0x4037a3a0): 14d535353ca1ac40986ed1af2930e44b0d631e15205e13951c1aa77ab42b5a2f */
/* Consecutive records store index, LANGID, status, length and the exact
 * response bytes. Language is ignored for string zero and OS string EE. */
u32 ep0_lookup_string(u32 total, u32 index, u16 language, StringReply *reply)
{
    for (u16 offset = 0; offset + 4U < total; ) {
        const volatile u8 *p = string_pool + offset;
        u8 size = p[4];
        u32 next = offset + 5U + size;
        if (next > total) break;
        if (p[0] == index) {
            bool match = index == 0 || index == 0xee;
            if (!match) {
                u16 high = p[2];
                match = (high << 8 | p[1]) == language;
            }
            if (match) {
                reply->status = p[3];
                reply->data = (const u8 *)(p + 5);
                reply->length = size;
                return 1;
            }
        }
        offset = (u16)next;
    }
    return 0;
}

/* Native entry: 0x4037a3a0. */
/* SHA-256 [0x4037a3a0, 0x4037a401): b2cd1b17c3eede67f6433685398921ce647e0776b7bbd878590d226a5c193e0a */
/* A packed qualifier reply precedes the other-speed configuration reply.
 * The first payload can have up to 10 bytes and the second up to 1024. */
u32 ep0_decode_speed_replies(u32 total, SpeedReply *qualifier, SpeedReply *other)
{
    if (total < 2) return 0;
    u32 n = speed_pool[1];
    if (n > 10 || total < n + 5) return 0;
    u8 first = speed_pool[0];
    qualifier->length = (u16)n;
    qualifier->status = first;
    qualifier->data = (const u8 *)(speed_pool + 2);
    const volatile u8 *second = speed_pool + 2 + n;
    u32 high = second[2];
    u32 m = high << 8 | second[1];
    if (m > 1024 || total != n + 5 + m) return 0;
    other->status = second[0];
    other->length = (u16)m;
    other->data = (const u8 *)(second + 3);
    return 1;
}

/* Native entry: 0x403a427c. */
/* SHA-256 [0x403a427c, 0x403a430b): 79a4e4b057260b26c4c4331b727f41b158c6b002c4d1afc692181f2588e40279 */
int ep0_apply_descriptor_policy(u32 bus, const volatile UsbSetupPacket *s,
                                u8 **data, u32 *length, u32 other_speed)
{
    SpeedReply replies[2];
    u32 total = *USB_U16(0x3fcd0f50U);
    if (total > 1039 || !ep0_decode_speed_replies(total, replies, replies + 1))
        return -1;
    SpeedReply *reply = &replies[other_speed != 0];
    if (s->bytes[2]) return -1;
    if (reply->status == 2 || (reply->status == 255 && policy_bytes[8] == 3))
        ep0_clear_stall_and_consume((u8)bus);
    if (reply->status) return -1;
    memcpy(*data, reply->data, reply->length);
    *length = reply->length;
    return 0;
}

/* Native entry: 0x403a349c. */
/* SHA-256 [0x403a349c, 0x403a34da): 8bfac303e9f07b9a0955d8672ff8547bd36d6439717675e6d23f18febc865c59 */
u32 clone_selected_configuration_patched(void)
{
    u8 count = patch_count;
    u8 index = *USB_U8(0x3fcd1aeaU);
    for (u32 i = 0; i < count && i < 16; ++i)
        if (patches[i].kind == 1 && patches[i].config == index) return 1;
    return 0;
}

/* Native entry: 0x403a486c. */
/* SHA-256 [0x403a486c, 0x403a4a29): bfbde0f4504653b6801f1fe745cd298d150771752188fc2ddd9653f13cf3b56f */
/* Return +1 for ordinary lookup, 0 for a copied reply, -1 for rejection.
 * A local string patch outranks the captured reply. With any string patch,
 * index zero may use the four-byte English (US) language list from DROM. */
int ep0_get_special_descriptor(u8 bus, const volatile UsbSetupPacket *s,
                               u8 **data, u32 *length)
{
    u16 value = setup_word(s, 2);
    u8 type = value >> 8;
    if (type == 6 || type == 7)
        return ep0_apply_descriptor_policy(bus, s, data, length, type == 7);
    if (type != 3) return 1;
    u8 index = (u8)value;
    u8 *dst = *data;
    if (index) {
        u8 count = patch_count;
        for (u32 i = 0; i < count && i < 16; ++i) {
            const volatile Patch *p = &patches[i];
            if (p->kind != 3 || p->index != index) continue;
            u32 offset = p->offset;
            u32 size = p->length;
            if (offset + size > 1024) continue;
            const volatile u8 *text = USB_U8(0x3fccbba4U) + offset;
            u32 chars = 0;
            while (chars < size && chars < 126 && text[chars]) ++chars;
            dst[0] = (u8)((chars+1) * 2);
            dst[1] = 3;
            for (u32 j = 0; j < chars; ++j) {
                dst[2*j+2] = text[j];
                dst[2*j+3] = 0;
            }
            *length = ((volatile u8 *)dst)[0];
            return 0;
        }
    }
    StringReply reply = {0};
    u32 total = *USB_U16(0x3fcd1362U);
    bool found = total <= 1536 &&
                 ep0_lookup_string(total, index, setup_word(s, 4), &reply);
    if (!index && (!found || reply.status || reply.length < 3)) {
        u8 count = patch_count;
        for (u32 i = 0; i < count && i < 16; ++i) {
            if (patches[i].kind != 3) continue;
            memcpy(dst, (const void *)0x3c058beeU, 4); /* 04 03 09 04 */
            *length = 4;
            return 0;
        }
    }
    if (!found || reply.status) return -1;
    memcpy(dst, reply.data, reply.length);
    *length = reply.length;
    return 0;
}

/* Native entry: 0x4037a45c. */
/* SHA-256 [0x4037a45c, 0x4037a4b6): 85e2ae8a980d7dc54343f995ac07e4c759e9287ff47dc2e2ec10849d64619363 */
/* Records consist of configuration value, interface number, status, length
 * and data. The firmware reloads the base for the final length and status. */
int ep0_lookup_hid_override(u32 config, u32 number, const u8 **bytes, u8 *length)
{
    const volatile u8 *volatile *base = (const volatile u8 *volatile *)0x3fcd0d48U;
    const volatile u8 *p = *base;
    if (!p) return -1;
    u16 total = *USB_U16(0x3fcd0d4cU);
    for (u32 off = 0; off + 3 < total; ) {
        u32 next = off + 4 + p[off + 3];
        if (next > total) break;
        if (p[off] == config && p[off + 1] == number) {
            *bytes = (const u8 *)(p + off + 4);
            *length = (*base)[off + 3];
            return (*base)[off + 2];
        }
        off = (u16)next;
    }
    return -1;
}

/* Native entry: 0x40387fec. */
/* SHA-256 [0x40387fec, 0x4038802b): 5184f4831431a2c3af38c1d942ca1c2d8007ad22ff33f2198f4f40debcf0a976 */
const volatile u8 *ep0_find_hid_descriptor(const volatile u8 *p, u32 length, u32 number)
{
    u32 current = UINT32_MAX;
    for (u32 off = 0; off + 1 < length; ) {
        const volatile u8 *record = p + off;
        u32 size = record[0];
        if (size < 2 || off + size > length) break;
        u8 type = record[1];
        if (type == 4) {
            if (size >= 9) current = record[2];
        } else if (number == current && type == 0x21) return record;
        off = (u16)(off + size);
    }
    return NULL;
}
