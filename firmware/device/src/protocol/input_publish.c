#include <stdint.h>
#include <stddef.h>
#include <string.h>

#define INPUT ((uint8_t *)0x3fccc478)
#define CHANNELS ((uint8_t *)0x3fcb7668)
#define EXTRA_COUNT (*(int32_t *)0x3fccdc9c)
#define EXTRA ((uint8_t *)0x3fccdca8)
#define TX_BUSY (*(uint8_t *)0x3fccaa09)
#define TX_KIND (*(uint8_t *)0x3fccaa08)
#define TX_DATA (*(void **)0x3fccaa14)
extern void leaf_4039dd18_publish_pair(void *, uint32_t, uint32_t, uint32_t);
extern void sub_40379d24(void);
extern void sub_420367ac(void *);
extern void sub_420129a0(void);
extern void leaf_4202878c_copy_quad(void *);
extern unsigned sub_4203724c(void *);
extern unsigned state_inactive(void);
extern int sub_420372ac(void *, uint8_t, uint8_t, int16_t);
extern int link_send_now(uint8_t, uint8_t, const void *, uint16_t);
extern void sub_42011d74(unsigned);
extern void leaf_420287b0_record_result(void *, unsigned);
extern uint64_t sub_4037b38c(uint32_t);

/* 0x4203b23c. Fill the inactive copy before switching readers to it. */
void publish_category_table(void)
{
    volatile uint8_t *active = (volatile uint8_t *)0x3fcc9abc;
    unsigned next = *active ^ 1;
    memcpy((uint8_t *)0x3fcc9ac0 + next * 264, (const void *)0x3fcc9cd0, 264);
    *active = next;
    *(volatile uint32_t *)0x3fcc9a78 = *(uint32_t *)0x3fcc9dd0;
}

/* 0x4203b468. Compare the two progress counters only when a buffer is idle. */
int input_transfer_ready(void)
{
    if (TX_BUSY || !TX_DATA) return 0;
    uint32_t current = *(volatile uint32_t *)0x3fcd0290;
    uint32_t target = *(volatile uint32_t *)0x3fcd0294;
    return current >= target;
}

/* 0x4203b49c. The input map has six five-byte entries at most. */
unsigned input_map_value(unsigned key)
{
    for (unsigned i = 0; i < 6 && i < INPUT[0x150]; ++i) {
        const uint8_t *item = INPUT + 0x132 + i * 5;
        if (item[0] == key) return item[1];
    }
    return 0;
}

/* 0x4203c300. Forward the same signed value to the primary and extra maps. */
void input_broadcast_value(unsigned index, uint8_t field, int16_t value)
{
    uint8_t key = index + 4;
    sub_420372ac(CHANNELS + 8, key, field, value);
    for (int i = 0; i < EXTRA_COUNT && i < 6; ++i)
        sub_420372ac(EXTRA + i * 0x410, key, field, value);
}

/* 0x4203ca28. A rejected send releases the pending flag immediately. */
int input_send_buffer(uint16_t length)
{
    int sent = link_send_now(49, *(uint8_t *)0x3fcb7650, TX_DATA, length);
    if (!sent) TX_BUSY = 0;
    return sent;
}

/* 0x4203d988. Check each input source using its own idle indication. */
unsigned input_source_idle(uint8_t source)
{
    if (source < 3) return sub_4203724c(CHANNELS + 8 + source * 0x470);
    if (source == 3) return state_inactive();
    if (source == 5)
        return !*(uint16_t *)(INPUT + 0x1da) && !(TX_BUSY && TX_KIND == 2);
    return 1;
}

/* 0x4203e4fc. Publish the two current state words and signal readers. */
void input_publish_pair(void)
{
    const uint32_t *pair = (const uint32_t *)(INPUT + 0x188);
    leaf_4039dd18_publish_pair((void *)0x3fccc660, 0, pair[0], pair[1]);
    sub_40379d24();
}

/* 0x4203b76c. Move pending flags into the next input cycle. The two
 * six-entry banks each signal a separate destination channel. */
void input_advance_pending(void)
{
    uint8_t *pending = (uint8_t *)0x3fccaa41;
    unsigned mask = *pending;
    for (unsigned i = 0; i < 3; ++i) {
        uint8_t *channel = CHANNELS + 0x470*i;
        if ((mask & (1u << i)) && channel[4]) channel[0x46a] = 1;
    }
    *pending = 0;
    for (int i = 0; i < EXTRA_COUNT && i < 6; ++i) {
        uint8_t *flags = EXTRA + 0x410*i + 0x403;
        flags[1] |= flags[0];
        flags[0] = 0;
    }
    for (unsigned bank = 0; bank < 2; ++bank) {
        unsigned enabled = ((uint8_t *)0x3fcc9e6c)[bank];
        for (unsigned i = 0; i < 6; ++i) {
            uint8_t *flag = (uint8_t *)0x3fcc9e70 + bank*0x270 + i*104 + 66;
            if ((enabled & (1u << i)) && *flag) {
                *flag = 0;
                CHANNELS[0x7e8 + bank*0x470] = 1;
            }
        }
    }
}

/* 0x4203e638. Refresh active maps and publish the restored state. */
void input_refresh_channels(void)
{
    for (unsigned i = 0; i < 3; ++i) {
        uint8_t *channel = CHANNELS + i*0x470;
        if (channel[4]) sub_420367ac(channel + 8);
    }
    sub_420129a0();
    leaf_4202878c_copy_quad(INPUT);
    sub_40379d24();
    input_advance_pending();
}

/* 0x4203e700. Report cancellation only to the owner of the pending transfer. */
void input_cancel_transfer(unsigned owner)
{
    if (!TX_BUSY || TX_KIND != owner) return;
    if (owner == 1) sub_42011d74(249);
    else {
        leaf_420287b0_record_result(INPUT, 249);
        sub_40379d24();
    }
}

/* 0x42040700. An inactive channel with no configured interval uses 900. */
uint64_t input_poll_delay(void)
{
    volatile uint32_t *interval = (volatile uint32_t *)0x3fccacd8;
    if (!CHANNELS[4] && !*interval) return 900;
    return sub_4037b38c(*interval);
}
