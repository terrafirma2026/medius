#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4203aef8(uint8_t *, const uint8_t *, unsigned, unsigned, unsigned);
typedef struct {
    uint16_t in[7], out[7], rx_words, iso_words[2];
    uint8_t iso_number[2], iso_count, other_count;
    uint16_t total_words;
    uint8_t details[12], has_iso, fits, valid, reserved;
} FifoBudget;
_Static_assert(sizeof(FifoBudget) == 56, "FIFO budget layout");

/* 0x4203afbc. Walk complete descriptors, tracking the largest packet
 * per direction and endpoint. The core has space for 256 FIFO words. */
void sub_4203afbc(void *result, const uint8_t *data, unsigned bytes)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    FifoBudget budget;
    memset(&budget, 0, sizeof budget);
    budget.rx_words = 88;
    budget.fits = budget.valid = 1;
    unsigned start = 0, pos = 0, in = 0, out = 0;
    unsigned largest_out = 64;
    int iso_out = 0;
    while (pos + 2 <= bytes) {
        const uint8_t *p = data + pos;
        unsigned length = p[0];
        if (length < 2 || pos + length > bytes)
            break;
        if (p[1] == 2) {
            sub_4203aef8((uint8_t *)&budget, data + start, (uint16_t)(pos - start), in, out);
            in = out = 0;
            start = pos;
        } else if (p[1] == 5 && length >= 7 && (p[2] & 127) < 7) {
            unsigned number = p[2] & 127;
            unsigned packet = (p[4] | p[5] << 8) & 2047;
            int receive = !(p[2] & 128);
            if (receive && packet > largest_out)
                largest_out = packet;
            if ((p[3] & 3) == 1) {
                budget.has_iso = 1;
                iso_out |= receive;
                uint16_t *maximum = receive ? budget.out : budget.in;
                if (packet > maximum[number])
                    maximum[number] = packet;
                if (receive && packet > out)
                    out = packet;
                if (!receive && packet > in)
                    in = packet;
            }
        }
        pos += length;
    }
    sub_4203aef8((uint8_t *)&budget, data + start, (uint16_t)(pos - start), in, out);
    if (!budget.has_iso) {
        budget.other_count = 4;
        budget.total_words = budget.rx_words + 80;
    } else {
        unsigned count = 0, transmit = 16;
        for (unsigned i = 1; i <= 6; ++i) {
            if (!budget.in[i])
                continue;
            unsigned words = (budget.in[i] + 3) / 4;
            if (words < 16)
                words = 16;
            transmit += words;
            if (count < 2) {
                budget.iso_number[count] = i;
                budget.iso_words[count] = words;
            } else {
                budget.fits = 0;
            }
            ++count;
        }
        if (count)
            budget.iso_count = count;
        unsigned available = budget.iso_count < 4 ? 4 - budget.iso_count : 0;
        if (budget.other_count > available)
            budget.other_count = available;
        transmit += 16 * budget.other_count;
        budget.rx_words = 46 + largest_out / 4;
        if (!iso_out && transmit + budget.rx_words < 256)
            budget.rx_words = 256 - transmit < 88 ? 256 - transmit : 88;
        budget.total_words = transmit + budget.rx_words;
        if (budget.total_words > 256 || !budget.valid)
            budget.fits = 0;
    }
    memcpy(result, &budget, sizeof budget);
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
