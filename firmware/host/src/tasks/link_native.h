/* Recovered Medius v3.6.2 host ABI. The application owns these slots.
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

/* Only fields addressed by these workers are named. port is a 32-bit native pointer. */
typedef struct {
    u32 owner, port;
    u8 reserved08[16];
    u16 rank;
    u8 reserved26[4], endpoint, kind, reserved32[11];
    volatile u8 active, reserved44[2], partial, poll, due;
    u8 reserved49;
    u16 status_seq;
    u32 last_us;
    u8 reserved56[5];
    volatile u8 flag61, reserved62[2], flag64;
    u8 reserved65[7], sequence, reserved73[44], last, reserved118[2];
    u64 history[8];
    u8 reserved184[16];
} VendorSlot;
_Static_assert(sizeof(VendorSlot)==200 && offsetof(VendorSlot,history)==120 &&
               offsetof(VendorSlot,active)==43 && offsetof(VendorSlot,sequence)==72, "vendor layout");
typedef struct {
    u8 sequence, request_type, request, report_id, report_type, interface_no, index_high;
    u8 length_low, length_high, reserved[3];
    u32 generation;
} ControlRequest;
typedef struct {
    u8 kind, type, gap[2];
    u16 length, padding;
    u32 stamp, epoch, reserved, cookie;
    u8 data[68];
} PipeEvent;
_Static_assert(sizeof(ControlRequest)==16, "control request queue");
_Static_assert(sizeof(PipeEvent)==92 && offsetof(PipeEvent,data)==24, "pipe events");
extern u32 control_pipe_current_epoch(void);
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
#define HID_QUEUE              (*(volatile Queue *)0x3fcbb8f0u)
#define HID_ACK                (*(volatile Queue *)0x3fcbb8ecu)
#define HID_PAUSED             (*(volatile u8 *)0x3fcbb8eau)
#define HID_STAGE              ((u8*)0x3fcb4548u)
#define HID_TIMING             ((u32*)0x3fcb9814u)
#define VENDOR_SLOTS           ((VendorSlot*)0x3fcbd370u)
#define VENDOR_HISTORY_LOCK    ((Lock*)0x3fca60d8u)
#define VENDOR_DROPS           (*(volatile u32 *)0x3fcbc1e4u)
#define VENDOR_STAGE           ((u8*)0x3fcbc118u)
#define VENDOR_INTR_STAGE      ((u8*)0x3fcbc160u)
#define VENDOR_MUTEX           (*(volatile Queue *)0x3fcbcab0u)
#define VENDOR_PAUSED          (*(volatile u8 *)0x3fcbcaacu)
#define PIPE_SYNC              (*(volatile Queue *)0x3fcc0aa0u)
#define PIPE_EVENT_TIME        (*(volatile u64 *)0x3fcc2ac8u)
#define VENDOR_INTR_QUEUE      (*(volatile Queue *)0x3fcbcabcu)
#define VENDOR_FORWARD_QUEUE   (*(volatile Queue *)0x3fcbcf70u)
#define VENDOR_INTR_ACK        (*(volatile Queue *)0x3fcbcab4u)
#define VENDOR_FORWARD_ACK     (*(volatile Queue *)0x3fcbcab8u)
#define SYNC_LOCK              ((Lock*)0x3fca615cu)
#define TX_LOCK                ((Lock*)0x3fca6168u)
#define RX_LOCK                ((Lock*)0x3fca6170u)
#define SOFT_COPY              ((RxCopy*)0x3fcafbf0u)
#define SOFT_MASK              (*(volatile u32 *)0x3fcafc58u)
#define SOFT_EXEMPT            ((Bitmap*)0x3fcafc5cu)
#define SOFT_TYPES             ((Bitmap*)0x3fcafc7cu)
#define SOFT_HANDLER           (*(volatile SoftHandler *)0x3fcafc9cu)
#define SOFT_RING              ((SoftItem*)0x3fcafca0u)
#define IRQ_COPY               ((RxCopy*)0x3fcafdd0u)
#define PRIORITY_MODE          (*(volatile u8 *)0x3fcafe36u)
#define PRIORITY_EXEMPT        ((Bitmap*)0x3fcafe38u)
#define PRIORITY_TYPES         ((Bitmap*)0x3fcafe58u)
#define ACCOUNTING             (*(volatile u8 *)0x3fcafe78u)
#define DIRECT_EXEMPT          ((Bitmap*)0x3fcafe7cu)
#define DIRECT_TYPE            (*(volatile u8 *)0x3fcafe9cu)
#define DIRECT_HANDLER         (*(volatile DirectHandler *)0x3fcafea0u)
#define OBSERVER               (*(volatile Observer *)0x3fcafea4u)
#define RX_RING                ((Descriptor*)0x3fcafea8u)
#define RX_BYTES               ((u8*)0x3fcb04a8u)
#define CRC_TABLE              ((u16*)0x3fcb24a8u)
#define RX_COPY                ((RxCopy*)0x3fcd4da8u)
#define FAST_FRAME             ((FastFrame*)0x3fcd4e10u)
#define SYNC_QUEUE             (*(volatile Queue *)0x3fcd4e78u)
#define SYNC_PENDING           (*(volatile u8 *)0x3fcd50ecu)
#define SYNC_FLAGS             (*(volatile u8 *)0x3fcd50edu)
#define SYNC_PAYLOAD           ((u8*)0x3fcd50f0u)
#define FAST_PENDING           (*(volatile u8 *)0x3fcd5100u)
#define FAST_HANDLER           (*(volatile FastHandler *)0x3fcd5104u)
#define ADMIT_CONTEXT          (*(volatile Context *)0x3fcd5108u)
#define ADMIT                  (*(volatile Admission *)0x3fcd510cu)
#define TX_CURRENT             ((TxItem*)0x3fcd5110u)
#define TX_SCRATCH             ((TxItem*)0x3fcd531cu)
#define TX_TASK                (*(volatile Task *)0x3fcd593cu)
#define TX_QUEUE               ((volatile Queue *)0x3fcd5940u)
#define TX_BUSY                (*(volatile u8 *)0x3fcd5950u)
#define TX_PRODUCERS           ((volatile u32 *)0x3fcd5954u)
#define TX_REMOVED             ((volatile u32 *)0x3fcd5964u)
#define TX_ADDED               ((volatile u32 *)0x3fcd5970u)
#define TX_MUTEX               ((volatile Queue *)0x3fcd5b9cu)
#define FRAME_CONTEXT          (*(volatile Context *)0x3fcd5ba8u)
#define FRAME_HANDLER          (*(volatile FrameHandler *)0x3fcd5bacu)
#define PROBE_INHIBIT          (*(volatile u8 *)0x3fcd5bb0u)
#define RX_SEEN                (*(volatile u8 *)0x3fcd5bb1u)
#define LAST_RX_US             (*(volatile u32 *)0x3fcd5bb4u)
#define UART_REMAINING         (*(volatile u16 *)0x3fcd5bc4u)
#define SOFT_BLOCKERS          (*(volatile u32 *)0x3fcd5bd0u)
#define SOFT_READ              (*(volatile u32 *)0x3fcd5bd8u)
#define SOFT_WRITE             (*(volatile u32 *)0x3fcd5bdcu)
#define PRIORITY_BLOCKERS      (*(volatile u32 *)0x3fcd5be0u)
#define RX_TASK                (*(volatile Task *)0x3fcd5be4u)
#define COPY_QUEUE             (*(volatile Queue *)0x3fcd5be8u)
#define DIRECT_BLOCKERS        (*(volatile u32 *)0x3fcd5becu)
#define OTHER_DROPS            (*(volatile u32 *)0x3fcd5bf8u)
#define REPORT_DROPS           (*(volatile u32 *)0x3fcd5bfcu)
#define BYTE_READ              (*(volatile u32 *)0x3fcd5c00u)
#define BYTE_WRITE             (*(volatile u32 *)0x3fcd5c04u)
#define RX_READ                (*(volatile u32 *)0x3fcd5c08u)
#define RX_WRITE               (*(volatile u32 *)0x3fcd5c0cu)
#define CREDIT_LOCK            ((Lock*)0x3fca60c4u)
#define CREDIT_LENGTH          (*(volatile u16 *)0x3fcabcfcu)
#define CREDIT_BYTES           ((u8*)0x3fcabd00u)
#define CREDIT_TASK            (*(volatile Task *)0x3fcbc1b8u)
#define HID_PERIOD_US          (*(volatile u32 *)0x3fcb495cu)
#define HID_LAST_US            (*(volatile u32 *)0x3fcb4960u)
#define CONTROL_EPOCH          (*(volatile u32 *)0x3fcb49acu)
#define CONTROL_WORKER         (*(volatile Task *)0x3fcb49a4u)
#define CONTROL_QUEUE          (*(volatile Queue *)0x3fcb4b40u)
#define PIPE_TASK              (*(volatile Task *)0x3fcc0aa4u)
#define PIPE_QUEUE             (*(volatile Queue *)0x3fcc0aa8u)
#define PIPE_PENDING           (*(volatile u32 *)0x3fcc0a84u)
#define PIPE_TIME              (*(volatile u64 *)0x3fcc2ac0u)
#define LINK_TAG               ((const char *)0x3fcb2b04u)
#define DROP_MESSAGE           ((const char *)0x3fcb2b0cu)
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
