/* Native 0x403776fc; 47 bytes; SHA-256 23eb2c5c1670c27d40ec9c04f3c53350ae0fa85d4b8ba228e7bd12ab30d8518d. */
#include "device_memory.h"

unsigned sub_403776fc(void) {
    unsigned delay=configured_delay_3fccacd8;
    if(delay) return delay;
    if(!delay_enabled_3fcb765c) return delay;
    return (options_3fccf500 & 2) ? 1000 : 0;
}
