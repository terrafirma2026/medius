/* Medius v3.4.7 host: shared crypto DMA channel management. */
#include "../include/types.h"

/* Native entry: 0x42015490. */
/* Original function-byte SHA-256:
 * 1e08354ec10760b2d6a2ad03255ca3d3da1c2b1b6656c770d04ac13a758e0639. */
/* Allocate independent TX then RX GDMA handles for shared AES/SHA use.
 * Each side gets at most11 allocation attempts with vTaskDelay(100 ticks)
 * between failures. These are scheduler ticks, not a wall-clock timeout.
 * Final TX failure clears TX before logging. Final RX failure clears RX,
 * deletes the freshly loaded TX handle (ignoring status), then logs. Both
 * slots are cleared TX-first after the diagnostic; return the ORIGINAL
 * allocator error, not delete/log status. Existing unrelated RX ownership
 * is not recovered after TX failure. No reentry guard or local lock.
 *
 * Success requests external-memory access and16-byte TX burst, then0-byte
 * RX burst. The transfer-config padding remains uninitialized. Ignore both
 * configuration statuses, connect RX then TX to one cached AES trigger, and
 * return0 even if configuration/connection failed. No failure rollback after
 * allocation success. Shared lock/initialization serialization belongs outside.
 */
int crypto_shared_gdma_init(void)
{
    GdmaAllocConfig transmit_allocation = {0,GDMA_DIRECTION_TRANSMIT,{.word=0}};
    GdmaAllocConfig receive_allocation = {0,GDMA_DIRECTION_RECEIVE,{.word=0}};
    int allocation_status;
    unsigned int remaining_attempts = 11;
    for (;;) {
        allocation_status = do_allocate_gdma_channel(&transmit_allocation,
            (GdmaChannel **)&CRYPTO_TX_CHANNEL);
        --remaining_attempts;
        if (allocation_status == 0)
            break;
        if (remaining_attempts == 0) {
            CRYPTO_TX_CHANNEL = 0;
            goto failure;
        }
        vTaskDelay(100U);
    }
    remaining_attempts = 11;
    for (;;) {
        allocation_status = do_allocate_gdma_channel(&receive_allocation,
            (GdmaChannel **)&CRYPTO_RX_CHANNEL);
        --remaining_attempts;
        if (allocation_status == 0)
            break;
        if (remaining_attempts == 0) {
            GdmaChannel *transmit_channel = CRYPTO_TX_CHANNEL;
            CRYPTO_RX_CHANNEL = 0;
            (void)gdma_del_channel(transmit_channel);
            goto failure;
        }
        vTaskDelay(100U);
    }
    GdmaTransferConfig transfer_config;
    transfer_config.max_data_burst_size = 16U;
    transfer_config.access_external_memory = 1;
    (void)gdma_config_transfer(CRYPTO_TX_CHANNEL,&transfer_config);
    transfer_config.max_data_burst_size = 0;
    (void)gdma_config_transfer(CRYPTO_RX_CHANNEL,&transfer_config);
    GdmaChannel *receive_channel = CRYPTO_RX_CHANNEL;
    GdmaTrigger trigger;
    trigger.peripheral_type = CRYPTO_AES_TRIGGER->peripheral_type;
    trigger.instance_id = CRYPTO_AES_TRIGGER->instance_id;
    trigger.bus_id = CRYPTO_AES_TRIGGER->bus_id;
    (void)gdma_connect(receive_channel,trigger);
    (void)gdma_connect(CRYPTO_TX_CHANNEL,trigger);
    return 0;
failure:
    ;
    unsigned int log_timestamp = esp_log_timestamp();
    esp_log_write(1,"crypto_shared_gdma",
        "E (%lu) %s: Failed to acquire DMA channel, Err=%d\n",
        log_timestamp,"crypto_shared_gdma",allocation_status);
    CRYPTO_TX_CHANNEL = 0;
    CRYPTO_RX_CHANNEL = 0;
    return allocation_status;
}

/* Native entry: 0x4201555c. */
/* Original function-byte SHA-256:
 * 9699453ce633d89c262696dbe1cc60dd74742605145a518ac6fa018c0a63335e. */
/* Start shared crypto DMA for AES(4) or SHA(5). Lazily initialize only
 * when TX is NULL, propagating that allocation error; an existing TX does
 * not imply RX is checked. Disconnect TX BEFORE validating peripheral, so
 * invalid selection returns0x102 after a disconnect and possible allocation.
 * Copy selected DROM trigger fields in native order bus,type,instance, then
 * reconnect a freshly loaded TX. Ignore disconnect/connect/query/start errors.
 *
 * RX channel ID starts0; query its ID, then pulse RX configuration bit0 with
 * two separately fenced read/modify/write pairs. The address calculation wraps
 * at32 bits without bounds validation. A failed query that leaves ID untouched
 * therefore targets RX0. Start freshly loaded TX then RX; output may be NULL
 * (as for SHA), and this function still calls the RX starter with address0.
 * Return0 without verifying either start or waiting for completion. Caller
 * owns serialization, descriptor validity and subsequent completion handling.
 */
int esp_crypto_shared_gdma_start(const CryptoDmaDescriptor *input_descriptor,
    const CryptoDmaDescriptor *output_descriptor,unsigned int peripheral_type)
{
    GdmaChannel *transmit_channel = CRYPTO_TX_CHANNEL;
    int receive_channel_id = 0;
    if (transmit_channel == 0) {
        int initialization_status = crypto_shared_gdma_init();
        if (initialization_status != 0)
            return initialization_status;
        transmit_channel = CRYPTO_TX_CHANNEL;
    }
    (void)gdma_disconnect(transmit_channel);
    const volatile GdmaTrigger *selected_trigger;
    if (peripheral_type == 5U)
        selected_trigger = CRYPTO_SHA_TRIGGER;
    else if (peripheral_type == 4U)
        selected_trigger = CRYPTO_AES_TRIGGER;
    else
        return 0x102;
    GdmaTrigger trigger;
    trigger.bus_id = selected_trigger->bus_id;
    trigger.peripheral_type = selected_trigger->peripheral_type;
    trigger.instance_id = selected_trigger->instance_id;
    (void)gdma_connect(CRYPTO_TX_CHANNEL,trigger);
    (void)gdma_get_group_channel_id(CRYPTO_RX_CHANNEL,0,&receive_channel_id);
    unsigned int receive_register_address = 0x6003f000U + (unsigned int)receive_channel_id * 0xc0U;
    GdmaDirectionRegisters *receive_registers = (GdmaDirectionRegisters *)receive_register_address;
    memw();
    unsigned int configuration0 = receive_registers->configuration0;
    memw();
    receive_registers->configuration0 = configuration0 | 1U;
    memw();
    configuration0 = receive_registers->configuration0;
    memw();
    receive_registers->configuration0 = configuration0 & ~1U;
    (void)gdma_start(CRYPTO_TX_CHANNEL,(unsigned int)input_descriptor);
    (void)gdma_start(CRYPTO_RX_CHANNEL,(unsigned int)output_descriptor);
    return 0;
}
