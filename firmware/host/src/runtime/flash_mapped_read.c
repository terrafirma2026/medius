#include <stdint.h>
#include <string.h>

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int spi_flash_mmap(uint32_t, uint32_t, int, const void **, uint32_t *);
extern void spi_flash_munmap(uint32_t);
typedef struct {
    void *start, *end;
    int (*check_chip)(void **);
} FlashOps;

/* 0x40392db8. Map the aligned flash window and copy just the requested range. */
int esp_flash_read_encrypted(void *chip, uint32_t address, void *output, uint32_t size)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcb3174;
    volatile uint32_t saved = *guard;
    const FlashOps *ops = *(const FlashOps **)0x3fca688c;
    int status = ops->check_chip(&chip);
    if (status == 0) {
        const uint32_t *geometry = *(const uint32_t **)0x3fceffe4;
        if (address + size > geometry[1]) {
            status = 0x104;
        } else if (size && !output) {
            status = 0x102;
        } else if (size) {
            uint32_t offset = address & 0xffffu;
            const void *mapped;
            uint32_t handle;
            status = spi_flash_mmap(address - offset, size + offset, 2, &mapped, &handle);
            if (status == 0) {
                memcpy(output, (const uint8_t *)mapped + offset, size);
                spi_flash_munmap(handle);
            }
        }
    }
    if (saved != *guard)
        __stack_chk_fail();
    return status;
}
