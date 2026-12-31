#include "host_peer_recovery.h"

#define CAPTURE_BUSY PEER_CELL(uint8_t,0x3fcb4b34u)
static void send_capture_status(uint8_t status)
{
    link_send_wait100(0x17,PEER_CELL(uint8_t,0x3fcb47a4u),&status,1);
}

static void send_cached_capture(uint8_t status)
{
    uint8_t *reply=(uint8_t *)0x3fcb45a8u;
    uint16_t length=1;
    for (unsigned i=0;i<6;++i) {
        uint8_t *stream=((uint8_t **)0x3fcb9818u)[i*3];
        uint16_t bytes=PEER_CELL(uint16_t,0x3fcb9380u+i*2);
        const uint8_t *cached=(const uint8_t *)(0x3fcb938cu+i*64);
        if (stream && PEER_CELL(uint8_t,(uintptr_t)stream+43) &&
            stream[28]==PEER_CELL(uint8_t,0x3fcb47a9u) && bytes &&
            (!PEER_CELL(uint8_t,0x3fcb47a7u) || cached[0]==PEER_CELL(uint8_t,0x3fcb47a7u))) {
            uint16_t count=bytes<64?bytes:64;
            memcpy((void *)0x3fca99fcu,cached,count);
            status=0;
            memcpy(reply+1,(const void *)0x3fca99fcu,count);
            length=(uint16_t)(count+1);
            break;
        }
    }
    reply[0]=status;
    link_send_wait100(0x17,PEER_CELL(uint8_t,0x3fcb47a4u),reply,length);
}

static void prepare_capture_urb(PeerHostPort *port,uint32_t length,uint32_t timeout)
{
    port->control.setup=(uint8_t *)0x3fca99f4u;
    port->control.buffer=(uint8_t *)0x3fca99fcu;
    port->control.length=length;
    port->control.timeout=timeout;
    port->control.complete=NULL;
    port->control.context=NULL;
    port->control.port=port;
    port->control.endpoint=&port->ep0;
}

static void probe_after_capture_failure(PeerHostPort *port,int release_pipe)
{
    PEER_CELL(uint32_t,0x3fca99f4u)=0x01000680u;
    PEER_CELL(uint32_t,0x3fca99f8u)=0x00120000u;
    usb_osal_mutex_take(port->mutex);
    prepare_capture_urb(port,18,50);
    int result=usbh_submit_urb(&port->control);
    usb_osal_mutex_give(port->mutex);
    if (release_pipe) host_pipe_submit_event4();
    CAPTURE_BUSY=0;
    if (((uint32_t)result&0xfffffffbu)!=0xfffffff2u) {
        send_cached_capture(0xfe);
        return;
    }
    send_capture_status(0xfc);
    sub_42036398("EP0 stopped answering after a capture request; re-enumerating the device");
    if (PEER_QUEUE && !PEER_RESTART && !PEER_SWITCH && !PEER_PRECAPTURE) {
        PEER_CELL(uint8_t,0x3fcbb88du)=PEER_CURRENT_CONFIG;
        PEER_CELL(uint32_t,0x3fcbb884u)=(uint32_t)(esp_timer_get_time()/1000);
        PEER_CELL(uint16_t,0x3fcbb88au)=PEER_CELL(uint16_t,0x3fcbb87cu);
        PEER_CELL(uint16_t,0x3fcbb888u)=PEER_CELL(uint16_t,0x3fcbb87au);
        xQueueGenericSend(PEER_QUEUE,NULL,0,0);
    }
}

