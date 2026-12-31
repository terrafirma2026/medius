/* Medius v3.4.7 device — runtime/vfs_terminal.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries. */
static const volatile VfsDriverEntry *terminal_driver_for_descriptor(int descriptor)
{
    if ((unsigned int)descriptor >= VFS_DESCRIPTOR_COUNT) return NULL;
    int driver_index = VFS_DESCRIPTORS[descriptor].driver_index;
    if (driver_index < 0) return NULL;
    unsigned int driver_count = VFS_DRIVER_COUNT;
    if ((unsigned int)driver_index >= driver_count) return NULL;
    return VFS_DRIVERS[driver_index];
}

/* Native entry: 0x4203a4c0. */
/*
 * Medius v3.4.7 — device application; 0x4203a4c0.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * e35fbeffa5b9c232ee92edbfc10ef13710bc36e329b3f4f93e0389dd8279e86c.
 */

/*
 * Validate unsigned fd<64, signed 8-bit driver index>=0 and below freshly read driver
 * count, then non-NULL registered entry. Failure gets current reent ONCE and
 * writes EBADF (9). Success caches local descriptor byte BEFORE current-reent
 * lookup; then freshly loads operations/termios/get callback. Missing termios
 * subtable/callback writes ENOSYS (88). Fresh mount flag 0x02 selects context/local/
 * attributes versus local/attributes. Return backend word unchanged. No outer
 * operations-pointer/attributes check, errno copy/reset, lifetime lock or MEMW.
 */
int vfs_get_attributes_current(int descriptor,struct termios *attributes)
{
    const volatile VfsDriverEntry *driver_entry = terminal_driver_for_descriptor(descriptor);
    if (!driver_entry) {
        NewlibReent *reent = newlib_current_reent();
        reent->error_number = 9;
        return -1;
    }
    unsigned int local_descriptor = VFS_DESCRIPTORS[descriptor].local_descriptor;
    NewlibReent *reent = newlib_current_reent();
    const volatile VfsTerminalOperations *terminal_operations = driver_entry->operations->terminal;
    if (!terminal_operations) {
        reent->error_number = 88;
        return -1;
    }
    VfsGetAttributesOperation callback = terminal_operations->get_attributes;
    if (!callback.plain) {
        reent->error_number = 88;
        return -1;
    }
    if (driver_entry->flags & VFS_DRIVER_CONTEXT_ARGUMENT) return callback.with_context(driver_entry->context,local_descriptor,attributes);
    return callback.plain(local_descriptor,attributes);
}

/* Native entry: 0x4203a538. */
/*
 * Medius v3.4.7 — device application; 0x4203a538.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 96af5f0cff14da8382d7c88be7e6111a677222696d7138f1fb86d48d584c3c49.
 */

/*
 * Apply the descriptor/index/current-count/entry gates; failure calls current
 * reent once and writes EBADF (9). Cache unsigned local byte before context lookup,
 * then load current operations/termios/set callback, giving ENOSYS (88) if subtable
 * or callback is missing. Fresh flag 0x02 adds current entry context before local
 * fd/action/borrowed termios pointer; otherwise pass local/action/pointer.
 * No action/structure/outer-operations validation, errno reset/copy, MEMW or
 * lifetime lock occurs. The backend result and all 32 action bits pass through.
 */
int vfs_set_attributes_current(int descriptor,int action,const struct termios *attributes)
{
    const volatile VfsDriverEntry *driver_entry = terminal_driver_for_descriptor(descriptor);
    if (!driver_entry) {
        NewlibReent *reent = newlib_current_reent();
        reent->error_number = 9;
        return -1;
    }
    unsigned int local_descriptor = VFS_DESCRIPTORS[descriptor].local_descriptor;
    NewlibReent *reent = newlib_current_reent();
    const volatile VfsTerminalOperations *terminal_operations = driver_entry->operations->terminal;
    if (!terminal_operations) {
        reent->error_number = 88;
        return -1;
    }
    VfsSetAttributesOperation callback = terminal_operations->set_attributes;
    if (!callback.plain) {
        reent->error_number = 88;
        return -1;
    }
    if (driver_entry->flags & VFS_DRIVER_CONTEXT_ARGUMENT) return callback.with_context(driver_entry->context,local_descriptor,action,attributes);
    return callback.plain(local_descriptor,action,attributes);
}

/* Native entry: 0x4203a5b4. */
/*
 * Medius v3.4.7 — device application; 0x4203a5b4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 78cf6d5fbd4a2ea50597553fad6372dd790ee68f2b15a4095326b27d32a3c75d.
 */

/*
 * Gate unsigned fd<64, signed 8-bit nonnegative driver index below current count,
 * and a non-NULL entry. Failure calls current reent once, writes EBADF (9), returns
 * -1. Cache unsigned local byte before current context; freshly load operations,
 * termios and drain callback. Missing subtable/callback gives ENOSYS (88). Fresh
 * flag 0x02 selects context/local versus local. Return backend word without adding
 * a local timeout/wait, errno reset/copy, outer-pointer check, lock or MEMW.
 */
