/* Medius K4 v3.6.2: ordinary C interfaces for the remaining link workers.
 * Fixed RAM/MMIO addresses belong to this firmware role and version only.
 * Compilation verifies C/ABI consistency; native byte equality is a separate
 * per-symbol selection check. No assembly or embedded instruction bytes.
 */
#ifndef MEDIUS_LINK_REMAINING_H
#define MEDIUS_LINK_REMAINING_H
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#define CELL(type, address) (*(type volatile *)(uintptr_t)(address))
static inline void link_memory_fence(void)
{
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
}
typedef struct {
    uint32_t local_send, remote_receive, remote_send, local_receive;
} LinkClockExchange;
typedef struct {
    uint32_t timestamp, roundtrip;
    int32_t offset;
} LinkClockPoint;
typedef struct {
    int32_t offsets[16];
    uint32_t roundtrips[16], timestamps[16];
    uint8_t count, next;
    uint16_t reserved0;
    LinkClockPoint history[32];
    uint8_t history_count, history_next;
    uint16_t reserved1;
    LinkClockPoint bucket;
    uint32_t bucket_start;
    uint8_t bucket_valid, reserved2[3];
    int32_t offset;
    uint32_t anchor, roundtrip;
    int32_t drift_ppb;
    uint8_t valid, drift_valid, reserved3[2];
} LinkClockState;
_Static_assert(sizeof(LinkClockExchange) == 16, "clock exchange queue item");
_Static_assert(offsetof(LinkClockState, history) == 0xc4, "history address");
_Static_assert(offsetof(LinkClockState, offset) == 0x25c, "published estimate");
_Static_assert(sizeof(LinkClockState) == 0x270, "clock state allocation");
typedef struct {
    uint32_t offset, drift, roundtrip, anchor;
    uint8_t valid, drift_valid;
} LinkClockStatus;
extern uint64_t esp_timer_get_time(void);
extern uint32_t xTaskGetTickCount(void);
extern int xQueueReceive(void *, void *, uint32_t);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern void vTaskDelay(uint32_t);
extern int uart_set_baudrate(int, uint32_t);
extern uint32_t esp_log_timestamp(void);
extern void esp_log(int, const char *, const char *, ...);
extern int link_frame_enqueue(uint8_t, uint8_t, const void *, uint16_t, uint32_t);
extern void link_parser_reset(void *);
void link_sync_task(void *);
void link_retry_baud(void);

typedef void (*LinkFrameCallback)(uint8_t, uint8_t, uint8_t *, uint16_t, void *);
typedef struct {
    LinkFrameCallback on_frame;
    void *context;
    uint32_t state;
    uint8_t type, flags;
    uint16_t length, used, crc;
    uint32_t last_rx_us, errors;
    uint8_t payload[512];
} LinkUartParser;
typedef struct {
    uint16_t length;
    uint8_t bytes[520];
} LinkUartTxItem;
_Static_assert(sizeof(LinkUartParser) == 540, "native parser layout");
_Static_assert(offsetof(LinkUartParser, errors) == 24, "parser error counter");
_Static_assert(sizeof(LinkUartTxItem) == 522, "transmit queue item");
extern void link_parser_feed(void *, const uint8_t *, uint32_t);
extern int link_frame_patch_payload(uint8_t *, uint32_t, uint16_t, const void *, uint16_t);
extern int xQueueSemaphoreTake(void *, uint32_t);
extern int xQueueReceiveFromISR(void *, void *, int *);
extern int xQueueGiveFromISR(void *, int *);
extern void _frxt_setup_switch(void);
void link_uart_interrupt_handler(void);
void link_uart_transmit_wait(uint8_t *, uint32_t);
void sub_40385f28(const uint8_t *, uint32_t);
int sub_40385fbc(uint32_t, const uint8_t *, uint32_t);


void sub_4203045c(void);
void control_uart_interrupt_handler(void *);
void control_uart_register_isr(int *);

#endif
