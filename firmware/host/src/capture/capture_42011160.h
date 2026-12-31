/* Medius K4 v3.6.2 host, register-level C reconstruction.
 * A caller supplies the logical registers after window rotation, with the
 * incoming stack pointer in a1. On a normal return, a1 has been restored
 * and a2 holds the return value. Reads and writes use little-endian bytes.
 * call8 receives the caller's register array, with the link in a8 and
 * arguments beginning at a10. Model the callee's effects on memory and
 * a8..a15, then return true to resume execution or false to end the trace.
 * The caller provides the stack, mapped memory and implementations of calls.
 */
#ifndef MEDIUS_CAPTURE_42011160_H
#define MEDIUS_CAPTURE_42011160_H
#include <stdbool.h>
#include <stdint.h>

typedef struct {
    void *ctx;
    uint32_t a[16];
    uint32_t (*read)(void *ctx, uint32_t address, unsigned bytes);
    void (*write)(void *ctx, uint32_t address, unsigned bytes, uint32_t value);
    void (*fence)(void *ctx);
    bool (*call8)(void *ctx, uint32_t target, uint32_t a[16]);
} MediusCaptureFrame;

typedef enum {
    MEDIUS_CAPTURE_RETURNED,
    MEDIUS_CAPTURE_STOPPED,
    MEDIUS_CAPTURE_DIVIDE_BY_ZERO
} MediusCaptureStatus;

MediusCaptureStatus medius_capture_42011160(MediusCaptureFrame *m);
#endif
