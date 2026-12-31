/* Medius v3.6.2 device | cxx_si_type_info_destroy
 * Native entry: 0x42025fc4. Function-byte SHA-256:
 * 44d111637359fea8b2e8d598c815b7188f92c2f2cc6abf79b8a997beda59f689
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42017f24.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 56315cf4b8948a569f6803be3d3792944bb518b5fd3089c85ffd582f340ddca0. */
/* __si_class_type_info non-deleting destructor: write its vtable address
 * point, then invoke class_type_info destruction on the same address. The
 * base destructor replaces that vptr again; no name/base allocation is freed.
 */
void cxx_si_type_info_destroy(CxxSingleBaseTypeInfo *self)
{
    self->type.vtable = CXX_SINGLE_BASE_TYPE_INFO_VTABLE;
    cxx_class_type_info_destroy(&self->type);
}
