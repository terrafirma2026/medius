/* Medius v3.6.2 device | cxx_operator_delete_sized
 * Native entry: 0x42026204. Function-byte SHA-256:
 * eaf2ac7cd0196f8440d04adfc221f43fc4609f2e27a697e71bb5f5655a7e5b20
 * Reviewed source: v3.4.7 device/runtime/cxx_exception.c, 0x42018160.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 40164293391a9f20ecf20f1a50c63e2c611cc9462bf4b0239deb04436c96229b. */
/* operator delete(void*,size_t): size is ignored; forward pointer unchanged
 * to scalar operator delete. No size verification or destructor invocation.
 */
void cxx_operator_delete_sized(void *memory,size_t ignored_size)
{
    cxx_operator_delete(memory);
}
