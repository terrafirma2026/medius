#include "include/types.h"

/* Native bootloader entry: 0x403c8860 | call_start_cpu0
 * Original-byte SHA-256: 785230e64e2d5a6923a5a869e2bd643e97a0e03f21aaf6e68e0122ee07db60a6
 */
/* Starts the second-stage loader on CPU0 using the ROM-provided stack and
 * windowed Xtensa ABI. Optional hook slots are tested and reread before calls;
 * both slots are zero in this release. Initializes hardware, clears the complete
 * partition working state, loads the partition table and chooses an image.
 * Initialization failure, table failure or selection -99 resets the system.
 * Other selection values, including factory/test sentinels, reach the loader.
 * Retains the native CPU0 reset-reason read even though its result is unused.
 * No parameters or return; successful dispatch eventually enters the app. */
void call_start_cpu0(void)
{
    if (bootloader_before_init_hook_slot != NULL) {
        bootloader_before_init_hook_slot();
    }
    if (bootloader_init() != 0) {
        bootloader_reset();
    }
    if (bootloader_after_init_hook_slot != NULL) {
        bootloader_after_init_hook_slot();
    }

    BootloaderState state;
    memset(&state, 0, sizeof(state));
    if (!bootloader_utility_load_partition_table(&state)) {
        bootloader_reset();
    }
    int selected_index = bootloader_utility_get_selected_boot_partition(&state);
    if (selected_index == -99) {
        bootloader_reset();
    }
    (void)rtc_get_reset_reason(0);
    bootloader_utility_load_boot_image(&state, selected_index);
}
