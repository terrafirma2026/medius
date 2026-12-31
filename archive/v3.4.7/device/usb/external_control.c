/* Medius v3.4.7 device — External TRANSFER command. */
#include "../include/types.h"

/* Native entry: 0x42033cc4. */
/* Original function-byte SHA-256:
 * 73d8676edac7ceaa4f3192df371507f4f02923932777a44f808bd46f12288b3e. */
/*
 * Submit an external TRANSFER command, using shared request/reply storage.
 * Snapshot signal before clearing *response_length. Missing signal or an OUT
 * payload's low16 length>504 returns0xfc. Copy endpoint and eight SETUP bytes;
 * append OUT data only for a nonempty OUT request. IN ignores OUT data/length.
 * Both length arguments use low16 bits; no pointer checks or local mutex.
 *
 * Sample current generation before forwarded generation; synchronize if the
 * latter is smaller. Allocate a seven-bit sequence, publish status0xffffffff
 * and waiting1, drain signal, send opcode0x31 for endpoint0 or0x33 otherwise,
 * and wait800 ticks. Ignore transport result. Clear waiting before checking
 * take result/sequence; timeout or mismatch returns0xfe with output length0.
 *
 * For a correlated reply, optionally take the live rewrite mutex indefinitely,
 * sample time and publish its actual low/high WORDs, then clear the input-change
 * committed BYTE and give a freshly sampled mutex. Return status's low BYTE.
 * Only status0 copies min(reply actual HALFWORD,capacity low16) and stores the
 * resulting output HALFWORD, including a zero-length memcpy. Reply capacity
 * and shared storage lifetime are caller/producer obligations; no post-wait
 * generation recheck or asynchronous cancellation is added.
 */
unsigned int control_transfer_request(unsigned char endpoint_address,
    const unsigned char *setup_packet,const void *out_payload,unsigned int out_payload_length,
    void *response_buffer,unsigned int response_capacity,unsigned short *response_length_out)
{
    ExternalControlReply *reply_state = EXTERNAL_CONTROL_REPLY;
    RtosQueue *reply_semaphore = reply_state->signal;
    *response_length_out = 0;
    out_payload_length = (unsigned short)out_payload_length;
    response_capacity = (unsigned short)response_capacity;
    if (reply_semaphore == NULL)
        return 0xfcU;
    unsigned char request_type = *(const volatile unsigned char *)setup_packet;
    if ((request_type & 0x80U) == 0 && out_payload_length > 504U)
        return 0xfcU;
    ExternalControlRequest *request_message = EXTERNAL_CONTROL_REQUEST;
    *(volatile unsigned char *)&request_message->endpoint = endpoint_address;
    memcpy(request_message->setup,setup_packet,8);
    unsigned int wire_message_length = 9;
    if ((request_type & 0x80U) == 0 && out_payload_length != 0) {
        wire_message_length = (unsigned short)(out_payload_length + 9U);
        memcpy(request_message->out_payload,out_payload,out_payload_length);
    }
    memw();
    unsigned int current_generation = DEVICE_OUT_GENERATION;
    memw();
    unsigned int forwarded_generation = CONTROL_FORWARDED_GENERATION;
    if (forwarded_generation < current_generation)
        control_forward_generations(current_generation,0);
    memw();
    unsigned char request_sequence = (reply_state->sequence + 1U) & 0x7fU;
    memw();
    reply_state->sequence = request_sequence;
    reply_semaphore = reply_state->signal;
    memw();
    reply_state->status = 0xffffffffU;
    memw();
    reply_state->waiting = 1;
    xQueueSemaphoreTake(reply_semaphore,0);
    link_send_wait100(endpoint_address == 0 ? 0x31 : 0x33,request_sequence,
        request_message,(unsigned short)wire_message_length);
    int wait_result = xQueueSemaphoreTake(reply_state->signal,800);
    memw();
    reply_state->waiting = 0;
    if (wait_result != 1)
        return 0xfeU;
    memw();
    if (reply_state->completed_sequence != request_sequence)
        return 0xfeU;
    RtosQueue *rewrite_mutex_handle = REWRITE_MUTEX;
    if (rewrite_mutex_handle != NULL)
        xQueueSemaphoreTake(rewrite_mutex_handle,0xffffffffU);
    unsigned long long completed_at_us = (unsigned long long)esp_timer_get_time();
    memw();
    INPUT_CHANGE_TIME.low = (unsigned int)completed_at_us;
    memw();
    INPUT_CHANGE_TIME.high = (unsigned int)(completed_at_us >> 32);
    rewrite_mutex_handle = REWRITE_MUTEX;
    INPUT_CHANGE_COMMITTED = 0;
    if (rewrite_mutex_handle != NULL)
        xQueueGenericSend(rewrite_mutex_handle,NULL,0,0);
    memw();
    unsigned int reply_status = reply_state->status & 255U;
    if (reply_status == 0) {
        memw();
        unsigned int published_reply_length = reply_state->actual;
        unsigned int copy_length = published_reply_length < response_capacity ? published_reply_length : response_capacity;
        memcpy(response_buffer,reply_state->payload,copy_length);
        *response_length_out = (unsigned short)copy_length;
    }
    return reply_status;
}
