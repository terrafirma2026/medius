/* Medius v3.6.2 device | cxx_class_type_info_delete
 * Native entry: 0x42026138. Function-byte SHA-256:
 * da300261bc367c4325bf23388036b533bf2ec6bba664aeefceea652fe2251b48
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42018098.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ed920c05d1c5df2a38483dd3eecc817664b1185d1b2bbc07582c741f0a2b3f03. */
/* __class_type_info deleting destructor: destroy, then sized-delete the
 * SAME pointer with 8; lower delete ignores size. No name allocation release.
 */
void cxx_class_type_info_delete(CxxTypeInfo *self)
{
    cxx_class_type_info_destroy(self);
    cxx_operator_delete_sized(self,8U);
}
