/* Medius v3.6.2 device | cxx_class_type_name_equal
 * Native entry: 0x42026150. Function-byte SHA-256:
 * da09e6422cfcf191fe95942b5819d6e5fae16710812e6301804f850f02445e48
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x420180b0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d01a41085a28e9ab6855d6a182017aec5323b13f13ae411d98a7e3d20f45faf8. */
/* Separate compiler-specialized std::type_info name comparison for class
 * RTTI. Preserve its native identity even though behavior equals the SI copy:
 * same pointer true; differing left '*' false; skip right '*' only; strcmp.
 * No wildcard matching, case folding or NULL guard after unequal pointers.
 */
bool cxx_class_type_name_equal(const char *left,const char *right)
{
    if (left == right)
        return true;
    if (*left == '*')
        return false;
    if (*right == '*')
        ++right;
    return strcmp(left,right) == 0;
}
