/* Medius v3.6.2 device | cxx_class_type_info_upcast_object
 * Native entry: 0x42029254. Function-byte SHA-256:
 * c14ae46e7db01f76af4f15b708b3339d3873c9e816d5e71f4c890552f446d31b
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x4202145c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c14ae46e7db01f76af4f15b708b3339d3873c9e816d5e71f4c890552f446d31b. */
/* __class_type_info object-slot upcast: initialize a 16-byte stack result,
 * setting destination0, part2dst0, base_type0, then load own vtable+0x18 and
 * the caller's object pointer before setting source_details16 (unknown flags).
 * Call the virtual result-producing upcast; its returned bool is ignored.
 * Accept only when BOTH bits in result.part2dst mask6 are set; additional
 * bits are allowed. On acceptance copy result.destination_pointer back to
 * the caller slot and return true. Otherwise leave the slot unchanged and
 * return false. No NULL, vtable, object-storage or result-pointer validation.
 */
bool cxx_class_type_info_upcast_object(const CxxTypeInfo *self,const CxxTypeInfo *target,void **object)
{
    CxxUpcastResult result;
    result.destination_pointer = 0;
    result.part_to_destination = CXX_SUBOBJECT_UNKNOWN;
    result.base_type = 0;
    const volatile CxxClassVtable *vtable = (const volatile CxxClassVtable *)self->vtable;
    CxxTypeInfoUpcastResult upcast = vtable->upcast_result;
    void *value = *(void *volatile *)object;
    result.source_details = CXX_HIERARCHY_DETAILS_UNKNOWN;
    (void)upcast(self,target,value,&result);
    bool accepted = (result.part_to_destination & CXX_SUBOBJECT_CONTAINED_PUBLIC) == CXX_SUBOBJECT_CONTAINED_PUBLIC;
    if (accepted)
        *(void *volatile *)object = (void *)result.destination_pointer;
    return accepted;
}
