#include "clone_lifecycle.h"
#include <string.h>
#include <stdatomic.h>

extern int32_t xTaskGenericNotifyWait(uint32_t, uint32_t, uint32_t, uint32_t *, uint32_t);
extern int32_t link_send_now(uint32_t, uint32_t, const void *, uint32_t);
extern uint8_t clone_native_compare_exchange_byte(volatile void *, void *, uint8_t, int, int);
extern void sub_40379ac8(void);
extern void sub_42040570(void);
extern void sub_42041ec8(uint32_t);
extern uint32_t usb_device_is_configured(uint8_t);
extern void sub_4203ca6c(void);
extern uint32_t sub_420418c8(void);
extern void sub_403a3650(void);
extern void sub_403a2cf0(void);
extern void sub_403a2778(const void *, const void *);
extern void sub_42039984(void);
extern void link_send_wait100(uint32_t, uint32_t, const void *, uint32_t);
extern int32_t sub_40377444(uint32_t, int32_t);
extern int32_t dwc2_in_endpoint_is_busy(uint8_t, uint8_t);
extern void leaf_4039a060_set_pending(void *);
extern void sub_4037c468(uint32_t, uint32_t);
extern void sub_4037c630(uint32_t, void *, uint32_t, int32_t, uint32_t, int32_t);
extern uint32_t sub_4039d49c(void *);
extern uint32_t leaf_4039c2c8_pending_byte(void *);
extern uint32_t sub_4203d898(void);
extern uint32_t sub_403788e4(void);
extern void sub_4037a110(void);
extern void sub_4037cd5c(void);
extern uint32_t sub_403788b0(void);
extern uint32_t sub_40399cc8(void *);
extern uint32_t input_has_button_overrides(void *);
extern void sub_403786b8(void);
extern void sub_4203d834(uint32_t);
extern uint32_t sub_40399c7c(void *);
extern void sub_4037e3bc(uint32_t);
extern void sub_420445d0(void);
extern void sub_40379d24(void);
extern uint32_t sub_4037e3cc(uint32_t, int32_t, uint32_t);
extern void sub_4203ed20(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern uint32_t clip_ring_retained_bytes(const void *);
extern uint32_t sub_4201312c(void);
extern void sub_42044880(uint8_t);
extern void sub_420122f0(void *);
extern uint32_t sub_4203e4cc(void);
extern void sub_420107f4(void *);
extern void sub_42010940(void *);
extern void leaf_4039dd18_publish_pair(void *, uint32_t, uint32_t, uint32_t);
extern void sub_40379afc(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern void link_kick_fast_tx(void);
extern void sub_4203d738(void);
extern uint32_t sub_403794ec(void);
extern void sub_4203cdc8(void);

#define DAT_3c058a50 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3c058a50))
#define DAT_3fcb75b8 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcb75b8))
#define DAT_3fcb75bc (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcb75bc))
#define DAT_3fcb75c8 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcb75c8))
#define DAT_3fcb766c (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcb766c))
#define DAT_3fcb7670 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcb7670))
#define DAT_3fcb7a30 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcb7a30))
#define DAT_3fcb7a58 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcb7a58))
#define DAT_3fcb7a5c (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcb7a5c))
#define DAT_3fcb7ad2 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcb7ad2))
#define DAT_3fcb7adc (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcb7adc))
#define DAT_3fcb7ae0 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcb7ae0))
#define DAT_3fcb7f42 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcb7f42))
#define DAT_3fcb7f4c (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcb7f4c))
#define DAT_3fcb7f50 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcb7f50))
#define DAT_3fcb83b2 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcb83b2))
#define DAT_3fcb8490 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcb8490))
#define DAT_3fcb84a8 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcb84a8))
#define input_stale (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcc90a2))
#define poll_configuration (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcc90a4))
#define pending_bus_event (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcc90a5))
#define DAT_3fcc92b4 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcc92b4))
#define DAT_3fcc92b8 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcc92b8))
#define DAT_3fcc92bd (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcc92bd))
#define DAT_3fcc93b1 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcc93b1))
#define DAT_3fcc9a49 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcc9a49))
#define DAT_3fcc9a54 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcc9a54))
#define clone_attached (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcc9a58))
#define DAT_3fcc9a60 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcc9a60))
#define clone_suspended (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcc9a61))
#define DAT_3fcc9dd4 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcc9dd4))
#define DAT_3fcca828 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcca828))
#define DAT_3fcca82c (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcca82c))
#define DAT_3fcca9c0 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcca9c0))
#define DAT_3fcca9d4 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcca9d4))
#define DAT_3fcca9d5 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcca9d5))
#define DAT_3fcca9d6 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcca9d6))
#define DAT_3fcca9d8 (*(volatile uint16_t *)(uintptr_t)UINT32_C(0x3fcca9d8))
#define DAT_3fccaa00 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccaa00))
#define DAT_3fccaa04 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccaa04))
#define DAT_3fccaa09 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccaa09))
#define DAT_3fccaa28 (*(volatile uint16_t *)(uintptr_t)UINT32_C(0x3fccaa28))
#define DAT_3fccaa38 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccaa38))
#define DAT_3fccac68 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccac68))
#define DAT_3fccac69 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccac69))
#define DAT_3fccac6c (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccac6c))
#define DAT_3fccace2 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccace2))
#define DAT_3fccc475 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccc475))
#define DAT_3fccc478 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccc478))
#define DAT_3fccc600 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccc600))
#define DAT_3fccc604 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccc604))
#define DAT_3fccc620 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccc620))
#define DAT_3fccc624 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccc624))
#define DAT_3fccc658 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccc658))
#define DAT_3fccc659 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccc659))
#define DAT_3fccc65a (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccc65a))
#define DAT_3fccc660 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccc660))
#define DAT_3fcccc60 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcccc60))
#define DAT_3fcccc62 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcccc62))
#define DAT_3fcccc63 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcccc63))
#define DAT_3fccdc52 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccdc52))
#define DAT_3fccdc60 (*(volatile uint16_t *)(uintptr_t)UINT32_C(0x3fccdc60))
#define DAT_3fccdc64 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccdc64))
#define DAT_3fccdc68 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccdc68))
#define DAT_3fccdc70 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccdc70))
#define DAT_3fccdc74 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccdc74))
#define secondary_count (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccdc9c))
#define DAT_3fccdca8 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccdca8))
#define DAT_3fcce018 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcce018))
#define DAT_3fccf500 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fccf500))
#define DAT_3fccff28 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccff28))
#define DAT_3fccff34 (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fccff34))
#define DAT_3fcd00e0 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcd00e0))
#define DAT_3fcd00e5 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcd00e5))
#define DAT_3fcd00e6 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcd00e6))
#define DAT_3fcd0768 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcd0768))
#define DAT_3fcd08e8 (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcd08e8))
#define DAT_3fcd0cba (*(volatile uint8_t *)(uintptr_t)UINT32_C(0x3fcd0cba))
#define hid_slot_count (*(volatile uint32_t *)(uintptr_t)UINT32_C(0x3fcd0ce4))

/* Native entry: 0x420449c0. SHA-256: 8eb934501d23252b76d8bbbc0cbb24d0fb0d06ebda4a6607d2f21c57a3d6dfe7.
 * Persistent notification worker for the active clone: configuration/alternate
 * changes, report watchdogs, suspended-device work and stale input cleanup.
 * Native shared-state addresses and branch order are retained. The second
 * publish_pair argument is unused by its verified native body. The pending-state
 * and gamepad-context call arguments omitted by Ghidra are restored from assembly.
 */
void device_apply_configuration(void)
{
  uint32_t reset_due, mouse_reset, notifications, changed_interfaces[8];
  uint8_t expected_event, status_payload[2], idle_payload[2];
  uint8_t endpoint;
  char was_suspended;
  uint8_t gamepad_status;
  uint32_t configured;
  uint8_t *record;
  uint32_t *slot;
  int now_high;
  uint32_t action;
  uint32_t changed;
  uint32_t wait_ticks;
  int index_or_high;
  uint32_t now_low;
  int result;
  uint32_t mouse_changed;
  uint32_t *secondary;
  uint32_t previous_or_count;
  uint16_t *report_item;
  uint64_t now;
  atomic_thread_fence(memory_order_seq_cst);
  atomic_thread_fence(memory_order_seq_cst);
wait_notification:
  do {
    notifications = 0;
    wait_ticks = 0xffffffff;
    if (poll_configuration != '\0') {
      wait_ticks = 1;
    }
    xTaskGenericNotifyWait(0,0,0xffffffff,&notifications,wait_ticks);
    if ((notifications & 0x20) != 0) {
      poll_configuration = '\x01';
    }
    if ((notifications & 1) == 0) {
      if ((notifications & 2) != 0) {
        sub_40379ac8();
      }
    }
    else {
      atomic_thread_fence(memory_order_seq_cst);
      expected_event = pending_bus_event;
      if (pending_bus_event != '\0') {
        status_payload[0] = pending_bus_event == '\x01';
        status_payload[1] = DAT_3fcb75c8;

        now_high = link_send_now(0x3a,0,&status_payload[0],2);
        if (now_high != 0) {
          clone_native_compare_exchange_byte(((uint8_t *)(uintptr_t)UINT32_C(0x3fcc90a5)),&expected_event,0,4,2);
        }
      }
      atomic_thread_fence(memory_order_seq_cst);
      atomic_thread_fence(memory_order_seq_cst);
      atomic_thread_fence(memory_order_seq_cst);
      atomic_thread_fence(memory_order_seq_cst);
      if (((DAT_3fcc92b4 & 1) != 0) && ((uint32_t)DAT_3fcc92bd != (DAT_3fcc92b4 >> 8 & 0xff))) {

        now_high = esp_timer_get_time();
        atomic_thread_fence(memory_order_seq_cst);
        if (100000 < (uint32_t)(now_high - DAT_3fcc92b8)) {
          status_signal_change();
        }
      }
      sub_40379ac8();
      if ((DAT_3fccaa09 != '\0') || (DAT_3fccaa28 != 0)) {
        input_state_lock();
        if (DAT_3fccaa09 == '\0') {
flush_delayed_input:
          sub_42040570();
        }
        else {

          now = esp_timer_get_time();
          now_high = (int)((uint64_t)now >> 0x20) - DAT_3fccaa04;
          if ((uint32_t)now < DAT_3fccaa00) {
            now_high = now_high + -1;
          }
          if ((now_high < 1) && ((now_high != 0 || ((uint32_t)now - DAT_3fccaa00 < 4500000))))
          goto flush_delayed_input;
          sub_42041ec8(0xfe);
        }
        input_state_unlock();
      }
      atomic_thread_fence(memory_order_seq_cst);
      if (clone_attached == '\0') {
service_unconfigured:
        sub_4203ca6c();
        configured = 0;
      }
      else {

        configured = usb_device_is_configured(0);
        was_suspended = clone_suspended;
        if (configured == 0) goto service_unconfigured;
        atomic_thread_fence(memory_order_seq_cst);
        if (clone_suspended == '\0') {

          now_high = sub_420418c8();
          if (now_high != 0) {
            poll_configuration = was_suspended;
          }
        }
        sub_4203ca6c();
        atomic_thread_fence(memory_order_seq_cst);
        if (((DAT_3fcd00e0 != '\0') && (atomic_thread_fence(memory_order_seq_cst), DAT_3fcc9a49 == '\0')) && (DAT_3fcc9a54 != 0)) {

          now_high = xQueueSemaphoreTake(DAT_3fcc9a54,0);
          if (now_high == 1) {
            if (DAT_3fccff34 == 0) {
apply_configuration_reselect:
              atomic_thread_fence(memory_order_seq_cst);
              if ((DAT_3fcd00e0 != '\0') && (atomic_thread_fence(memory_order_seq_cst), clone_attached != '\0')) {

                now_high = usb_device_is_configured(0);
                if (now_high != 0) {
                  atomic_thread_fence(memory_order_seq_cst);
                  DAT_3fcd00e5 = 1;
                  atomic_thread_fence(memory_order_seq_cst);
                  DAT_3fcd00e0 = '\0';
                  memset(changed_interfaces,0,0x20);
                  now_low = 0;
                  now_high = 0xff;
                  while( true ) {
                    if ((((uint8_t *)(uintptr_t)UINT32_C(0x3fcd00e6)))[now_low] != '\0') {
                      slot = changed_interfaces + (now_low >> 5 & 7);
                      *slot = 1U << (now_low & 31u) | *slot;
                    }
                    now_low = now_low + 1;
                    if (now_high == 0) break;
                    now_high = now_high + -1;
                  }
                  sub_403a3650();
                  now_high = 7;
                  slot = changed_interfaces;
                  while (*slot == 0) {
                    slot = slot + 1;
                    if (now_high == 0) {
                      sub_403a2cf0();
                      goto finish_configuration_reselect;
                    }
                    now_high = now_high + -1;
                  }
                  sub_403a2778(changed_interfaces,((uint8_t *)(uintptr_t)UINT32_C(0x3c058a50)));
finish_configuration_reselect:
                  atomic_thread_fence(memory_order_seq_cst);
                  DAT_3fcd00e5 = 0;
                  input_state_unlock();
                  sub_4037835c();

                  wait_ticks = esp_log_timestamp();
                  esp_log(2,"usbdev",
                               "W (%lu) %s: SET_CONFIGURATION reselected alt 0 on every interface\n"
                               ,wait_ticks,"usbdev");
                  goto after_configuration_service;
                }
              }
              input_state_unlock();
            }
            else {

              now_high = xQueueSemaphoreTake(DAT_3fccff34,0);
              if (now_high == 1) goto apply_configuration_reselect;
            }
            sub_4037835c();
          }
        }
after_configuration_service:
        sub_42039984();
      }

      now = esp_timer_get_time();
      now_high = (int)((uint64_t)now >> 0x20);
      now_low = (uint32_t)now;
      if (configured != 0) {
        record = ((uint8_t *)(uintptr_t)UINT32_C(0x3fcd0768));
        do {
          xPortEnterCriticalTimeout(((uint8_t *)(uintptr_t)UINT32_C(0x3fcb84a8)),0xffffffff);
          previous_or_count = 0;
          if (*record != '\0') {
            if (record[9] != record[8]) {
              index_or_high = now_high - *(int *)(record + 0x1c);
              if (now_low < *(uint32_t *)(record + 0x18)) {
                index_or_high = index_or_high + -1;
              }
              if ((index_or_high < 1) && ((index_or_high != 0 || (now_low - *(uint32_t *)(record + 0x18) < 0xc351)))) {
                previous_or_count = 0;
              }
              else {
                *(uint64_t *)(record + 0x18) = now;
                previous_or_count = configured;
                idle_payload[0] = *record;
                idle_payload[1] = record[8];
              }
            }
          }
          vPortExitCritical(((uint8_t *)(uintptr_t)UINT32_C(0x3fcb84a8)));
          if (previous_or_count != 0) {
            link_send_wait100(0x3e,0,&idle_payload[0],2);
          }
          record = record + 0x20;
        } while (record != ((uint8_t *)(uintptr_t)UINT32_C(0x3fcd08e8)));
        for (index_or_high = 0; ((uint32_t)index_or_high < hid_slot_count && (index_or_high != 6)); index_or_high = index_or_high + 1) {

          slot = (uint32_t *)report_slot_context(index_or_high);
          if (slot != (uint32_t *)0x0) {
            atomic_thread_fence(memory_order_seq_cst);
            if (*(char *)((int)slot + 0x4f) == '\0') {
              if ((char)slot[0xbf] == '\0') {
                if ((char)slot[0xbe] != '\0') {

                  result = sub_40377444(now_low,now_high);
                  if (result == 0) goto service_report_slot;
                }
              }
              else {
                atomic_thread_fence(memory_order_seq_cst);
                previous_or_count = *slot;
                atomic_thread_fence(memory_order_seq_cst);
                result = now_high - slot[1];
                if (now_low < previous_or_count) {
                  result = result + -1;
                }
                if ((0 < result) || ((result == 0 && (100000 < now_low - previous_or_count))))
                goto service_report_slot;
              }
              atomic_thread_fence(memory_order_seq_cst);
              previous_or_count = slot[0xc0];
              atomic_thread_fence(memory_order_seq_cst);
              if (previous_or_count != slot[0xc1]) {
                result = now_high - slot[0xcd];
                if (now_low < slot[0xcc]) {
                  result = result + -1;
                }
                if ((0 < result) || ((result == 0 && (50000 < now_low - slot[0xcc]))))
                goto service_report_slot;
              }
            }
            else {
service_report_slot:
              xPortEnterCriticalTimeout(((uint8_t *)(uintptr_t)UINT32_C(0x3fcb8490)),0xffffffff);

              slot = (uint32_t *)report_slot_context(index_or_high);
              if (slot != (uint32_t *)0x0) {
                atomic_thread_fence(memory_order_seq_cst);
                if ((((clone_suspended == '\0') && (atomic_thread_fence(memory_order_seq_cst), *(char *)((int)slot + 0x4e) == '\0')) &&
                    (atomic_thread_fence(memory_order_seq_cst), (char)slot[0x14] == '\0')) && ((char)slot[0xbf] != '\0')) {
                  atomic_thread_fence(memory_order_seq_cst);
                  previous_or_count = *slot;
                  atomic_thread_fence(memory_order_seq_cst);
                  result = now_high - slot[1];
                  if (now_low < previous_or_count) {
                    result = result + -1;
                  }
                  if ((0 < result) || ((result == 0 && (100000 < now_low - previous_or_count)))) {

                    result = dwc2_in_endpoint_is_busy(0,(((uint8_t *)(uintptr_t)UINT32_C(0x3fcd0cba)))[index_or_high]);
                    if (result == 0) {
                      if (slot[0xc] != 0) {
                        leaf_4039a060_set_pending((void *)(uintptr_t)slot[0xc]);
                        slot[0xc] = 0;
                      }
                      *(uint8_t *)((int)slot + 0x47) = 0;
                      *(uint8_t *)(slot + 0xbf) = 0;
                      *(uint8_t *)((int)slot + 0x3ad) = 0;
                    }
                    else {
                      endpoint = (((uint8_t *)(uintptr_t)UINT32_C(0x3fcd0cba)))[index_or_high];
                      atomic_thread_fence(memory_order_seq_cst);
                      if (*(int *)(((endpoint & 0xf) + 0x3004048) * 0x20) < 0) {
                        atomic_thread_fence(memory_order_seq_cst);
                        if ((*(char *)((int)slot + 0x4d) != '\0') &&
                           (*(char *)((int)slot + 0x51) == '\0')) {
                          atomic_thread_fence(memory_order_seq_cst);
                          DAT_3fccff28 = DAT_3fccff28 + 1;
                          atomic_thread_fence(memory_order_seq_cst);
                        }
                        *(uint8_t *)((int)slot + 0x51) = 1;
                      }
                    }
                  }
                }
                sub_4037c468(index_or_high,0);
                atomic_thread_fence(memory_order_seq_cst);
                if (((clone_suspended == '\0') && ((char)slot[0xbf] == '\0')) &&
                   (previous_or_count = slot[0xbe], (char)previous_or_count != '\0')) {

                  result = sub_40377444(now_low,now_high);
                  if (result == 0) {
                    previous_or_count = (uint32_t)(uint8_t)((char)previous_or_count - 1);
                    report_item = (uint16_t *)((int)slot + 0xa6);
                    while( true ) {
                      *report_item = 0xffff;
                      report_item = report_item + 0x2a;
                      if (previous_or_count == 0) break;
                      previous_or_count = previous_or_count - 1;
                    }
                    sub_4037c630(index_or_high,slot,now_low,now_high,now_low,now_high);
                  }
                }
                atomic_thread_fence(memory_order_seq_cst);
                previous_or_count = slot[0xc0];
                atomic_thread_fence(memory_order_seq_cst);
                if (previous_or_count != slot[0xc1]) {
                  result = now_high - slot[0xcd];
                  if (now_low < slot[0xcc]) {
                    result = result + -1;
                  }
                  if ((0 < result) || ((result == 0 && (50000 < now_low - slot[0xcc])))) {
                    atomic_thread_fence(memory_order_seq_cst);
                    previous_or_count = slot[0xc0];
                    atomic_thread_fence(memory_order_seq_cst);
                    slot[0xc1] = previous_or_count;
                    slot[0xf6] = 0;
                    slot[0xf7] = 0;
                  }
                }
              }
              vPortExitCritical(((uint8_t *)(uintptr_t)UINT32_C(0x3fcb8490)));
            }
          }
        }
      }
      atomic_thread_fence(memory_order_seq_cst);
      atomic_thread_fence(memory_order_seq_cst);
      index_or_high = now_high - DAT_3fccdc74;
      if (now_low < DAT_3fccdc70) {
        index_or_high = index_or_high + -1;
      }
      if ((index_or_high < 1) && ((index_or_high != 0 || (now_low - DAT_3fccdc70 < 0xf4241)))) {
        input_stale = false;
      }
      else {
        input_stale = DAT_3fcb75b8 != DAT_3fccdc70 || DAT_3fcb75bc != DAT_3fccdc74;
      }
      atomic_thread_fence(memory_order_seq_cst);
      atomic_thread_fence(memory_order_seq_cst);
      if ((bool)input_stale == false) {
        if (configured != 0) {
          atomic_thread_fence(memory_order_seq_cst);
          if ((((DAT_3fccc65a != '\0') || (atomic_thread_fence(memory_order_seq_cst), DAT_3fccc659 != '\0')) ||
              (atomic_thread_fence(memory_order_seq_cst), DAT_3fccc475 != '\0')) || (DAT_3fccc658 != '\0')) {
lock_for_input_updates:
            input_state_lock();
            goto flush_current_input;
          }
          if (DAT_3fcccc60 != '\0') {
            if (DAT_3fcccc62 == '\0') {

              index_or_high = sub_4039d49c(CLPTR(0x3fccc660));
              if (index_or_high == 0) goto scan_secondary_activity;
            }
            goto lock_for_input_updates;
          }
scan_secondary_activity:
          record = ((uint8_t *)(uintptr_t)UINT32_C(0x3fcce018));
          for (index_or_high = 0; ((uint32_t)index_or_high < secondary_count && (index_or_high != 6)); index_or_high = index_or_high + 1) {
            if ((*record != '\0') || (record[0x94] != '\0')) goto lock_for_input_updates;
            record = record + 0x410;
          }
          if (DAT_3fcb7adc != 0) {

            index_or_high = leaf_4039c2c8_pending_byte(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7ae0)));
            if ((index_or_high != 0) || (DAT_3fcb7f42 != '\0')) goto lock_for_input_updates;
          }
          if (DAT_3fcb7f4c != 0) {

            index_or_high = leaf_4039c2c8_pending_byte(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7f50)));
            if ((index_or_high != 0) || (DAT_3fcb83b2 != '\0')) goto lock_for_input_updates;
          }
decide_fast_emit:
          if (((DAT_3fcca82c == '\0') && (atomic_thread_fence(memory_order_seq_cst), DAT_3fccac69 == '\0')) && (DAT_3fccaa38 == '\0'))
          {

            now_high = sub_4203d898();
            if (now_high == 0) {
              if (((DAT_3fcb766c != '\0') && (atomic_thread_fence(memory_order_seq_cst), DAT_3fcb7a30 != '\0')) &&
                 (atomic_thread_fence(memory_order_seq_cst), clone_suspended == '\0')) {

                now_high = sub_403788e4();
                if (((now_high != 0) || (DAT_3fcb7ad2 != '\0')) || (atomic_thread_fence(memory_order_seq_cst), (DAT_3fccf500 & 4) != 0))
                goto emit_fast_input;
              }
              goto finish_input_tick;
            }
          }
emit_fast_input:
          sub_4037a110();
        }
      }
      else {
        input_state_lock();
        if (configured != 0) {
flush_current_input:
          sub_4037cd5c();
        }
        index_or_high = DAT_3fccdc74;
        previous_or_count = DAT_3fccdc70;
        atomic_thread_fence(memory_order_seq_cst);
        atomic_thread_fence(memory_order_seq_cst);
        atomic_thread_fence(memory_order_seq_cst);
        reset_due = 0;
        if (input_stale != '\0') {
          result = now_high - DAT_3fccdc74;
          if (now_low < DAT_3fccdc70) {
            result = result + -1;
          }
          reset_due = 1;
          if ((result < 1) && ((result != 0 || (now_low - DAT_3fccdc70 < 0xf4241)))) {
            reset_due = 0;
          }
        }
        mouse_reset = 0;
        if (DAT_3fcb766c != '\0') {

          mouse_changed = sub_403788b0();
          if (mouse_changed == 0) {

            mouse_changed = sub_40399cc8(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7670)));
          }

          action = input_has_button_overrides(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7670)));
          mouse_reset = reset_due & (action | mouse_changed);
          if (mouse_reset != 0) {
            sub_420365b8((HidInputState *)(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7670))));
            atomic_thread_fence(memory_order_seq_cst);
            DAT_3fcb7a58 = 0;
            atomic_thread_fence(memory_order_seq_cst);
            DAT_3fcb7a5c = 0;
            sub_403786b8();
            status_signal_change();
          }
        }
        mouse_changed = mouse_reset;
        if (reset_due != 0) {
          atomic_thread_fence(memory_order_seq_cst);
          mouse_changed = (uint32_t)DAT_3fccace2;
          if (mouse_changed == 0) {
            mouse_changed = mouse_reset;
          }
          else {
            atomic_thread_fence(memory_order_seq_cst);
            DAT_3fccace2 = 0;
            sub_4203d834(0);
          }
        }
        action = (uint32_t)DAT_3fcb7adc;
        if ((reset_due & action) == 0) {
carry_mouse_change:
          action = mouse_changed;
        }
        else {

          result = sub_40399c7c(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7ae0)));
          if (result == 0) {

            result = sub_40399cc8(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7ae0)));
            if (result == 0) goto carry_mouse_change;
          }
          sub_420365b8((HidInputState *)(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7ae0))));
          action = reset_due & action;
        }
        if ((configured != 0) && (DAT_3fcb7adc != 0)) {

          result = leaf_4039c2c8_pending_byte(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7ae0)));
          if ((result != 0) || (DAT_3fcb7f42 != '\0')) {
            sub_4037e3bc(1);
          }
        }
        changed = reset_due & DAT_3fcb7f4c;
        if (changed == 0) {
carry_key_change:
          changed = action;
        }
        else {

          result = sub_40399c7c(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7f50)));
          if (result == 0) {

            result = sub_40399cc8(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7f50)));
            if (result == 0) goto carry_key_change;
          }
          sub_420365b8((HidInputState *)(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7f50))));
        }
        if ((configured != 0) && (DAT_3fcb7f4c != 0)) {

          result = leaf_4039c2c8_pending_byte(((uint32_t *)(uintptr_t)UINT32_C(0x3fcb7f50)));
          if ((result != 0) || (DAT_3fcb83b2 != '\0')) {
            sub_4037e3bc(2);
          }
        }
        secondary = ((uint32_t *)(uintptr_t)UINT32_C(0x3fccdca8));
        for (result = 0; ((uint32_t)result < secondary_count && (result != 6)); result = result + 1) {
          if (reset_due != 0) {

            action = sub_40399cc8(secondary);
            if (action != 0) {
              sub_420365b8((HidInputState *)(secondary));
              changed = action;
            }
          }
          secondary = secondary + 0x104;
        }
        if (configured != 0) {
          sub_420445d0();
        }
        if (DAT_3fcc9dd4 == '\0') {
          if (reset_due != 0) goto clear_stale_inputs;
flush_pending_reports:
          if (configured != 0) {
deliver_pending_reports:
            sub_40379d24();

            action = sub_4037e3cc(now_low,now_high,0);
            mouse_changed = (action & 0xff) | mouse_changed;
          }
          if (changed != 0) goto publish_input_epoch;
          if (reset_due != 0) {
            DAT_3fcb75b8 = previous_or_count;
            DAT_3fcb75bc = index_or_high;
          }
        }
        else {
          if (reset_due == 0) goto flush_pending_reports;
          sub_42040690();
          changed = 1;
clear_stale_inputs:
          if (DAT_3fccdc52 != '\0') {
            sub_4203ed20(0xff,0xffff,0,0,0,0,0,0,0,0,0);
            changed = 1;
          }
          if (reset_due == 0) goto flush_pending_reports;
          atomic_thread_fence(memory_order_seq_cst);
          if ((DAT_3fccac69 == '\0') && (DAT_3fccac68 == '\0')) {

            result = clip_ring_retained_bytes(((uint8_t *)(uintptr_t)UINT32_C(0x3fccac6c)));
            if ((result != 0) ||
               ((((DAT_3fcca9c0 != '\0' || DAT_3fcca828 != '\0' || (DAT_3fcca9d6 != '\0')) ||
                 (DAT_3fcca9d5 != '\0')) || ((DAT_3fcca9d4 != '\0' || (DAT_3fcca9d8 != 0))))))
            goto note_stale_inputs;
            changed = (changed & 0xff) | (uint32_t)(DAT_3fccaa28 != 0);
          }
          else {
note_stale_inputs:
            changed = 1;
          }
          sub_42040370();

          result = sub_4201312c();
          gamepad_status = DAT_3fcccc63;
          if (result == 0) {
            if (DAT_3fcccc60 != '\0') goto reset_gamepad_output;
          }
          else {
            if (DAT_3fcccc60 != '\0') {
reset_gamepad_output:
              sub_42037b30(((uint8_t *)(uintptr_t)UINT32_C(0x3fccc660)));
              if (configured == 0) {
                DAT_3fccc658 = '\0';
              }
              else {
                sub_42044880(gamepad_status);
              }
              status_signal_change();
              changed = 1;
              mouse_changed = 1;
            }

            action = sub_4201312c();
            changed = (action & 0xff) | changed;
            sub_420122f0(((uint8_t *)(uintptr_t)UINT32_C(0x3fccc660)));
          }
          if (DAT_3fccc620 == 0 && DAT_3fccc624 == 0) {

            result = sub_4203e4cc();
            if (result == 0) goto flush_pending_reports;
          }
          sub_420107f4(((uint8_t *)(uintptr_t)UINT32_C(0x3fccc478)));
          sub_42010940(((uint8_t *)(uintptr_t)UINT32_C(0x3fccc478)));
          leaf_4039dd18_publish_pair(((uint8_t *)(uintptr_t)UINT32_C(0x3fccc660)),0 /* unused native argument */,DAT_3fccc600,DAT_3fccc604);
          if (configured != 0) {
            changed = configured;
            goto deliver_pending_reports;
          }
publish_input_epoch:

          DAT_3fccdc64 = sub_4203c90c();
          if (DAT_3fccdc68 == '\0') {
            DAT_3fccdc60 = DAT_3fccdc60 + 1;
          }
          DAT_3fccdc68 = '\x01';
        }
        atomic_thread_fence(memory_order_seq_cst);
        input_stale = '\0';
        if ((mouse_reset != 0) && (atomic_thread_fence(memory_order_seq_cst), (DAT_3fccf500 & 1) != 0)) {
          sub_40379afc(0,0,0,0,4,now_low);
        }
        input_state_unlock();
        if (configured != 0) {
          if (mouse_changed == 0) goto decide_fast_emit;
          goto emit_fast_input;
        }
      }
