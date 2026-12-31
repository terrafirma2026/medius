/* Load the descriptor snapshot, assign configurations, check patch
 * invariants and report limits using the release's diagnostic strings. */
#include "clone_lifecycle.h"
#include <string.h>
#include <stdio.h>
#define DEVICE ((uint8_t *)0x3fcbd0e0)
#define BOS ((uint8_t *)0x3fcbadc8)
#define CONFIG (*(uint8_t **)0x3fcb84d4)
#define TOTAL CL16(0x3fcd1afc)
#define CAPACITY CL16(0x3fcd1afe)
#define COUNT CL8(0x3fcb84d0)
#define LENGTH ((uint16_t *)0x3fcd1aec)
#define OFFSET ((uint16_t *)0x3fcd1af4)
#define SELECTED CL8(0x3fcd1aea)
#define INTERFACES CLS32(0x3fcd0ce4)
#define NUMBERS ((uint8_t *)0x3fcd0cc0)
#define MESSAGE ((char *)0x3fcc87a4)
#define TEXT(address) ((const char *)(address))
extern unsigned app_4204db58_endpoint_class(unsigned, unsigned);
extern void sub_4203efdc(unsigned, unsigned, unsigned, uint8_t *, unsigned);
extern void sub_4203ea80(unsigned);
extern int sub_4203b564(void);
extern void sub_4203afbc(void *, const uint8_t *, unsigned);
extern int sub_4203eb44(unsigned, unsigned, void *, uint16_t *);
extern int sub_4204dbc8(const void *, unsigned, uint16_t *);

static unsigned le16(const uint8_t *p)
{
    return p[0] | (p[1] << 8);
}

static int configurations(const CloneDescriptorSet *s)
{
    memcpy(DEVICE, (void *)s->device, s->device_length);
    CL16(0x3fcd1968) = s->device_length;
    CL8(0x3fcd1964) = s->device_length >= 8 ? ((uint8_t *)s->device)[7] : 0;
    memcpy(CONFIG, (void *)s->configuration, s->configuration_length);
    TOTAL = s->configuration_length;
    if (s->other_configurations && s->other_length && TOTAL+s->other_length <= CAPACITY) {
        memcpy(CONFIG + TOTAL, (void *)s->other_configurations, s->other_length);
        TOTAL += s->other_length;
    }
    CL8(0x3fcd01ea) = 0;
    COUNT = 0;
    unsigned pos = 0, n = 0;
    if (TOTAL <= CAPACITY) {
        while (pos+4 <= TOTAL && n < 4) {
            const uint8_t *p = CONFIG + pos;
            unsigned len = le16(p+2);
            if (p[0] < 9 || p[1] != 2 || len < 9 || pos+len > TOTAL)
                break;
            OFFSET[n] = pos;
            LENGTH[n++] = len;
            pos += len;
        }
        COUNT = n;
    }
    if (!n || pos != TOTAL) {
        TOTAL = s->configuration_length;
        COUNT = 1;
        OFFSET[0] = 0;
        LENGTH[0] = s->configuration_length;
        CL8(0x3fcd01ea) = 1;
    }
    for (unsigned i = 0; i < COUNT; ++i)
        if (LENGTH[i]+OFFSET[i] > CAPACITY)
            return 0;
    return 1;
}

static int set_interval(unsigned rate)
{
    uint8_t *p = CONFIG;
    unsigned n = TOTAL;
    for (unsigned pos = 0; pos+1 < n; pos += p[pos])
        if (p[pos] < 2 || pos + p[pos] > n)
            return -1;
    int eligible = 0;
    uint16_t changed = 0;
    for (unsigned pos = 0; pos+1 < n; pos += p[pos]) {
        uint8_t *d = p+pos;
        if (d[1] == 4) {
            eligible = d[0] >= 9 && (d[5] == 3 || (d[5] == 255 &&
                       ((d[6] == 93 && d[7] == 1) || (!d[2] && d[6] == 71 && d[7] == 208))));
        } else if (d[1] == 2) {
            eligible = 0;
        } else if (d[1] == 5 && d[0] >= 7 && eligible &&
                   app_4204db58_endpoint_class(d[2], d[3]) == 1 && d[6] != rate) {
            ++changed;
            d[6] = rate;
        }
    }
    return changed;
}

