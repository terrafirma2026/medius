/* The active device owns a 0xca8-byte allocation. Report slots and
 * transfer state follow the common gamepad header. */
#include "gamepad.h"

#define CELL(type, address) (*(type volatile *)(uintptr_t)(address))
#define ACTIVE CELL(gamepad_device *, 0x3fcd3bcc)
#define ENDPOINTS CELL(uint16_t, 0x3fcb854c)
#define PENDING CELL(uint8_t, 0x3fcd3bc9)
#define IDENTITY CELL(void *, 0x3fcd3b30)
#define IDENTITY_SIZE CELL(uint16_t, 0x3fcd3b2e)

extern void free(void *);
extern void *malloc(size_t);
extern uint32_t esp_log_timestamp(void);
extern void esp_log(uint32_t, const char *, const char *, ...);
extern int64_t esp_timer_get_time(void);
extern void sub_40389954(void);
extern void sub_40388e64(void);
extern void sub_4201170c(void *, uint16_t, uint64_t, uint32_t);
extern int sub_42011110(void *, uint16_t, uint32_t, uint8_t);
extern int sub_4037e524(void *, unsigned);
extern void sub_4203aa88(uint32_t, const int16_t *);
extern void sub_42013208(uint32_t);
extern void sub_42017d30(void *);
extern void sub_4201cb7c(const void *, uint8_t *);
extern void invoke_4204b714(uint32_t);
extern void sub_4201188c(void);
extern void sub_42010da4(void);
extern void sub_403888d8(uint64_t);
extern int sub_40388d0c(uint64_t);
extern void sub_403884bc(void);
extern int sub_4038bc84(void *);
extern void sub_40388804(uint64_t, void *, void *, uint8_t *);
extern int sub_4038946c(uint64_t, void *, uint8_t);
extern int sub_403883dc(uint64_t, void *, uint8_t);
extern int sub_42010ea4(uint64_t, void *, void *, uint8_t, void *, uint16_t);
extern int sub_40388de8(uint64_t, void *, void *);
extern int sub_420117c0(uint64_t, void *, void *, void *, uint16_t);
extern void sub_4038c864(void *, void *, uint64_t, void *);
extern void sub_4038851c(int, void *, uint16_t, void *, void *, uint64_t);

static uint8_t *bytes(gamepad_device *pad)
{
    return (uint8_t *)pad;
}

static uintptr_t operation(gamepad_device *pad, unsigned index)
{
    return ((const uintptr_t *)pad->operations_address)[index];
}

static bool ready(gamepad_device *pad)
{
    return (pad->version & 255) && (pad->version >> 8);
}

/* 0x42011ba8. Only enabled endpoint numbers deliver nonempty packets. */
void sub_42011ba8(unsigned endpoint, void *packet, uint16_t size, uint32_t source)
{
    sub_40389954();
    if (ACTIVE && (ENDPOINTS & (1U << (endpoint & 15))) && size)
        sub_4201170c(packet, size, esp_timer_get_time(), source);
}

/* 0x42011bfc. Nonmatching output endpoints are acknowledged without processing. */
int sub_42011bfc(uint8_t endpoint, void *packet, uint16_t size, uint32_t source)
{
    gamepad_device *pad = ACTIVE;
    if (!pad || !operation(pad, 13) || pad->output_endpoint != endpoint)
        return 1;
    return sub_42011110(packet, size, source, 0);
}

/* 0x42011c2c. */
void sub_42011c2c(uint8_t interface, void *packet, uint16_t size, uint32_t source, uint8_t flags)
{
    gamepad_device *pad = ACTIVE;
    if (pad && operation(pad, 13) && pad->is_hid && (uint8_t)pad->version &&
        pad->interface_number == interface)
        sub_42011110(packet, size, source, flags);
}

/* 0x42011c68. Defer the fallback report until 8 ms have elapsed. */
int sub_42011c68(uint8_t endpoint, void *packet, uint16_t capacity)
{
    uint64_t now = esp_timer_get_time();
    gamepad_device *pad = ACTIVE;
    if (!pad || pad->output_endpoint != endpoint || !ready(pad))
        return 0;
    uint32_t before[11], after[11];
    uint8_t changed;
    sub_40388804(now, before, after, &changed);
    int size = 0;
    if (sub_4038946c(now, after, changed)) {
        size = sub_42010ea4(now, before, after, changed, packet, capacity);
    } else {
        uint64_t last = *(uint64_t *)(bytes(ACTIVE) + 0xa38);
        if ((int64_t)(now - last) >= 8000 && sub_40388de8(now, before, after))
            size = sub_420117c0(now, before, after, packet, capacity);
    }
    sub_40388e64();
    return size;
}

/* 0x42011d74. Status -7 and -6 do not consume a retry. */
void sub_42011d74(uint8_t status)
{
    uint8_t *state = bytes(ACTIVE);
    if (!state)
        return;
    uint16_t mask = *(uint16_t *)(state + 0xa48);
    uint8_t *retries = state + (mask ? 0xa46 : 0xa45);
    if (!status) {
        *retries = 0;
        return;
    }
    if ((uint8_t)(status + 7) >= 2 && *retries < 3)
        ++*retries;
    if (mask) {
        if (*retries < 3)
            *(uint16_t *)(state + 0xa4a) |= mask;
    } else {
        state[0xa44] = state[0xa43];
        *(uint64_t *)(state + 0xa30) = *(uint64_t *)(state + 0xa28) + 8000;
    }
    sub_40388e64();
}

