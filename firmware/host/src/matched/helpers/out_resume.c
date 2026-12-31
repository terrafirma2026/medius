/* Native 0x4200dc9c; 40 bytes; SHA-256 b0b4fb552462d7190cb4ec0691be42444af4616f3501426a2d5ae9bb74918b49. */
#include "host_calls.h"

void out_resume(void) {
    if (out_enabled_3fcbe1a4) {
        out_paused_3fcbdf2d=0;
        native_40387a54(out_task_3fcbe1a0,0,0,0);
    }
}
