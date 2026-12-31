/* Medius v3.6.2 device | hid_default_get_report
 * Native entry: 0x40392450. Function-byte SHA-256:
 * 2dc77f43bf25d93b599e3aa15e30036209605c9f48baef63b90c1ad451181908
 * Reviewed source: v3.4.7 device/usb/hid_class_requests.c, 0x42021124.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2dc77f43bf25d93b599e3aa15e30036209605c9f48baef63b90c1ad451181908. */
/* Default GET_REPORT ignores bus/interface/report selection, loads the caller's
 * output pointer, writes one zero BYTE, then stores length WORD 1. No buffer
 * capacity, pointer or SETUP-length check; no lock/fence or persistent state.
 */
void hid_default_get_report(unsigned char bus_index, unsigned char interface_number,
    unsigned char report_id, unsigned char report_type,
    unsigned char **response_data, unsigned int *response_length)
{
    (void)bus_index; (void)interface_number; (void)report_id; (void)report_type;
    unsigned char *destination = *(unsigned char *volatile *)response_data;
    *(volatile unsigned char *)destination = 0;
    *(volatile unsigned int *)response_length = 1;
}