/* 0x42011e08. Refresh the one-second deadline even during configuration. */
int sub_42011e08(gamepad_device **owner, void *packet, uint16_t capacity)
{
    uint64_t now = esp_timer_get_time();
    gamepad_device *pad = ACTIVE;
    if (!pad)
        return 0;
    *(uint64_t *)(bytes(pad) + 0xc20) = now + 1000000;
    if (!ready(pad))
        return 0;
    *owner = pad;
    uint32_t before[11], after[11];
    uint8_t changed;
    sub_40388804(now, before, after, &changed);
    if (sub_403883dc(now, after, changed)) {
        int size = sub_42010ea4(now, before, after, changed, packet, capacity);
        if (size)
            return size;
    }
    return sub_420117c0(now, before, after, packet, capacity);
}

/* 0x42011ecc. Decode and transform a HID interface report in a private copy. */
void sub_42011ecc(uint8_t interface, void *packet, uint16_t size)
{
    sub_40389954();
    gamepad_device *pad = ACTIVE;
    if (!pad || !pad->is_hid || !(uint8_t)pad->version || pad->interface_number != interface ||
        !sub_4038bc84(bytes(pad) + 0x370))
        return;
    uint32_t input[18], output[18];
    pad = ACTIVE;
    rom_memcpy(input, bytes(pad) + 0xa58, 72);
    typedef int (*Decoder)(gamepad_device *, void *, uint16_t, void *);
    int kind = ((Decoder)operation(pad, 1))(pad, packet, size, input);
    if (kind < 0 || !operation(ACTIVE, 3))
        return;
    uint64_t now = esp_timer_get_time();
    sub_4038c864(bytes(ACTIVE) + 0x370, input, now, output);
    sub_4038851c(kind, packet, size, input, output, now);
    sub_403888d8(now);
}

/* 0x42012b40. The last matching endpoint pair wins. */
void sub_42012b40(void)
{
    gamepad_device *pad = ACTIVE;
    if (!pad)
        return;
    if (pad->is_hid) {
        uint8_t rows[16][3];
        int count = sub_4037e524(rows, 16);
        pad = ACTIVE;
        if (count <= 0 && !pad)
            return;
        for (int i = 0; i < count; ++i) {
            if (rows[i][0] == pad->interface_number) {
                pad->input_endpoint = rows[i][1];
                pad->output_endpoint = rows[i][2];
            }
        }
    }
    sub_40388e64();
}

/* 0x42012bd4. A failed allocation leaves no previous identity. */
void gamepad_allocate_identity(const void *data, uint16_t length)
{
    free(IDENTITY);
    void *copy = length ? malloc(length) : NULL;
    IDENTITY = copy;
    IDENTITY_SIZE = copy ? length : 0;
    if (copy)
        rom_memcpy(copy, data, length);
    else if (length) {
        const char *tag = (const char *)0x3c056de0;
        esp_log(1, tag, (const char *)0x3c056dec, esp_log_timestamp(), tag, length);
    }
}

/* 0x42012c38. Return the previous output endpoint after detaching. */
uint8_t sub_42012c38(void)
{
    gamepad_device *pad = ACTIVE;
    uint8_t endpoint = pad ? pad->output_endpoint : 0;
    ENDPOINTS = 0;
    CELL(uint8_t, 0x3fcb8556) = 255;
    CELL(uint8_t, 0x3fcb8557) = 0;
    CELL(uint8_t, 0x3fcd3bc8) = 0;
    PENDING = 0;
    sub_4203aa88(0, NULL);
    CELL(uint8_t, 0x3fcd3b34) = 0;
    sub_42013208(0);
    free(ACTIVE);
    ACTIVE = NULL;
    return endpoint;
}

/* 0x42012cb0. Reset the active driver and install two inactive trigger effects. */
void sub_42012cb0(void)
{
    sub_40389954();
    gamepad_device *pad = ACTIVE;
    if (!pad)
        return;
    typedef void (*Reset)(gamepad_device *);
    Reset reset = (Reset)operation(pad, 9);
    if (reset) {
        reset(pad);
        pad = ACTIVE;
    }
    if (!(pad->version >> 8)) {
        sub_42017d30(bytes(pad) + 0x370);
        pad = ACTIVE;
    }
    rom_memset(bytes(pad) + 0x990, 0, 200);
    sub_4201cb7c((const uint8_t[5]){0}, bytes(ACTIVE) + 0x99c);
    sub_4201cb7c((const uint8_t[5]){0}, bytes(ACTIVE) + 0x9a7);
    invoke_4204b714(0x10000);
    sub_4201188c();
    sub_42010da4();
    uint64_t now = esp_timer_get_time();
    sub_403888d8(now);
    PENDING = sub_40388d0c(now);
    sub_40388e64();
}

/* 0x42013018. */
void sub_42013018(void)
{
    sub_40389954();
    gamepad_device *pad = ACTIVE;
    if (!pad)
        return;
    if (!(bytes(pad)[0xc03] & 128))
        sub_403884bc();
    if (bytes(pad)[13]) {
        typedef void (*Refresh)(gamepad_device *, void *, uint16_t);
        ((Refresh)operation(pad, 12))(pad, bytes(pad) + 0xbc2, 64);
        pad = ACTIVE;
    }
    bytes(pad)[0xc06] = 0;
    if (sub_4038bc84(bytes(pad) + 0x370)) {
        pad = ACTIVE;
        const uint8_t *driver = (const uint8_t *)pad->operations_address;
        if (!driver[0] && !bytes(pad)[0x989])
            bytes(pad)[0xc08] |= bytes(pad)[0xc0b] & ~driver[1];
    }
    PENDING = sub_40388d0c(esp_timer_get_time());
    sub_40388e64();
}
