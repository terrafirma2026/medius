#ifndef MEDIUS_HID_ATTACH_H
#define MEDIUS_HID_ATTACH_H
#include "hid_report.h"
/* Addresses are device v3.6.2 application RAM; no private backing copies. */
#define HID_PARSED_CAPS ((HidReportCaps *)(uintptr_t)UINT32_C(0x3fccf808))
#define HID_DESCRIPTOR_BYTES ((uint8_t *)(uintptr_t)UINT32_C(0x3fcbb8c8))
#define HID_SLOT_COUNT (*(volatile int32_t *)(uintptr_t)UINT32_C(0x3fcd0ce4))
#define HID_DESCRIPTOR_LENGTHS ((uint16_t *)(uintptr_t)UINT32_C(0x3fcd0ccc))
#define HID_DESCRIPTOR_OFFSETS ((uint16_t *)(uintptr_t)UINT32_C(0x3fcd0cd8))
#define HID_IN_ENDPOINTS ((uint8_t *)(uintptr_t)UINT32_C(0x3fcd0cba))
#define HID_INPUT_REPORT_BYTES ((uint16_t *)(uintptr_t)UINT32_C(0x3fcd0ca2))

/* External native functions are supplied by the existing task and USB modules. */
extern uint8_t *report_slot_context(uint32_t slot);
extern const uint8_t *get_403a1f94(void);
extern void dwc2_set_priority_mask(uint8_t bus_id, uint16_t mask);
void sub_4203c618(void);
#endif
