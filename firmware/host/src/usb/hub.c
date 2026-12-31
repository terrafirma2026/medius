/* Medius host 3.6.2. Hub event delivery, port state and the USB worker. */
#include "medius_host_usb.h"

/* Native entry: 0x4200a668. */
/* Native body 191 bytes, ranges in spans.json, SHA-256 f95ba897ddbdbf81a7647c0f3b9c88d0ef840adcf8bd682efd66342dfb21348a */
/* Index match uses the one-based port number. The image inspects at most
 * four children, then recurses into the first eligible "hub" driver. */
HostHubPort *usbh_find_port_in_hub(HostHub *source, u32 index, u32 number)
{
    volatile HostHub *hub = source;
    if (hub->index == index) {
        if (!number || number > 4 || number > hub->port_count) return NULL;
        return hub->ports[number - 1].connected ? &source->ports[number - 1] : NULL;
    }
    u8 children = hub->port_count;
    for (u32 child = 0; child < children && child < 4; ++child) {
        volatile HostHubPort *port = &hub->ports[child];
        if (!port->connected) continue;
        u16 count = port->interface_count;
        if (!count) continue;
        volatile HostInterface *table = port->interfaces;
        for (u32 i = 0; i < count; ++i) {
            const HostClassDriver *driver = table[i].driver;
            if (!driver || !driver->name || strcmp(driver->name, "hub")) continue;
            HostHub *nested = table[i].private_data;
            if (!nested || !nested->connected) continue;
            HostHubPort *found = usbh_find_port_in_hub(nested, index, number);
            if (!found) {
                /* Preserve the original exceptional recursive-miss path at
                 * 0x4200a71f. It has no normal sibling-search continuation. */
                u32 ignored;
                __asm__ volatile ("memw\n\tl16ui %0, %1, 44\n\tbreak 1, 15"
                                  : "=a"(ignored) : "a"(found) : "memory");
            }
            return found;
        }
    }
    return NULL;
}

/* Native entry: 0x4200b16c. */
/* Native body 50 bytes, ranges in spans.json, SHA-256 67cdd1e1ae8a7b101d41f21244441099a7dae0bc4c5711372a8fe3c2eb88b819 */
/* The returned pointer is borrowed. Only lookup is covered by the lock. */
HostHubPort *usbh_find_hubport(u8 bus, u8 hub, u8 port)
{
    u32 token = usbh_critical_enter();
    HostBus *buses = (HostBus *)0x3fcb41f0u;
    HostHubPort *found = usbh_find_port_in_hub(&buses[bus].root_hub, hub, port);
    usbh_critical_exit(token);
    return found;
}

/* Native entry: 0x4200adfc. */
/* Native body 255 bytes, ranges in spans.json, SHA-256 dd688f939a7fad6ea06f63d965b9357d3262064af997fe0d3cd0573428225264 */
/* Disconnect before cancelling EP0. Emit per-interface removals before
 * deleting the mutex, then a port event before detaching the graph. */
void usbh_hubport_release(HostHubPort *owner)
{
    volatile HostHubPort *port = owner;
    if (!port->connected) return;
    port->connected = 0;
    usbh_kill_urb(&owner->control);
    u8 address = port->address;
    if (address && address <= 126) {
        volatile HostBus *bus = port->bus;
        u32 mask = 1u << (address & 31);
        u32 word = bus->address_bitmap[address >> 5];
        if (word & mask) bus->address_bitmap[address >> 5] = word & ~mask;
    }
    usbh_disconnect_entries(owner, 0);
    void *mutex = port->mutex;
    port->num_interfaces = 0;
    usb_osal_mutex_take(mutex);
    usb_osal_mutex_delete(port->mutex);
    usb_event(port, 255, 4);
    port->interface_count = 0;
    void *storage = port->storage;
    usb_fence();
    port->interfaces = NULL;
    port->storage = NULL;
    if (storage) usbh_retire_descriptor_storage(owner, storage);
}

