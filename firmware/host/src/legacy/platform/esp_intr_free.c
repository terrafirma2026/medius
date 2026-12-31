/* Medius v3.6.2 host | esp_intr_free
 * Native entry: 0x420058e4. Function-byte SHA-256:
 * 958f48811caff0c0abc65754e7282a4fb1c729d20b21efb7b036b12774387fe2
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x42004940.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42004940.
 *
 * Rejects NULL. For unpinned tasks or another owning CPU, uses blocking IPC to free on the owner
 * and maps IPC failure to -1. Otherwise performs local cleanup and returns zero. Successful free
 * invalidates the handle; vector descriptors remain allocated for reuse.
 *
 * Calls: xTaskGetCoreID, esp_ipc_call_blocking, intr_free_for_current_cpu.
 *
 * Called by: usb_hc_low_level_deinit, gdma_del_rx_channel, gdma_del_tx_channel.
 *
 * Original function-byte SHA-256:
 * a6397c891037e35acc027fbff0d06cd5fcd17404dfad0cf4541658e0606f1ab8.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * handle: Live interrupt handle to destroy; NULL is rejected.
 * Returns: 0 on success,0x102 for NULL, or-1 if owner-CPU blocking IPC fails.
 * Requirements/effects: Unpinned tasks always use owner-CPU IPC; pinned tasks on another CPU also
 *   use IPC. Same-owner pinned tasks free locally. On success the handle is invalid and vector
 *   descriptor storage persists. Task-context API; blocking IPC and handle lifetime must be valid.
 */

int esp_intr_free(InterruptHandle *handle)
{
    if (handle == NULL)
        return 0x102;
    int task_affinity = xTaskGetCoreID(NULL);
    const volatile InterruptHandle *handle_view = handle;
    const volatile InterruptVector *vector = handle_view->vector_desc;
    unsigned int owner_cpu = (vector->flags_cpu_intno >> 16) & 1U;
    if (task_affinity == 0x7fffffff || owner_cpu != ((xtensa_read_prid() >> 13) & 1U)) {
        int ipc_status = esp_ipc_call_blocking(owner_cpu,intr_free_for_other_cpu,handle);
        return ipc_status == 0 ? 0 : -1;
    }
    intr_free_for_current_cpu(handle);
    return 0;
}
