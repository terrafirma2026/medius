/* Native 0x4200d9a8; 38 bytes; SHA-256 68e2cf678e21dee70337c0f90ce89651d20524dd00aecadd04e02df0058807bc. */
#include "host_calls.h"

void out_handle_extended(const uint8_t *packet, uint16_t length) {
    if (length >= 8 && out_enabled_3fcbe1a4)
        native_4200cc28(packet[0],packet[5],packet+8,(uint16_t)(length-8));
}