static void process_resume_requests(void)
{
    while (PEER_CELL(uint8_t,0x3fcb4970u)) {
        PeerHostPort *port=PEER_PORT;
        int64_t requested=PEER_CELL(int64_t,0x3fcb4968u);
        CAPTURE_BUSY=1;
        PEER_CELL(uint8_t,0x3fcb4970u)=0;
        if (PEER_CELL(uint8_t,0x3fcb4974u)==1) {
            PEER_CELL(uint8_t,0x3fcb4974u)=2;
            if (PEER_PORT && PEER_PORT->connected) {
                if (PEER_CELL(uint8_t,0x3fcb4976u) && PEER_CELL(uint8_t,0x3fcb4975u))
                    link_send_wait100(0x43,0,NULL,0);
                uint8_t bus=port->bus->id;
                if (!(dwc2_host_port_raw(bus)&0x40)) dwc2_host_resume_control(bus,1);
                int64_t remaining=requested+30000-esp_timer_get_time();
                if (remaining>0) {
                    uint32_t ms=(uint32_t)(remaining/1000);
                    vTaskDelay((ms*1000u)/1000u+1);
                }
                dwc2_host_resume_control(bus,0);
                vTaskDelay(11);
                if (!PEER_CELL(uint8_t,0x3fcb4976u) && PEER_CELL(uint8_t,0x3fcb4975u) && port->connected) {
                    PEER_CELL(uint8_t,0x3fcb4974u)=1;
                    PEER_CELL(uint8_t,0x3fcb4971u)=1;
                }
                if (PEER_CELL(uint8_t,0x3fcb4971u) && !dwc2_host_suspend(bus)) {
                    vTaskDelay(21);
                    if (PEER_CELL(uint8_t,0x3fcb4971u) && port->connected)
                        dwc2_host_gate_suspended_clock(bus,1);
                    CAPTURE_BUSY=0;
                    continue;
                }
                PEER_CELL(uint8_t,0x3fcb4971u)=0;
                PEER_CELL(uint8_t,0x3fcb4974u)=0;
                host_check_resume_frames(port,PEER_CELL(uint8_t,0x3fcb4978u)^1);
            } else {
                PEER_CELL(uint8_t,0x3fcb4974u)=0;
                host_check_resume_frames(PEER_PORT,PEER_CELL(uint8_t,0x3fcb4978u)^1);
            }
        }
        CAPTURE_BUSY=0;
    }
}

static int eligible_restore(uint8_t selector)
{
    return selector<PEER_CONFIG_COUNT && !PEER_PRECAPTURE &&
           !PEER_CELL(uint8_t,0x3fcb4992u) && !PEER_CELL(uint8_t,0x3fcb4974u);
}

static int process_pending_restore(void)
{
    void *lock=(void *)0x3fca60b0u;
    xPortEnterCriticalTimeout(lock,UINT32_MAX);
    uint16_t pending=PEER_CELL(uint16_t,0x3fcb4984u);
    if (!pending) { vPortExitCritical(lock); return 0; }
    PEER_CELL(uint16_t,0x3fcb4984u)=0;
    if (PEER_CELL(uint32_t,0x3fcb4980u)!=PEER_CELL(uint32_t,0x3fcb497cu) ||
        PEER_CELL(uint8_t,0x3fcb49b0u)) { vPortExitCritical(lock); return 0; }
    uint8_t selector=(uint8_t)(pending-1);
    vPortExitCritical(lock);
    CAPTURE_BUSY=1;
    if (PEER_PAUSED && sub_4202e114(0,20)) {
        if (eligible_restore(selector)) host_restore_configuration_after_reset(selector,PEER_CELL(uint32_t,0x3fcb49acu),1,0);
        host_pipe_submit_event4();
    } else if (!PEER_PAUSED && eligible_restore(selector)) {
        host_restore_configuration_after_reset(selector,PEER_CELL(uint32_t,0x3fcb49acu),1,0);
    }
    CAPTURE_BUSY=0;
    return 1;
}

/* Native entry: 0x4203b408. Host control/capture worker, including suspend/resume and EP0 timeout recovery.
 * Native bytes: 1759; ranges: 0x4203b408-0x4203b475 0x4203b478-0x4203b49f 0x4203b4a2-0x4203b5a7 0x4203b5a9-0x4203b665 0x4203b668-0x4203b75a 0x4203b75c-0x4203b7a6 0x4203b7a8-0x4203b86c 0x4203b86e-0x4203b88e 0x4203b890-0x4203b8a0 0x4203b8a4-0x4203b8b2 0x4203b8b6-0x4203b8c6 0x4203b8ca-0x4203b8d9 0x4203b8dd-0x4203b8e5 0x4203b8e8-0x4203b96a 0x4203b96c-0x4203ba25 0x4203ba29-0x4203babe 0x4203bac0-0x4203baea 0x4203baec-0x4203baf8 0x4203bafc-0x4203bb08.
 * SHA-256: 55f94bd2690bc6d7891f95f30198808edf83913356aa7ae08ac27d8dd3c7ec4f.
 */
