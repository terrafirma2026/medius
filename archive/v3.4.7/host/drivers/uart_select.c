/* Medius v3.4.7 host — drivers/uart_select.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries.
 * Each fd_set in this native build is exactly two 32-bit words. Explicit views
 * preserve word access and store order without relying on host libc macros. */
static __inline__ __attribute__((always_inline)) volatile unsigned int *uart_select_words(volatile fd_set *descriptor_set)
{
    return (volatile unsigned int *)descriptor_set;
}
static __inline__ __attribute__((always_inline)) const volatile unsigned int *uart_select_saved_words(const volatile fd_set *descriptor_set)
{
    return (const volatile unsigned int *)descriptor_set;
}
extern void *uart_select_reallocate(void *allocation,unsigned int size_bytes,unsigned int capabilities) __asm__("heap_caps_realloc");

/* Native entry: 0x4037f8b4. */
/*
 * Medius v3.4.7 — host application; 0x4037f8b4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 89e19f410ab4d304d360a99bcbf0b3b50f925eb00c97107b4426f3eb4410ec55.
 */

/* Under the registered-select ISR mux, visit current argument pointers. Kind
 * 0/1/2 means read/write/error. For unsigned port<64, require its saved-set bit,
 * OR it into the caller's live set, then wake the saved select semaphore. Skip
 * NULL entries, other kinds and port>=64. Reload registry base each iteration
 * and count after callbacks. Read destination word before semaphore words; write
 * it before waking. No port<3 gate, destination check, mask clear or local yield.
 * The selected wake backend receives task_woken unchanged. */
void uart_select_notify_isr(int port,int notification,int *task_woken)
{
    (void)xPortEnterCriticalTimeout(UART_SELECT_REGISTRY_LOCK,-1);
    int registry_index = 0;
    if (UART_SELECT_REGISTRY_COUNT > 0) {
        do {
            unsigned int selection_slot_address = (unsigned int)UART_SELECT_REGISTRY +
                (unsigned int)registry_index * 4U;
            UartSelectArguments *selection =
                *(UartSelectArguments *volatile *)selection_slot_address;
            if (selection && (unsigned int)port < 64U) {
                const volatile fd_set *requested_set = NULL;
                if (notification == 0) requested_set = &selection->original_read;
                else if (notification == 1) requested_set = &selection->original_write;
                else if (notification == 2) requested_set = &selection->original_error;
                if (requested_set) {
                    unsigned int word_index = (unsigned int)port >> 5;
                    unsigned int requested_word = uart_select_saved_words(requested_set)[word_index];
                    unsigned int port_mask = 1U << ((unsigned int)port & 31U);
                    if (requested_word & port_mask) {
                        fd_set *ready_set;
                        if (notification == 0) ready_set = selection->read_set;
                        else if (notification == 1) ready_set = selection->write_set;
                        else ready_set = selection->error_set;
                        unsigned int ready_word = uart_select_words(ready_set)[word_index];
                        VfsSelectSemaphore semaphore;
                        semaphore.flags_word = selection->semaphore.flags_word;
                        semaphore.handle = selection->semaphore.handle;
                        uart_select_words(ready_set)[word_index] = ready_word | port_mask;
                        esp_vfs_select_triggered_isr(semaphore,task_woken);
                    }
                }
            }
            ++registry_index;
        } while (registry_index < UART_SELECT_REGISTRY_COUNT);
    }
    vPortExitCritical(UART_SELECT_REGISTRY_LOCK);
}

/* Native entry: 0x42021b34. */
/*
 * Medius v3.4.7 — host application; 0x42021b34.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 7b930fa0cc45385ffd95bc62116b479eacda75c80cdf6ff064048c9977a2c96e.
 */

/* Enter driver-select mux. For non-NULL arguments remove their first registry
 * occurrence under registry mux: replace with last pointer, shrink array, publish
 * realloc return without checking it. Removal status0; not found0x103. Then
 * inspect low saved-mask words for ports0..2, decrement the FIRST selected port's
 * reference count modulo2^32 and clear callback only if that count becomes0.
 * Other selected ports are not decremented. Exit driver mux, free arguments,
 * return removal status; cleanup runs even when removal failed. NULL skips
 * unregister but is then dereferenced. No shrink-failure repair or multi-port
 * balancing is supplied; these native behaviors are deliberately retained. */
