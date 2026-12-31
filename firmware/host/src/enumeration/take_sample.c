#include "calibration.h"
#define WORD(p,n) (*(unsigned *)((p)+(n)))
#define BYTE(a) (*(uint8_t *)(a))
extern int64_t app_4202f520_read_time_3fcbc1d8(void), esp_timer_get_time(void);
extern int64_t app_4202e2d4_read_activity_time(void), app_4202e2c0_read_peer_time(void);
extern unsigned esp_random(void), host_get_current_generation(void), host_get_queued_generation(void);
extern int sub_4202e114(unsigned, unsigned), sub_4202e2e8(void), out_pending(void);
extern unsigned sub_420335e8(void);
extern int usb_osal_mutex_take(void *), usb_osal_mutex_give(void *);
extern void host_pipe_submit_event4(void);
extern int sub_42014000(uint8_t *, const uint8_t *, unsigned, unsigned, unsigned,
                        unsigned, unsigned, uint8_t *);

static void initialize_axis(uint8_t *entry, uint8_t *data, unsigned axis, unsigned limit)
{
    uint8_t *labels = data+103;
    data[102] = 1;
    memset(labels, 0, 16);
    WORD(data,128) = 0;
    HALF(data,132) = 0;
    WORD(data,120) = 0x10001;
    WORD(data,124) = limit ? limit*0x10001 : 0x10001;
    if (!limit) return;
    unsigned n = entry[3]<16 ? entry[3] : 16;
    if (entry[2] && OBJECT[0x6fa+260*axis]==1)
        data[102] = split_times(entry, axis, labels, n);
    for (unsigned group=0; group<data[102]; ++group) {
        unsigned minimum = 65535, delay = ~0u;
        for (unsigned i=0; i<n; i++) {
            if (labels[i]!=group) continue;
            unsigned time = HALF(entry,134+32*axis+2*i);
            if (time<minimum) minimum = time;
            unsigned elapsed = expand(entry[118+i]);
            if (elapsed<delay) delay = elapsed;
        }
        if (group) HALF(data,132) = minimum;
        else WORD(data,128) = delay;
    }
}

static void narrow_bounds(uint8_t *entry, uint8_t *data, unsigned axis, unsigned limit)
{
    sub_42014d30(entry, axis);
    unsigned groups = data[102], boundary = HALF(data,132);
    unsigned count = data[1-132*(int)axis];
    if (count>24) count = 24;
    unsigned minimum = 255;
    for (unsigned i=0; i<count; i++)
        if (data[4+i] && data[4+i]<minimum) minimum = data[4+i];
    for (unsigned group=0; group<groups && group<2; group++) {
        unsigned first = 65535, last = 0;
        int near = 0, far = 0;
        for (unsigned i=0; i<count; i++) {
            unsigned delay = data[4+i], offset = HALF(data,52+2*i);
            if (!delay || (groups!=1 && data[28+i]!=group)) continue;
            if (delay<=minimum+3) {
                near = 1;
                if (offset<first) first = offset;
            } else if (groups==1 || group || delay+offset+3<boundary) {
                far = 1;
                if (offset>last) last = offset;
            }
        }
        unsigned low = 1, high = limit;
        if (near && far && first!=65535) {
            low = first<last ? first : last;
            low = low<4 ? 1 : low-3;
            high = (uint16_t)((first>last ? first : last)+3);
            if (high>limit) high = limit;
            if (low>high) low = high;
        } else if (near && !far && first+3<limit) {
            high = first+3;
        }
        HALF(data,120+2*group) = low;
        HALF(data,124+2*group) = high;
    }
}

static void select_offsets(uint8_t *entry, uint8_t *channel, uint8_t *row, unsigned elapsed,
                           uint16_t offsets[2], uint8_t selected[2])
{
    unsigned count = channel[1];
    for (unsigned axis=0; axis<2; axis++) {
        unsigned limit = HALF(row,12+2*axis);
        uint8_t *data = channel+132*axis;
        if (!count) initialize_axis(entry, data, axis, limit);
        else if (count==6 && limit) narrow_bounds(entry, data, axis, limit);
    }
    for (unsigned axis=0; axis<2; axis++) {
        unsigned limit = HALF(row,12+2*axis);
        if (!limit) continue;
        uint8_t *data = channel+132*axis;
        unsigned groups = data[102], steps = 18, group = 0;
        if (entry[2] && OBJECT[0x6fa+260*axis]==1 && groups>1) {
            unsigned threshold = WORD(data,128);
            if (elapsed<threshold && threshold-elapsed>100) group = 1;
            steps /= groups;
        }
        selected[axis] = group;
        if (count<6) {
            offsets[axis] = 1 + ((count*7)%6)*limit/6;
        } else {
            unsigned i = data[100+group]++;
            unsigned low = HALF(data,120+group*2), high = HALF(data,124+group*2);
            unsigned random = esp_random();
            if (low<high) {
                if (!steps) steps = 1;
                unsigned width = high-low+1;
                low += ((i*7%steps)*width+random%width)/steps;
            }
            offsets[axis] = low;
        }
    }
}

