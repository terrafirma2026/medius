#include "transaction.h"
#include <string.h>

#define FLAG(address) (*(volatile uint8_t *)(address))
#define STAMP(address) (*(volatile uint32_t *)(address))
#define BUS (*(uint8_t *)0x3fcc37cc)
#define CHANNEL (*(int *)0x3fcc37d0)
#define SPARE (*(int *)0x3fcc37d4)
#define MPS (*(uint16_t *)0x3fcc37ce)
extern int64_t esp_timer_get_time(void);
extern int sub_4037a120(unsigned, ControlAction, unsigned, unsigned);
extern void sub_4037a250(unsigned, unsigned, unsigned, unsigned), sub_4037a31c(void);
extern void sub_403831b4(unsigned, int);
extern int sub_40383660(unsigned, int, unsigned, unsigned, unsigned, unsigned, unsigned, void *, unsigned);

typedef struct {
    uint32_t cycles;
    uint16_t size, reserved;
    uint8_t status, stage;
    uint16_t frame;
} ProbeEvent;

static inline __attribute__((always_inline))
unsigned cycle_count(void)
{
    unsigned cycles;
    __asm__ volatile("rsr.ccount %0" : "=a"(cycles));
    return cycles;
}

static inline __attribute__((always_inline))
void rotate_channel(void)
{
    sub_403831b4(BUS, CHANNEL);
    int saved = CHANNEL;
    CHANNEL = SPARE;
    SPARE = saved;
}

/* 0x4037a364. Sequence the two probe channels and keep the most recent two
   observations when the fixed trace buffer has reached its limit. */
void sub_4037a364(unsigned cookie, int status, unsigned bytes)
{
    (void)cookie;
    unsigned now = cycle_count();
    ControlTransfer *s = (void *)0x3fcc37e0;
    if (FLAG(0x3fcc378a)) {
        unsigned phase = FLAG(0x3fcc378a);
        if (status || FLAG(0x3fcc3788)) {
            FLAG(0x3fcc378a) = 0;
            STAMP(0x3fcc37a0) = now;
            FLAG(0x3fcc3789) = FLAG(0x3fcc37dc) = 1;
            return;
        }
        uint8_t *setup = (void *)0x3fcaeb38;
        if (phase == 3) {
            while ((int)(cycle_count()-now) < (int)STAMP(0x3fcc377c)) {}
            STAMP(0x3fcc3778) = cycle_count();
            rotate_channel();
            FLAG(0x3fcc378a) = 0;
            STAMP(0x3fcc37a0) = now;
            STAMP(0x3fcc378c) = now;
            FLAG(0x3fcc378b) = 1;
            memcpy((void *)0x3fcafb20, setup, 8);
            for (unsigned j=3; j<sizeof(*s); ++j)
                ((volatile uint8_t *)s)[j] = 0;
            s->input = setup[0] >> 7;
            s->length = *(uint16_t *)(setup+6);
            s->packet = MPS ? MPS : 8;
            s->stage = SETUP;
            s->busy = 1;
            s->requested = 8;
            sub_4037a31c();
        } else {
            rotate_channel();
            uint8_t *device = *(uint8_t **)0x3fcc37d8;
            int poll = phase == 1;
            FLAG(0x3fcc378a) = poll ? 2 : 3;
            if (sub_40383660(BUS, CHANNEL, device[2], 0, MPS, device[3], poll ? 2 : 3,
                             poll ? (void *)0x3fcaf760 : setup, poll ? 0 : 8))
                FLAG(0x3fcc3788) = 1;
        }
        return;
    }

    unsigned frame = STAMP(0x60080408) >> 16;
    unsigned head = s->produced, stage = s->stage;
    ControlAction a = complete_packet(s, status, bytes);
    s->consumed = s->produced;
    int capture = stage == DATA_IN && !status && bytes <= 64;
    if (a.action == SUBMIT) {
        if (!status && (stage == SETUP || (stage == DATA_IN && s->stage == STATUS_OUT))) {
            volatile uint16_t *delay = (void *)(stage == SETUP ? 0x3fcc37ca : 0x3fcc37c8);
            if (*delay > 23 && FLAG(0x3fcc37bb)) {
                if (sub_4037a120(stage, a, *delay, now)) {
                    capture = 0;
                    goto record;
                }
            } else {
                if (*delay) {
                    unsigned target = now + *delay * *(unsigned *)0x3fcc37a4;
                    while ((int)(cycle_count()-target) < 0) {}
                }
                STAMP(stage == SETUP ? 0x3fcc37c4 : 0x3fcc37c0) = cycle_count();
            }
        }
        if (stage == SETUP && status == -12 && FLAG(0x3fcc3774)) {
            rotate_channel();
            sub_4037a31c();
            goto record;
        }
        FLAG(0x3fcc3774) = 0;
        sub_4037a250(a.in, a.pid, a.size, a.slot);
    } else {
        FLAG(0x3fcc3774) = 0;
    }
record:;
    unsigned index = FLAG(0x3fcc37dd);
    ProbeEvent *events = (void *)0x3fcaf540;
    uint8_t *packets = (void *)0x3fcaeb40;
    if (index >= 40) {
        events[38] = events[39];
        memcpy(packets+38*64, packets+39*64, 64);
        index = 39;
    }
    events[index] = (ProbeEvent){now, bytes, 0, status, stage, frame};
    if (capture)
        memcpy(packets+index*64, (uint8_t *)0x3fcaf720 + 64*(head&15), bytes);
    if (FLAG(0x3fcc37dd) < 40)
        FLAG(0x3fcc37dd)++;
    if (a.action == FINISH) {
        STAMP(0x3fcc37a0) = now;
        *(volatile int64_t *)0x3fcc3798 = esp_timer_get_time();
        FLAG(0x3fcc3790) = 1;
        FLAG(0x3fcc37dc) = 1;
    }
}
