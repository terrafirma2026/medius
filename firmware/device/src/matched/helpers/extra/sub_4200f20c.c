/* Native 0x4200f20c; 55 bytes; SHA-256 2ad0d8bcae30971ffdc1cb1a8d8abfb9685713d9fbd3ed5e9c062d1d09401a92. */
#include "controllers.h"

void sub_4200f20c(struct ring_buffer *ring,unsigned requested) {
    unsigned capacity=ring->capacity;
    unsigned offset=ring->peek & (capacity-1);
    unsigned length=requested<capacity?requested:capacity;
    unsigned contiguous=capacity-offset;
    unsigned first=length<contiguous?length:contiguous;
    native_400011f4(ring->scratch,ring->storage+offset,first);
    if(contiguous<length) native_400011f4(ring->scratch+first,ring->storage,length-first);
}
