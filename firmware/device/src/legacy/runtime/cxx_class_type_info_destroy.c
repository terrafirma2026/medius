/* Medius v3.6.2 device | cxx_class_type_info_destroy
 * Native entry: 0x42026124. Function-byte SHA-256:
 * acaa4522a9333b056da7bf53a52a23c4f90272f99227fffbb1fc49c6fe48c3df
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42018084.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 5bc69dbf611429c1b24e8ca56a8561c80b1efc4b8adfbd86cec6500e6eb315b6. */
/* __class_type_info non-deleting destructor: set the class vptr, then call
 * the empty type_info destructor. Name storage is borrowed and not freed.
 */
void cxx_class_type_info_destroy(CxxTypeInfo *self)
{
    self->vtable = CXX_CLASS_TYPE_INFO_VTABLE;
    cxx_type_info_destroy(self);
}
