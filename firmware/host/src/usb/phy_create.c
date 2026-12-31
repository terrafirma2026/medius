#include <stdint.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    unsigned controller, target, mode, speed;
    const int *external_pins, *otg_pins;
} PhyConfig;

typedef struct {
    unsigned target, controller, status, speed;
    int *pins;
    void *wrap;
} Phy;
typedef struct {
    Phy *slot[3];
    unsigned references;
} PhyManager;
typedef struct {
    const int *external, *otg, *internal;
} PhySignals;

#define MANAGER (*(PhyManager **)0x3fcd5db0)
#define LOCK ((void *)0x3fca6618)
#define SIGNALS ((const PhySignals *)0x3c052e78)
enum { INTERNAL = 0, EXTERNAL = 2, NO_MEMORY = 0x101, INVALID = 0x102 };

extern void xPortEnterCriticalTimeout(void *, int);
extern void vPortExitCritical(void *);
extern int usb_phy_get_phy_status(unsigned, unsigned *);
extern void periph_rcc_enter(void);
extern void periph_rcc_exit(void);
extern void _usb_wrap_hal_init(void *);
extern void usb_wrap_hal_phy_set_external(void *, int);
extern void usb_serial_jtag_hal_phy_set_external(void *, int);
extern int phy_configure_pin_input(int, int);
extern int phy_configure_pin_output(int, int);
extern int usb_phy_otg_set_mode(Phy *, unsigned);
extern unsigned esp_log_timestamp(void);
extern void esp_log(unsigned, const char *, const char *, ...);
extern void __assert_func(const char *, int, const char *, const char *) __attribute__((noreturn));

static int report(int status, uintptr_t format, uintptr_t function, int line)
{
    const char *tag = (const char *)0x3c045b18;
    esp_log(1, tag, (const char *)format, esp_log_timestamp(), tag, (const char *)function, line);
    return status;
}

static int install_manager(void)
{
    xPortEnterCriticalTimeout(LOCK, -1);
    PhyManager *active = MANAGER;
    vPortExitCritical(LOCK);
    if (active)
        return 0;

    /* Allocate outside the critical section and allow another task to win. */
    PhyManager *candidate = calloc(1, sizeof(*candidate));
    if (!candidate)
        return report(NO_MEMORY, 0x3c045d2c, 0x3c052aa0, 211);
    xPortEnterCriticalTimeout(LOCK, -1);
    active = MANAGER;
    if (!active)
        MANAGER = candidate;
    vPortExitCritical(LOCK);
    if (active)
        free(candidate);
    return 0;
}

static void connect_external(const int *pins)
{
    const int *signal = SIGNALS->external;
    if (!pins || !signal) {
        report(INVALID, 0x3c045be0, 0x3c052a80, 92);
        abort();
    }
    int error = 0;
    for (unsigned i = 0; i < 3; i++)
        error |= phy_configure_pin_input(pins[i], signal[i]);
    for (unsigned i = 3; i < 8; i++)
        error |= phy_configure_pin_output(pins[i], signal[i]);
    if (error)
        abort();
}

static void connect_otg(const int *pins)
{
    const int *signal = SIGNALS->otg;
    if (!signal) {
        report(INVALID, 0x3c045be0, 0x3c052a30, 112);
        abort();
    }
    int error = phy_configure_pin_input(pins[0], signal[0]);
    error |= phy_configure_pin_input(pins[1], signal[1]);
    error |= phy_configure_pin_input(pins[2], signal[3]);
    error |= phy_configure_pin_input(pins[7], signal[2]);
    error |= phy_configure_pin_input(pins[8], signal[4]);
    for (unsigned i = 3; i <= 6; i++)
        error |= phy_configure_pin_output(pins[i], signal[i + 2]);
    error |= phy_configure_pin_output(pins[9], signal[9]);
    error |= phy_configure_pin_output(pins[10], signal[10]);
    if (error)
        abort();
}

/* 0x42021ddc. Claim the requested physical interface and connect its GPIOs. */
int usb_new_phy(const PhyConfig *config, Phy **handle)
{
    unsigned target = config->target;
    if (target >= 3)
        return report(INVALID, 0x3c045c3c, 0x3c052ab0, 261);
    if (config->controller >= 2)
        return report(INVALID, 0x3c045c74, 0x3c052ab0, 262);
    if (target == EXTERNAL && !config->external_pins)
        return report(INVALID, 0x3c045cb0, 0x3c052ab0, 263);
    if (target == 1)
        return report(0x106, 0x3c045cf0, 0x3c052ab0, 271);
    if (install_manager())
        return report(NO_MEMORY, 0x3c045d5c, 0x3c052ab0, 274);

    int result;
    Phy *phy = calloc(1, sizeof(*phy));
    if (!phy) {
        result = report(NO_MEMORY, 0x3c045d94, 0x3c052ab0, 278);
        goto cleanup;
    }
    xPortEnterCriticalTimeout(LOCK, -1);
    usb_phy_get_phy_status(target, &phy->status);
    if (phy->status) {
        vPortExitCritical(LOCK);
        result = report(0x103, 0x3c045dc0, 0x3c052ab0, 294);
        goto cleanup;
    }
    MANAGER->references++;
    MANAGER->slot[target] = phy;
    vPortExitCritical(LOCK);

    phy->target = target;
    phy->controller = config->controller;
    phy->status = 1;
    periph_rcc_enter();
    _usb_wrap_hal_init(&phy->wrap);
    periph_rcc_exit();
    if (!config->controller)
        usb_wrap_hal_phy_set_external(&phy->wrap, target == EXTERNAL);
    else if (config->controller == 1) {
        usb_serial_jtag_hal_phy_set_external(NULL, config->target == EXTERNAL);
        phy->speed = 2;
    }

    if (target == INTERNAL) {
        const int *pins = SIGNALS->internal;
        if (!pins)
            __assert_func(NULL, 0, NULL, NULL);
        volatile uint32_t *mux = (volatile uint32_t *)0x60009004;
        mux[pins[1]] |= 0xc00;
        mux[pins[0]] |= 0xc00;
    }
    *handle = phy;
    if (target == EXTERNAL) {
        phy->pins = calloc(1, 32);
        if (!phy->pins) {
            /* The original publishes the handle before this allocation.
             * It does not undo the manager claim on this error path. */
            result = report(NO_MEMORY, 0x3c045dec, 0x3c052ab0, 340);
            goto cleanup;
        }
        memcpy(phy->pins, config->external_pins, 32);
        connect_external(phy->pins);
    }
    if (config->mode && usb_phy_otg_set_mode(*handle, config->mode))
        abort();
    if (config->otg_pins && !phy->controller)
        connect_otg(config->otg_pins);
    return 0;

cleanup:
    if (phy) {
        free(phy->pins);
        free(phy);
    }
    if (!MANAGER->references) {
        free(MANAGER);
        MANAGER = NULL;
    }
    return result;
}