int vfs_drain_current(int descriptor)
{
    const volatile VfsDriverEntry *driver_entry = terminal_driver_for_descriptor(descriptor);
    if (!driver_entry) {
        NewlibReent *reent = newlib_current_reent();
        reent->error_number = 9;
        return -1;
    }
    unsigned int local_descriptor = VFS_DESCRIPTORS[descriptor].local_descriptor;
    NewlibReent *reent = newlib_current_reent();
    const volatile VfsTerminalOperations *terminal_operations = driver_entry->operations->terminal;
    if (!terminal_operations) {
        reent->error_number = 88;
        return -1;
    }
    VfsSyncOperation callback = terminal_operations->drain;
    if (!callback.plain) {
        reent->error_number = 88;
        return -1;
    }
    if (driver_entry->flags & VFS_DRIVER_CONTEXT_ARGUMENT) return callback.with_context(driver_entry->context,local_descriptor);
    return callback.plain(local_descriptor);
}

/* Native entry: 0x4203a628. */
/*
 * Medius v3.4.7 — device application; 0x4203a628.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 37df37929842217379d7955d9e97efa777d49757b05b4d7eb81e625f52f43825.
 */

/*
 * Apply fd/index/current-count/entry gates, giving EBADF (9) via one current-reent
 * lookup on failure. On success cache local byte before current context, then
 * load operations/termios/flush callback; absent subtable/callback gives
 * ENOSYS (88). Fresh flag 0x02 selects context/local/queue versus local/queue. All queue
 * bits and backend status pass through. No local queue access/validation,
 * timeout, errno copy/reset, outer-pointer check, extra lock or MEMW occurs.
 */
int vfs_flush_current(int descriptor,int queue)
{
    const volatile VfsDriverEntry *driver_entry = terminal_driver_for_descriptor(descriptor);
    if (!driver_entry) {
        NewlibReent *reent = newlib_current_reent();
        reent->error_number = 9;
        return -1;
    }
    unsigned int local_descriptor = VFS_DESCRIPTORS[descriptor].local_descriptor;
    NewlibReent *reent = newlib_current_reent();
    const volatile VfsTerminalOperations *terminal_operations = driver_entry->operations->terminal;
    if (!terminal_operations) {
        reent->error_number = 88;
        return -1;
    }
    VfsControlOneOperation callback = terminal_operations->flush;
    if (!callback.plain) {
        reent->error_number = 88;
        return -1;
    }
    if (driver_entry->flags & VFS_DRIVER_CONTEXT_ARGUMENT) return callback.with_context(driver_entry->context,local_descriptor,queue);
    return callback.plain(local_descriptor,queue);
}

/* Native entry: 0x4203a258. */
/*
 * Medius v3.4.7 — device application; 0x4203a258.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 7a325d5fc00bb1333eeed93db3d252aa155ffc3de2c23517ba0270fa3cb0866b.
 */

/*
 * Apply fd/index/current-count/entry gates. Failure obtains current reent once
 * and writes EBADF (9). Success caches unsigned local byte before current-context
 * lookup, then loads current operations/sync callback directly at +0x28. NULL
 * callback gives ENOSYS (88). Fresh flag 0x02 adds current entry context before local
 * fd; otherwise pass local alone. Return backend result unchanged; no local
 * flush, errno copy/reset, outer-pointer validation, lifetime lock or MEMW.
 */
int vfs_sync_current(int descriptor)
{
    const volatile VfsDriverEntry *driver_entry = terminal_driver_for_descriptor(descriptor);
    if (!driver_entry) {
        NewlibReent *reent = newlib_current_reent();
        reent->error_number = 9;
        return -1;
    }
    unsigned int local_descriptor = VFS_DESCRIPTORS[descriptor].local_descriptor;
    NewlibReent *reent = newlib_current_reent();
    VfsSyncOperation callback = driver_entry->operations->sync;
    if (!callback.plain) {
        reent->error_number = 88;
        return -1;
    }
    if (driver_entry->flags & VFS_DRIVER_CONTEXT_ARGUMENT) return callback.with_context(driver_entry->context,local_descriptor);
    return callback.plain(local_descriptor);
}

/* Native entry: 0x420075ec. */
/*
 * Medius v3.4.7 — device application; 0x420075ec.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * b54f6c0124d3cb40bb118b0c6b3dbae45de83bea45325d9f917b796cf0eb840b.
 */

/*
 * Current-context variadic fcntl facade. Save the native argument area, obtain
 * current reent once and forward fd, command and the first variadic int word to
 * the reviewed VFS control dispatcher. The third word is consumed regardless
 * of command; no default or command-dependent omission is introduced. Native
 * unused va-list bookkeeping is represented by normal va_start/va_end. Return
 * the dispatcher word without local validation, errno reset or extra locking.
 */
int vfs_control_current(int descriptor,int command,...)
{
    va_list arguments;
    va_start(arguments,command);
    NewlibReent *reent = newlib_current_reent();
    int argument = va_arg(arguments,int);
    va_end(arguments);
    return vfs_control(reent,descriptor,command,argument);
}
