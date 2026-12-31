/* Medius v3.6.2 device | cxx_bad_alloc_delete
 * Native entry: 0x4202610c. Function-byte SHA-256:
 * 88fc34911342aef5d8ac994cf65ea6281bdf1bbcfbb69464b30c3ebe7844ce71
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x4201806c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a87770762ae3dbf4fae77f0fcfaef61a2243be51e223aa3d0812dbbafb2babc7. */
/* std::bad_alloc deleting destructor: destroy, then sized-delete the same
 * pointer with 4. Lower delete ignores that size; no NULL check is supplied.
 */
void cxx_bad_alloc_delete(CxxExceptionObject *self)
{
    cxx_bad_alloc_destroy(self);
    cxx_operator_delete_sized(self,4U);
}