int uart_vfs_end_select(void *end_arguments)
{
    UartSelectArguments *selection = end_arguments;
    (void)xPortEnterCriticalTimeout(uart_get_selectlock(),-1);
    int unregister_status = 0;
    if (selection) {
        (void)xPortEnterCriticalTimeout(UART_SELECT_REGISTRY_LOCK,-1);
        int registry_count = UART_SELECT_REGISTRY_COUNT;
        unregister_status = 0x103;
        if (registry_count > 0) {
            UartSelectArguments **registry_entries = UART_SELECT_REGISTRY;
            for (int registry_index=0; registry_index<registry_count; ++registry_index) {
                if ((*(UartSelectArguments *volatile *)((unsigned int)registry_entries + (unsigned int)registry_index * 4U)) == selection) {
                    unsigned int remaining_registry_entries = (unsigned int)registry_count - 1U;
                    UartSelectArguments *last_selection = (*(UartSelectArguments *volatile *)((unsigned int)registry_entries + remaining_registry_entries * 4U));
                    (*(UartSelectArguments *volatile *)((unsigned int)registry_entries + (unsigned int)registry_index * 4U)) = last_selection;
                    UartSelectArguments **resized_registry = uart_select_reallocate(registry_entries,remaining_registry_entries*4U,0x804U);
                    UART_SELECT_REGISTRY = resized_registry;
                    UART_SELECT_REGISTRY_COUNT = (int)remaining_registry_entries;
                    unregister_status = 0;
                    break;
                }
            }
        }
        vPortExitCritical(UART_SELECT_REGISTRY_LOCK);
    }
    unsigned int requested_read_mask = uart_select_saved_words(&selection->original_read)[0];
    for (unsigned int port=0; port<3U; ++port) {
        unsigned int port_bit = 1U << port;
        if ((requested_read_mask & port_bit) || (uart_select_saved_words(&selection->original_write)[0] & port_bit) ||
            (uart_select_saved_words(&selection->original_error)[0] & port_bit)) {
            unsigned int remaining_references = UART_SELECT_REFERENCE_COUNTS[port] - 1U;
            UART_SELECT_REFERENCE_COUNTS[port] = remaining_references;
            if (remaining_references == 0) uart_set_select_notif_callback(port,NULL);
            break;
        }
    }
    vPortExitCritical(uart_get_selectlock());
    free(selection);
    return unregister_status;
}

/* Native entry: 0x42021bf4. */
/*
 * Medius v3.4.7 — host application; 0x42021bf4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 759c4e486d623c79e13df718b224946eba033aee7c57b5bfc50a4a8a9a205c38.
 */

/* Set *end_arguments=NULL; clamp signed count to at most3; require installed
 * drivers only for requested ports. Invalid-state0x103 leaves sets unchanged.
 * Allocate44 internal/8-bit bytes (caps0x804), else return0x101. Save complete
 * 64-bit sets, semaphore and caller pointers, then clear each live set HIGH
 * word before LOW. Under driver-select mux install callback for zero-ref selected
 * ports, increment refs modulo2^32 and immediately wake requested reads with
 * nonempty driver buffers. Append arguments under nested registry mux. Publish
 * table/entry/count, exit BOTH muxes, then publish end_arguments and return0.
 * Registry realloc failure unlocks/frees and returns0x101 WITHOUT undoing refs,
 * callbacks, cleared sets or wakeups. Zero/negative count still copies/clears/
 * registers sets without port loops. No pointer checks, errno or lookahead test.
 * Preserve saved-read snapshots across callbacks and all native field ordering. */