void host_recover_after_capture_timeout(void)
{
    /* This native entry is a permanent RTOS task despite its diagnostic name.
     * The queue supplies a 16-byte request: sequence, 8-byte SETUP, padding,
     * and the control generation at offset 12. Scheduling remains external.
     */
    PEER_CELL(void *,0x3fcb49a4u)=xTaskGetCurrentTaskHandle();
    for (;;) {
        process_resume_requests();
        if (xQueueReceive(PEER_CELL(void *,0x3fcb4b40u),(void *)0x3fcb47a4u,0)!=1) {
            uint32_t applied=PEER_CELL(uint32_t,0x3fcb49a8u);
            if (applied!=PEER_CELL(uint32_t,0x3fcb49acu)) {
                CAPTURE_BUSY=1;
                host_apply_control_changes(applied+1);
                CAPTURE_BUSY=0;
                continue;
            }
            if (process_pending_restore()) continue;
            CAPTURE_BUSY=1;
            uint32_t wait=sub_420175b4(PEER_RESTART?NULL:PEER_PORT);
            CAPTURE_BUSY=0;
            if (wait!=UINT32_MAX) {
                if (wait>60000) wait=60000;
                if (!wait) wait=1;
            }
            ulTaskGenericNotifyTake(0,1,wait);
            continue;
        }
        CAPTURE_BUSY=1;
        uint32_t generation=PEER_CELL(uint32_t,0x3fcb47b0u);
        if (PEER_CELL(uint32_t,0x3fcb49a8u)<generation) host_apply_control_changes(generation);
        if (PEER_RESTART) { CAPTURE_BUSY=0; send_capture_status(0xff); continue; }
        PeerHostPort *port=PEER_PORT;
        if (!port || !port->connected) { CAPTURE_BUSY=0; send_cached_capture(0xff); continue; }
        int admitted=sub_4202e114(0,600);
        if (!admitted) {
            if (port->connected) probe_after_capture_failure(port,0);
            else { CAPTURE_BUSY=0; send_cached_capture(0xff); }
            continue;
        }
        if (!port->connected) { host_pipe_submit_event4(); CAPTURE_BUSY=0; send_cached_capture(0xff); continue; }
        if (PEER_PAUSED) { host_pipe_submit_event4(); CAPTURE_BUSY=0; send_cached_capture(0xff); continue; }
        PEER_ACTIVITY=1;
        memcpy((void *)0x3fca99f4u,(const void *)0x3fcb47a5u,8);
        usb_osal_mutex_take(port->mutex);
        prepare_capture_urb(port,peer_le16((const uint8_t *)0x3fca99fau),500);
        int result=usbh_submit_urb(&port->control);
        if (!result) result=port->control.actual;
        usb_osal_mutex_give(port->mutex);
        if (result<0) {
            if (result==-8) { host_pipe_submit_event4(); CAPTURE_BUSY=0; send_cached_capture(0xfd); }
            else if (port->connected) probe_after_capture_failure(port,1);
            else { host_pipe_submit_event4(); CAPTURE_BUSY=0; send_cached_capture(0xfe); }
            continue;
        }
        host_pipe_submit_event4();
        CAPTURE_BUSY=0;
        if (result<9) { send_cached_capture(0); continue; }
        uint16_t count=(uint16_t)(result-8);
        if (!count) { send_cached_capture(0); continue; }
        if (count>504) count=504;
        uint8_t *reply=(uint8_t *)0x3fcb45a8u;
        reply[0]=0;
        memcpy(reply+1,(const void *)0x3fca99fcu,count);
        link_send_wait100(0x17,PEER_CELL(uint8_t,0x3fcb47a4u),reply,(uint16_t)(count+1));
    }
}
