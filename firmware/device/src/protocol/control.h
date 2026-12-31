/* Medius v3.6.2 device. Control channel boundary declarations. */
#ifndef MEDIUS_CONTROL_H
#define MEDIUS_CONTROL_H
#include "medius_wire.h"

#define CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))
#define LED_LOCK ((void *)0x3fcb8580)
#define LED_HOST_OWNED CELL(uint8_t, 0x3fcd5688)
#define LED_LOCAL_OWNED CELL(uint8_t, 0x3fcd5689)
#define PRIMARY_SELECTED CELL(uint8_t, 0x3fcd568a)
#define HOST_CONNECTED CELL(uint8_t, 0x3fcd568b)

extern uint64_t esp_timer_get_time(void);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int xQueueSemaphoreTake(void *, uint32_t);
extern int xQueueGenericSend(void *, const void *, uint32_t, int);
extern int xQueueGiveFromISR(void *, int *);
extern void _frxt_setup_switch(void);
extern void vTaskDelay(uint32_t);
extern int xTaskCreatePinnedToCore(void (*)(void *), const char *, uint32_t,
                                   void *, uint32_t, void **, int);
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern void control_event_task(void *);
extern void control_rx_idle_service(void);
extern void control_set_timestamp_source(uint32_t (*)(void));

uint32_t control_rx_drop_count(void);
int control_rx_has_pending(void);
void control_send_frame(uint8_t, uint8_t, const void *, uint16_t);
void control_command_dispatch(uint8_t, uint8_t, uint8_t *, uint16_t, void *);
void control_command_dispatch_slow(uint8_t, uint8_t, uint8_t *, uint16_t);
void control_flush_deferred_queries(void);
void query_version_send(uint8_t);
void query_device_send(uint8_t, uint8_t);
void query_statistics_send(uint8_t, uint16_t);
uint8_t device_info_available(void);
uint16_t input_change_epoch(void);
#endif
