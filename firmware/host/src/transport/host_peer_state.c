#include "host_peer_recovery.h"

static void prepare_control_urb(PeerHostPort *port,uint32_t length,uint32_t timeout)
{
    port->control.setup=(uint8_t *)0x3fca99f4u;
    port->control.buffer=(uint8_t *)0x3fca99fcu;
    port->control.length=length;
    port->control.complete=NULL;
    port->control.context=NULL;
    port->control.port=port;
    port->control.endpoint=&port->ep0;
    port->control.timeout=timeout;
}

/* Native entry: 0x42035478. Retry an EP0 request within a 420 ms budget and at most three attempts.
 * Native bytes: 207; ranges: 0x42035478-0x42035546.
 * SHA-256: 8d7a749cd25bd9f2f35fda9389efe411983e48c00a5a9053460e31092bff38a4.
 */
int sub_42035478(PeerHostPort *port,uintptr_t unused,int64_t started,uint16_t request_type,uint16_t request,uint16_t value,uint16_t index,uint16_t length)
{
    (void)unused;
    int result=-14;
    for (unsigned attempt=0;attempt<3;++attempt) {
        if (!port->connected || esp_timer_get_time()-started>420000) return result;
        uint8_t *setup=(uint8_t *)0x3fca99f4u;
        peer_put16(setup,(uint16_t)(request_type|(request<<8)));
        peer_put16(setup+2,value);
        peer_put16(setup+4,index);
        peer_put16(setup+6,length);
        usb_osal_mutex_take(port->mutex);
        prepare_control_urb(port,length,100);
        result=usbh_submit_urb(&port->control);
        if (!result) result=port->control.actual;
        usb_osal_mutex_give(port->mutex);
        if ((uint32_t)(result+4)<2 || result>=0 || result==-8) return result;
    }
    return result;
}

/* Native entry: 0x42034610. Clear HID endpoint state for each live stream in the six-entry table.
 * Native bytes: 40; ranges: 0x42034610-0x42034637.
 * SHA-256: dba3171be7089d533d1914217effb9ae4f1be7fbf7575e6d740b07a855f2e24b.
 */
void sub_42034610(void)
{
    typedef struct { uint8_t *hid,*stream; uint32_t metadata; } StreamRef;
    StreamRef *table=(StreamRef *)0x3fcb9814u;
    for (unsigned i=0;i<6;++i)
        if (table[i].stream && table[i].hid && PEER_CELL(uint8_t,(uintptr_t)table[i].stream+43))
            table[i].hid[96]=0;
}

/* Native entry: 0x420336f8. Ensure the frame-controller mutex exists and release one restart block.
 * Native bytes: 59; ranges: 0x420336f8-0x42033732.
 * SHA-256: 2b385f8f13fb689af83d34f5e1677913ef182dcca35b6247b666c2caa7608cf1.
 */
void sub_420336f8(void)
{
    if (!PEER_CELL(void *,0x3fcc36c0u)) PEER_CELL(void *,0x3fcc36c0u)=xQueueCreateMutex(1);
    xPortEnterCriticalTimeout((void *)0x3fca6128u,UINT32_MAX);
    if (PEER_CELL(int32_t,0x3fca6124u)>0) --PEER_CELL(int32_t,0x3fca6124u);
    vPortExitCritical((void *)0x3fca6128u);
}

static void pause_after_pending(uint32_t serial,int64_t started)
{
    while (out_pending_through(serial)) {
        if (esp_timer_get_time()-started>49999) break;
        vTaskDelay(1);
    }
    PEER_PAUSED=1;
    PEER_IDLE=0;
    sub_42031308();
    out_pause_discard();
    host_pause_iso(1);
}

static const uint8_t *find_configuration(uint32_t selector,uint16_t *length)
{
    if (!selector) {
        *length=PEER_CELL(uint16_t,0x3fcb8b5cu);
        return *length?(const uint8_t *)0x3fcb8b60u:NULL;
    }
    uint16_t available=PEER_CELL(uint16_t,0x3fcb8b5au);
    uint16_t offset=0;
    uint8_t index=(uint8_t)selector;
    const uint8_t *data=(const uint8_t *)0x3fcaa4fcu;
    while ((uint32_t)offset+4<=available) {
        index=(uint8_t)(index-1);
        uint16_t size=peer_le16(data+offset+2);
        if (size<4 || (uint32_t)offset+size>available) break;
        if (!index) { *length=size; return data+offset; }
        offset=(uint16_t)(offset+size);
    }
    return NULL;
}

/* Native entry: 0x42039d4c. Restore the live configuration or schedule an in-place/configuration restart.
 * Native bytes: 1076; ranges: 0x42039d4c-0x42039d6e 0x42039d70-0x42039dd3 0x42039dd7-0x42039e36 0x42039e38-0x42039f12 0x42039f14-0x42039f3e 0x42039f40-0x42039f6a 0x42039f6d-0x42039f86 0x42039f88-0x4203a02e 0x4203a030-0x4203a08a 0x4203a08c-0x4203a0ba 0x4203a0bc-0x4203a0f2 0x4203a0f4-0x4203a18d.
 * SHA-256: 1596499911bd87091500adc2c2abfad30f33edca6ab7bce4271a0ecef52b2588.
 */
