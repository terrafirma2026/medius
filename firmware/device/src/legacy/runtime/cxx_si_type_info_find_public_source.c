/* Medius v3.6.2 device | cxx_si_type_info_find_public_source
 * Native entry: 0x42026098. Function-byte SHA-256:
 * 4e3bdc74bb7539e5a4875918b5920b1f9647a377ad6334e096539a63598d1fde
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42017ff8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 4e3bdc74bb7539e5a4875918b5920b1f9647a377ad6334e096539a63598d1fde. */
/* __si_class_type_info public-source search: identical object/source
 * addresses and matching own/source name return 6 (contained public). Otherwise
 * freshly load base RTTI/vtable+0x20 and delegate with the offset and pointers
 * unchanged. No single-base pointer adjustment, NULL check or cycle limit.
 */
CxxSubobjectKind cxx_si_type_info_find_public_source(const CxxSingleBaseTypeInfo *self,
    int source_to_destination,const void *object,const CxxTypeInfo *source,const void *source_object)
{
    if (source_object == object && cxx_si_type_name_equal(self->type.name,source->name))
        return CXX_SUBOBJECT_CONTAINED_PUBLIC;
    const CxxTypeInfo *base = self->base_type;
    return ((const CxxClassVtable *)base->vtable)->find_public_source(base,source_to_destination,object,source,source_object);
}