static const char *apply_patches(const CloneDescriptorSet *s, int bos)
{
    uint8_t header[4][4] = {{0}};
    for (unsigned i = 0; i < COUNT; ++i)
        if (LENGTH[i] >= 4) memcpy(header[i], CONFIG+OFFSET[i], 4);
    sub_4203efdc(0, 0, 0, DEVICE, CL16(0x3fcd1968));
    for (unsigned i = 0; i < COUNT; ++i)
        sub_4203efdc(1, i, 0, CONFIG+OFFSET[i], LENGTH[i]);
    if (bos)
        sub_4203efdc(4, 0, 0, BOS, s->bos_length);
    const uint8_t *original = (const uint8_t *)s->device;
    if (CL16(0x3fcd1968) >= 2 && (s->device_length < 2 || memcmp(DEVICE, original, 2)))
        return TEXT(0x3c052407);
    for (unsigned i = 0; i < COUNT; ++i)
        if (LENGTH[i] >= 4 && memcmp(header[i], CONFIG+OFFSET[i], 4))
            return TEXT(0x3c052407);
    if (bos && memcmp(BOS, (void *)s->bos, s->bos_length < 4 ? s->bos_length : 4))
        return TEXT(0x3c052407);
    if (CL16(0x3fcd1968) >= 8 && DEVICE[7] != original[7])
        return TEXT(0x3c052437);
    return NULL;
}

static void replace_reports(const uint8_t *data, unsigned size, unsigned id)
{
    if (!data || !size || id == 255)
        return;
    unsigned n = data[0], pos = 1;
    for (unsigned i = 0; i < n; ++i) {
        if (pos+3 > size) return;
        pos += 3+le16(data+pos+1);
        if (pos > size) return;
    }
    CloneRecordStore *store = (CloneRecordStore *)0x3fcd0cf4;
    pos = 0;
    while (pos+3 < store->used) {
        unsigned len = leaf_4204daac_read_record_length(store, pos);
        if (!len) {
            store->used = pos;
            break;
        }
        if (((uint8_t *)store->address)[pos] == id)
            sub_4203ea80(pos);
        else
            pos += len;
    }
    pos = 1;
    for (unsigned i = 0; i < n; ++i) {
        unsigned len = le16(data+pos+1);
        uint32_t dest = sub_4203eb78(id, data[pos], len, id);
        pos += 3;
        if (dest) {
            memcpy((void *)dest, data+pos, len);
            if (dest >= store->address+4 && dest <= store->address+store->used)
                CL8(dest-4) = id;
        }
        pos += len;
    }
}

static const char *limit_message(unsigned address, unsigned a, unsigned b, unsigned c)
{
    snprintf(MESSAGE, 192, TEXT(address), a, b, c);
    return MESSAGE;
}

static const char *budget_error(void)
{
    if (CL8(0x3fcd01ec)) return TEXT(0x3c052502);
    if (CL8(0x3fcd01ee)) return TEXT(0x3c052539);
    if (CL8(0x3fcd01ed)) return TEXT(0x3c05256f);
    if (CL8(0x3fcd0b9c)) return TEXT(0x3c0525c4);
    if (CL8(0x3fcd01eb)) return TEXT(0x3c052453);
    if (CL8(0x3fcd00de)) return TEXT(0x3c052600);
    return NULL;
}

static const char *strict_error(void)
{
    if (CL8(0x3fccff3b))
        return limit_message(0x3c05268b, CL8(0x3fcb8498), COUNT, 0);
    if (CL8(0x3fcd00d9)) return TEXT(0x3c05265d);
    if (CL8(0x3fcd01e8))
        return limit_message(0x3c0526c7, CL8(0x3fcd01e8), 6, 0);
    if (CL8(0x3fcd01e9)) {
        uint32_t buf[14];
        uint8_t *p = (uint8_t *)buf;
        sub_4203afbc(buf, CONFIG, TOTAL);
        unsigned total = CL16(p+38);
        if (total > 256)
            return limit_message(0x3c0526e8, total, 256, 0);
        if (p[50]+p[51]+2 > 8)
            return limit_message(0x3c052712, p[50], p[51], 8);
        if (!p[54])
            return limit_message(0x3c052771, CL16(p+46), CL16(p+48), 0);
        return limit_message(0x3c0527bb, p[36], 2, 0);
    }
    if (CL8(0x3fcd01e7)) return limit_message(0x3c0527e7, 2048, 0, 0);
    if (CL8(0x3fccff3a)) return limit_message(0x3c05281d, 4, 6, 0);
    if (CL8(0x3fcd01e6)) return TEXT(0x3c0524a0);
    if (CL8(0x3fccff3c)) return limit_message(0x3c05289b, CL8(0x3fccff3d), CL8(0x3fccff3e), 0);
    return NULL;
}