void host_restore_configuration_after_reset(uint32_t selector,uint32_t serial,int after_reset,uint32_t configuration_already_set)
{
    if (!PEER_RESTART && !PEER_SWITCH && (!PEER_QUEUE || !uxQueueMessagesWaiting(PEER_QUEUE))) {
        PeerHostPort *port=PEER_PORT;
        if (PEER_CURRENT_CONFIG==selector) {
            if (PEER_CELL(uint8_t,0x3fcb4996u) || !PEER_PORT || !PEER_PORT->connected || (after_reset && !PEER_PAUSED)) return;
            int64_t started=esp_timer_get_time();
            if (!PEER_PAUSED) pause_after_pending(serial,started);
            if (!configuration_already_set) {
                PEER_ACTIVITY=1;
                int result=sub_42035478(port,0,started,0,9,port->configuration_value,0,0);
                if (!port->connected) return;
                if (result<0) { host_request_recovery("SET_CONFIGURATION failed after a bus reset",0); return; }
            } else if (!port->connected) return;
            if (PEER_CELL(uint32_t,0x3fcb499cu)==3) PEER_CELL(uint32_t,0x3fcb499cu)=1;
            sub_42031488(1);
            sub_42034610();
            for (unsigned i=0;i<256;++i) {
                if (!((uint8_t *)0x3fcb970cu)[i]) continue;
                PeerInterface *interfaces=port->interfaces;
                uint16_t count=port->interface_count;
                if (interfaces && port->interfaces==interfaces && i<count && interfaces[i].alternate_count &&
                    interfaces[i].alternates[0].class_id==3 && interfaces[i].private_data)
                    sub_42039b9c(port,interfaces[i].private_data,0,0);
            }
            vendor_restore_configuration(port);
            out_reset_toggles_resume();
            host_pause_iso(0);
            PEER_PAUSED=0;
            PEER_IDLE=1;
            sub_420314dc(port);
            return;
        }
        if (!after_reset) {
            if (selector<PEER_CONFIG_COUNT) {
                uint16_t length=0;
                const uint8_t *descriptor=find_configuration(selector,&length);
                if (descriptor && PEER_PORT && PEER_PORT->connected && !PEER_CELL(uint8_t,0x3fcb4996u)) {
                    pause_after_pending(serial,esp_timer_get_time());
                    PEER_ACTIVITY=1;
                    PEER_CELL(uint8_t,0x3fcbb878u)=1;
                    PEER_CELL(uint16_t,0x3fcbb88au)=PEER_CELL(uint16_t,0x3fcbb87cu);
                    PEER_CELL(uint8_t,0x3fcbb877u)=1;
                    PEER_CELL(uint16_t,0x3fcbb888u)=PEER_CELL(uint16_t,0x3fcbb87au);
                    PEER_CELL(uint8_t,0x3fcbb88du)=(uint8_t)selector;
                    int result=usbh_request_configuration(port,descriptor,length,(uint8_t)(configuration_already_set^1),4000);
                    PEER_CELL(uint8_t,0x3fcbb878u)=0;
                    if (result>=0 && PEER_CELL(uint8_t,0x3fcb937du)) {
                        PEER_PORT=port;
                        host_pipe_submit_event1((uint32_t)(uintptr_t)port);
                        sub_42036398("configuration %u selected in place",selector);
                        return;
                    }
                    PEER_CELL(uint8_t,0x3fcbb877u)=0;
                    if (!port->connected) { PEER_CELL(uint8_t,0x3fcbb878u)=0; return; }
                    sub_42036398("configuration %u not selected in place (%d); the device is enumerated again",selector,result);
                }
            }
        } else if (!PEER_PORT) return;
    } else {
        if (PEER_CELL(uint8_t,0x3fcbb88du)==selector || after_reset) return;
    }
    if (PEER_QUEUE) {
        PEER_RESTART=1;
        PEER_CELL(uint8_t,0x3fcbb88du)=(uint8_t)selector;
        PEER_CELL(uint32_t,0x3fcbb884u)=(uint32_t)(esp_timer_get_time()/1000);
        PEER_CELL(uint16_t,0x3fcbb88au)=PEER_CELL(uint16_t,0x3fcbb87cu);
        PEER_CELL(uint16_t,0x3fcbb888u)=PEER_CELL(uint16_t,0x3fcbb87au);
        xQueueGenericSend(PEER_QUEUE,NULL,0,0);
    }
}

