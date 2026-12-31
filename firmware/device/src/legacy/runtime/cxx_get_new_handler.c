/* Medius v3.6.2 device | cxx_get_new_handler
 * Native entry: 0x42025d90. Function-byte SHA-256:
 * 2b2d51efe18c0633cb570c9585f19f0802321bd3741fbdf6c6ea2536dbb467d6
 * Reviewed source: v3.4.7 device/runtime/cxx_exception.c, 0x42017cf4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 7aae53410a27b4191366f40bcbe0330bcb1c0e500216ba383ff17c128c309819. */
/* std::get_new_handler(): MEMW, one handler-slot WORD load, MEMW.
 * Return the cached pointer, possibly NULL. No call, exchange or setter here.
 */
CxxHandler cxx_get_new_handler(void)
{
    memw();
    CxxHandler handler = CXX_NEW_HANDLER;
    memw();
    return handler;
}
