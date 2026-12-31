/* Native 0x4200f744; 84 bytes; SHA-256 484e1c893506bca11bbaa3eea8103849a2327afb94dcbdebba33969aa73497bb. */
#include "controllers.h"

int sub_4200f744(struct ring_buffer *ring,unsigned argument) {
    unsigned pending=ring->write-ring->peek;
    if(!pending) return 0;
    unsigned length=pending<64?pending:64;
    native_4200f20c(ring,length);
    int result=native_4200f244(ring->scratch,length,argument);
    if(!result && pending>64) {
        length=pending<512?pending:512;
        native_4200f20c(ring,length);
        result=native_4200f244(ring->scratch,length,argument);
    }
    if(result==-1) return result;
    if(result) return result;
    return -(int)ring->status;
}
