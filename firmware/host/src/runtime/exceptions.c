/* C implementations of the windowed ABI entry points linked into the
 * Medius application. This build terminates on C++ unwind requests. */
#include "../legacy/include/recovered.h"

/* 0x42023dcc. The personality wrapper never starts an unwind. */
void __wrap___gxx_personality_v0(void)
{
    abort();
}
