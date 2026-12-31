#ifndef MEDIUS_RUNTIME_H
#define MEDIUS_RUNTIME_H
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>

/* Picolibc file layout used by the ESP32-S3 v3.6.2 images. */
typedef struct RuntimeFile RuntimeFile;
struct __lock;
struct RuntimeFile {
    uint16_t unget;
    uint8_t flags;
    int (*put)(char, RuntimeFile *);
    int (*get)(RuntimeFile *);
    int (*flush)(RuntimeFile *);
    struct __lock *lock;
};
typedef struct RuntimeBufio {
    RuntimeFile file;
    int (*close_file)(RuntimeFile *);
    long (*seek_file)(RuntimeFile *, long, int);
    int (*setvbuf_file)(RuntimeFile *, char *, int, size_t);
    int fd;
    uint8_t dir;
    uint8_t bflags;
    long pos;
    char *buf;
    int size;
    int len;
    int off;
    int (*read)(int, void *, size_t);
    int (*write)(int, const void *, size_t);
    long (*seek)(int, long, int);
    int (*close)(int);
} RuntimeBufio;
typedef struct RuntimeStringFile {
    RuntimeFile file;
    char *pos;
    char *end;
    size_t size;
    _Bool alloc;
} RuntimeStringFile;
#if __SIZEOF_POINTER__ == 4
_Static_assert(offsetof(RuntimeFile, lock) == 16, "file lock ABI");
_Static_assert(offsetof(RuntimeBufio, fd) == 32, "bufio descriptor ABI");
_Static_assert(offsetof(RuntimeBufio, buf) == 44, "bufio buffer ABI");
_Static_assert(offsetof(RuntimeBufio, read) == 60, "bufio callbacks ABI");
_Static_assert(sizeof(RuntimeStringFile) == 36, "string file ABI");
#endif
extern int __file_str_put(char, RuntimeFile *);

extern void *malloc(size_t);
extern void *calloc(size_t, size_t);
extern void free(void *);
extern size_t strlen(const char *);
extern void *memcpy(void *, const void *, size_t);
extern void *memset(void *, int, size_t);
extern int __bufio_buffer_allocate_locked(RuntimeBufio *);
extern int __bufio_fill_locked(RuntimeFile *);
extern int __bufio_flush_locked(RuntimeFile *);
extern int __bufio_setdir_locked(RuntimeFile *, uint8_t);
extern int fflush(RuntimeFile *);
extern void __flockfile_init(RuntimeFile *);
extern void __retarget_lock_acquire_recursive(struct __lock *);
extern void __retarget_lock_release_recursive(struct __lock *);
extern void __retarget_lock_init_recursive(struct __lock **);
extern struct __lock runtime_stdio_init_lock;
extern RuntimeFile *runtime_stdin __attribute__((weak));
extern RuntimeFile *runtime_stdout __attribute__((weak));
extern int vfprintf(RuntimeFile *, const char *, va_list);
extern uint64_t __umul128(uint64_t, uint64_t, uint64_t *);
#endif