finish_input_tick:
      atomic_thread_fence(memory_order_seq_cst);
      DAT_3fcc93b1 = 1;
      link_kick_fast_tx();
    }
    if (((notifications & 4) != 0) && (atomic_thread_fence(memory_order_seq_cst), clone_attached != '\0')) {
      sub_4203d738();
    }
    if ((((notifications & 8) != 0) && (atomic_thread_fence(memory_order_seq_cst), clone_suspended != '\0')) && (atomic_thread_fence(memory_order_seq_cst), DAT_3fcc9a60 == '\0'))
    {
      atomic_thread_fence(memory_order_seq_cst);
      DAT_3fcc9a60 = '\x01';

      now_high = sub_403794ec();
      if (now_high == 0) {
        atomic_thread_fence(memory_order_seq_cst);
        DAT_3fcc9a60 = '\0';
        atomic_thread_fence(memory_order_seq_cst);
        if (clone_attached != '\0') {
          sub_4203d738();
        }
      }
    }
    if ((((notifications & 0x10) != 0) && (atomic_thread_fence(memory_order_seq_cst), clone_suspended != '\0')) &&
       (atomic_thread_fence(memory_order_seq_cst), DAT_3fcc9a60 == '\0')) {
      sub_4203cdc8();
    }
  } while (poll_configuration == '\0');
  atomic_thread_fence(memory_order_seq_cst);
  if (clone_attached != '\0') {

    now_high = usb_device_is_configured(0);
    if ((now_high != 0) && (atomic_thread_fence(memory_order_seq_cst), clone_suspended == '\0')) {

      now_high = sub_420418c8();
      if (now_high == 0) goto wait_notification;
    }
  }
  poll_configuration = '\0';
  goto wait_notification;
}

