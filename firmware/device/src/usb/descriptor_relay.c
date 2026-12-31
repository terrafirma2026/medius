#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned ep0_lookup_string(unsigned, unsigned, uint16_t, void *);
extern unsigned ep0_decode_speed_replies(unsigned, void *, void *);
extern unsigned ep0_effectively_configured(void);

typedef struct {
    uint8_t status, reserved;
    uint16_t length;
    uint32_t address;
} SpeedReply;

/* 0x4037fe20. Decide whether the control endpoint needs a peer reply.
 * Keep both volatile readiness checks at the entry boundary. */
unsigned sub_4037fe20(const uint8_t *setup, unsigned mode, uint8_t recipient)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    volatile uint8_t *ready = (volatile uint8_t *)0x3fcc9a58;
    unsigned result = *ready;
    if (!result)
        goto done;
    result = *ready;
    if (!result || mode == 2)
        goto done;
    if (mode)
        goto local;
    unsigned type = setup[0] & 96;
    if (type == 32 || type == 64)
        goto done;
    if (type || setup[1] != 6)
        goto local;
    unsigned descriptor = setup[3], index = setup[2];
    if (recipient == 1) {
        result = descriptor != 33 && descriptor != 34;
        goto done;
    }
    if (recipient)
        goto local;
    unsigned requested = setup[6] | setup[7] << 8;
    if (descriptor == 3) {
        const uint8_t *table = (const uint8_t *)0x3fccbb04;
        if (index) {
            for (unsigned i = 0; i < table[0x4a2] && i < 16; ++i)
                if (table[i*10] == 3 && table[i*10 + 2] == index)
                    goto local;
        }
        _Alignas(4) uint8_t reply[12];
        unsigned found = ep0_lookup_string(*(uint16_t *)0x3fcd1362, index,
                                            setup[4] | setup[5] << 8, reply);
        if (!index && (!found || reply[0] || reply[8] < 3)) {
            for (unsigned i = 0; i < table[0x4a2] && i < 16; ++i)
                if (table[i*10] == 3)
                    goto local;
        }
        result = (uint8_t)(found ^ 1);
        goto done;
    }
    if (descriptor == 15 && *(unsigned *)0x3fcb75ec) {
        unsigned total = *(uint16_t *)0x3fcc9580;
        result = *(uint16_t *)0x3fcc957c < (requested < total ? requested : total);
        goto done;
    }
    if (descriptor == 6 || descriptor == 7) {
        SpeedReply pair[2];
        if (!ep0_decode_speed_replies(*(uint16_t *)0x3fcd0f50, pair, pair + 1))
            goto local;
        SpeedReply *reply = pair + (descriptor == 7);
        if (index || reply->status == 3 || (!reply->status && reply->length < requested)) {
            result = ep0_effectively_configured();
            goto done;
        }
        if (reply->status == 255) {
            unsigned speed = *(uint8_t *)0x3fcd0d04;
            result = speed == 1 || speed == 4;
            goto done;
        }
    }
local:
    result = 0;
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return result;
}