static unsigned report_issues(unsigned config, int count)
{
    unsigned size = LENGTH[config], number = 0, issues = 0;
    if (OFFSET[config]+size > CAPACITY)
        return 0;
    const uint8_t *p = CONFIG+OFFSET[config];
    int selected = config == SELECTED, slot = -1;
    for (unsigned pos = 0; pos+1 < size; pos += p[pos]) {
        const uint8_t *d = p+pos;
        if (d[0] < 2 || pos+d[0] > size)
            break;
        if (d[1] == 4 && d[0] >= 9) {
            number = d[2];
            slot = -1;
            if (selected)
                for (int i = 0; i < count && i < 6; ++i)
                    if (NUMBERS[i] == number) {
                        slot = i;
                        break;
                    }
        } else if (d[1] == 33 && d[0] >= 9) {
            const uint8_t *report;
            uint16_t actual, advertised;
            if (sub_4203eb44(config, number, &report, &actual) && actual &&
                sub_4204dbc8(d, d[0], &advertised) && actual != advertised)
                issues |= 2;
        } else if (d[1] == 5 && d[0] >= 7 && slot >= 0 && selected &&
                   (d[2] & 128) && (d[3] & 3) == 3 &&
                   (le16(d+4) & 2047) < ((HidReportCaps *)0x3fccf808)[slot].mouse_bytes) {
            issues |= 4;
        }
    }
    return issues;
}

/* 0x42040fb8. */
const char *device_check_iso_endpoint_budget(const CloneDescriptorSet *s, uint32_t rate,
                                             int32_t *tiling, uint32_t patched,
                                             uint8_t *imperfect, uint8_t *issues)
{
    *imperfect = *issues = 0;
    if (s->device_length > 18 || s->configuration_length > CAPACITY)
        return TEXT(0x3c05264b);
    if (!configurations(s))
        return TEXT(0x3c052453);
    *tiling = rate ? set_interval(rate) : 0;
    CL8(0x3fccacd4) = *tiling > 0;
    int bos = s->bos && s->bos_length && s->bos_length <= 256;
    if (bos)
        memcpy(BOS, (void *)s->bos, s->bos_length);
    if (patched) {
        const char *failure = apply_patches(s, bos);
        if (failure) return failure;
    }
    unsigned id = s->option < COUNT ? s->option : 0;
    SELECTED = id;
    CL32(0x3fcb84cc) = (uintptr_t)(CONFIG + OFFSET[id]);
    CL16(0x3fcd1966) = LENGTH[id];
    unsigned advertised = s->device_length >= 18 ? DEVICE[17] : 1;
    CL8(0x3fcb8498) = advertised;
    CL8(0x3fccff3b) = COUNT < advertised;
    if (COUNT < advertised)
        DEVICE[17] = COUNT;
    memset((void *)0x3fcd00e6, 0, 256);
    CL8(0x3fcd00e0) = 0;
    replace_reports((void *)s->reports, s->reports_length, id);
    CL8(0x3fcd01eb) = CL8(0x3fcd01ea);
    input_state_lock();
    sub_4203f588(1);
    sub_4203c098();
    input_state_unlock();
    const char *failure = budget_error();
    if (failure) return failure;
    *imperfect = CL8(0x3fccff39) ^ 1;
    if (!CL8(0x3fccff39)) {
        failure = strict_error();
        if (failure) return failure;
    }
    *imperfect = 0;
    CL8(0x3fccff38) = sub_4203b564();
    int count = INTERFACES;
    for (int i = 0; i < count && i < 6; ++i)
        if (!((uint16_t *)0x3fcd0ccc)[i] && !((uint8_t *)0x3fcd0cc6)[i])
            return limit_message(0x3c0528df, NUMBERS[i], 0, 0);
    unsigned version = CL16(0x3fcd1968) >= 4 ? le16(DEVICE+2) : 0;
    unsigned flags = !bos && version > 512;
    for (unsigned i = 0; i < COUNT && i < 4; ++i)
        flags |= report_issues(i, count);
    *issues = flags;
    if (patched)
        CL8(0x3fccff38) = 1;
    return NULL;
}
