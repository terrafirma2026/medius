/* USB device 3.6.2. Shared DWC2 register and transfer definitions. */
#ifndef MEDIUS_DWC2_H
#define MEDIUS_DWC2_H
#include "ep0_policy.h"

typedef struct {
    u16 mps;
    u8 type, flags;
    u8 *cursor;
    u32 length, transferred;
    union { struct { u8 fifo, interval; }; u16 fifo_and_interval; };
    u8 packets, pending, reset_on_submit, pad21;
    u16 frame;
    const u8 *original;
} Transfer;
typedef struct {
    u8 controller[20];
    u32 hwcfg2;
    u8 params[14];
    u8 dma;
    u8 reserved[61];
    Transfer in[16], out[16];
} Dwc2State;
_Static_assert(sizeof(Transfer)==28 && offsetof(Transfer, original)==24, "transfer slot");
_Static_assert(offsetof(Dwc2State, in)==100 && offsetof(Dwc2State, out)==548 &&
               sizeof(Dwc2State)==996, "DWC2 bus");
#define EP_LOCK ((void *)0x3fcb85e0U)
#define EP_ENABLE 0x80000000U
#define EP_STALL  0x00200000U
#define EP_START  0x84000000U
#define GRSTCTL 0x10
#define GINTSTS 0x14
#define GRXSTSR 0x1c
#define DCFG    0x800
#define DCTL    0x804
#define DSTS    0x808
#define DIEPEMPMSK 0x834
#define EP_INTR 8
#define EP_SIZE 16
#define EP_DMA  20
#define EP_FREE 24
#define ONE_PACKET (1U << 19)
#define COUNT_MASK 0x7ffffU

extern void vTaskDelay(u32);                           /* 0x403986c4 */
extern void dwc2_schedule_in(u32 bus, u32 ep, u32 n);  /* 0x4038d834 */
extern u8 usbd_get_ep_mult(u8, u8);                    /* 0x403914e4 */

static inline volatile Dwc2State *state(u32 bus)
{
    return (volatile Dwc2State *)(uintptr_t)(0x3fcc58e8U + 996U * bus);
}
USB_LOCAL_INLINE u32 base(u32 bus) { return USB_U32(0x3fcd66e0U)[2*bus + 1]; }
static inline u32 in_ep(u32 regs, u32 number) { return regs + 0x900 + 32*number; }
static inline u32 out_ep(u32 regs, u32 number) { return regs + 0xb00 + 32*number; }
static inline u32 read_reg(u32 address) { fence(); return *USB_U32(address); }
static inline void write_reg(u32 address, u32 value) { fence(); *USB_U32(address) = value; }
USB_LOCAL_INLINE void add_bits(u32 address, u32 bits) { write_reg(address, read_reg(address) | bits); }
USB_LOCAL_INLINE void drop_bits(u32 address, u32 bits) { write_reg(address, read_reg(address) & ~bits); }
USB_LOCAL_INLINE void enter(void)
{
    (void)xPortInIsrContext();
    xPortEnterCriticalTimeout(EP_LOCK, UINT32_MAX);
}
USB_LOCAL_INLINE void leave(void)
{
    (void)xPortInIsrContext();
    vPortExitCritical(EP_LOCK);
}

typedef struct { u8 ep[16], count; } InQueue;
_Static_assert(sizeof(InQueue) == 17, "FIFO scheduling queue");
#define first_in_queue ((volatile InQueue *)0x3fcd67b8U)
#define second_in_queue ((volatile InQueue *)0x3fcd67a4U)

#define fifo_count USB_U8(0x3fcd679cU)
#define fifo_priority USB_U16(0x3fcd67a0U)
#define fifo_shared USB_U8(0x3fcd67ccU)
#define fifo_in_use USB_U8(0x3fcd67d0U)
void dwc2_tx_fifo_empty_process(u32 bus, u32 number);
int dwc2_endpoint_is_queued(u32 bus, u32 number);
void dwc2_remove_scheduled_transfer(u32 bus, u32 number, u32 release);
void dwc2_release_idle_fifo(u32 bus, u32 number);
u32 dwc2_fifo_priority_eligible(u32 bus, u32 number);
u32 dwc2_find_free_fifo(u32 bus, u32 number);
void dwc2_endpoint_queue_insert(volatile InQueue *q, u32 number, u32 front);
void dwc2_drain_ready_queue(u32 bus);
USB_LOCAL_INLINE void flush_tx(u32 regs, u32 fifo)
{
    for (u32 i = 0; i < 200000; ++i) {
        if (read_reg(regs + GRSTCTL) & (1U << 31)) {
            write_reg(regs + GRSTCTL, (fifo << 6) | 32);
            for (u32 j = 0; j < 200000; ++j)
                if (!(read_reg(regs + GRSTCTL) & 32)) break;
            break;
        }
    }
}
#endif
