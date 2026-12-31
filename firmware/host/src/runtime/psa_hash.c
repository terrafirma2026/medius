#include <stdint.h>
#include <stddef.h>
#include <string.h>

enum { SHA_DRIVER = 5, MD5_DRIVER = 7, BAD_STATE = -137,
       INVALID_ARGUMENT = -135, NOT_SUPPORTED = -134 };

typedef struct {
    uint32_t driver;
    uint32_t context[23];
} HashOperation;
_Static_assert(sizeof(HashOperation) == 96, "PSA hash operation layout");

extern int esp_sha_hash_setup(void *, uint32_t);
extern int esp_md5_hash_setup(void *, uint32_t);
extern int esp_sha_hash_update(void *, const uint8_t *, size_t);
extern int esp_md5_hash_update(void *, const uint8_t *, size_t);
extern int esp_sha_hash_finish(void *, uint8_t *, size_t, size_t *);
extern int esp_md5_hash_finish(void *, uint8_t *, size_t, size_t *);
extern int esp_sha_hash_abort(void *);
extern int esp_md5_hash_abort(void *);

/* 0x4202266c. Clear the active driver even if cleanup fails. */
int psa_hash_abort(HashOperation *op)
{
    int status;
    switch (op->driver) {
    case 0: return 0;
    case SHA_DRIVER: status = esp_sha_hash_abort(op->context); break;
    case MD5_DRIVER: status = esp_md5_hash_abort(op->context); break;
    default: status = BAD_STATE; break;
    }
    op->driver = 0;
    return status;
}

/* 0x420226d4. Try the second backend only for an unsupported algorithm. */
int psa_hash_setup(HashOperation *op, uint32_t algorithm)
{
    int status = BAD_STATE;
    if (!op->driver) {
        status = INVALID_ARGUMENT;
        if ((algorithm & 0x7f000000) == 0x02000000) {
            memset(op->context, 0, sizeof(op->context));
            unsigned driver = SHA_DRIVER;
            status = esp_sha_hash_setup(op->context, algorithm);
            if (status == NOT_SUPPORTED) {
                driver = MD5_DRIVER;
                status = esp_md5_hash_setup(op->context, algorithm);
            }
            if (!status) {
                op->driver = driver;
                return 0;
            }
        }
    }
    psa_hash_abort(op);
    return status;
}

/* 0x42022734. A zero length update still requires an active operation. */
int psa_hash_update(HashOperation *op, const uint8_t *data, size_t length)
{
    int status = BAD_STATE;
    if (op->driver && !length) return 0;
    if (op->driver == SHA_DRIVER) status = esp_sha_hash_update(op->context, data, length);
    if (op->driver == MD5_DRIVER) status = esp_md5_hash_update(op->context, data, length);
    if (status) psa_hash_abort(op);
    return status;
}

/* 0x4202269c. Preserve the result of the driver across cleanup. */
int psa_hash_finish_internal(HashOperation *op, uint8_t *out, size_t size, size_t *used)
{
    *used = 0;
    if (!op->driver) return BAD_STATE;
    int status = BAD_STATE;
    if (op->driver == SHA_DRIVER) status = esp_sha_hash_finish(op->context, out, size, used);
    if (op->driver == MD5_DRIVER) status = esp_md5_hash_finish(op->context, out, size, used);
    psa_hash_abort(op);
    return status;
}

/* 0x42022778. Public API entry. */
int psa_hash_finish(HashOperation *op, uint8_t *out, size_t size, size_t *used)
{
    return psa_hash_finish_internal(op, out, size, used);
}
