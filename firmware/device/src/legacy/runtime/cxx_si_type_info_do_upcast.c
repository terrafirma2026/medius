/* Medius v3.6.2 device | cxx_si_type_info_do_upcast
 * Native entry: 0x420260c4. Function-byte SHA-256:
 * 63cc37b8e83d3ce19c686fa062299913db789b7924cbb71322b198e96ff3d33e
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42018024.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 63cc37b8e83d3ce19c686fa062299913db789b7924cbb71322b198e96ff3d33e. */
/* __si_class_type_info upcast helper: try the class implementation on this
 * type first. On false, freshly load base RTTI/vtable+0x18 and delegate without
 * adjusting object/result. Return the direct or virtual bool unchanged.
 */
bool cxx_si_type_info_do_upcast(const CxxSingleBaseTypeInfo *self,
    const CxxTypeInfo *target,const void *object,CxxUpcastResult *result)
{
    bool matched = cxx_class_type_info_do_upcast(&self->type,target,object,result);
    if (matched)
        return matched;
    const CxxTypeInfo *base = self->base_type;
    return ((const CxxClassVtable *)base->vtable)->upcast_result(base,target,object,result);
}
