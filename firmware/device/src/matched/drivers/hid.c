/* Device report selection uses a six-flag ABI aggregate. */
#include <stdbool.h>
#include <stdint.h>

typedef struct {
    bool mouse, keyboard, large_bitmap, boot_mouse, boot_keyboard, bitmap;
} Summary;
_Static_assert(sizeof(Summary) == 6, "six native flags");
extern Summary summarize_hid(const void *reports, const void *boot, int count);

/* Native entry: 0x4201cf7c */
bool select_boot_mouse(const void *reports, const void *boot, int count)
{
    Summary flags = summarize_hid(reports, boot, count);
    return flags.large_bitmap && (!flags.boot_mouse || !flags.boot_keyboard);
}

/* Native entry: 0x4201cfa8 */
bool select_bitmap_mouse(const void *reports, const void *boot, int count)
{
    Summary flags = summarize_hid(reports, boot, count);
    return flags.mouse && flags.bitmap && !flags.large_bitmap && !flags.boot_mouse;
}
