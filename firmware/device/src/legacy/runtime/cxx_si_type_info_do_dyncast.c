/* Medius v3.6.2 device | cxx_si_type_info_do_dyncast
 * Native entry: 0x42026020. Function-byte SHA-256:
 * 14c2eb7c49331ab5322e50b166cfa15f9f11c95dc66112125507f3fa7bffafd7
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42017f80.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 14c2eb7c49331ab5322e50b166cfa15f9f11c95dc66112125507f3fa7bffafd7. */
/* The result is a complete 20-byte CxxDynamicCastResult; these helpers
 * retain the caller's whole_hierarchy_details at +16 unchanged.
 * __si_class_type_info dynamic-cast search, with eight windowed-ABI arguments.
 * Cache own name; compare target first. On a target match store destination
 * pointer then access path. A nonnegative source offset sets dst2src to 6
 * (contained public) only when object+offset==source_object, otherwise1.
 * Negative offset -2 sets 1; other negatives leave the previous field intact.
 * Address addition preserves native 32-bit wrap.
 *
 * If target does not match, equal object/source pointers plus matching source
 * name stores only whole2src=access_path. Otherwise freshly load base RTTI and
 * its vtable+0x1c, forwarding ALL arguments unchanged. Return that virtual
 * ambiguity result; local matches return false. No NULL/vtable/cycle guard,
 * object adjustment for this single nonvirtual base, or result initialization.
 */
bool cxx_si_type_info_do_dyncast(const CxxSingleBaseTypeInfo *self,int source_to_destination,
    CxxSubobjectKind access_path,const CxxTypeInfo *target,const void *object,
    const CxxTypeInfo *source,const void *source_object,CxxDynamicCastResult *result)
{
    const char *name = self->type.name;
    if (cxx_si_type_name_equal(name,target->name)) {
        result->destination_pointer = object;
        result->whole_to_destination = access_path;
        if (source_to_destination >= 0) {
            result->destination_to_source =
                (unsigned int)source_object == (unsigned int)object + (unsigned int)source_to_destination ? CXX_SUBOBJECT_CONTAINED_PUBLIC : CXX_SUBOBJECT_NOT_CONTAINED;
        } else if (source_to_destination == -2) {
            result->destination_to_source = CXX_SUBOBJECT_NOT_CONTAINED;
        }
        return false;
    }
    if (object == source_object && cxx_si_type_name_equal(name,source->name)) {
        result->whole_to_source = access_path;
        return false;
    }
    const CxxTypeInfo *base = self->base_type;
    return ((const CxxClassVtable *)base->vtable)->dynamic_cast_search(base,source_to_destination,access_path,
        target,object,source,source_object,result);
}
