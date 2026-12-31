/* Recovered Medius v3.6.2 device ABI. The application owns these slots.
 * The named external calls are resolved in the role's evidence manifest.
 * Build the host and device objects separately. */
#ifndef MEDIUS_LINK_NATIVE_H
#define MEDIUS_LINK_NATIVE_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;
typedef struct QueueControl *Queue;
typedef struct TaskControl *Task;
typedef struct SpinLock Lock;
typedef void *Context;
typedef void (*FrameHandler)(u8, u8, u8 *, u16, Context);
typedef void (*Observer)(u8, u8, u8 *, u16);
typedef int (*DirectHandler)(u8, u8 *, u16, bool);
typedef int (*SoftHandler)(u8, u8 *, u16);
typedef u16 (*FastHandler)(u8 *, u8 *, u16);
typedef int (*Admission)(u8, u16, Context);
typedef struct { u32 bits[8]; } Bitmap;

typedef struct {
    FrameHandler complete;
    Context context;
    u32 state;
    u8 type, flags;
    u16 length, used, crc;
    u32 reserved, errors;
    u8 payload[512];
} Parser;

typedef struct {
    u8 type, flags;
    u16 length, offset, reserved;
    u32 received_us;
    u8 blocks_direct, blocks_priority, blocks_soft, padding;
} Descriptor;

typedef struct { u8 type, flags; u16 length; u8 blocks_soft, payload[96], padding; } RxCopy;
typedef struct { u8 type, padding; u16 length; u8 payload[72]; } SoftItem;
typedef struct { u16 length; u8 bytes[520]; } TxItem;
typedef struct { u16 length; u8 bytes[72]; } FastFrame;

#ifndef LINK_TEST
_Static_assert(sizeof(void *) == 4, "Xtensa ABI");
_Static_assert(sizeof(Parser) == 540 && offsetof(Parser,payload) == 28, "parser layout");
#endif
_Static_assert(sizeof(Descriptor) == 16 && offsetof(Descriptor,blocks_direct)==12, "descriptor layout");
_Static_assert(sizeof(RxCopy) == 102 && offsetof(RxCopy,payload)==5, "RX queue layout");
_Static_assert(sizeof(SoftItem) == 76, "software interrupt ring stride");
_Static_assert(sizeof(TxItem) == 522 && sizeof(FastFrame) == 74, "TX strides");

typedef struct { u8 flags, length, deferred, payload[96]; } ReportItem;
typedef struct { u8 kind, endpoint, generation, reserved, flags, body[65]; } RelayItem;
typedef struct { u8 reserved[6], generation, body[145]; } RelayState;
_Static_assert(sizeof(ReportItem)==99, "direct report ring");
_Static_assert(sizeof(RelayItem)==70 && sizeof(RelayState)==152, "control relay");
extern int report_can_use_fast_path(u8 *, u16);
extern int report_can_use_deferred_path(u8 *, u16);
extern int report_interface_is_busy(u8);
extern void record_direct_report(u8, u8 *, u16, int);
extern u8 report_count_in_use(u8, u64);
extern void control_reply_49(u8 *,u16);
extern void control_reply_4a(u8 *,u16);
extern void control_reply_4b(u8 *,u16);
extern int prepare_relay_recovery(RelayState *, RelayItem *, int);
extern void reset_relay_issue(u32, int);
extern int xTaskGenericNotifyFromISR(Task, u32, u32, int, u32 *, int *);
extern int xQueueGiveFromISR(Queue,int *);
extern Queue xQueueGenericCreate(u32, u32, u8);
extern int xQueueGenericSend(Queue, const void *, u32, int);
extern int xQueueGenericSendFromISR(Queue, const void *, int *, int);
extern int xQueueReceive(Queue, void *, u32);
extern int xQueuePeek(Queue, void *, u32);
extern int xQueueSemaphoreTake(Queue, u32);
extern u32 uxQueueMessagesWaitingFromISR(Queue);
extern int xTaskGenericNotify(Task, u32, u32, int, u32 *);
extern void vTaskGenericNotifyGiveFromISR(Task, u32, int *);
extern u32 ulTaskGenericNotifyTake(u32, int, u32);
extern int xPortEnterCriticalTimeout(Lock *,u32);
extern void vPortExitCritical(Lock *);
extern int xPortInIsrContext(void);
extern void vPortYieldFromISR(void);
extern u64 esp_timer_get_time(void);
extern int link_cache_ready(void);
extern void xthal_set_intset(u32);
extern void xthal_set_intclear(u32);
extern void link_uart_transmit_wait(u8 *, u32);
extern int link_uart_try_inline(u32, u8 *, int);
extern u32 esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);

