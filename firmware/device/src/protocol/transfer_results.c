/* Finish control requests and clear queued work on a session reset. */
#include <stdint.h>
#define B(a) (*(uint8_t *)(a))
#define H(a) (*(uint16_t *)(a))
#define W(a) (*(unsigned *)(a))
#define STATE ((uint8_t *)0x3fccc478)
extern void sub_42011d74(unsigned);
extern void sub_42040570(void);
extern void leaf_420287b0_record_result(uint8_t *, unsigned);
extern void sub_40379d24(void);
extern void sub_403a2f54(unsigned, unsigned, const void *, unsigned, unsigned, const void *,
                         unsigned, void *, void *);
extern int64_t esp_timer_get_time(void);
extern void rom_memset(void *, int, unsigned);
extern void invoke_4200f7fc(void *);
extern void reset_record_flags(void *);
extern void sub_4203e734(void);
extern void clip_ring_clear(void *);
extern void sub_4203b76c(void);

/* 0x42041ec8. A timeout after 250 ms retires the remainder of the pending ring. */
void sub_42041ec8(unsigned status)
{
    B(0x3fccaa09) = 0;
    unsigned type = B(0x3fccaa08);
    B(0x3fccaa08) = 0;
    if (type == 1) {
        sub_42011d74(status);
    } else if (type) {
        leaf_420287b0_record_result(STATE, status);
        sub_40379d24();
    } else {
        if (status)
            ++H(0x3fccac4a);
        else
            ++H(0x3fccac48);
        uint8_t *setup = (uint8_t *)0x3fcca9f1;
        unsigned out = !(setup[0] & 128);
        unsigned suppress = out && (setup[6] || setup[7]);
        sub_403a2f54(11, setup[8], setup, out, status,
                     suppress ? 0 : *(void **)0x3fccaa10, suppress ? 0 : W(0x3fccaa0c),
                     (void *)0x3fccaa42, (void *)0x3fccaafe);
        if (status == 254) {
            uint64_t elapsed = (uint64_t)esp_timer_get_time() - *(uint64_t *)0x3fccaa00;
            if ((int64_t)elapsed >= 250000) {
                W(0x3fccaa24) = W(0x3fccaa20);
                H(0x3fccac4a) += H(0x3fccaa28);
                H(0x3fccaa28) = 0;
            }
        }
    }
    sub_42040570();
}

/* 0x42040370. Clear report maps and discard any entries left in the transfer ring. */
void sub_42040370(void)
{
    int active = B(0x3fcca9c0) || *(uint64_t *)(STATE + 0x170);
    *(volatile uint8_t *)0x3fccac69 = 0;
    B(0x3fccac68) = 0;
    W(0x3fccac58) = 0;
    B(0x3fcc90a0) = 0;
    B(0x3fccac54) = 0;
    rom_memset((void *)0x3fcca9dd, 0, 20);
    B(0x3fcca9dc) = 0;
    B(0x3fcca9db) = 0;
    B(0x3fcca9da) = 0;
    H(0x3fcca9d8) = 0;
    B(0x3fcca9d6) = 0;
    B(0x3fcca9d5) = 0;
    B(0x3fcca9d4) = 0;
    invoke_4200f7fc((void *)0x3fcca840);
    rom_memset((void *)0x3fcca6a8, 0, 0x184);
    H(0x3fcca6a4) = 0;
    B(0x3fcca62c) = 0;
    rom_memset((void *)0x3fcca684, 0, 32);
    rom_memset((void *)0x3fcca674, 0, 16);
    reset_record_flags(STATE);
    if (active)
        sub_4203e734();
    clip_ring_clear((void *)0x3fccac6c);
    W(0x3fccaa24) = W(0x3fccaa20);
    H(0x3fccaa28) = 0;
    B(0x3fccaa38) = 0;
    B(0x3fcca83c) = 0;
    sub_4203b76c();
}
