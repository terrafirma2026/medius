#ifndef MEDIUS_DEVICE_BUS_EVENTS_H
#define MEDIUS_DEVICE_BUS_EVENTS_H
#include "power_native.h"
#include <string.h>
extern void sub_4038290c(void);
extern void ep0_clear_interface_seen(void);
extern void ep0_advance_generation(void);
void sub_4203d150(void);
void sub_4203d194(void);
uint8_t sub_4203dd6c(uint8_t kind);
extern void sub_4037963c(void);
extern void ep0_reset_cached_choices(void);
extern void sub_403a3ce4(void);
extern void capture_record_bus_event(uint32_t event, uint8_t arg0, uint8_t arg1);
extern void status_signal_change(void);
extern void sub_420396f8(void);
extern void sub_42039920(void);
extern void sub_4203c7e8(void);
extern void set_40378698(void);
extern void sub_403a13e0(void);
extern int xQueueGiveFromISR(void *queue, int *woken);
extern int clone_endpoint_in_control_list(uint32_t endpoint);
extern void sub_4203f41c(uint32_t first, uint32_t mode, uint32_t reason);
extern void vTaskGenericNotifyGiveFromISR(void *task, uint32_t index, int *woken);
extern void sub_4203d090(uint32_t kinds, uint32_t interface_id);
extern int32_t clone_find_configuration_index(uint8_t value);
extern void sub_40378388(void);
extern void sub_40377f68(void);
extern void sub_4203ccd4(const void *configuration, uint32_t length, int selected_only, uint32_t enabled);
extern void set_4203a240(void);
extern int sub_403a404c(uint32_t type, const void *payload, uint32_t length, uint32_t generation, int token);
extern void sub_403a3650(void);
extern void sub_403a2cf0(void);
extern void sub_40386e64(void);
extern void link_kick_fast_tx(void);
extern int sub_420475c0(void *slot);
extern void sub_4037aabc(uint32_t value);
extern void sub_420398f4(uint32_t low, int32_t high);
extern int usbd_ep0_sync_active(uint8_t bus);
extern void sub_4204302c(void);
#endif
