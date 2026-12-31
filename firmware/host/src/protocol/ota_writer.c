#include <stdint.h>
#include <stddef.h>
#include <string.h>

typedef struct {
    uint8_t hashing;
    uint32_t operation[24];
    uint8_t writing;
    const void *staged;
    const void *target;
    uint32_t handle;
} OtaWriter;
_Static_assert(offsetof(OtaWriter, handle) == 112, "OTA writer layout");
#define WRITER ((OtaWriter *)0x3fcd5c90)
#define STACK_GUARD (*(volatile uint32_t *)0x3fcb3174)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int psa_hash_setup(void *, uint32_t);
extern int psa_hash_update(void *, const void *, size_t);
extern int psa_hash_finish(void *, uint8_t *, size_t, size_t *);
extern int psa_hash_abort(void *);
extern int esp_ota_abort(uint32_t);

/* 0x4201ba68. Start the per-transfer SHA-256 operation. */
void ota_digest_start(void *context)
{
    (void)context;
    if (WRITER->hashing) psa_hash_abort(WRITER->operation);
    memset(WRITER->operation, 0, sizeof(WRITER->operation));
    WRITER->hashing = psa_hash_setup(WRITER->operation, 0x02000009) == 0;
}

/* 0x4201bae4. Consume the same chunk as the writer. */
void ota_digest_update(void *context, const void *data, uint16_t size)
{
    (void)context;
    if (WRITER->hashing) psa_hash_update(WRITER->operation, data, size);
}

/* 0x4201b9ec. Never return a partial digest on error. */
int ota_digest_finish(void *context, uint8_t *digest)
{
    (void)context;
    struct { size_t length; volatile uint32_t cookie; } frame;
    frame.cookie = STACK_GUARD;
    memset(digest, 0, 32);
    unsigned active = WRITER->hashing;
    if (active) {
        frame.length = 0;
        int status = psa_hash_finish(WRITER->operation, digest, 32, &frame.length);
        if (status) psa_hash_abort(WRITER->operation);
        WRITER->hashing = 0;
        if (status || frame.length != 32) {
            memset(digest, 0, 32);
            active = 0;
        }
    }
    if (frame.cookie != STACK_GUARD) __stack_chk_fail();
    return active;
}

/* 0x4201baa4. Clear the pending boot selection even after writing has ended. */
void ota_writer_cancel(void *context)
{
    (void)context;
    if (WRITER->writing) {
        esp_ota_abort(WRITER->handle);
        WRITER->writing = 0;
    }
    WRITER->staged = NULL;
    if (WRITER->hashing) {
        psa_hash_abort(WRITER->operation);
        WRITER->hashing = 0;
    }
}
