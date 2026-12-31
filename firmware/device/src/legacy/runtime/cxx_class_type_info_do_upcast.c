/* Medius v3.6.2 device | cxx_class_type_info_do_upcast
 * Native entry: 0x42026180. Function-byte SHA-256:
 * 2e958de900a3080ecdaabd46bfef6f56ea05b65e6e62e66270b367dac0f2ac0e
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x420180e0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2e958de900a3080ecdaabd46bfef6f56ea05b65e6e62e66270b367dac0f2ac0e. */
/* __class_type_info result-producing upcast: compare own and target names.
 * On match write nonvirtual base sentinel pointer 0x8 FIRST, then destination
 * object, then part2dst=6 (contained public). source_details stays unchanged.
 * Sentinel 0x8 is pointer arithmetic NULL+sizeof(__class_type_info), never a
 * dereferenceable object. On false leave the entire result unchanged.
 */
bool cxx_class_type_info_do_upcast(const CxxTypeInfo *self,
    const CxxTypeInfo *target,const void *object,CxxUpcastResult *result)
{
    bool matched = cxx_class_type_name_equal(self->name,target->name);
    if (matched) {
        result->base_type = (const CxxTypeInfo *)8U;
        result->destination_pointer = object;
        result->part_to_destination = CXX_SUBOBJECT_CONTAINED_PUBLIC;
    }
    return matched;
}
