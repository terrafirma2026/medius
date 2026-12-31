/* Medius v3.6.2 device | xTimerCreateTimerTask
 * Native entry: 0x4039920c. Function-byte SHA-256:
 * 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f
 * Reviewed source: v3.4.7 device/rtos/kernel_helpers.c, 0x403890cc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f. */
/* Linked ESP-IDF weak timer-task startup stub: return pdPASS(1), with no
 * allocation, task/queue creation, timer initialization or memory writes.
 * vTaskStartScheduler uses this success result to proceed. This entry does
 * not create a FreeRTOS timer daemon; other timer implementations are separate.
 * Identity matches esp_additions/freertos_tasks_c_additions.h and its caller. */
int xTimerCreateTimerTask(void)
{
    return 1;
}
