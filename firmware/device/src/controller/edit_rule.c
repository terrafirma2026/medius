/* Transform rule list. A signed threshold selects one direction of a
 * source. Each 20-byte command expands to a 48-byte runtime rule. */
#include <stdint.h>
#include <string.h>
extern unsigned sub_4203824c(uint8_t, uint16_t);
extern unsigned sub_42037884(const uint8_t *, unsigned);
extern void sub_4203792c(uint8_t *, unsigned);
extern void sub_420379c8(uint8_t *);
extern void sub_4039c914(void *, void *, unsigned, unsigned);
extern void sub_4039db50(uint8_t *, unsigned);
typedef struct {
    uint8_t op, from, to, enabled;
    uint16_t input, output;
    int32_t threshold, scale;
    uint8_t custom, options[3];
} Request;
typedef struct {
    Request command;
    uint32_t source, target;
    uint8_t active, latch;
    uint16_t last;
    uint32_t flags;
    int32_t multiplier;
    uint32_t deadline[2];
} Rule;
_Static_assert(sizeof(Rule) == 48, "transform rule stride");

static int direction(int value)
{
    return (value > 0) - (value < 0);
}

static int same(const Request *a, const Request *b)
{
    return a->from == b->from && a->to == b->to &&
           a->input == b->input && a->output == b->output;
}

static int erase(uint8_t *ctx, const Request *request)
{
    int all = request->from == 255 && request->to == 255 &&
              request->input == 65535 && request->output == 65535;
    int changed = all;
    for (unsigned i = ctx[0x600]; i; --i) {
        const Request *prior = (const Request *)(ctx + 48*(i-1));
        if (all || (same(prior, request) &&
            (!request->threshold || direction(prior->threshold) == direction(request->threshold)))) {
            sub_4203792c(ctx, i-1);
            changed = 1;
        }
    }
    if (all) {
        ctx[0x601] = 0;
        memset(ctx+0x7c8, 0, 32);
    }
    sub_420379c8(ctx);
    return changed;
}

static int reserved_axis(unsigned selector)
{
    unsigned id = selector >> 16;
    return (uint8_t)selector == 4 && (id == 4 || id == 5);
}

static int reciprocal(int32_t scale)
{
    uint32_t magnitude = scale < 0 ? 0u - (uint32_t)scale : (uint32_t)scale;
    int64_t ratio = (INT64_C(0x100000000) + magnitude/2) / magnitude;
    if (scale < 0)
        return ratio >= INT64_C(0x80000000) ? INT32_MIN : -(int)ratio;
    return ratio > INT32_MAX ? INT32_MAX : (int)ratio;
}

static int prepare(Rule *rule, const uint8_t *inputs)
{
    Request *cmd = &rule->command;
    unsigned a = rule->source, b = rule->target;
    if (cmd->op >= 3 || a == b || !sub_42037884(inputs, a))
        return 0;
    unsigned available = sub_42037884(inputs, b);
    if (!available || reserved_axis(b) || (cmd->op == 1 && reserved_axis(a)))
        return 0;
    unsigned from = (uint8_t)(a >> 8), to = (uint8_t)(b >> 8);
    unsigned threshold = from && !to;
    unsigned scale = to ? available : 0;
    if (cmd->op == 1 && (!from != !to) && (from || (uint8_t)a != 4))
        threshold = scale = available;
    if (!cmd->custom) {
        if (from != to)
            return 0;
        cmd->scale = (int32_t)(scale << 16);
    }
    if (!!cmd->threshold != threshold || !!cmd->scale != scale)
        return 0;
    rule->multiplier = from != to && !threshold ? reciprocal(cmd->scale) : cmd->scale;
    return 1;
}

/* 0x42037e1c. */
int sub_42037e1c(uint8_t *ctx, const Request *request, const uint8_t *inputs)
{
    if (!request->enabled)
        return erase(ctx, request);
    Rule rule = { .command = *request, .active = 1 };
    rule.source = sub_4203824c(request->from, request->input);
    rule.target = sub_4203824c(request->to, request->output);
    if (!prepare(&rule, inputs))
        return 0;
    Rule *list = (Rule *)ctx;
    unsigned i = 0;
    while (i < ctx[0x600] && (!same(&list[i].command, request) ||
           direction(list[i].command.threshold) != direction(request->threshold)))
        ++i;
    if (i < ctx[0x600]) {
        if (request->op != 1)
            sub_4039c914(ctx, &list[i], 1, 0);
        rule.latch = list[i].latch;
        rule.last = list[i].last;
    } else if (i == 32) {
        ctx[0x601] = 1;
        return 0;
    } else {
        ++ctx[0x600];
    }
    memcpy(&list[i], &rule, sizeof(rule));
    sub_4039db50(ctx, (uint8_t)rule.source);
    sub_4039db50(ctx, (uint8_t)rule.target);
    sub_420379c8(ctx);
    return 1;
}
