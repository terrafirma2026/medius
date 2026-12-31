/* Native 0x420385ec; 26 bytes; SHA-256 d22186f76a8e4a0e94cd7befb035c373562fc2ac206b561719383cdea22cb11c. */
#include "device_aggregate.h"

struct ring_summary sub_420385ec(void) {
    struct ring_summary result={ring_state_3fcd3e38.current,ring_state_3fcd3e38.capacity};
    if(result.available) result.available=(result.available + ring_state_3fcd3e38.write-ring_state_3fcd3e38.read)%result.available;
    return result;
}
