/* Medius v3.4.7 device — compact/fragment reply delivery and cancellation. */
#include "../include/types.h"

/* Native entry: 0x4039687c. */
/* Original function-byte SHA-256:
 * 49c4ac23675a03494d7cda44ffcab980e167b0a0b5366da381ebe94f32e79aef. */
/*
 * Accept a compact reply only while waiting and the low-byte sequence matches.
 * Read waiting after MEMW; when nonzero, MEMW/read the sequence EVEN for length
 * zero, then reject zero length or mismatched sequence without touching payload.
 * Sign-extend response_bytes[0] into status; copy min(response_length-1,2048)
 * bytes from response_bytes+1, including a zero-byte copy for response_length==1. MEMW precedes the
 * status store, not the first payload read. After copying, capture the signal
 * handle BEFORE MEMW/publishing the 16-bit data length, then give it through
 * xQueueGenericSend(NULL item,0 wait,back), ignoring the return value.
 * No handle/payload validation, waiting clear, cancellation/generation check,
 * assembly reset, retry or lock; a queued token can already be present.
 */
void ep0_accept_short_reply(unsigned char reply_sequence,
    const unsigned char *response_bytes, unsigned short response_length)
{
    memw();
    unsigned char waiting_sample = EP0_REPLY_CHANNEL->waiting;
    if (waiting_sample == 0) return;
    memw();
    unsigned char expected_reply_sequence = EP0_REPLY_CHANNEL->sequence;
    if (response_length == 0 || expected_reply_sequence != reply_sequence) return;
    unsigned int copy_length = (unsigned short)(response_length - 1U);
    if (copy_length > 2048U) copy_length = 2048U;
    int reply_status = (signed char)response_bytes[0];
    memw();
    EP0_REPLY_STORAGE->status = reply_status;
    memcpy(EP0_REPLY_STORAGE->payload, response_bytes + 1, copy_length);
    RtosQueue *reply_semaphore = EP0_REPLY_CHANNEL->signal;
    memw();
    EP0_REPLY_STORAGE->length = (unsigned short)copy_length;
    (void)xQueueGenericSend(reply_semaphore, NULL, 0, 0);
}

/* Native entry: 0x403968f4. */
/* Original function-byte SHA-256:
 * ee1c968dcdc532259166b9ee5936db88a246dab455f920654b6369b89316172a. */
/*
 * Same waiting/sequence gates as compact replies, then pass the low16 length
 * to the shared fragment assembler without a local zero-length shortcut.
 * An incomplete/rejected assembly returns without signalling. On completion,
 * read its total HALFWORD at+2058. A zero total captures the signal handle,
 * MEMW/stores status -1 and gives the signal, leaving old payload/length intact.
 * Otherwise sign-extend assembled payload[0], MEMW/publish status, copy at most
 * 2048 following bytes, capture signal, MEMW/publish length and give it.
 * No waiting clear, generation/cancellation recheck, independent lock, explicit
 * assembly reset or check of the queue-send result. Assembler side effects are
 * those of the separately reviewed control_fragment_accept function.
 */
void ep0_accept_fragmented_reply(unsigned char reply_sequence,
    const unsigned char *fragment_bytes, unsigned short fragment_length)
{
    memw();
    unsigned char waiting_sample = EP0_REPLY_CHANNEL->waiting;
    if (waiting_sample == 0) return;
    memw();
    unsigned char expected_reply_sequence = EP0_REPLY_CHANNEL->sequence;
    if (expected_reply_sequence != reply_sequence) return;
    ControlAssembly *reply_assembly = EP0_REPLY_FRAGMENT_ASSEMBLY;
    if (control_fragment_accept(reply_assembly, fragment_bytes, fragment_length) == 0) return;
    unsigned short assembled_length = ((volatile ControlAssembly *)reply_assembly)->total;
    if (assembled_length == 0) {
        RtosQueue *reply_semaphore = EP0_REPLY_CHANNEL->signal;
        memw();
        EP0_REPLY_STORAGE->status = -1;
        (void)xQueueGenericSend(reply_semaphore, NULL, 0, 0);
        return;
    }
    unsigned int copy_length = (unsigned short)(assembled_length - 1U);
    if (copy_length > 2048U) copy_length = 2048U;
    int reply_status = (signed char)((volatile ControlAssembly *)reply_assembly)->payload[0];
    memw();
    EP0_REPLY_STORAGE->status = reply_status;
    memcpy(EP0_REPLY_STORAGE->payload, reply_assembly->payload + 1, copy_length);
    RtosQueue *reply_semaphore = EP0_REPLY_CHANNEL->signal;
    memw();
    EP0_REPLY_STORAGE->length = (unsigned short)copy_length;
    (void)xQueueGenericSend(reply_semaphore, NULL, 0, 0);
}

/* Native entry: 0x40396c20. */
/* Original function-byte SHA-256:
 * cf5243e643da474aa902c280bf3dfef35ae82cd012f6ba997827ebfa515b9876. */
/*
 * Snapshot current clone generation into the request generation (MEMW/read,
 * MEMW/write), then MEMW/read waiting. If waiting and signal handle are both
 * nonzero, retain that handle, MEMW/set cancelled=1, MEMW/clear waiting, and
 * give the semaphore from ISR with a zero-initialized local wake flag. Request
 * a switch only when that flag becomes nonzero; ignore the give return value.
 * The generation snapshot occurs even when nothing waits. A NULL signal keeps
 * waiting/cancelled unchanged. No queue drain, status/length/payload update,
 * fragment reset, inter-core lock or caller-context test is performed here.
 */
void ep0_cancel_pending_reply(void)
{
    memw();
    unsigned int current_generation_sample = DEVICE_OUT_GENERATION;
    memw();
    EP0_REPLY_LIFETIME->request_generation = current_generation_sample;
    memw();
    unsigned char waiting_sample = EP0_REPLY_CHANNEL->waiting;
    if (waiting_sample == 0) return;
    RtosQueue *reply_semaphore = EP0_REPLY_CHANNEL->signal;
    if (reply_semaphore == NULL) return;
    memw();
    EP0_REPLY_LIFETIME->cancelled = 1;
    memw();
    EP0_REPLY_CHANNEL->waiting = 0;
    int higher_priority_task_woken = 0;
    (void)xQueueGiveFromISR(reply_semaphore, &higher_priority_task_woken);
    if (higher_priority_task_woken != 0) _frxt_setup_switch();
}
