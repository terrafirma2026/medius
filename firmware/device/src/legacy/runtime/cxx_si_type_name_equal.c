/* Medius v3.6.2 device | cxx_si_type_name_equal
 * Native entry: 0x42025ff0. Function-byte SHA-256:
 * e1ed87ad16b98424abb0a726c23f7f2d02bf9042da49a114dd17df25a67d8889
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42017f50.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ae4881c78efab57d94bc182f8c70455fd6a71d156fda6eb51923e3e3bd26bab8. */
/* Compiler-specialized std::type_info equality for SI RTTI: arguments are
 * already-extracted name pointers, not type_info objects. Pointer identity is
 * equal, including NULL==NULL. Otherwise left leading '*' forbids matching;
 * only a leading '*' on RIGHT is skipped before strcmp. This is asymmetric
 * non-unique-name handling, not wildcard matching. Other NULLs are unchecked.
 */
bool cxx_si_type_name_equal(const char *left,const char *right)
{
    if (left == right)
        return true;
    if (*left == '*')
        return false;
    if (*right == '*')
        ++right;
    return strcmp(left,right) == 0;
}
