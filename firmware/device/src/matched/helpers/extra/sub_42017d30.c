/* Native 0x42017d30; 45 bytes; SHA-256 145252f62e1af5dba7a204baa163ea9ba6c1778a78afaf037e7a87fd41f23bf1. */
#include "controller_state.h"

void sub_42017d30(struct controller_pending *controller) {
    while(controller->pending) native_4038b9d8(controller);
    controller->three=0;
    controller->two=0;
    controller->one=0;
}