/* Native entry: 0x4200b680. */
/* Native body 198 bytes, ranges in spans.json, SHA-256 1d0d501e10399710bdfc6efc51197a42a92df338647839a870c62c84733118e7 */
/* Root requests use the controller directly. External hub replies use
 * a per-bus 256-byte buffer and require a fitting full packet allocation. */
int usbh_hub_get_port_status(HostHub *owner, u32 number, HostPortStatus *out)
{
    volatile HostHub *hub = owner;
    if (hub->root) {
        UsbSetup setup = {.half = {0x00a3, 0, (u16)number, 4}};
        return usbh_roothub_control(hub->bus, &setup, out);
    }
    HostHubPort *port = hub->upstream;
    UsbSetup *setup = port->setup;
    volatile u8 *s = setup->bytes;
    s[0] = 0xa3;
    s[4] = (u8)number;
    s[1] = 0;
    s[2] = 0;
    s[3] = 0;
    s[5] = 0;
    s[6] = 4;
    s[7] = 0;
    u32 mps = usb_le16(port->ep0.max_packet) & 0x7ff;
    if (!mps || ((mps + 3) / mps) * mps > 256) return -7;
    u8 *pool = (u8 *)0x3fca8facu;
    int rc = usbh_control_transfer(port, setup, pool + 256u * hub->bus->id);
    if (rc >= 0) memcpy(out, pool + 256u * hub->bus->id, 4);
    return rc;
}

static int port_feature(volatile HostHub *hub, u8 number, u8 feature, u8 request)
{
    if (hub->root) {
        UsbSetup setup = {.half = {(u16)(0x23 | ((u16)request << 8)), feature, number, 0}};
        return usbh_roothub_control(hub->bus, &setup, NULL);
    }
    HostHubPort *port = hub->upstream;
    UsbSetup *setup = port->setup;
    volatile u8 *s = setup->bytes;
    s[0] = 0x23;
    s[1] = request;
    s[2] = feature;
    s[3] = 0;
    s[4] = number;
    s[5] = 0;
    s[6] = 0;
    s[7] = 0;
    return usbh_control_transfer(port, setup, NULL);
}

/* Native entry: 0x4200b748. */
/* Native body 172 bytes, ranges in spans.json, SHA-256 cd712e1369c54fa86e26bb9f018592325b10740e536d2c235552c49ff6b90efb */
/* Successful PORT_RESET requests also dispatch event 2. */
int usbh_hub_set_port_feature(HostHub *owner, u8 number, u8 feature)
{
    volatile HostHub *hub = owner;
    int rc = port_feature(hub, number, feature, 3);
    if (rc >= 0 && feature == 4) {
        volatile HostBus *bus = hub->bus;
        u8 index = hub->index;
        HostEventHandler notify = bus->event;
        notify(bus->id, index, number, 255, 2);
    }
    return rc;
}

/* Native entry: 0x4200b7f4. */
/* Native body 127 bytes, ranges in spans.json, SHA-256 adff1e70539dadc01f7f7af0a3d1ca78023e972ab944fb6465677a336dd1686d */
int usbh_hub_clear_port_feature(HostHub *owner, u8 number, u8 feature)
{
    return port_feature(owner, number, feature, 1);
}

/* These three helpers recover internal loops in usbh_hub_thread. */
static int debounce(HostHub *hub, u8 number, HostPortStatus *sample)
{
    u32 stable_ms = 0;
    u16 last = 0;
    for (u32 i = 0; i < 60; ++i) {
        if (usbh_hub_get_port_status(hub, number, sample) < 0) continue;
        u16 connected = sample->status & 1;
        if (sample->changes & 1) {
            usbh_hub_clear_port_feature(hub, number, 16);
            stable_ms = 0;
        } else if (last != connected) {
            stable_ms = 0;
        } else {
            stable_ms += 25;
            if (stable_ms >= 100) return connected;
        }
        usb_osal_msleep(25);
        last = connected;
    }
    return -1;
}

