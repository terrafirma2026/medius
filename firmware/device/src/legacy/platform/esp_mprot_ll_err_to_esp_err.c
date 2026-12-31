/* Medius v3.6.2 device | esp_mprot_ll_err_to_esp_err
 * Native entry: 0x420073f0. Function-byte SHA-256:
 * dc2815f70c179afe546d6af53a42962d34dae7ee1772b377b878c1224070bd5d
 * Reviewed source: v3.4.7 device/platform/memory_protection.c, 0x42007190.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b6071efee10a3c2b51e25e4cb6551bb692e912319df69b973c85b835b0d16050. */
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
