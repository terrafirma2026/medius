/* Temporary bus override and endpoint control. */
#include <stdint.h>
#define FLAG(a) (*(volatile uint8_t *)(a))
#define REG(a) (*(volatile uint32_t *)(a))
#define ACTIVE FLAG(0x3fcc8866)
#define SAVED REG(0x3fcc8868)
#define BUS REG(0x60039000)
#define OVERRIDE(word) (((word) & 0xfffe0ffbu) | (FLAG(0x3fcc8865) ? 0x9000 : 0x3000))

/* 0x4037f864. Save the original configuration and enable the override in two steps. */
unsigned sub_4037f864(void)
{
    unsigned enabled = FLAG(0x3fcc8864);
    if (!enabled || ACTIVE || (REG(0x60080014) & 16))
        return 0;
    unsigned current = BUS;
    if (current & 4)
        return 0;
    SAVED = current;
    unsigned value = OVERRIDE(current);
    BUS = value;
    BUS = value | 4;
    ACTIVE = 1;
    return enabled;
}

/* 0x4037f8e4. Drop the enable bit before restoring the saved configuration. */
void sub_4037f8e4(void)
{
    if (ACTIVE) {
        BUS = OVERRIDE(SAVED);
        BUS = SAVED;
        ACTIVE = 0;
    }
}

/* 0x40377800. Request an endpoint response only for eligible states. */
void sub_40377800(unsigned index)
{
    if (!index)
        return;
    unsigned state = FLAG(0x3fcd0d37);
    if (state && state != 2 && state != 3)
        return;
    volatile uint32_t *control = (volatile uint32_t *)(0x60080900u + 32 * index);
    unsigned value = *control;
    if ((value & 0x80200000u) || !(value & 0x8000) || (value & 0xc0000) == 0x80000)
        return;
    *control = (value & 0xb7f3ffffu) | 0x8080000 | (state == 2 ? 0x200000 : 0);
}
