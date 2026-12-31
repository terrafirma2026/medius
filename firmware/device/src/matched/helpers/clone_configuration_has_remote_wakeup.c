/* Native 0x403a5180; 41 bytes; SHA-256 778b7607e524558f2a15aa51b6ef84e8e23e7c60dcc31adffeb7763e3ac1e5d6. */
#include "device_more.h"

unsigned clone_configuration_has_remote_wakeup(void) {
    if(!clone_active_3fcc9a58 || configuration_size_3fcd1966<8) return 0;
    return (configuration_3fcb84cc[7]>>5)&1;
}
