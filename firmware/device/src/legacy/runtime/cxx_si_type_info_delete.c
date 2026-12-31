/* Medius v3.6.2 device | cxx_si_type_info_delete
 * Native entry: 0x42025fd8. Function-byte SHA-256:
 * f0f6e6aa1da63e4367272fd66a6105d8f34c300b135ff1f670fb919cccbf3c73
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42017f38.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3b9b8f8cace2891f03b1cb1e0eef09b26073fc06fe039708c1c9861d016840c9. */
/* __si_class_type_info deleting destructor: destroy, then sized-delete
 * the SAME pointer with native size12. Lower delete ignores size and frees it.
 * No NULL check or separate release of name/base RTTI records.
 */
void cxx_si_type_info_delete(CxxSingleBaseTypeInfo *self)
{
    cxx_si_type_info_destroy(self);
    cxx_operator_delete_sized(self,12U);
}
