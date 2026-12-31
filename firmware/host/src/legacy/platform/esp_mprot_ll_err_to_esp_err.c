/* Medius v3.6.2 host | esp_mprot_ll_err_to_esp_err
 * Native entry: 0x42007d90. Function-byte SHA-256:
 * 4e9f10f091ace9658bab420dae092fc84f7ca864ca2dd0cf7cef3f6041a0fefd
 * Reviewed source: v3.4.7 host/platform/memory_protection.c, 0x42006d5c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 7a8804ab75c66686c9318d2d1be46ae9cfc464c812c431f0e463b78df7e3238a. */
/*
 * esp_mprot_ll_err_to_esp_err: HAL 0 -> success; 2/3/4/5/6 -> ESP errors
 * 0xd003/0xd004/0xd005/0xd007/0xd006. Every other signed 32-bit value, including
 * core error 7, maps to -1. No state access, errno update or diagnostic output.
 */
int esp_mprot_ll_err_to_esp_err(int hal_error)
{
    switch (hal_error) {
    case 0: return 0;
    case 2: return 0xd003;
    case 3: return 0xd004;
    case 4: return 0xd005;
    case 5: return 0xd007;
    case 6: return 0xd006;
    default: return -1;
    }
}
