#include "calibration.h"
#include <stdlib.h>
#define BYTE(a) (*(uint8_t *)(a))
#define WORD(a) (*(unsigned *)(a))
#define TIME(a) (*(int64_t *)(a))
#define TIMER (*(void **)0x3fcc3830)
#define DUE TIME(0x3fcc3818)
extern void *xTaskGetCurrentTaskHandle(void);
extern const uint8_t *set_42036378(uint16_t *);
extern int64_t esp_timer_get_time(void), app_4202f520_read_time_3fcbc1d8(void);
extern int64_t app_4202f534_read_time_3fcbc1d0(void);
extern int64_t app_4202e2d4_read_activity_time(void), app_4202e2c0_read_peer_time(void);
extern unsigned esp_random(void), sub_420335e8(void);
extern uint8_t sub_4202f548(unsigned *);
extern void *sub_420147a0(unsigned, uint8_t *);
extern int sub_42015090(CaptureEntry *, int64_t);
extern void sub_42016404(uint8_t *, CaptureEntry *, unsigned, int64_t);
extern int get_4203cb1c(void), sub_4202e2e8(void), host_get_forwarding_inhibit(void);
extern int get_42036348(void), host_recovery_gate(void), app_4202f618_sub_4202f618(void);
extern int out_pending(void), esp_timer_create(const void *, void **), esp_timer_stop(void *);
extern int esp_timer_start_once(void *, uint64_t);
extern void app_42014744_wake_link_task(void);

typedef struct {
    uint8_t setup[8];
    const uint8_t *samples;
    uint16_t token;
    uint8_t result, flags, mode, count, tail, stride;
} Request;
_Static_assert(sizeof(Request)==20, "request record");

static unsigned smaller(unsigned a, unsigned b) { return a<b ? a : b; }
static unsigned larger(unsigned a, unsigned b) { return a>b ? a : b; }

static int parse(Request *requests, const uint8_t *blob, unsigned length)
{
    if (blob[0]!=6 || blob[2]>16 || blob[3]>16) return 0;
    unsigned offset = 7+blob[2]+blob[3];
    for (unsigned i=0; i<blob[1]; ++i) {
        if (offset+15>length) return 0;
        const uint8_t *p = blob+offset;
        Request *r = requests+i;
        memcpy(r->setup, p, 8);
        r->result = p[8];
        unsigned flags = r->flags = p[9];
        r->mode = p[10];
        r->token = p[11] | (p[12]<<8);
        r->count = p[13];
        r->tail = p[14];
        r->samples = p+15;
        r->stride = 1+!!(flags&1)+!!(flags&2)+!!(flags&4)+!!(flags&8)+
                       !!(flags&32)+!!(flags&64);
        offset += 15+r->count*r->stride;
        if (r->result>1 || !r->count || r->tail>r->count || offset>length ||
            ((flags&16) && (!r->tail || r->tail==r->count)) ||
            (flags&72)==64 || (flags&128)) return 0;
        if (flags&8) {
            for (unsigned j=0; j<r->count; j++) {
                const uint8_t *s = r->samples+j*r->stride;
                if (s[0]>249 || ((flags&64) && s[r->stride-1]>249)) return 0;
            }
        }
    }
    return offset==length;
}

static unsigned sample_column(const Request *r, unsigned field)
{
    unsigned flags = r->flags;
    unsigned column = !!(flags&8)+!!(flags&32);
    if (field) column++;
    if (field>=2 && (flags&1)) column++;
    if (field>=3 && (flags&2)) column++;
    return column;
}

static unsigned read_field(const Request *r, unsigned index, unsigned column)
{
    return r->samples[index*r->stride+column];
}

/* For a timestamped series, take the five samples closest to 2 ms. */
static void sample_window(const Request *r, unsigned ch, unsigned *start, unsigned *end)
{
    unsigned lo = 0, hi = r->count;
    if (r->flags&16) {
        if (ch) lo = hi-r->tail;
        else hi -= r->tail;
    }
    unsigned a = lo, b = hi;
    if ((r->flags&32) && hi-lo>=6) {
        int target = compress(2000);
        unsigned col = !!(r->flags&8);
        while (a<b) {
            unsigned mid = (a+b)/2;
            if ((int)read_field(r, mid, col)<target) a = mid+1;
            else b = mid;
        }
        while (b-a<5) {
            if (a==lo || (b<hi && (int)read_field(r,b,col)-target <
                                   target-(int)read_field(r,a-1,col))) b++;
            else a--;
        }
    }
    *start = a;
    *end = b;
}

