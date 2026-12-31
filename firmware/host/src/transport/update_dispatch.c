#include <stdint.h>
#define SESSION ((void *)0x3fcc2f70)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern uint64_t esp_timer_get_time(void);
extern void host_send_image_status(void);
extern void sub_4203ca98(unsigned);
extern void link_set_baud_probe_inhibit(unsigned);
extern void led_set_status(unsigned);
extern int link_update_reply(uint8_t, uint8_t, uint32_t);
extern int sub_4201b750(void *, uint32_t, const uint8_t *, unsigned *);
extern int update_session_is_staged(void *);
extern void host_usb_log(const char *, ...);
extern unsigned sub_420263fc(void *, uint16_t, const void *, uint16_t, unsigned *, uint8_t *);
extern int sub_4201b7e8(void *, unsigned *);
extern void app_42026528_release_if_active(void *);
extern int ota_select_boot_image(void);
extern void vTaskDelay(unsigned);
extern void esp_restart(void);

static void update_mode(unsigned enabled)
{
    sub_4203ca98(enabled);
    link_set_baud_probe_inhibit(enabled);
    led_set_status(enabled ? 3 : 0);
}

/* 0x4200e5a8. Handle status, session, chunk, finish,
 * cancellation and activation messages from the other processor. */
void host_update_link_dispatch(uint8_t type, const uint8_t *data, uint16_t size)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcb3174;
    unsigned detail = 0;
    if (type == 45) {
        host_send_image_status();
        goto done;
    }
    *(unsigned *)0x3fcc2f6c = esp_timer_get_time();
    switch (type) {
    case 44:
        if (size)
            update_mode(data[0] != 0);
        break;
    case 39: {
        if (size < 36) {
            link_update_reply(0, 26, 0);
            break;
        }
        update_mode(1);
        unsigned total = data[0] | data[1] << 8 | data[2] << 16 | (unsigned)data[3] << 24;
        int status = sub_4201b750(SESSION, total, data + 4, &detail);
        int sent = link_update_reply(0, status, detail);
        if (status != 1 && !update_session_is_staged(SESSION))
            update_mode(0);
        host_usb_log((const char *)0x3c043418, total, status,
                     sent ? (const char *)0x3c043408 : (const char *)0x3c043410);
        break;
    }
    case 40: {
        if (size < 3) {
            link_update_reply(1, 26, 1);
            break;
        }
        uint8_t ack = 0;
        unsigned status = sub_420263fc(SESSION, data[0] | data[1] << 8,
                                       data + 2, size - 2, &detail, &ack);
        if (status || ack)
            link_update_reply(1, status ? status : 2, detail);
        break;
    }
    case 42: {
        int status = sub_4201b7e8(SESSION, &detail);
        link_update_reply(2, status, detail);
        break;
    }
    case 43:
        app_42026528_release_if_active(SESSION);
        link_update_reply(3, 0, 0);
        update_mode(0);
        break;
    case 47: {
        if (!update_session_is_staged(SESSION)) {
            link_update_reply(4, 25, 0);
            break;
        }
        int error = ota_select_boot_image();
        if (error) {
            link_update_reply(4, error == -1000 ? 25 : 22, error);
            break;
        }
        link_update_reply(4, 0, 0);
        vTaskDelay(50);
        esp_restart();
        break;
    }
    }
done:
    if (saved != *(volatile unsigned *)0x3fcb3174)
        __stack_chk_fail();
}
