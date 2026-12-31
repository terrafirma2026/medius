/* Native 0x403a318c; 41 bytes; SHA-256 142fbd6153ccd6fbed785f6305555b01ca88d7881fe8e40652bffc344f22ebf8. */
#include "device_more.h"

unsigned sub_403a318c(unsigned request,unsigned slot) {
    unsigned route=native_403772c8(request);
    if(!route || route_limits_3fcb7608[route].high<route_limits_3fcb7608[route].low) return 1;
    native_403773c0(slot);
    return 0;
}
