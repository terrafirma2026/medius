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
#define WRITER ((OtaWriter *)0x3fcd660c)
#define STACK_GUARD (*(volatile uint32_t *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int psa_hash_setup(void *, uint32_t);
extern int psa_hash_update(void *, const void *, size_t);
extern int psa_hash_finish(void *, uint8_t *, size_t, size_t *);
extern int psa_hash_abort(void *);
extern int esp_ota_abort(uint32_t);

/* 0x4201d6ec. Start the per-transfer SHA-256 operation. */
void ota_digest_start(void *context)
{
    (void)context;
    if (WRITER->hashing) psa_hash_abort(WRITER->operation);
    memset(WRITER->operation, 0, sizeof(WRITER->operation));
    WRITER->hashing = psa_hash_setup(WRITER->operation, 0x02000009) == 0;
}

/* 0x4201d75c. Consume the same chunk as the writer. */
void ota_digest_update(void *context, const void *data, uint16_t size)
{
    (void)context;
    if (WRITER->hashing) psa_hash_update(WRITER->operation, data, size);
}

/* 0x4201d674. Never return a partial digest on error. */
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

/* 0x4201d724. Clear the pending boot selection even after writing has ended. */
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

extern const void *esp_ota_get_next_update_partition(const void *);
extern int esp_ota_begin(const void *, uint32_t, uint32_t *);
extern int esp_ota_end(uint32_t);
extern uint32_t esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);

static void writer_error(const char *format, int status)
{
    const char *tag = (const char *)0x3c053acc;
    esp_log_write(1, tag, format, esp_log_timestamp(), tag, status);
}

/* 0x4201d5bc. Preserve the transport's special error numbers separately
 * from SDK errors which require cleanup of the returned handle. */
int ota_begin(void *context, uint32_t bytes)
{
    (void)context;
    WRITER->target = esp_ota_get_next_update_partition(NULL);
    if (!WRITER->target) return -1000;
    int status = esp_ota_begin(WRITER->target, bytes, &WRITER->handle);
    switch (status) {
    case 0x1506: return -1001;
    case 0x101: case 0x102: case 0x105: case 0x1501:
        writer_error((const char *)0x3c053ae4, status);
        return -1002;
    }
    WRITER->staged = NULL;
    if (status) {
        writer_error((const char *)0x3c053b02, status);
        esp_ota_abort(WRITER->handle);
    } else {
        WRITER->writing = 1;
    }
    return status;
}

/* 0x4201d548. Publish the new partition only after a successful close. */
int ota_end(void *context)
{
    (void)context;
    if (!WRITER->writing) return -1000;
    WRITER->writing = 0;
    int status = esp_ota_end(WRITER->handle);
    if (status) writer_error((const char *)0x3c053ad0, status);
    WRITER->staged = status ? NULL : WRITER->target;
    return status;
}