static int idle(int64_t now)
{
    unsigned current = host_get_current_generation();
    if (current!=host_get_queued_generation() || sub_4202e2e8()) return 0;
    int64_t last = app_4202e2d4_read_activity_time();
    if (last>0 && (last>=now || now-last<100000)) return 0;
    last = app_4202e2c0_read_peer_time();
    if (last>0 && (last>=now || now-last<2000)) return 0;
    return !out_pending() && !sub_420335e8();
}

static void remember_variation(uint8_t *entry, unsigned axis)
{
    uint8_t *bank = OBJECT+0x5f8+260*axis;
    uint16_t values[16], sorted[16];
    for (unsigned i=0; i<16; i++) {
        unsigned time = HALF(entry,134+32*axis+2*i);
        values[i] = time>32767 ? 32767 : time;
        unsigned j = i;
        while (j && sorted[j-1]>values[i]) {
            sorted[j] = sorted[j-1];
            j--;
        }
        sorted[j] = values[i];
    }
    for (unsigned i=0; i<16; i++) {
        if (entry[118+i]==255) continue;
        unsigned delay = expand(entry[118+i]);
        if (delay>=500 && delay<=800) continue;
        unsigned group = delay>800;
        unsigned index = bank[256+group];
        if (index<64) {
            bank[256+group]++;
            HALF(bank,128*group+2*index) = values[i]-sorted[8];
        }
    }
}

static void save_sample(uint8_t *entry, uint8_t *row, uint8_t *sample)
{
    unsigned i = entry[3]++;
    entry[4] = entry[5] = 0;
    memcpy(entry+6+7*i, sample, 7);
    HALF(entry,134+2*i) = HALF(sample,8);
    HALF(entry,166+2*i) = HALF(sample,10);
    if (!entry[2]) {
        entry[118+i] = 255;
        return;
    }
    int64_t elapsed = *(int64_t *)(sample+24)-*(int64_t *)(sample+32);
    unsigned value = elapsed<=0 ? 0 : elapsed>INT32_MAX ? INT32_MAX : elapsed;
    unsigned code = compress(value);
    entry[118+i] = code>254 ? 254 : code;
    if (entry[3]==16) {
        remember_variation(entry, 0);
        if (row[9]&4) remember_variation(entry, 1);
    }
}

/* 0x42016404. Try one ordinary or timed control transaction on an idle port. */
void sub_42016404(uint8_t *port, CaptureEntry *capture, unsigned timed, int64_t now)
{
    volatile unsigned guard = GUARD;
    uint8_t *base = OBJECT;
    uint8_t *row = base+0x802+capture->slot*40;
    uint8_t *entry = (void *)capture;
    uint8_t *channel = base+0x3e0+268*capture->channel;
    uint16_t offsets[2] = {0,0};
    uint8_t selected[2] = {255,255};
    int64_t last = app_4202f520_read_time_3fcbc1d8();
    if (timed) {
        unsigned elapsed = capture->channel && last>0 && last<now ? (unsigned)(now-last) : ~0u;
        select_offsets(entry, channel, row, elapsed, offsets, selected);
    }
    if (!sub_4202e114(0, 5)) goto undo;
    if (!idle(esp_timer_get_time())) {
        host_pipe_submit_event4();
        goto undo;
    }
    _Alignas(8) uint8_t sample[40];
    usb_osal_mutex_take(*(void **)(port+164));
    int rc = sub_42014000(port, row, row[8], row[9], HALF(row,10),
                         offsets[0], offsets[1], sample);
    usb_osal_mutex_give(*(void **)(port+164));
    host_pipe_submit_event4();
    *(int64_t *)0x3fcc3828 = esp_timer_get_time();
    *(unsigned *)0x3fcc3820 = esp_random()%26+25;
    if (rc==3) goto undo;
    if (rc) {
        uint8_t *errors = timed ? channel+2 : entry+4;
        sub_42014cd8(capture->channel, selected);
        if (rc==1 && ++BYTE(0x3fcc3811)>=8) {
            BYTE(0x3fcc3810) = 1;
            goto done;
        }
        if (rc==2 ? ++errors[1]>=12 : ++errors[0]>=3)
            sub_420146e4(capture);
        goto done;
    }
    BYTE(0x3fcc3811) = 0;
    if (timed) {
        HALF(channel,2) = 0;
        unsigned pos = channel[1]++;
        for (unsigned j=0; j<2; j++) {
            uint8_t *axis = channel+132*j;
            unsigned actual = HALF(sample,14+j*2);
            axis[4+pos] = sample[12+j];
            HALF(axis,52+pos*2) = actual>offsets[j]+1u ? actual : offsets[j];
            axis[28+pos] = selected[j];
        }
    } else {
        save_sample(entry, row, sample);
    }
    goto done;
undo:
    sub_42014cd8(capture->channel, selected);
done:
    if (guard!=GUARD) __stack_chk_fail();
}