static void reset_and_enumerate(HostHub *owner, u8 number, HostHubPort *child,
                                HostPortStatus *sample)
{
    volatile HostHub *hub = owner;
    for (u32 attempt = 0; attempt < 4; ++attempt) {
        volatile HostBus *bus = hub->bus;
        u8 index = hub->index;
        u8 id = bus->id;
        bus->event(id, index, number, 255, 3);
        if (usbh_hub_set_port_feature(owner, number, 4) < 0) return;
        if (!hub->root) {
            for (u32 i = 0; i < 80; ++i) {
                usb_osal_msleep(10);
                if (usbh_hub_get_port_status(owner, number, sample) < 0 ||
                    !(sample->status & 16)) break;
            }
        }
        usb_osal_msleep(50);
        if (usbh_hub_get_port_status(owner, number, sample) < 0) return;
        u16 status = sample->status;
        if ((status & 0x12) != 2) {
            usbh_hubport_release(child);
            return;
        }
        if ((sample->changes & 16) &&
            usbh_hub_clear_port_feature(owner, number, 20) < 0) return;

        u8 speed;
        if (status & 0x100) {
            speed = (status & 0x400) ? 3 : (status & 0x200) ? 1 : 2;
        } else if (status & 0x200) {
            speed = 5;
        } else {
            return;
        }
        usbh_hubport_release(child);
        memset(child, 0, sizeof *child);
        HostHubPort *upstream = hub->upstream;
        volatile HostHubPort *port = child;
        port->parent = owner;
        port->depth = upstream ? (u8)(upstream->depth + 1) : 1;
        port->speed = speed;
        port->number = number;
        HostBus *parent_bus = hub->bus;
        port->connected = 1;
        port->bus = parent_bus;
        void *mutex = usb_osal_mutex_create();
        port->mutex = mutex;
        if (!mutex) for (;;) __asm__ volatile ("" ::: "memory");
        int rc = usbh_enumerate(child);
        if (rc >= 0) return;
        usbh_hubport_release(child);
        if (attempt == 3 || !((rc >= -12 && rc <= -8) || rc == -14)) return;
        if (usbh_hub_get_port_status(owner, number, sample) < 0 ||
            !(sample->status & 1) || (sample->changes & 1)) return;
    }
}

static void handle_hub_bitmap(HostHub *owner, HostPortStatus *sample)
{
    volatile HostHub *hub = owner;
    u16 bitmap;
    u32 token = usbh_critical_enter();
    memcpy(&bitmap, hub->interrupt_bitmap, 2);
    usbh_critical_exit(token);
    u8 count = hub->port_count;
    for (u8 n = 1; n <= count && n <= 4; ++n) {
        if (!(bitmap & (1u << n))) continue;
        bitmap &= (u16)~(1u << n);
        if (usbh_hub_get_port_status(owner, n, sample) >= 0) {
            u16 changes = sample->changes;
            if (changes) {
                u16 status = sample->status;
                /* A failure repeats the same feature until it clears. */
                for (u8 bit = 0; changes; ++bit) {
                    u16 mask = (u16)(1u << bit);
                    if (!(changes & mask)) continue;
                    while (usbh_hub_clear_port_feature(owner, n, 16 + bit) < 0) {}
                    changes &= (u16)~mask;
                }
                if (sample->changes & 1) {
                    HostHubPort *child = &owner->ports[n - 1];
                    usbh_hubport_release(child);
                    if (status & 1) {
                        int connected = debounce(owner, n, sample);
                        if (connected < 0) break;
                        if (connected) reset_and_enumerate(owner, n, child, sample);
                        else usbh_hubport_release(child);
                    }
                }
            }
        }
        count = hub->port_count;
    }
    if (!hub->root && hub->connected) usb_osal_timer_start(hub->interrupt_timer);
}

