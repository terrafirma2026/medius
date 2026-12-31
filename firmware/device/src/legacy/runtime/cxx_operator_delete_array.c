/* Medius v3.6.2 device | cxx_operator_delete_array
 * Native entry: 0x42025d80. Function-byte SHA-256:
 * 00cf14fcf040e8a719a853f06efcc0b10dd963d98b924d809ad2e33da4249a84
 * Reviewed source: v3.4.7 device/runtime/cxx_exception.c, 0x42017ce4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 00cf14fcf040e8a719a853f06efcc0b10dd963d98b924d809ad2e33da4249a84. */
/* operator delete[](void*): forward unchanged to scalar operator delete.
 * No array-cookie read or element destruction; NULL handling is delegated.
 */
void cxx_operator_delete_array(void *memory)
{
    cxx_operator_delete(memory);
}