#ifndef LINK_TEST
#define REPORT_STAGE           ((ReportItem*)0x3fcc7b4du)
#define REPORT_FAST_ACTIVE     (*(volatile u8 *)0x3fcd00e2u)
#define REPORT_COPIED          ((u8*)0x3fcc92fau)
#define REPORT_COPY_DROPS      (*(volatile u32 *)0x3fccff30u)
#define REPORT_SLOT_COUNT      (*(volatile int *)0x3fcd0ce4u)
#define REPORT_ENDPOINT        ((u8*)0x3fcd0cbau)
#define REPORT_INTERFACE       ((u8*)0x3fcd0cc0u)
#define REPORT_PERIOD          ((u16*)0x3fcd0caeu)
#define REPORT_CONTEXT_MAP     ((u8*)0x3fcb84f8u)
#define REPORT_CONTEXTS        ((u8*)0x3fcd1c90u)
#define REPORT_REMAP           (*(volatile u16 *)0x3fcd1c8cu)
#define REPORT_REMAP_SLOT      ((u8*)0x3fcd08f8u)
#define REPORT_OTHER           ((u8*)0x3fcd0040u)
#define REPORT_ALIAS           ((volatile u8 *)0x3fcb84b4u)
#define REPORT_OWNERS          ((u8*)0x3fcb7668u)
#define REPORT_FLAGS           ((u8*)0x3fccf808u)
#define REPORT_BUSY_COUNT      (*(volatile int *)0x3fccdc9cu)
#define REPORT_BUSY_LIST       ((u8*)0x3fccdca0u)
#define OUT_STOP               (*(volatile u8 *)0x3fcd01f4u)
#define OUT_ENABLED            (*(volatile u8 *)0x3fcc9a58u)
#define OUT_QUEUE              (*(volatile Queue *)0x3fcd0ad8u)
#define OUT_ADDED              (*(volatile u32 *)0x3fcd0ad4u)
#define TXWD_TASK              (*(volatile Task *)0x3fcc92b0u)
#define RESET_HANDLED          (*(volatile u32 *)0x3fcd0290u)
#define RESET_GENERATION       (*(volatile u32 *)0x3fcd0294u)
#define SYNC_LOCK              ((Lock*)0x3fcb85a4u)
#define TX_LOCK                ((Lock*)0x3fcb85b0u)
#define RX_LOCK                ((Lock*)0x3fcb85b8u)
#define SOFT_COPY              ((RxCopy*)0x3fcc233cu)
#define SOFT_MASK              (*(volatile u32 *)0x3fcc23a4u)
#define SOFT_EXEMPT            ((Bitmap*)0x3fcc23a8u)
#define SOFT_TYPES             ((Bitmap*)0x3fcc23c8u)
#define SOFT_HANDLER           (*(volatile SoftHandler *)0x3fcc23e8u)
#define SOFT_RING              ((SoftItem*)0x3fcc23ecu)
#define IRQ_COPY               ((RxCopy*)0x3fcc251cu)
#define PRIORITY_MODE          (*(volatile u8 *)0x3fcc2582u)
#define PRIORITY_EXEMPT        ((Bitmap*)0x3fcc2584u)
#define PRIORITY_TYPES         ((Bitmap*)0x3fcc25a4u)
#define ACCOUNTING             (*(volatile u8 *)0x3fcc25c4u)
#define DIRECT_EXEMPT          ((Bitmap*)0x3fcc25c8u)
#define DIRECT_TYPE            (*(volatile u8 *)0x3fcc25e8u)
#define DIRECT_HANDLER         (*(volatile DirectHandler *)0x3fcc25ecu)
#define OBSERVER               (*(volatile Observer *)0x3fcc25f0u)
#define RX_RING                ((Descriptor*)0x3fcc25f4u)
#define RX_BYTES               ((u8*)0x3fcc2bf4u)
#define CRC_TABLE              ((u16*)0x3fcc4bf4u)
#define RX_COPY                ((RxCopy*)0x3fcd5724u)
#define FAST_FRAME             ((FastFrame*)0x3fcd578cu)
#define SYNC_QUEUE             (*(volatile Queue *)0x3fcd57f4u)
#define SYNC_PENDING           (*(volatile u8 *)0x3fcd5a68u)
#define SYNC_FLAGS             (*(volatile u8 *)0x3fcd5a69u)
#define SYNC_PAYLOAD           ((u8*)0x3fcd5a6cu)
#define FAST_PENDING           (*(volatile u8 *)0x3fcd5a7cu)
#define FAST_HANDLER           (*(volatile FastHandler *)0x3fcd5a80u)
#define ADMIT_CONTEXT          (*(volatile Context *)0x3fcd5a84u)
#define ADMIT                  (*(volatile Admission *)0x3fcd5a88u)
#define TX_CURRENT             ((TxItem*)0x3fcd5a8cu)
#define TX_SCRATCH             ((TxItem*)0x3fcd5c98u)
#define TX_TASK                (*(volatile Task *)0x3fcd62b8u)
#define TX_QUEUE               ((volatile Queue *)0x3fcd62bcu)
#define TX_BUSY                (*(volatile u8 *)0x3fcd62ccu)
#define TX_PRODUCERS           ((volatile u32 *)0x3fcd62d0u)
#define TX_REMOVED             ((volatile u32 *)0x3fcd62e0u)
#define TX_ADDED               ((volatile u32 *)0x3fcd62ecu)
#define TX_MUTEX               ((volatile Queue *)0x3fcd6518u)
#define FRAME_CONTEXT          (*(volatile Context *)0x3fcd6524u)
#define FRAME_HANDLER          (*(volatile FrameHandler *)0x3fcd6528u)
#define PROBE_INHIBIT          (*(volatile u8 *)0x3fcd652cu)
#define RX_SEEN                (*(volatile u8 *)0x3fcd652du)
#define LAST_RX_US             (*(volatile u32 *)0x3fcd6530u)
#define UART_REMAINING         (*(volatile u16 *)0x3fcd6540u)
#define SOFT_BLOCKERS          (*(volatile u32 *)0x3fcd654cu)
#define SOFT_READ              (*(volatile u32 *)0x3fcd6554u)
#define SOFT_WRITE             (*(volatile u32 *)0x3fcd6558u)
#define PRIORITY_BLOCKERS      (*(volatile u32 *)0x3fcd655cu)
#define RX_TASK                (*(volatile Task *)0x3fcd6560u)
#define COPY_QUEUE             (*(volatile Queue *)0x3fcd6564u)
#define DIRECT_BLOCKERS        (*(volatile u32 *)0x3fcd6568u)
#define OTHER_DROPS            (*(volatile u32 *)0x3fcd6574u)
#define REPORT_DROPS           (*(volatile u32 *)0x3fcd6578u)
#define BYTE_READ              (*(volatile u32 *)0x3fcd657cu)
#define BYTE_WRITE             (*(volatile u32 *)0x3fcd6580u)
#define RX_READ                (*(volatile u32 *)0x3fcd6584u)
#define RX_WRITE               (*(volatile u32 *)0x3fcd6588u)
#define REPORT_LOCK            ((Lock*)0x3fcb8490u)
#define REPORT_RING            ((ReportItem*)0x3fcba798u)
#define REPORT_TASK            (*(volatile Task *)0x3fcc908cu)
#define REPORT_USED            (*(volatile u8 *)0x3fcc9090u)
#define REPORT_READ            (*(volatile u8 *)0x3fcc9091u)
#define CREDIT_FORCE           (*(volatile u8 *)0x3fcc93b1u)
#define CREDIT_EDGE            ((u8*)0x3fcc9478u)
#define LAST_CREDIT            ((u8*)0x3fcc9528u)
#define CREDIT_ACTIVE          (*(volatile u16 *)0x3fcc9538u)
#define CREDIT_LIMIT           ((u8*)0x3fcc953au)
#define CONTROL_LOCK           ((Lock*)0x3fcb7590u)
#define RELAY_QUEUE            (*(volatile Queue *)0x3fcc8c54u)
#define RELAY_STATE            ((RelayState*)0x3fcc8c58u)
#define RELAY_PENDING          (*(volatile u32 *)0x3fcc9080u)
#define RELAY_DROPS            (*(volatile u32 *)0x3fcd0760u)
#define CONTROL_BYTES          ((u8*)0x3fcbe274u)
#define CONTROL_SIGNAL         (*(volatile Queue *)0x3fcd4438u)
#define CONTROL_DROPS          (*(volatile u32 *)0x3fcd4440u)
#define CONTROL_READ           (*(volatile u32 *)0x3fcd4448u)
#define CONTROL_WRITE          (*(volatile u32 *)0x3fcd444cu)
#define LINK_TAG               ((const char *)0x3fcc5d44u)
#define DROP_MESSAGE           ((const char *)0x3fcc5d4cu)
static inline void fence(void) { __asm__ volatile("memw" ::: "memory"); }
#else
#include "test_slots.h"
static inline void fence(void) { __atomic_thread_fence(__ATOMIC_SEQ_CST); }
#endif

enum { QUEUE_BACK = 0, QUEUE_FRONT = 1, SET_BITS = 1, INCREMENT = 2 };
/* The IRAM transmit worker must never branch to a compiler-generated
 * copy of this helper in flash. */
static inline __attribute__((always_inline)) void lock(Lock *p) { (void)xPortEnterCriticalTimeout(p, UINT32_MAX); }
static inline void unlock(Lock *p) { vPortExitCritical(p); }
static inline void notify(Task task) {
    if (task) (void)xTaskGenericNotify(task, 0, 0, INCREMENT, NULL);
}
static inline void notify_isr(Task task, int *wake) {
    if (task) vTaskGenericNotifyGiveFromISR(task, 0, wake);
}
static inline void put16(u8 *dst, u16 value) {
    dst[0] = (u8)value;
    dst[1] = (u8)(value >> 8);
}
static inline u16 get16(const u8 *src) { return src[0] | (u16)(src[1] << 8); }
#endif