/* Native entry: 0x4200b874. */
/* Native body 1027 bytes, ranges in spans.json, SHA-256 f777ce27158ce4fff3d8034da959125220e7ebcbcfabfb47962f1c1706224d4f */
/* The queue transports a pointer or one of two control values. Zero shuts
 * the controller down. One processes the single configuration request. */
void usbh_hub_thread(HostBus *owner)
{
    volatile HostBus *bus = owner;
    u8 id = bus->id;
    bus->event(id, 0, 0, 255, 12);
    usb_hc_init(owner);
    HostPortStatus sample;
    for (;;) {
        u32 message;
        if (usb_osal_mq_recv(bus->hub_queue, &message, UINT32_MAX) < 0) continue;
        if (message == 0) break;
        if (message == 1) {
            usbh_process_configuration_request(owner);
            continue;
        }
        HostHub *hub = (HostHub *)(uintptr_t)message;
        if (hub->connected) handle_hub_bitmap(hub, &sample);
    }
    for (u8 i = 0; i < bus->root_hub.port_count; ++i)
        usbh_hubport_release(&owner->root_hub.ports[i]);
    usb_hc_deinit(owner);
    usb_osal_mq_delete(bus->hub_queue);
    usb_osal_sem_give(bus->shutdown_sem);
    usb_osal_thread_delete(NULL);
}

/* Native entry: 0x4200bc88. */
/* Native body 16 bytes, ranges in spans.json, SHA-256 1fdb350fc7a222dbe5d1da0c76e07d1e651d1161fe64135f8480b57e757e651f */
void usbh_notify_hub(HostHub *hub)
{
    usbh_queue_send_value(hub->bus->hub_queue, (u32)(uintptr_t)hub);
}

/* Native entry: 0x4200bc98. */
/* Native body 152 bytes, ranges in spans.json, SHA-256 a907e1370c5b98d35eae905266b0bc383df742dac1675450c8d99c2ed3944cb2 */
/* One root port, seven queue entries, one completion semaphore and an
 * 8192-byte task. Partially created resources remain installed on failure. */
int usbh_hub_initialize(HostBus *owner)
{
    volatile HostBus *bus = owner;
    char name[32] = {0};
    bus->root_hub.connected = 1;
    bus->root_hub.root = 1;
    bus->root_hub.index = 1;
    bus->root_hub.address = 1;
    bus->root_hub.upstream = NULL;
    bus->root_hub.port_count = 1;
    bus->root_hub.interrupt_bitmap = owner->root_bitmap;
    bus->root_hub.bus = owner;
    void *queue = usb_osal_mq_create(7);
    bus->hub_queue = queue;
    if (!queue) return -1;
    void *sem = usb_osal_sem_create(0);
    bus->shutdown_sem = sem;
    if (!sem) return -1;
    snprintf(name, sizeof name, "usbh_hub%u", (unsigned)bus->id);
    void *task = usb_osal_thread_create(name, 8192, 0, usbh_hub_thread, owner);
    bus->hub_task = task;
    return task ? 0 : -1;
}

/* Native entry: 0x4200bd30. */
/* Native body 66 bytes, ranges in spans.json, SHA-256 33a8cdbeaf9481da3cbee3af7cb57a3f293031e2888a856ec9f308a090a0a9a8 */
/* Queue deletion belongs to the worker. Wait for its signal before clearing
 * the shared handles and notifying the application. */
int usbh_hub_shutdown(HostBus *owner)
{
    volatile HostBus *bus = owner;
    void *queue = bus->hub_queue;
    if (!queue || !bus->shutdown_sem) return -2;
    usbh_queue_send_value(queue, 0);
    usb_osal_sem_take(bus->shutdown_sem, UINT32_MAX);
    usb_osal_sem_delete(bus->shutdown_sem);
    HostEventHandler notify = bus->event;
    u8 id = bus->id;
    bus->hub_queue = NULL;
    bus->shutdown_sem = NULL;
    notify(id, 0, 0, 255, 13);
    return 0;
}
