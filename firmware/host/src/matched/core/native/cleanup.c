/* Recovered two-byte state and optional cleanup callback. */
#include <stdint.h>

typedef struct {
    uint32_t reserved[3];
    void (*release)(void *);
} Operations;

typedef struct {
    const Operations *ops;
    uint32_t reserved;
    void *data;
    union {
        struct { uint8_t first, second; };
        uint16_t flags;
    };
} Context;

/* 0x42026528 */
void release_if_active(Context *context)
{
    if ((context->first || context->second) && context->ops->release)
        context->ops->release(context->data);
    context->flags = 0;
}

/* 0x42026558 */
uint32_t default_status(void)
{
    return 0;
}
