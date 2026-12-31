/* Medius K4 host v3.6.2, ordinary C for peer snapshot and USB recovery.
 * RAM locations and layouts are specific to the supplied native image.
 * Compile for ESP32-S3 with serialized volatile accesses. Native code hashes
 * identify the input bodies; they do not assert compiled byte equality.
 */
#ifndef MEDIUS_HOST_PEER_RECOVERY_H
#define MEDIUS_HOST_PEER_RECOVERY_H
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#define PEER_CELL(type,address) (*(type volatile *)(uintptr_t)(address))
typedef struct PeerHostPort PeerHostPort;
typedef struct {
    uint8_t length,type,address,attributes;
    uint16_t packet_size __attribute__((packed));
    uint8_t interval;
} __attribute__((packed)) PeerEndpoint;
typedef struct {
    uint8_t length,type,number,setting,endpoint_count,class_id,subclass,protocol,string_id,pad[3];
    PeerEndpoint *endpoints;
} PeerAlternate;
typedef struct {
    char name[16];
    void *driver,*private_data;
    PeerAlternate *alternates;
    uint8_t alternate_count,pad[3];
} PeerInterface;
typedef struct {
    void *next,*channel;
    PeerHostPort *port;
    PeerEndpoint *endpoint;
    uint8_t toggle,pad[3];
    uint32_t interval_us;
    uint8_t *setup,*buffer;
    uint32_t length,flags;
    int32_t actual;
    uint32_t timeout;
    int32_t error;
    uint32_t iso_packets,start_frame;
    void (*complete)(void *,int);
    void *context;
} PeerUrb;
typedef struct { void *next; uint8_t id; } PeerBusPrefix;
struct PeerHostPort {
    volatile uint8_t connected;
    uint8_t prefix[32],configuration_value;
    uint8_t reserved34[6];
    PeerInterface *volatile interfaces;
    volatile uint16_t interface_count;
    uint16_t reserved46;
    uint8_t reserved48[24];
    uint8_t *setup;
    void *parent,*downstream;
    PeerBusPrefix *bus;
    PeerEndpoint ep0;
    uint8_t reserved95;
    PeerUrb control;
    void *mutex;
};
typedef void (*PeerSnapshotSink)(const uint8_t *,uint16_t,void *);
_Static_assert(sizeof(PeerEndpoint)==7,"endpoint descriptor");
_Static_assert(sizeof(PeerInterface)==32,"interface stride");
_Static_assert(sizeof(PeerAlternate)==16,"alternate stride");
_Static_assert(sizeof(PeerUrb)==68 && offsetof(PeerUrb,actual)==40,"URB layout");
_Static_assert(sizeof(PeerHostPort)==168 && offsetof(PeerHostPort,control)==96,"host port layout");
_Static_assert(offsetof(PeerHostPort,interfaces)==40 && offsetof(PeerHostPort,mutex)==164,"host port pointers");
static inline uint16_t peer_le16(const uint8_t *p)
{
    return (uint16_t)(p[0]|((uint16_t)p[1]<<8));
}
static inline void peer_put16(uint8_t *p,uint16_t value)
{
    p[0]=(uint8_t)value;
    p[1]=(uint8_t)(value>>8);
}
#define PEER_PORT PEER_CELL(PeerHostPort *,0x3fcb4b3cu)
#define PEER_RESTART PEER_CELL(uint8_t,0x3fcbb868u)
#define PEER_SWITCH PEER_CELL(uint8_t,0x3fcbb88cu)
#define PEER_PRECAPTURE PEER_CELL(uint8_t,0x3fcbb876u)
#define PEER_QUEUE PEER_CELL(void *,0x3fcbb880u)
#define PEER_CURRENT_CONFIG PEER_CELL(uint8_t,0x3fcb8b57u)
#define PEER_CONFIG_COUNT PEER_CELL(uint8_t,0x3fcb8b58u)
#define PEER_PAUSED PEER_CELL(uint8_t,0x3fcb49a2u)
#define PEER_IDLE PEER_CELL(uint8_t,0x3fcb49a1u)
#define PEER_ACTIVITY PEER_CELL(uint8_t,0x3fcb49a0u)
extern int64_t esp_timer_get_time(void);
extern void vTaskDelay(uint32_t);
extern void *xTaskGetCurrentTaskHandle(void);
extern uint32_t uxQueueMessagesWaiting(void *);
extern int xQueueReceive(void *,void *,uint32_t);
extern int xQueueGenericSend(void *,const void *,uint32_t,int);
extern uint32_t ulTaskGenericNotifyTake(uint32_t,int,uint32_t);
extern int xPortEnterCriticalTimeout(void *,uint32_t);
extern void vPortExitCritical(void *);
extern int link_send_wait100(uint8_t,uint8_t,const void *,uint16_t);
extern void snapshot_send_section_frame(const uint8_t *,uint16_t,void *);
extern char *get_firmware_label(void);
extern void out_pause_discard(void);
extern uint8_t out_pending_through(uint32_t);
extern void out_reset_toggles_resume(void);
extern void host_pause_iso(uint8_t);
extern void vendor_restore_configuration(PeerHostPort *);
extern int usbh_request_configuration(PeerHostPort *,const uint8_t *,uint16_t,uint8_t,uint32_t);
extern int usbh_submit_urb(PeerUrb *);
extern void usb_osal_mutex_take(void *);
extern void usb_osal_mutex_give(void *);
extern void host_pipe_submit_event1(uint32_t);
extern void host_pipe_submit_event4(void);
extern void host_request_recovery(const char *,int);
extern void host_schedule_reenumeration(int);
extern void host_block_frame_interval_updates(void);
extern int usbh_deinitialize(uint8_t);
extern int usbh_initialize(uint8_t,uint32_t,void (*)(uint8_t,uint8_t,uint8_t,uint8_t,uint8_t));
extern void usb_host_event_callback(uint8_t,uint8_t,uint8_t,uint8_t,uint8_t);
extern int esp_timer_start_once(void *,int64_t);
extern uint32_t dwc2_host_port_raw(uint32_t);
extern void dwc2_host_resume_control(uint32_t,uint32_t);
extern int dwc2_host_suspend(uint8_t);
extern void dwc2_host_gate_suspended_clock(uint8_t,uint8_t);
extern void host_check_resume_frames(PeerHostPort *,uint8_t);
extern void host_apply_control_changes(uint32_t);
extern int sub_4202e114(uint32_t,uint32_t);
extern uint32_t sub_420175b4(PeerHostPort *);
extern void sub_42031308(void);
extern void sub_42031488(int);
extern void sub_420314dc(PeerHostPort *);
extern void sub_42039b9c(PeerHostPort *,void *,uint32_t,int);
extern void sub_42014760(int);
extern void *xQueueCreateMutex(uint8_t);
void sub_420336f8(void);
void sub_42034610(void);
void invoke_420174f0(void);
void invoke_420174fc(void);
void sub_42036398(const char *,...);
void sub_4201b5d4(uint8_t,const void *,uint32_t,uint32_t,PeerSnapshotSink,void *);
void sub_4201b658(PeerSnapshotSink,void *);
void sub_4203473c(uint16_t,uint16_t,const void *,uint32_t);
void sub_42034d60(uint16_t,uint32_t);
int sub_42035478(PeerHostPort *,uintptr_t,int64_t,uint16_t,uint16_t,uint16_t,uint16_t,uint16_t);
void host_send_clone_snapshot(void);
void host_restore_configuration_after_reset(uint32_t,uint32_t,int,uint32_t);
void host_recover_capture_enumeration(void);
void host_recover_after_capture_timeout(void);
#endif
