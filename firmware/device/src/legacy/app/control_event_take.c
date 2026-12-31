/* Medius v3.6.2 device | control_event_take
 * Native entry: 0x4204ca88. Function-byte SHA-256:
 * 2ab16073bd4f29d639080592ca1c69defea3f7428daa98fedd951eaae4527047
 * Reviewed source: v3.4.7 device/app/control_events.c, 0x420389b0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device control event storage and selection. */

/* Original function-byte SHA-256:
 * 78bd3891918401bc8b9def98a61e48a90dd660fa259c31cad248e2d446a5d3c4. */
/* Forward four output pointers unchanged and LOW8 pressure to event
 * selection; return its complete32-bit result. Direct inputs such as0x100
 * become pressure0. No local output initialization, lock, bounds or copy. */
int control_event_take(unsigned char *opcode,unsigned char *sequence,
    void *payload,unsigned short *length,unsigned int pressure)
{
    return control_event_select(opcode,sequence,payload,length,
        (unsigned char)pressure);
}
