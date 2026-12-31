/* Collect the HID interfaces and endpoint ownership in the selected
 * configuration. Keep a second catalog for inactive alternate settings. */
#include <stdint.h>
#include <string.h>
#define B(a) (*(uint8_t *)(a))
#define U16(a) (*(uint16_t *)(a))
#define I32(a) (*(int32_t *)(a))
#define CONFIG (*(uint8_t **)0x3fcb84d4)
#define CAPACITY U16(0x3fcd1afe)
#define LENGTH ((uint16_t *)0x3fcd1aec)
#define OFFSET ((uint16_t *)0x3fcd1af4)
#define SELECTED B(0x3fcd1aea)
#define COUNT B(0x3fcb84d0)
#define NUMBERS ((uint8_t *)0x3fcd0cc0)
#define ACTIVE ((uint8_t *)0x3fcd00e6)
#define CATALOG ((uint8_t *)0x3fcd0040)
#define SCRATCH ((uint8_t *)0x3fcc86e0)
#define OPTIONS ((uint8_t *)0x3fccffa0)
#define MALFORMED B(0x3fcd01eb)
#define OVERFLOW B(0x3fccff3a)
#define LOCK ((void *)0x3fcb8490)
extern void sub_4203f530(void);
extern unsigned sub_4203adf4(const uint8_t *, unsigned, unsigned);
extern int sub_4204dbc8(const uint8_t *, unsigned, uint16_t *);
extern int sub_4203eb44(unsigned, unsigned, const uint8_t **, uint16_t *);
extern void sub_4203efdc(unsigned, unsigned, unsigned, uint8_t *, unsigned);
extern unsigned app_4204db58_endpoint_class(unsigned, unsigned);
extern void sub_4203cfc0(uint8_t *, unsigned, unsigned, unsigned);
extern void sub_4203cec4(uint8_t *, unsigned, unsigned, unsigned);
extern int sub_42039b0c(void *, const uint8_t *, int);
extern void sub_4203afbc(void *, const uint8_t *, unsigned);
extern int sub_4038802c(const void *, unsigned);
extern unsigned app_403778b8_sub_403778b8(const uint8_t *, unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void sub_4203b4dc(int8_t *, int8_t *);
extern void sub_42039e3c(const uint8_t *, const uint8_t *, const uint16_t *, const uint8_t *);
extern unsigned sub_403786d8(void);
extern void sub_403787bc(unsigned);
extern int sub_4203b564(void);
extern void sub_4203be50(const uint8_t *, const uint16_t *, const uint8_t *, int);

typedef struct {
    int config, selected, active, interface, skip, has_input;
    unsigned number, start, interfaces, outputs, report_bytes;
    uint32_t taken, iso;
    uint16_t owner_pos[32];
    uint8_t owner[32];
    unsigned conflict, has_iso;
    uint16_t packet[6], input_mask[6], out_packet[6];
    uint8_t in[6], out[6], interval[16];
} Scan;

static unsigned le16(const uint8_t *p)
{
    return p[0] | p[1]<<8;
}

static void clear_catalog(uint8_t *p)
{
    I32(p+120) = 0;
    I32(p+148) = 0;
    I32(p+152) = 0;
    U16(p+156) = 0;
    p[158] = 0;
}

static void load_report(Scan *s, unsigned index)
{
    const uint8_t *data;
    uint16_t len;
    uint16_t *offset = (uint16_t *)0x3fcd0cd8 + index;
    uint16_t *size = (uint16_t *)0x3fcd0ccc + index;
    uint8_t *empty = (uint8_t *)0x3fcd0cc6 + index;
    *offset = s->report_bytes;
    if (!sub_4203eb44((uint8_t)s->config, s->number, &data, &len) ||
        len > 2048 || s->report_bytes + len > 0x1818) {
        *size = *empty = 0;
        return;
    }
    uint8_t *p = (uint8_t *)0x3fcbb8c8 + s->report_bytes;
    memcpy(p, data, len);
    *size = len;
    *empty = !len;
    s->report_bytes = (s->report_bytes + len + 3) & ~3u;
    if (B(0x3fccbfa6))
        sub_4203efdc(2, (uint8_t)s->config, s->number, (uint8_t *)0x3fcbb8c8 + *offset, len);
}

static void interface_descriptor(Scan *s, const uint8_t *d, unsigned pos, int load)
{
    SCRATCH[152] = s->number = d[2];
    s->start = pos;
    s->interface = -1;
    s->skip = s->has_input = 0;
    s->active = s->selected && d[3] == ACTIVE[d[2]];
    if (!s->selected || d[5] != 3)
        return;
    unsigned i = 0;
    while (i < s->interfaces && NUMBERS[i] != s->number)
        ++i;
    if (i == 6) {
        OVERFLOW = 1;
        s->skip = 1;
        return;
    }
    if (i == s->interfaces) {
        NUMBERS[i] = s->number;
        if (load)
            load_report(s, i);
        ++s->interfaces;
    }
    s->interface = i;
    if (s->active) {
        ((uint8_t *)0x3fcd0c9c)[i] = d[7] == 2;
        uint8_t *boot = (uint8_t *)0x3fcd0c90 + 2*i;
        boot[0] = d[6] == 1;
        boot[1] = d[7];
    }
}

static void claim(Scan *s, unsigned address, unsigned type)
{
    for (unsigned dir = 0; dir < 2; ++dir) {
        if (type && dir != (address >> 7))
            continue;
        unsigned key = (address & 15) + dir*16;
        uint32_t bit = 1u << key;
        if ((s->taken & bit) && (s->owner[key] != s->number || s->owner_pos[key] == s->start) &&
            (type == 1 || (s->iso & bit)))
            s->conflict = 1;
        s->owner[key] = s->number;
        s->owner_pos[key] = s->start;
        s->taken |= bit;
        if (type == 1) s->iso |= bit;
    }
}

static void endpoint(Scan *s, const uint8_t *d)
{
    unsigned address = d[2], number = address & 127;
    unsigned attr = d[3], kind = attr & 3, size = le16(d+4) & 2047;
    if (address & 0x70)
        B(0x3fcd01ee) = 1;
    else if (number >= 7 && !B(0x3fcd01e8))
        B(0x3fcd01e8) = number;
    claim(s, address, kind);
    if (kind == 1)
        s->has_iso = 1;
    else if (size > 64 || (!size && kind))
        B(0x3fcd01ed) = 1;
    if (number >= 7)
        return;
    if ((address & 128) && s->active)
        s->interval[number] = d[6];
    if (s->interface >= 0) {
        unsigned i = s->interface;
        unsigned category = app_4204db58_endpoint_class(address, attr);
        if (!category)
            return;
        if (category == 1 && !s->has_input) {
            s->input_mask[i] |= 1u << number;
            s->has_input = 1;
            if (s->active) {
                s->in[i] = address;
                s->packet[i] = size;
            }
            return;
        }
        if (category == 2) {
            if (s->active) {
                if (s->outputs == 6 || memchr(s->out, address, s->outputs)) {
                    B(0x3fcd0b9c) = 1;
                } else {
                    s->out_packet[s->outputs] = size;
                    s->out[s->outputs++] = address;
                }
            }
            return;
        }
    } else if (s->skip) {
        return;
    }
    if (s->selected)
        sub_4203cfc0(OPTIONS, address, attr, size);
    if (s->active)
        sub_4203cec4(SCRATCH, address, attr, size);
}

static void collect(Scan *s, unsigned size, unsigned load)
{
    for (unsigned pos = 0; pos+1 < size;) {
        const uint8_t *d = CONFIG+pos;
        unsigned len = d[0];
        if (len < 2 || pos+len > size) {
            MALFORMED = 1;
            break;
        }
        if (d[1] == 2) {
            s->selected = ++s->config == SELECTED;
            s->active = s->skip = s->has_input = 0;
            s->taken = s->iso = 0;
            s->interface = -1;
        } else if (d[1] == 33 && len >= 9 && s->interface >= 0) {
            const uint8_t *report;
            uint16_t advertised, actual;
            if (sub_4204dbc8(d, len, &advertised) && advertised > 2048 &&
                (!sub_4203eb44((uint8_t)s->config, SCRATCH[152], &report, &actual) || actual > 2047))
                B(0x3fcd01e7) = 1;
        } else if (d[1] == 4 && len >= 9) {
            interface_descriptor(s, d, pos, load);
        } else if (d[1] == 5) {
            if (len < 7)
                B(0x3fcd01ec) = 1;
            else
                endpoint(s, d);
        }
        pos += len;
    }
}

static int owner(const Scan *s, unsigned ep)
{
    int old = ((volatile int8_t *)0x3fcb84b4)[ep];
    for (unsigned i = 0; i < s->interfaces; ++i)
        if (s->in[i] && (s->in[i] & 15) == ep)
            return i;
    if (ep && sub_4038802c(SCRATCH, ep | 128) != -1)
        return -2;
    if (old != -1)
        return old >= 0 && (unsigned)old < s->interfaces && (s->input_mask[old] & (1u << ep)) ? old : -2;
    for (unsigned i = 0; i < s->interfaces; ++i)
        if (s->input_mask[i] & (1u << ep))
            return i;
    return -1;
}

static unsigned endpoint_mask(uint8_t *types)
{
    const uint8_t *data = *(const uint8_t **)0x3fcb84cc;
    unsigned n = app_403778b8_sub_403778b8(data, U16(0x3fcd1966));
    unsigned mask = 0, active = 0;
    for (unsigned pos = 0; pos+1 < n;) {
        const uint8_t *d = data+pos;
        if (d[0] < 2 || pos+d[0] > n)
            break;
        if (d[1] == 4) {
            if (d[0] > 8)
                active = ACTIVE[d[2]] == d[3];
        } else if (active && d[1] == 5 && d[0] >= 7 && (d[2] & 15) && (d[3] & 2)) {
            unsigned bit = (d[2] & 15) | ((d[2] & 128) >> 3);
            mask |= 1u << bit;
            types[bit] = 0;
        }
        pos += d[0];
    }
    return mask;
}


static void remember_changes(int8_t *previous, int8_t *direct, unsigned tag)
{
    int8_t reports[16], pipes[16];
    sub_4203b4dc(reports, pipes);
    for (unsigned ep = 1; ep < 16; ++ep) {
        if ((previous[ep] < 0 && direct[ep] < 0) || (reports[ep] < 0 && pipes[ep] < 0))
            continue;
        if (previous[ep] == reports[ep] && direct[ep] == pipes[ep])
            continue;
        uint16_t old = U16(0x3fcd1c8c);
        int keep = -1;
        if (!(old & (1u << ep))) {
            int index = direct[ep];
            if (index >= 0) {
                uint8_t *slot = (uint8_t *)0x3fcd1c90 + index*0x420;
                if (slot[60] && !slot[66])
                    keep = index;
            }
        }
        ((int8_t *)0x3fcd1c7c)[ep] = keep;
        ((int8_t *)0x3fcd08f8)[ep] = (old & (1u << ep)) ? -1 : previous[ep];
        ((uint8_t *)0x3fcd08e8)[ep] = tag;
        U16(0x3fcd1c8c) = old | (1u << ep);
    }
}

static void publish(Scan *s)
{
    int8_t map[16], old[16], direct[16];
    for (unsigned ep = 0; ep < 16; ++ep)
        map[ep] = owner(s, ep);
    uint8_t types[32] = {0};
    unsigned mask = endpoint_mask(types);
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    sub_4203b4dc(old, direct);
    memcpy(CATALOG, SCRATCH, 160);
    sub_42039e3c(SCRATCH, s->in, s->packet, s->interval);
    memcpy((void *)0x3fcd0cba, s->in, 6);
    memcpy((void *)0x3fcd0cae, s->packet, 12);
    memcpy((void *)0x3fcb84b4, map, 16);
    I32(0x3fcd0ce4) = s->interfaces;
    int tag = I32(0x3fcb84b0);
    if (tag >= 0)
        remember_changes(old, direct, tag);
    *(uint32_t *)0x3fcd0230 = mask;
    memcpy((void *)0x3fcd0210, types, 32);
    void *lock = (void *)0x3fcb84a8;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    sub_403787bc(sub_403786d8());
    vPortExitCritical(lock);
    vPortExitCritical(LOCK);
}

static void check_inactive(unsigned id, const uint8_t *p, unsigned len)
{
    uint32_t table[40];
    uint8_t *catalog = (uint8_t *)table;
    clear_catalog(catalog);
    uint8_t numbers[7], out[7];
    unsigned count = 0, outputs = 0;
    int first = 0, hid = 0, has_input = 0;
    for (unsigned pos = 0; pos+1 < len;) {
        const uint8_t *d = p+pos;
        if (d[0] < 2 || pos+d[0] > len)
            break;
        if (d[1] == 4 && d[0] > 8) {
            first = d[3] == 0;
            hid = d[5] == 3;
            has_input = 0;
            if (hid && !memchr(numbers, d[2], count)) {
                if (count == 7)
                    OVERFLOW = 1;
                else
                    numbers[count++] = d[2];
            }
        } else if (d[1] == 5 && d[0] >= 7) {
            unsigned address = d[2], attr = d[3], size = le16(d+4) & 2047;
            unsigned type = hid ? app_4204db58_endpoint_class(address, attr) : 3;
            if (type == 2) {
                if (first) {
                    if (outputs == 7 || memchr(out, address, outputs))
                        OVERFLOW = 1;
                    else
                        out[outputs++] = address;
                }
            } else if (type == 1) {
                if (has_input)
                    sub_4203cfc0(catalog, address, attr, size);
                has_input = 1;
            } else if (type) {
                sub_4203cfc0(catalog, address, attr, size);
            }
        }
        pos += d[0];
    }
    if (count > 6 || outputs > 6 || catalog[158])
        OVERFLOW = 1;
    CATALOG[153] |= catalog[153];
    for (unsigned i = 0; i < count; ++i) {
        const uint8_t *data;
        uint16_t size;
        if (!sub_4203eb44(id, numbers[i], &data, &size))
            B(0x3fcd01e6) = 1;
    }
}

static void roster(const Scan *s)
{
    B(0x3fccff38) = sub_4203b564();
    memcpy((void *)0x3fcd0ba4, s->out_packet, 12);
    memcpy((void *)0x3fcd0bb0, s->out, 6);
    I32(0x3fcd0ba0) = s->outputs;
    uint8_t ids[12], enabled[12];
    uint16_t sizes[12];
    unsigned n = s->outputs;
    for (unsigned i = 0; i < n; ++i) {
        ids[i] = s->out[i];
        sizes[i] = s->out_packet[i];
        enabled[i] = 0;
    }
    int count = I32(CATALOG+120);
    for (int i = 0; i < count && i < 12 && n < 12; ++i) {
        uint8_t *entry = CATALOG+10*i;
        if (!(entry[0] & 128)) {
            ids[n] = entry[0];
            enabled[n] = entry[1] == 2;
            sizes[n++] = U16(entry+2);
        }
    }
    sub_4203be50(ids, sizes, enabled, n);
}

/* 0x4203f588. */
void sub_4203f588(unsigned load)
{
    Scan scan = {.config=-1, .interface=-1, .active=1};
    unsigned prior = MALFORMED;
    clear_catalog(SCRATCH);
    sub_4203f530();
    MALFORMED = prior;
    for (unsigned i = 0; i < COUNT && i < 4; ++i) {
        if (OFFSET[i]+LENGTH[i] > CAPACITY)
            MALFORMED = 1;
        else if (sub_4203adf4(CONFIG+OFFSET[i], LENGTH[i], 3) > 4)
            OVERFLOW = 1;
    }
    memset((void *)0x3fcd0c9c, 0, 6);
    memset((void *)0x3fcd0c90, 0, 12);
    unsigned size = U16(0x3fcd1afc);
    if (size > CAPACITY) {
        MALFORMED = 1;
        size = CAPACITY;
    }
    collect(&scan, size, load);
    if (!sub_42039b0c(SCRATCH, scan.in, scan.interfaces) || scan.conflict)
        SCRATCH[158] = 1;
    if (scan.has_iso) {
        uint32_t budget[14];
        sub_4203afbc(budget, CONFIG, size);
        B(0x3fcd01e9) = ((uint8_t *)budget)[53] ^ 1;
    }
    SCRATCH[153] |= OPTIONS[153];
    SCRATCH[158] |= OPTIONS[158];
    publish(&scan);
    for (unsigned i = 0; i < COUNT && i < 4; ++i) {
        if (i == SELECTED)
            continue;
        if (OFFSET[i]+LENGTH[i] > CAPACITY)
            MALFORMED = 1;
        else
            check_inactive(i, CONFIG+OFFSET[i], LENGTH[i]);
    }
    roster(&scan);
}
