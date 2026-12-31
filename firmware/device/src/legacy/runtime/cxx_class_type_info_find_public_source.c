/* Medius v3.6.2 device | cxx_class_type_info_find_public_source
 * Native entry: 0x42029284. Function-byte SHA-256:
 * 2b16cbcb6cbad44a1218a05f108a24febce5f235bc4b7b74fe6cd96a9227e2e6
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x4202148c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2b16cbcb6cbad44a1218a05f108a24febce5f235bc4b7b74fe6cd96a9227e2e6. */
/* __class_type_info public-source helper for the base-less class case:
 * return 6 (contained public) iff object and source_object addresses agree,
 * otherwise1 (not contained). This, type and offset arguments are ignored;
 * no pointer dereference, type-name comparison or source search occurs here.
 */
CxxSubobjectKind cxx_class_type_info_find_public_source(const CxxTypeInfo *ignored_self,
    int ignored_source_to_destination,const void *object,const CxxTypeInfo *ignored_source,const void *source_object)
{
    return object == source_object ? CXX_SUBOBJECT_CONTAINED_PUBLIC : CXX_SUBOBJECT_NOT_CONTAINED;
}
