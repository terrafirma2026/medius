/* Medius v3.4.7 host — link/control.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* Native entry: 0x4200eda8. */
/* Original function-byte SHA-256:
 * 682bcbae3f24b207b7b2d1cc08b65c9a710ea202556eec475482526f0925500c. */
/* Append a little-endian total/offset/count fragment to a shared assembly.
 * Require at least six bytes and a 16-bit count + 6 equal to length. Read the
 * header bytes in native order: count high/low, offset high, total high,
 * offset low, total low. Offset zero restarts with total <= 2057, used zero,
 * active one and error zero. An inactive continuation returns zero unchanged.
 * Other continuations require matching total and offset equal to used.
 *
 * Reject a fragment ending past total. Copy nonempty data, then reload used
 * before total. Publish the wrapping 16-bit new used count; equality clears
 * only the active byte and returns one. Empty total zero also completes.
 * Incomplete input returns zero. Invalid input sets active zero/error one
 * with a halfword store, retaining the lengths and payload.
 *
 * Both pointers are borrowed and unchecked. The caller must maintain the
 * assembly's lifetime and invariants. No timeout, lock or post-copy bounds
 * recheck is supplied; corrupt or concurrently changed state is not repaired.
 */
int control_fragment_accept(ControlAssembly *assembly,
    const unsigned char *fragment,unsigned short length)
{
    volatile ControlAssembly *assembly_state = assembly;
    const volatile unsigned char *fragment_bytes = fragment;
    if (length < 6) goto invalid;
    unsigned int data_length_high = fragment_bytes[5];
    unsigned int data_length_low = fragment_bytes[4];
    unsigned int fragment_data_length = (data_length_high << 8) | data_length_low;
    if (((fragment_data_length + 6U) & 65535U) != length) goto invalid;
    unsigned int offset_high_byte = fragment_bytes[3];
    unsigned int total_high_byte = fragment_bytes[1];
    unsigned int offset_low_byte = fragment_bytes[2];
    unsigned int total_low_byte = fragment_bytes[0];
    unsigned int fragment_offset = (offset_high_byte << 8) | offset_low_byte;
    unsigned int total_length = (total_high_byte << 8) | total_low_byte;
    if (fragment_offset == 0) {
        if (total_length > 2057) goto invalid;
        assembly_state->total = (unsigned short)total_length;
        assembly_state->used = 0;
        assembly_state->flags = 1;
    } else {
        if (assembly_state->active == 0) return 0;
        if (total_length != assembly_state->total) goto invalid;
    }
    unsigned int assembled_length = assembly_state->used;
    if (assembled_length != fragment_offset || fragment_offset + fragment_data_length > total_length) goto invalid;
    if (fragment_data_length != 0) {
        unsigned int destination_address = (unsigned int)assembly + fragment_offset;
        memcpy((void *)destination_address,fragment + 6,fragment_data_length);
        assembled_length = assembly_state->used;
        total_length = assembly_state->total;
    }
    unsigned short new_assembled_length = (unsigned short)(assembled_length + fragment_data_length);
    assembly_state->used = new_assembled_length;
    if (new_assembled_length == total_length) {
        assembly_state->active = 0;
        return 1;
    }
    return 0;
invalid:
    assembly_state->flags = 0x100;
    return 0;
}

/* Native entry: 0x4200ee54. */
/* Original function-byte SHA-256:
 * 196e9cee9d947f5e65bffc482b86082f052e6b2f8b04219fa10e8e0de449affe. */
/* Emit synchronous fragments with six-byte total/offset/count headers.
 * Clamp the 16-bit chunk limit to 1..506. Write total and offset as one word,
 * then count as a halfword into a 512-byte stack frame. Copy nonempty data.
 * Invoke emit_fragment(frame, count + 6, callback_context), then advance the
 * wrapping 16-bit offset using the cached count, until total_length is reached.
 * Total zero still emits one empty fragment. The callback must copy any data
 * it retains; the same stack storage is reused. Pointers are unchecked, and
 * callback results, retries and transport acknowledgements are not provided.
 */
void control_fragment_emit(const unsigned char *payload,unsigned short total_length,
    unsigned short maximum_chunk_length,FragmentCallback emit_fragment,void *callback_context)
{
    unsigned int chunk_length_limit = maximum_chunk_length;
    if (chunk_length_limit > 506) chunk_length_limit = 506;
    if (chunk_length_limit == 0) chunk_length_limit = 1;
    unsigned int fragment_offset = 0;
    ControlFragmentFrame fragment_frame;
    do {
        unsigned int fragment_data_length = ((unsigned int)total_length - fragment_offset) & 65535U;
        if (fragment_data_length > chunk_length_limit) fragment_data_length = chunk_length_limit;
        fragment_frame.total_and_offset = (unsigned int)total_length | (fragment_offset << 16);
        fragment_frame.count = (unsigned short)fragment_data_length;
        if (fragment_data_length != 0) memcpy(fragment_frame.data,payload + fragment_offset,fragment_data_length);
        emit_fragment((const unsigned char *)&fragment_frame,(unsigned short)(fragment_data_length + 6U),callback_context);
        fragment_offset = (fragment_offset + fragment_data_length) & 65535U;
    } while (fragment_offset < total_length);
}

/* Native entry: 0x42026b14. */
/* Original function-byte SHA-256:
 * cd33af5e0bdbe999b6040f439772b688ebe1b2044a729817b837dcec5f108cc0. */
/* Stamp a control work item and try a nonblocking queue send.
 * Fence, read the current generation, cache the queue, then store generation
 * in work_item even when the queue is null. Return zero for a missing queue
 * or a send result other than exactly one. Only success samples the worker
 * handle; notify a nonnull worker at index zero with value zero/action two.
 * Ignore notification status and return one even when the worker is absent.
 * The send copies one 2068-byte item under its separate queue contract.
 * No pointer check, retry, lifetime retention or generation lock is supplied.
 */
int control_work_enqueue(ControlWork *work_item)
{
    memw(); unsigned int current_generation = HOST_CURRENT_GENERATION;
    RtosQueue *control_queue = HOST_CONTROL_WORK_QUEUE;
    ((volatile ControlWork *)work_item)->generation = current_generation;
    if (control_queue == NULL || xQueueGenericSend(control_queue,work_item,0,0) != 1) return 0;
    RtosTask *worker_task = HOST_CONTROL_WORKER_TASK_HANDLE;
    if (worker_task != NULL) xTaskGenericNotify(worker_task,0,0,2,NULL);
    return 1;
}

