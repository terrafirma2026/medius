#include "calibration.h"

static void fit_group(uint16_t *output, unsigned n, const uint16_t *history,
                      uint8_t *flags, unsigned m, unsigned adjustment)
{
    uint8_t ranked[24], order[16];
    Block blocks[24];
    unsigned used = 0, any = 0;
    rank_values(history, ranked, m);
    for (unsigned i=0; i<m; i++) {
        unsigned weight = flags[ranked[i]];
        any |= weight;
        blocks[used++] = (Block){i, i+1, weight};
        used = pool(blocks, used, 0);
    }
    if (!any) return;
    used = pool(blocks, used, m<4 ? 1 : m/4);
    rank_values(output, order, n);
    for (unsigned rank=0; rank<n; rank++) {
        for (unsigned i=0; i<used; i++) {
            unsigned begin = blocks[i].begin, width = blocks[i].end-begin;
            if (blocks[i].weight * 2u * n < width * (2*rank+1)) continue;
            unsigned value = history[ranked[begin]];
            if (begin) value = (value+history[ranked[begin-1]])/2;
            output[order[rank]] = value+adjustment;
            break;
        }
    }
}

static void refine(uint8_t *entry, uint8_t *channel, unsigned axis)
{
    sub_42014d30(entry, axis);
    unsigned n = entry[3]<16 ? entry[3] : 16;
    unsigned count = channel[1]<24 ? channel[1] : 24;
    unsigned adjustment = axis ? 0 : 8;
    uint8_t *field = entry+(axis ? 11 : 8);
    uint8_t *data = channel+132*axis;
    uint8_t *noise = data+4;
    uint16_t *offsets = (void *)(data+52);
    unsigned groups = data[102], boundary = HALF(data,132);
    uint16_t decoded[16];
    unsigned minimum = 255;
    for (unsigned i=0; i<n; ++i) decoded[i] = expand(field[7*i]);
    for (unsigned i=0; i<count; ++i)
        if (noise[i] && noise[i]<minimum) minimum = noise[i];
    for (unsigned group=0; group<groups; group++) {
        uint16_t current[16], history[24];
        uint8_t index[16], flags[24];
        unsigned fresh = 0, used = 0;
        for (unsigned j=0; j<n; j++) {
            if (data[103+j]!=group) continue;
            index[fresh] = j;
            current[fresh++] = decoded[j];
        }
        if (!fresh) continue;
        for (unsigned j=0; j<count; ++j) {
            if (!noise[j]) continue;
            int near = noise[j]<=minimum+3;
            if (groups!=1 && (data[28+j]!=group ||
                (!group && !near && offsets[j]+noise[j]+3>=boundary))) continue;
            flags[used] = near;
            history[used++] = offsets[j];
        }
        if (used>=3) {
            fit_group(current, fresh, history, flags, used, adjustment);
            for (unsigned j=0; j<fresh; j++) decoded[index[j]] = current[j];
        } else if (group && minimum!=255 && minimum<boundary) {
            for (unsigned j=0; j<fresh; j++) decoded[index[j]] = boundary+adjustment-minimum;
        }
    }
    for (unsigned i=0; i<n; i++) field[7*i] = compress(decoded[i]);
}

static void mark_defaults(uint8_t *entry, uint8_t *channel, uint8_t *row, unsigned field)
{
    unsigned count = entry[3]<16 ? entry[3] : 16;
    unsigned axis = field==3;
    uint8_t labels[16], high[16], values[16];
    unsigned groups;
    if (channel && channel[102+132*axis] && HALF(row,12+2*axis)) {
        groups = channel[102+132*axis];
        memcpy(labels, channel+103+132*axis, 16);
    } else {
        groups = split_times(entry, axis, labels, count);
    }
    unsigned ch = entry[2];
    uint8_t *encoded = entry+6+((const uint8_t *)0x3c046ddc)[field];
    for (unsigned i=0; i<count; i++) {
        unsigned v = encoded[7*i];
        high[i] = !field && v>row[36+ch];
        values[i] = v>253 ? 253 : v;
    }
    for (unsigned group=0; group<groups; group++) {
        for (unsigned band=0; band<(field ? 1 : 2); band++) {
            int ref = band ? SIGNED(row,32+2*ch) : SIGNED(row,16+8*ch+2*field);
            if (ref<0) continue;
            uint8_t sorted[16];
            unsigned n = 0;
            for (unsigned i=0; i<count; i++) {
                if (labels[i]!=group || high[i]!=band) continue;
                unsigned j = n++;
                while (j && sorted[j-1]>values[i]) {
                    sorted[j] = sorted[j-1];
                    j--;
                }
                sorted[j] = values[i];
            }
            if (!n) continue;
            unsigned mid = sorted[n/2], target = (uint8_t)ref;
            unsigned diff = mid>target ? mid-target : target-mid;
            if (diff>((mid|target)&128 ? 1u : 4u)) continue;
            for (unsigned j=0; j<count; j++)
                if (labels[j]==group && high[j]==band) values[j] = 255-band;
        }
    }
    for (unsigned i=0; i<count; i++) encoded[7*i] = values[i];
}

static unsigned available_slot(void)
{
    for (unsigned i=0; i<4; i++)
        if (!HALF(RECORD(i),0)) return i;
    return 4;
}

/* 0x42015090. Fit captured timings, encode default values, and retain the
   submitted message for retransmission until its acknowledgement arrives. */
int sub_42015090(CaptureEntry *capture, int64_t now)
{
    volatile unsigned guard = GUARD;
    int sent = 0;
    xPortEnterCriticalTimeout(LOCK, -1);
    unsigned slot = available_slot();
    vPortExitCritical(LOCK);
    if (slot==4) goto done;
    uint8_t *base = OBJECT;
    uint8_t *entry = (void *)capture;
    uint8_t *row = base+0x802+40*capture->slot;
    unsigned ch = capture->channel;
    uint8_t *channel = base+0x3e0+268*ch;
    int selected = (int8_t)channel[0];
    if (selected<0 || entry!=base+198*selected) {
        channel = 0;
    } else {
        for (unsigned axis=0; axis<2; axis++)
            if (HALF(row,12+2*axis)) refine(entry, channel, axis);
    }
    unsigned flags = row[9]&7;
    for (unsigned field=0; field<4; field++)
        if (!field || (flags & ((const uint8_t *)0x3c046de0)[field]))
            mark_defaults(entry, channel, row, field);
    uint8_t payload[93], *out = payload+13;
    for (unsigned i=0; i<16; i++) {
        *out++ = entry[118+i];
        *out++ = entry[8+7*i];
        for (unsigned j=0; j<3; j++)
            if (flags & (1u<<j)) *out++ = entry[9+7*i+j];
    }
    if (ch && (base[0x6fa]==1 || base[0x7fe]==1)) flags |= 128;
    payload[0] = base[0x801];
    payload[1] = 0;
    memcpy(payload+2, row, 8);
    payload[10] = ch;
    payload[11] = flags;
    payload[12] = 16;
    unsigned length = out-payload;
    xPortEnterCriticalTimeout(LOCK, -1);
    slot = available_slot();
    if (slot<4) {
        uint8_t *record = RECORD(slot);
        memcpy(record+16, payload, length);
        HALF(record,0) = length;
        record[2] = 1;
        *(uint64_t *)(record+8) = (uint64_t)now+500000;
    }
    vPortExitCritical(LOCK);
    link_send_wait100(81, 0, payload, length);
    sub_420146e4(capture);
    sent = 1;
done:
    if (guard!=GUARD) __stack_chk_fail();
    return sent;
}