static unsigned threshold(const Request *r, unsigned begin, unsigned end)
{
    if (r->count>64 || end-begin<4) return 255;
    uint16_t sorted[64];
    unsigned sum = 0, n = 0, column = sample_column(r, 0);
    for (unsigned i=begin; i<end; ++i) {
        unsigned time = expand(read_field(r, i, column));
        sum += time;
        unsigned j = n++;
        while (j && sorted[j-1]>time) {
            sorted[j] = sorted[j-1];
            --j;
        }
        sorted[j] = time;
    }
    unsigned split = 0, left = 0;
    uint64_t best = 0;
    for (unsigned i=1; i+1<n; i++) {
        left += sorted[i-1];
        if (i<2 || sorted[i-1]+4>=sorted[i]) continue;
        unsigned gap = (sum-left)*i-left*(n-i);
        unsigned pairs = i*(n-i);
        if (gap<10*pairs) continue;
        uint64_t score = (uint64_t)gap*gap/pairs;
        if (score>best) {
            best = score;
            split = i;
        }
    }
    if (!split) return 255;
    unsigned mid = compress((sorted[split]+sorted[split-1])/2);
    unsigned high = compress(sorted[split]);
    return smaller(mid>=high ? (uint8_t)(high-1) : mid, 253);
}

static int median(const Request *r, unsigned begin, unsigned end,
                  unsigned field, unsigned boundary, int upper)
{
    unsigned mask = ((const uint8_t *)0x3c046de0)[field];
    if (mask && !(r->flags&mask)) return -1;
    uint8_t sorted[64];
    unsigned n = 0, column = sample_column(r, field);
    for (unsigned i=begin; i<end && n<64; ++i) {
        unsigned value = read_field(r, i, column);
        if (!field && (value>boundary)!=upper) continue;
        unsigned j = n++;
        while (j && sorted[j-1]>value) {
            sorted[j] = sorted[j-1];
            --j;
        }
        sorted[j] = value;
    }
    return n ? sorted[n/2] : -1;
}

static void prepare_row(uint8_t *row, const Request *r)
{
    unsigned first = 0, last = 0;
    for (unsigned i=0; i<r->count; i++) {
        first = larger(first, expand(read_field(r,i,sample_column(r,0))));
        if (r->flags&4)
            last = larger(last, expand(read_field(r,i,sample_column(r,3))));
    }
    memcpy(row, r->setup, 8);
    row[8] = r->mode;
    row[9] = r->flags;
    HALF(row,10) = r->token;
    HALF(row,12) = first<=400 ? first+48 : 0;
    HALF(row,14) = (r->flags&4) && last<=400 ? last+24 : 0;
    for (unsigned ch=0; ch<2; ch++) {
        unsigned begin, end;
        sample_window(r, ch, &begin, &end);
        unsigned boundary = threshold(r, begin, end);
        row[36+ch] = boundary;
        for (unsigned j=0; j<4; ++j)
            SIGNED(row,16+8*ch+2*j) = median(r, begin, end, j, boundary, 0);
        SIGNED(row,32+2*ch) = boundary==255 ? -1 : median(r, begin, end, 0, boundary, 1);
    }
}

static void load_requests(void)
{
    uint16_t length = 0;
    const uint8_t *blob = set_42036378(&length);
    if (!blob || length<7 || !blob[1]) return;
    Request *requests = malloc(blob[1]*sizeof(Request));
    uint8_t *base = calloc(1, 0x804+40*blob[1]);
    unsigned used = 0;
    if (requests && base && parse(requests, blob, length)) {
        uint8_t version = blob[6];
        for (unsigned i=0; i<blob[1]; ++i) {
            Request *r = requests+i;
            if (!r->result && (r->setup[0]&128) && (r->setup[6] || r->setup[7]) &&
                !(r->flags&64) && r->mode!=2) {
                prepare_row(base+0x802+40*used, r);
                used++;
            }
        }
        base[0x801] = version;
    }
    free(requests);
    if (!used) {
        free(base);
        return;
    }
    uint8_t *smaller_base = realloc(base, 0x804+40*used);
    if (smaller_base) base = smaller_base;
    base[0x800] = used;
    for (unsigned i=0; i<5; ++i) SIGNED(base,i*198) = -1;
    base[0x4ec] = base[0x3e0] = base[0x7fe] = base[0x6fa] = 255;
    OBJECT = base;
    xPortEnterCriticalTimeout(LOCK, -1);
    BYTE(0x3fcc383a) = base[0x801];
    BYTE(0x3fcc3839) = 1;
    vPortExitCritical(LOCK);
}

static void update_session(void)
{
    xPortEnterCriticalTimeout(LOCK, -1);
    if (WORD(0x3fcc3840)==WORD(0x3fcc383c)) {
        int cancel = BYTE(0x3fcc3838);
        vPortExitCritical(LOCK);
        if (OBJECT && (cancel || BYTE(0x3fcc3810))) {
            free(OBJECT);
            OBJECT = 0;
            DUE = 0;
        }
        return;
    }
    WORD(0x3fcc383c) = WORD(0x3fcc3840);
    int start = BYTE(0x3fcc383b);
    memset(RECORD(0), 0, 448);
    BYTE(0x3fcc3838) = BYTE(0x3fcc3839) = 0;
    vPortExitCritical(LOCK);
    free(OBJECT);
    OBJECT = 0;
    DUE = 0;
    BYTE(0x3fcc3811) = BYTE(0x3fcc3810) = 0;
    if (start) load_requests();
}

