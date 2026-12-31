/* Native 0x40377790; 48 bytes; SHA-256 90fa75d199c5ed210d9d4d0c2f9d7a27be9f627bb74f3e3acc671127d82da03b. */
#include "device_more.h"

int ep0_cached_alternate_slot(unsigned interface) {
    for(uint8_t i=0;i<alternate_count_3fcc9594;++i)
        if(alternate_choices_3fcc9595[i].interface==interface) return i;
    return -1;
}