int uart_vfs_start_select(int descriptor_count,fd_set *read_set,fd_set *write_set,
    fd_set *error_set,VfsSelectSemaphore semaphore,void **end_arguments)
{
    *(void * volatile *)end_arguments = NULL;
    int port_limit = descriptor_count < 3 ? descriptor_count : 3;
    for (int port=0; port<port_limit; ++port) {
        unsigned int port_bit = 1U << port;
        if ((uart_select_words(read_set)[0] & port_bit) || (uart_select_words(write_set)[0] & port_bit) ||
            (uart_select_words(error_set)[0] & port_bit)) {
            if (!uart_is_driver_installed((unsigned int)port)) return 0x103;
        }
    }
    UartSelectArguments *selection = heap_caps_malloc(44,0x804U);
    if (!selection) return 0x101;
    unsigned int low_word = uart_select_words(read_set)[0];
    unsigned int high_word = uart_select_words(read_set)[1];
    uart_select_words(&selection->original_read)[0] = low_word;
    uart_select_words(&selection->original_read)[1] = high_word;
    low_word = uart_select_words(write_set)[0];
    high_word = uart_select_words(write_set)[1];
    uart_select_words(&selection->original_write)[0] = low_word;
    uart_select_words(&selection->original_write)[1] = high_word;
    low_word = uart_select_words(error_set)[0];
    high_word = uart_select_words(error_set)[1];
    selection->semaphore.flags_word = semaphore.flags_word;
    uart_select_words(&selection->original_error)[0] = low_word;
    uart_select_words(&selection->original_error)[1] = high_word;
    selection->semaphore.handle = semaphore.handle;
    selection->read_set = read_set;
    selection->write_set = write_set;
    selection->error_set = error_set;
    uart_select_words(read_set)[1]=0; uart_select_words(read_set)[0]=0;
    uart_select_words(write_set)[1]=0; uart_select_words(write_set)[0]=0;
    uart_select_words(error_set)[1]=0; uart_select_words(error_set)[0]=0;
    (void)xPortEnterCriticalTimeout(uart_get_selectlock(),-1);
    if (descriptor_count > 0) {
        unsigned int requested_read_mask = uart_select_saved_words(&selection->original_read)[0];
        for (int port=0; port<port_limit; ++port) {
            unsigned int port_bit = 1U << port;
            if ((requested_read_mask & port_bit) || (uart_select_saved_words(&selection->original_write)[0] & port_bit) ||
                (uart_select_saved_words(&selection->original_error)[0] & port_bit)) {
                unsigned int reference_count = UART_SELECT_REFERENCE_COUNTS[port];
                if (reference_count == 0) {
                    uart_set_select_notif_callback((unsigned int)port,uart_select_notify_isr);
                    reference_count = UART_SELECT_REFERENCE_COUNTS[port];
                    requested_read_mask = uart_select_saved_words(&selection->original_read)[0];
                }
                UART_SELECT_REFERENCE_COUNTS[port] = reference_count + 1U;
            }
        }
        int port = 0;
        do {
            unsigned int port_bit = 1U << port;
            if (requested_read_mask & port_bit) {
                unsigned int buffered_bytes;
                if (uart_get_buffered_data_len((unsigned int)port,&buffered_bytes) == 0 && buffered_bytes != 0) {
                    unsigned int ready_word = uart_select_words(read_set)[0];
                    VfsSelectSemaphore wake;
                    wake.flags_word = selection->semaphore.flags_word;
                    wake.handle = selection->semaphore.handle;
                    uart_select_words(read_set)[0] = ready_word | port_bit;
                    esp_vfs_select_triggered(wake);
                }
            }
            ++port;
            if (port >= port_limit) break;
            requested_read_mask = uart_select_saved_words(&selection->original_read)[0];
        } while (1);
    }
    (void)xPortEnterCriticalTimeout(UART_SELECT_REGISTRY_LOCK,-1);
    unsigned int new_registry_count = (unsigned int)UART_SELECT_REGISTRY_COUNT + 1U;
    UartSelectArguments **registry_entries = UART_SELECT_REGISTRY;
    UartSelectArguments **resized_registry = uart_select_reallocate(registry_entries,new_registry_count*4U,0x804U);
    if (!resized_registry) {
        vPortExitCritical(UART_SELECT_REGISTRY_LOCK);
        vPortExitCritical(uart_get_selectlock());
        free(selection);
        return 0x101;
    }
    int insertion_index = UART_SELECT_REGISTRY_COUNT;
    UART_SELECT_REGISTRY = resized_registry;
    (*(UartSelectArguments *volatile *)((unsigned int)resized_registry + (unsigned int)insertion_index * 4U)) = selection;
    UART_SELECT_REGISTRY_COUNT = (int)new_registry_count;
    vPortExitCritical(UART_SELECT_REGISTRY_LOCK);
    vPortExitCritical(uart_get_selectlock());
    *(void * volatile *)end_arguments = selection;
    return 0;
}