static unsigned resend(int64_t now)
{
    unsigned next = ~0u;
    for (unsigned i=0; i<4; i++) {
        uint8_t *p = RECORD(i);
        xPortEnterCriticalTimeout(LOCK, -1);
        unsigned n = HALF(p,0);
        if (!n) {
            vPortExitCritical(LOCK);
            continue;
        }
        int64_t due = *(int64_t *)(p+8);
        if (now<due) {
            vPortExitCritical(LOCK);
            if (due) next = smaller(next, (due-now+999)/1000);
        } else if (p[2]>5) {
            HALF(p,0) = 0;
            vPortExitCritical(LOCK);
        } else {
            uint8_t message[96];
            memcpy(message, p+16, n);
            p[2]++;
            *(int64_t *)(p+8) = now+500000;
            vPortExitCritical(LOCK);
            link_send_wait100(81, 0, message, n);
            if (now+500000) next = smaller(next, 500);
        }
    }
    return next;
}

static unsigned age(int64_t now, int64_t when, unsigned divisor)
{
    if (when<=0) return ~0u;
    if (now<=when) return 0;
    int64_t delta = now-when;
    return delta/divisor>UINT32_MAX ? UINT32_MAX : (unsigned)(delta/divisor);
}

static unsigned wait_ms(uint8_t *port, int64_t now, unsigned ch, unsigned elapsed)
{
    int64_t last = app_4202f520_read_time_3fcbc1d8();
    int enabled = get_4203cb1c();
    int blocked = !port || !port[0] || sub_4202e2e8() || host_get_forwarding_inhibit() ||
                  get_42036348() || host_recovery_gate() || app_4202f618_sub_4202f618() ||
                  (ch && last<=0) || out_pending() || sub_420335e8();
    unsigned activity = age(now, app_4202e2d4_read_activity_time(), 1000);
    unsigned peer = age(now, app_4202e2c0_read_peer_time(), 1);
    unsigned sample = age(now, TIME(0x3fcc3828), 1000);
    unsigned changed = age(now, app_4202f534_read_time_3fcbc1d0(), 1000);
    if (!enabled || blocked) return 20;
    unsigned wait = 0;
    if (activity<100) wait = 100-activity;
    if (peer<2000) wait = larger(wait, (2999-peer)/1000);
    if (elapsed<20) wait = larger(wait, 20-elapsed);
    if (sample<WORD(0x3fcc3820)) wait = larger(wait, WORD(0x3fcc3820)-sample);
    if (ch && changed<100) wait = larger(wait, 100-changed);
    return wait;
}

static int schedule_tick(int64_t now)
{
    DUE = now+1+esp_random()%1000;
    if (!TIMER) {
        struct {
            void (*callback)(void);
            void *context;
            unsigned dispatch;
            const char *name;
            unsigned skip;
        } config = {app_42014744_wake_link_task, 0, 0, (const char *)0x3c043568, 0};
        if (esp_timer_create(&config, &TIMER)) {
            TIMER = 0;
            return 0;
        }
    }
    esp_timer_stop(TIMER);
    return !esp_timer_start_once(TIMER, DUE-now);
}

static unsigned service(uint8_t *port, int64_t now)
{
    unsigned next = resend(now);
    if (!OBJECT) return next;
    unsigned elapsed = 0;
    uint8_t timed;
    unsigned ch = sub_4202f548(&elapsed);
    CaptureEntry *entry = sub_420147a0(ch, &timed);
    uint8_t *base = OBJECT;
    if (!entry) {
        DUE = 0;
        for (unsigned i=0; i<base[0x800]; ++i)
            if (!(base[0x828+40*i] & (2-ch))) return smaller(next, 20);
        free(base);
        OBJECT = 0;
        return next;
    }
    uint8_t *row = base+0x802+40*entry->slot;
    if (entry->age>=16 && ((!HALF(row,12) && !HALF(row,14)) ||
                            (timed && base[0x3e1+268*ch]>=24)))
        return sub_42015090(entry, now) ? 1 : next;
    unsigned wait = wait_ms(port, now, ch, elapsed);
    if (wait) {
        DUE = 0;
        return smaller(next, wait);
    }
    if (!DUE) {
        if (schedule_tick(now)) return smaller(next, 2);
    } else if (now<DUE) {
        return smaller(next, (DUE-now+999)/1000+1);
    }
    DUE = 0;
    sub_42016404(port, entry, timed, now);
    return 1;
}

/* 0x420175b4. Service the background capture session and return the next delay in ms. */
unsigned sub_420175b4(uint8_t *port)
{
    volatile unsigned guard = GUARD;
    *(void **)0x3fcc3834 = xTaskGetCurrentTaskHandle();
    update_session();
    unsigned next = service(port, esp_timer_get_time());
    if (guard!=GUARD) __stack_chk_fail();
    return next;
}
