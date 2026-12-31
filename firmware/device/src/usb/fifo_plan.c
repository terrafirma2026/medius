/* USB endpoint FIFO planning. Packet maxima are in bytes. The RAM
 * allocation and the two dedicated IN FIFO sizes are in 32-bit words. */
#include <stdint.h>
#include <string.h>
extern unsigned sub_4203a2cc(const uint8_t *, unsigned, unsigned);
typedef struct {
    uint16_t in[7], out[7];
    uint16_t receive, dedicated[2];
    uint8_t endpoint[2], assigned, shared;
    uint16_t total, rx, nonperiodic, periodic, max_in, max_out;
    uint8_t iso_count, other_count, has_iso, valid, fits, reserved;
} FifoPlan;
_Static_assert(sizeof(FifoPlan) == 56, "endpoint workspace");

static unsigned words(unsigned bytes)
{
    return (bytes + 3) / 4;
}

static void account(FifoPlan *plan, const uint8_t *data, unsigned length,
                    unsigned in, unsigned out)
{
    unsigned other = sub_4203a2cc(data, length, 1);
    if (other > plan->shared)
        plan->shared = other;
    if (!plan->fits)
        return;
    plan->max_in = in;
    plan->max_out = out;
    plan->other_count = other;
    plan->iso_count = sub_4203a2cc(data, length, 6);
    plan->fits = !plan->iso_count || plan->iso_count + other + 2 <= 8;
    unsigned rx = words(in) + 3, tx = words(out);
    if (rx <= 80 && tx <= 60)
        return;
    if (rx < 35)
        rx = 35;
    if (in > 511 || rx + tx + 32 > 200)
        plan->fits = 0;
}

static void finalize(FifoPlan *plan, unsigned max_out, int iso_out, int allocate)
{
    plan->rx = 80;
    plan->nonperiodic = 60;
    plan->periodic = 60;
    if (allocate) {
        unsigned in = words(plan->max_in) + 3, out = words(plan->max_out);
        if ((in > 80 || out > 60) && plan->max_in <= 511 &&
            (in < 35 ? 35 : in) + out + 32 <= 200) {
            plan->rx = 200 - (out + 32);
            plan->nonperiodic = 16;
            plan->periodic = out + 16;
        }
    }
    if (!plan->has_iso) {
        plan->shared = 4;
        plan->total = 168;
        return;
    }
    unsigned tx = 16;
    for (unsigned i = 1; i < 7; ++i) {
        if (!plan->in[i])
            continue;
        unsigned fifo = words(plan->in[i]);
        if (fifo < 16)
            fifo = 16;
        tx += fifo;
        if (plan->assigned < 2) {
            plan->endpoint[plan->assigned] = i;
            plan->dedicated[plan->assigned] = fifo;
        } else {
            plan->valid = 0;
        }
        ++plan->assigned;
    }
    unsigned left = plan->assigned < 4 ? 4 - plan->assigned : 0;
    if (plan->shared > left)
        plan->shared = left;
    tx += plan->shared * 16;
    unsigned rx = 46 + max_out / 4;
    if (!iso_out && tx + rx < 256) {
        rx = 256 - tx;
        if (rx > 88) rx = 88;
    }
    plan->receive = rx;
    plan->total = tx + rx;
    if (plan->total > 256 || !plan->fits)
        plan->valid = 0;
}

/* 0x4203a3d4. */
void *sub_4203a3d4(void *out, const uint8_t *data, unsigned bytes)
{
    FifoPlan plan = {.receive=88, .valid=1, .fits=1};
    unsigned start = 0, pos = 0, peak_in = 0, peak_out = 0, max_out = 64;
    int iso_out = 0;
    while (pos + 2 <= bytes) {
        const uint8_t *d = data + pos;
        if (d[0] < 2 || pos + d[0] > bytes)
            break;
        if (d[1] == 2) {
            account(&plan, data + start, pos - start, peak_in, peak_out);
            start = pos;
            peak_in = peak_out = 0;
        } else if (d[1] == 5 && d[0] >= 7 && (d[2] & 127) < 7) {
            unsigned ep = d[2] & 127, in = d[2] & 128;
            unsigned size = (d[4] | (d[5] << 8)) & 2047;
            if (!in && size > max_out) max_out = size;
            if ((d[3] & 3) == 1) {
                plan.has_iso = 1;
                if (in) {
                    if (size > plan.in[ep]) plan.in[ep] = size;
                    if (size > peak_in) peak_in = size;
                } else {
                    iso_out = 1;
                    if (size > plan.out[ep]) plan.out[ep] = size;
                    if (size > peak_out) peak_out = size;
                }
            }
        }
        pos = (uint16_t)(pos + d[0]);
    }
    int allocate = plan.fits;
    account(&plan, data + start, pos - start, peak_in, peak_out);
    finalize(&plan, max_out, iso_out, allocate);
    memcpy(out, &plan, sizeof(plan));
    return out;
}
