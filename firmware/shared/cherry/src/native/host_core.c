/* Ordinary C for Medius v3.6.2 host layouts. USB operations follow CherryUSB
 * (Copyright (c) 2022, sakumisu; Apache-2.0); its unchanged source and license
 * are included under src/cherryusb. */
#include "host_core.h"
#include <stdio.h>
#include <string.h>

static int hub_set_feature(HostHub *hub,uint8_t port,uint8_t feature)
{
    HostSetup *setup=hub->parent->setup;
    setup->bmRequestType=0x23;
    setup->bRequest=3;
    setup->wValue=feature;
    setup->wIndex=port;
    setup->wLength=0;
    return usbh_control_transfer(hub->parent,setup,NULL);
}

static int hub_clear_feature(HostHub *hub,uint8_t port,uint8_t feature)
{
    HostSetup *setup=hub->parent->setup;
    setup->bmRequestType=0x23;
    setup->bRequest=1;
    setup->wValue=feature;
    setup->wIndex=port;
    setup->wLength=0;
    return usbh_control_transfer(hub->parent,setup,NULL);
}

/* Native 0x4200b748. */
int usbh_hub_set_feature(HostHub *hub,uint8_t port,uint8_t feature)
{
    HostSetup root_setup;
    HostSetup *setup;
    int ret;
    if (hub->is_roothub) {
        setup=&root_setup;
        setup->bmRequestType=0x23;
        setup->bRequest=3;
        setup->wValue=feature;
        setup->wIndex=port;
        setup->wLength=0;
        ret=usbh_roothub_control(hub->bus,setup,NULL);
        if (feature==4 && ret>=0)
            hub->bus->event_handler(hub->bus->busid,hub->index,port,255,2);
        return ret;
    } else {
        ret=hub_set_feature(hub,port,feature);
        if (feature==4 && ret>=0)
            hub->bus->event_handler(hub->bus->busid,hub->index,port,255,2);
        return ret;
    }
}

/* Native 0x4200b7f4. */
int usbh_hub_clear_feature(HostHub *hub,uint8_t port,uint8_t feature)
{
    HostSetup root_setup;
    HostSetup *setup;
    if (hub->is_roothub) {
        setup=&root_setup;
        setup->bmRequestType=0x23;
        setup->bRequest=1;
        setup->wValue=feature;
        setup->wIndex=port;
        setup->wLength=0;
        return usbh_roothub_control(hub->bus,setup,NULL);
    } else return hub_clear_feature(hub,port,feature);
}

/* Native 0x4200b16c. */
extern HostBus native_usbhost_bus[];
extern size_t usb_osal_enter_critical_section(void);
extern void usb_osal_leave_critical_section(size_t);
extern HostPort *usbh_list_all_hubport(HostHub *,uint8_t,uint8_t);
HostPort *usbh_find_hubport(uint8_t busid,uint8_t hub_index,uint8_t hub_port)
{
    size_t flags=usb_osal_enter_critical_section();
    HostPort *port=usbh_list_all_hubport(&native_usbhost_bus[busid].roothub,hub_index,hub_port);
    usb_osal_leave_critical_section(flags);
    return port;
}

/* Native 0x4200af88. Transfer result is retained, including SETUP bytes. */
extern int usb_osal_mutex_take(void *);
extern int usb_osal_mutex_give(void *);
extern int usbh_submit_urb(HostUrb *);
static inline void fill_control_urb(HostUrb *urb,HostPort *hport,
                                   HostSetup *setup,uint8_t *buffer,
                                   uint32_t length,uint32_t timeout,
                                   void (*complete)(void *,int),void *arg)
{
    urb->hport=hport;
    urb->ep=&hport->ep0;
    urb->setup=setup;
    urb->transfer_buffer=buffer;
    urb->transfer_buffer_length=length;
    urb->timeout=timeout;
    urb->complete=complete;
    urb->arg=arg;
}
int usbh_control_transfer(HostPort *hport,HostSetup *setup,uint8_t *buffer)
{
    HostUrb *urb;
    volatile uint8_t retry=3;
    int ret;
    if (!hport || !setup) return -2;
    if (!hport->connected) return -3;
    urb=&hport->ep0_urb;
    usb_osal_mutex_take(hport->mutex);
resubmit:
    fill_control_urb(urb,hport,setup,buffer,setup->wLength,500,NULL,NULL);
    ret=usbh_submit_urb(urb);
    if (ret==0) ret=urb->actual_length;
    if (ret<0 && ret!=-14) {
        retry--;
        if (retry>0) goto resubmit;
    }
    usb_osal_mutex_give(hport->mutex);
    return ret;
}

extern void *usb_osal_mq_create(uint32_t);
extern int usb_osal_mq_send(void *,uintptr_t);
extern void *usb_osal_sem_create(uint32_t);
extern int usb_osal_sem_take(void *,uint32_t);
extern void usb_osal_sem_delete(void *);
extern void *usb_osal_thread_create(const char *,uint32_t,uint32_t,void (*)(void *),void *);
extern void usbh_hub_thread(void *);

/* Native 0x4200bc88. */
void usbh_hub_thread_wakeup(HostHub *hub)
{
    usb_osal_mq_send(hub->bus->hub_mq,(uintptr_t)hub);
}

/* Native 0x4200bc98. */
int usbh_hub_initialize(HostBus *bus)
{
    char thread_name[32]={0};
    HostHub *hub=&bus->roothub;
    hub->connected=true;
    hub->index=1;
    hub->is_roothub=true;
    hub->parent=NULL;
    hub->hub_addr=1;
    hub->nports=1;
    hub->int_buffer=bus->root_bitmap;
    hub->bus=bus;
    bus->hub_mq=usb_osal_mq_create(7);
    if (!bus->hub_mq) return -1;
    bus->hub_sem=usb_osal_sem_create(0);
    if (!bus->hub_sem) return -1;
    snprintf(thread_name,32,"usbh_hub%u",bus->busid);
    bus->hub_thread=usb_osal_thread_create(thread_name,8192,0,usbh_hub_thread,bus);
    if (!bus->hub_thread) return -1;
    return 0;
}

/* Native 0x4200bd30. */
int usbh_hub_deinitialize(HostBus *bus)
{
    if (!bus->hub_mq || !bus->hub_sem) return -2;
    usb_osal_mq_send(bus->hub_mq,0);
    usb_osal_sem_take(bus->hub_sem,UINT32_MAX);
    usb_osal_sem_delete(bus->hub_sem);
    bus->hub_mq=NULL;
    bus->hub_sem=NULL;
    bus->event_handler(bus->busid,0,0,255,13);
    return 0;
}

