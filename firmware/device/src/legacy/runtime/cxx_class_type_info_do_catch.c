/* Medius v3.6.2 device | cxx_class_type_info_do_catch
 * Native entry: 0x420261dc. Function-byte SHA-256:
 * edc982c93fbbbbba2435b5c07b57a9925981bb2c3de3b2634aa5a0522cb552e3
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42018138.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 454b308f82b36053c95476cdd96c737a4ebbd418f6f2203a44bfc810df4aae36. */
/* __class_type_info catch matching: equal own/thrown names return true.
 * On mismatch and unsigned outer<4, call THROWN type's vtable+0x14 upcast
 * with this caught type and the object-pointer slot. That callback may adjust
 * *object. Otherwise false. No object read/adjustment on the direct match,
 * and no NULL/type/vtable validation or local exception throw.
 */
bool cxx_class_type_info_do_catch(const CxxTypeInfo *self,
    const CxxTypeInfo *thrown,void **object,unsigned int outer)
{
    bool matched = cxx_class_type_name_equal(self->name,thrown->name);
    if (!matched && outer < 4U)
        return thrown->vtable->upcast_object(thrown,self,object);
    return matched;
}