/* Native entry: 0x4203ccc8. Advance capture/configuration timeouts and bounded USB-host restarts.
 * Native bytes: 871; ranges: 0x4203ccc8-0x4203cd59 0x4203cd5c-0x4203cd72 0x4203cd74-0x4203ce56 0x4203ce59-0x4203cf8a 0x4203cf8d-0x4203d035.
 * SHA-256: 0541ccde35aa60871ac246b9c7bd9de22c2ce6ca61594c0acd45ab235ebe923d.
 */
void host_recover_capture_enumeration(void)
{
    if (PEER_CELL(uint32_t,0x3fcb499cu)==2 && PEER_CELL(uint8_t,0x3fcb937du)) {
        uint32_t now=(uint32_t)(esp_timer_get_time()/1000);
        if (now-PEER_CELL(uint32_t,0x3fcb4998u)>6000) {
            PEER_CELL(uint32_t,0x3fcb499cu)=0;
            sub_42036398("the pad didn't restart; presented as it is");
            if (!PEER_CELL(uint8_t,0x3fcb937cu)) esp_timer_start_once(PEER_CELL(void *,0x3fcb9378u),15000);
        }
    }
    if (PEER_CELL(uint8_t,0x3fcb4996u) && PEER_QUEUE && !PEER_CELL(uint8_t,0x3fcbb8eau) && !PEER_RESTART && !PEER_SWITCH && !PEER_PRECAPTURE) {
        sub_42036398("enumerating the device again, as a bus reset left it unconfigured");
        host_schedule_reenumeration(0);
    }
    if (PEER_CELL(uint8_t,0x3fcb4995u) && !PEER_CELL(uint8_t,0x3fcb4993u) && PEER_QUEUE &&
        !PEER_CELL(uint8_t,0x3fcbb8eau) && !PEER_RESTART && !PEER_SWITCH && !PEER_PRECAPTURE) {
        PEER_CELL(uint8_t,0x3fcb4995u)=0;
        sub_42036398("EP0 stopped answering during capture; enumerating the device again");
        if (!PEER_CELL(uint8_t,0x3fcb4992u) && PEER_CELL(uint8_t,0x3fcb937cu)) host_schedule_reenumeration(1);
        else {
            PEER_CELL(uint8_t,0x3fcb4992u)=1;
            PEER_RESTART=1;
            PEER_CELL(uint8_t,0x3fcb4991u)=1;
            PEER_CELL(uint8_t,0x3fcbb88du)=PEER_CURRENT_CONFIG;
            xQueueGenericSend(PEER_QUEUE,NULL,0,0);
        }
    }
    if (PEER_SWITCH) {
        uint32_t now=(uint32_t)(esp_timer_get_time()/1000);
        if (now-PEER_CELL(uint32_t,0x3fcbb884u)>6000) {
            PEER_SWITCH=0;
            PEER_CELL(uint8_t,0x3fcbb88du)=0;
            PEER_CELL(uint8_t,0x3fcbb869u)=0;
            link_send_wait100(0x12,0,NULL,0);
            sub_42036398("configuration switch did not land in %ums; back to the first configuration",6000);
        }
    }
    if (PEER_PRECAPTURE) {
        uint32_t now=(uint32_t)(esp_timer_get_time()/1000);
        if (now-PEER_CELL(uint32_t,0x3fcbb86cu)>3000) {
            uint8_t state=PEER_PRECAPTURE;
            sub_42036398("pre-capture of configuration %u did not land in %ums; %s",PEER_CELL(uint8_t,0x3fcbb875u),3000,state==1?"back to the first":"abandoned");
            PEER_PRECAPTURE=state==1?2:0;
            PEER_CELL(uint8_t,0x3fcbb88du)=0;
            if (state==1) {
                PEER_CELL(uint32_t,0x3fcbb86cu)=(uint32_t)(esp_timer_get_time()/1000);
                if (PEER_QUEUE) xQueueGenericSend(PEER_QUEUE,NULL,0,0);
            } else {
                PEER_CELL(uint8_t,0x3fcbb869u)=0;
                link_send_wait100(0x12,0,NULL,0);
            }
        }
    }
    uint32_t started=PEER_CELL(uint32_t,0x3fcb9860u);
    if (started) {
        uint32_t now=(uint32_t)(esp_timer_get_time()/1000);
        if (now-started>7999 && PEER_CELL(uint32_t,0x3fcb985cu)<3 && PEER_CELL(uint32_t,0x3fcb9860u) &&
            !PEER_RESTART && !PEER_SWITCH && !PEER_PRECAPTURE) {
            ++PEER_CELL(uint32_t,0x3fcb985cu);
            PEER_CELL(uint32_t,0x3fcb9860u)=now;
            sub_42036398("enumerate stuck >%dms -> host-stack restart %d/%d",8000,PEER_CELL(uint32_t,0x3fcb985cu),3);
            host_block_frame_interval_updates();
            usbh_deinitialize(0);
            vTaskDelay(50);
            usbh_initialize(0,0x60080000u,usb_host_event_callback);
            sub_420336f8();
        }
    }
}
