/* Medius v3.6.2 device | cxx_bad_alloc_destroy
 * Native entry: 0x420260f8. Function-byte SHA-256:
 * dcaceb1d7306b25ac493d00fcba44c158380c7a5fc1b23634b527b3a58443bbc
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42018058.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 67dfdb01be244c596f86ac53b5798c55c7ec75edc2acf1bc6179b97cb4e57ec3. */
/* std::bad_alloc non-deleting destructor: write its vptr then call the
 * empty std::exception destructor. Leaves this vptr in place; frees nothing.
 */
void cxx_bad_alloc_destroy(CxxExceptionObject *self)
{
    self->vtable = CXX_BAD_ALLOC_VTABLE;
    cxx_exception_destroy(self);
}
