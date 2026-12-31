#include "clone_lifecycle.h"
#include <string.h>

/* Native entry: 0x4204333c. SHA-256: d84ece5127a92d72d370b7e41a1f85537f188b475a75bc8831b28ccf4d5cd914.
 * Stop an active clone, drain worker activity for at most 300 ms, detach USB,
 * and reset the native shared state in its original lock/call order.
 */
void device_stop_clone(void)
{
    uint8_t attached = CL8(0x3fcc9a58);
    if (!attached) {
        sub_4204032c();
        CL8(0x3fcb84d0) = 1;
        CL8(0x3fcd1aea) = attached;
        return;
    }
    CL8(0x3fcd01f4) = 1;
    sub_4203f41c(0, 0, 0);
    if (CL8(0x3fcc9a4b)) {
        CL8(0x3fcc9a4b) = 0;
        xQueueGenericSend(CL32(0x3fcc9a4c), NULL, 0, 0);
    }
    int64_t deadline = esp_timer_get_time() + INT64_C(300000);
    while (CL8(0x3fcc9a4a) || CL8(0x3fcd00e5) || CL8(0x3fcd027a) ||
           CL8(0x3fcc9a49) || CL8(0x3fcc9a48) || CL8(0x3fcc9094) ||
           CL8(0x3fcc90a3) || CL8(0x3fcd00e2) || CL8(0x3fcd00e1)) {
        if (esp_timer_get_time() >= deadline) break;
        vTaskDelay(1);
    }
    sub_42043114();
    sub_4200dcc8(0);
    sub_4038290c();
    sub_4203d150();
    sub_4037963c();
    xPortEnterCriticalTimeout(CLPTR(0x3fcb8490), UINT32_MAX);
    sub_4203d194();
    vPortExitCritical(CLPTR(0x3fcb8490));
    sub_4203a250();
    sub_4203be50(0, 0, 0, 0);
    usbd_deinitialize(0);
    sub_4203a824();
    sub_4203f41c(0, 0, 0);
    CL8(0x3fcc9a58) = 0;
    CL8(0x3fcd01f4) = 0;
    sub_4203f530();
    sub_4203a250();
    CL32(0x3fcd00b8) = 0;
    CL32(0x3fcd00d4) = 0;
    CL32(0x3fcd00d8) = 0;
    CL16(0x3fcd00dc) = 0;
    CL8(0x3fcd00de) = 0;
    memset(CLPTR(0x3fcd00e6), 0, 256);
    CL8(0x3fcd00e0) = 0;
    CL8(0x3fcd01ea) = 0;
    CL8(0x3fccff3b) = 0;
    CL8(0x3fccacd5) = 0;
    CL8(0x3fccacd4) = 0;
    CL16(0x3fccacd2) = 0;
    memset(CLPTR(0x3fccff3c), 0, 3);
    CL8(0x3fcb84d0) = 1;
    CL8(0x3fcd1aea) = 0;
    CL8(0x3fcc9a61) = 0;
    status_signal_change();
    CL8(0x3fcc93b2) = 1;
    CL8(0x3fcc9a60) = 0;
    CL8(0x3fcd00e3) = 0;
    CL8(0x3fcc9a59) = 0;
    xPortEnterCriticalTimeout(CLPTR(0x3fcb8490), UINT32_MAX);
    memset(CLPTR(0x3fcc9488), 0, 16);
    memset(CLPTR(0x3fcc9518), 0, 16);
    for (unsigned i = 0; i < 16; ++i) CL8(0x3fcb84b4 + i) = UINT8_MAX;
    CL16(0x3fcc9538) = 0;
    vPortExitCritical(CLPTR(0x3fcb8490));
    input_state_lock();
    xPortEnterCriticalTimeout(CLPTR(0x3fcb8490), UINT32_MAX);
    sub_420396f8();
    sub_4203c7e8();
    vPortExitCritical(CLPTR(0x3fcb8490));
    sub_420365b8(CLPTR(0x3fcb7670));
    CL32(0x3fcb7a58) = 0;
    CL32(0x3fcb7a5c) = 0;
    CL32(0x3fcb7668) = UINT32_MAX;
    CL8(0x3fcb766c) = 0;
    sub_420365b8(CLPTR(0x3fcb7ae0));
    CL32(0x3fcb7ad8) = UINT32_MAX;
    CL8(0x3fcb7adc) = 0;
    sub_420365b8(CLPTR(0x3fcb7f50));
    CL32(0x3fcb7f48) = UINT32_MAX;
    CL8(0x3fcb7f4c) = 0;
    for (int32_t i = 0; i < CLS32(0x3fccdc9c) && i != 6; ++i) {
        uint32_t slot = UINT32_C(0x3fccdca0) + (uint32_t)i * 0x410;
        sub_420365b8(CLPTR(slot + 8));
        CL32(slot) = UINT32_MAX;
    }
    CL32(0x3fccdc9c) = 0;
    uint32_t epoch = sub_4203c90c();
    if (epoch != CL32(0x3fccdc64)) ++CL16(0x3fccdc60);
    CL32(0x3fccdc64) = epoch;
    sub_42040690();
    memset(CLPTR(0x3fcca350), 0, 0x2dc);
    memset(CLPTR(0x3fcc9e6c), 0, 2);
    memset(CLPTR(0x3fcc9e48), 0, 0x24);
    memset(CLPTR(0x3fcc9ddc), 0, 0x6c);
    sub_42037b30(CLPTR(0x3fccc660));
    CL8(0x3fccc658) = 0;
    sub_4203c4e4(1, 0);
    CL32(0x3fcd0ac8) = CL32(0x3fcd0ad4);
    CL8(0x3fcd0ac5) = sub_42012c38();
    CL8(0x3fcc930b) = 0;
    CL8(0x3fcc930a) = 0;
    CL8(0x3fcc92e7) = 0;
    sub_4203ea68();
    CL8(0x3fccdc8c) = 0;
    CL8(0x3fccdc84) = 0;
    CL8(0x3fcb7a42) = 0;
    CL16(0x3fccdc9a) = 0;
    CL16(0x3fccdc98) = 0;
    CL8(0x3fccdc8b) = 0;
    CL8(0x3fccdc8a) = 0;
    CL16(0x3fccdc88) = 0;
    CL16(0x3fccdc86) = 0;
    CL8(0x3fccad04) = 0;
    CL32(0x3fccad0c) = 0;
    CL8(0x3fccad05) = 0;
    CL32(0x3fccad00) = 0;
    CL32(0x3fccacfc) = 0;
    CL16(0x3fccacf8) = 0;
    memset(CLPTR(0x3fccb7e4), 0, 0x314);
    CL16(0x3fccbaee) = 0x80;
    CL8(0x3fccacf7) = 0;
    CL8(0x3fccacf6) = 0;
    CL16(0x3fccacf4) = 0;
    CL16(0x3fccacf2) = 0;
    CL8(0x3fccacf0) = 0;
    CL8(0x3fccace5) = 0;
    CL32(0x3fccacdc) = 0;
    motion_select_emission_period();
    sub_42040370();
    sub_4203b2a8();
    status_signal_change();
    input_state_unlock();
    xPortEnterCriticalTimeout(CLPTR(0x3fcb7638), UINT32_MAX);
    CL32(0x3fcb7610) = 0;
    CL32(0x3fcb761c) = 0;
    CL32(0x3fcb7628) = 0;
    CL32(0x3fcb7634) = 0;
    vPortExitCritical(CLPTR(0x3fcb7638));
    if (CL32(0x3fccdc7c)) {
        xQueueSemaphoreTake(CL32(0x3fccdc7c), UINT32_MAX);
        if (CL8(0x3fccdc78) && CL32(0x3fccdc80)) {
            esp_timer_stop(CL32(0x3fccdc80));
            CL8(0x3fccdc78) = 0;
        }
        xQueueGenericSend(CL32(0x3fccdc7c), NULL, 0, 0);
    }
    esp_log(2, "usbdev", "W (%lu) %s: clone down\n", esp_log_timestamp(), "usbdev");
}
