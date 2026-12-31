/* Medius v3.4.7 host: recovered 32-bit Xtensa type declarations.
 * Unknown fields remain explicit; these declarations do not make the decompilation buildable.
 * Application SHA-256: 255b1f3595f398b867da4f205516c074c3d4abaa87f6b054b737641257f0fc15
 */

#pragma once

/* ESP-IDF startup derives these bounds from the linked application. The
 * original image's numeric bounds remain documented at their call sites;
 * rebuilt code must reserve/map its actual instruction and readonly spans.
 * These symbols denote addresses, not objects to dereference. */
extern unsigned char firmware_instruction_start[];
extern unsigned char firmware_instruction_end[];
extern unsigned char firmware_readonly_start[];
extern unsigned char firmware_readonly_end[];
#define FIRMWARE_INSTRUCTION_START ((unsigned int)firmware_instruction_start)
#define FIRMWARE_INSTRUCTION_END ((unsigned int)firmware_instruction_end)
#define FIRMWARE_READONLY_START ((unsigned int)firmware_readonly_start)
#define FIRMWARE_READONLY_END ((unsigned int)firmware_readonly_end)
#define FIRMWARE_INSTRUCTION_PAGES (((FIRMWARE_INSTRUCTION_END + 0xffffU) >> 16) - (FIRMWARE_INSTRUCTION_START >> 16))
#define FIRMWARE_READONLY_PAGES (((FIRMWARE_READONLY_END + 0xffffU) >> 16) - (FIRMWARE_READONLY_START >> 16))

#include <string.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <sys/times.h>
#include <dirent.h>
#include <utime.h>

/* Explicit native register reads used where Ghidra rendered a bare register.
 * These inline accessors are reconstruction support, not extra firmware entries.
 */
static __inline__ __attribute__((always_inline)) unsigned int xtensa_read_prid(void)
{
    unsigned int value;
    __asm__ volatile ("rsr.prid %0" : "=a"(value));
    return value;
}

static __inline__ __attribute__((always_inline)) unsigned int xtensa_read_intenable(void)
{
    unsigned int value;
    __asm__ volatile ("rsr.intenable %0" : "=a"(value));
    return value;
}

/* ESP32-S3 task-entry frame: 192 bytes, including non-coprocessor state
 * and window spill storage. Offsets match xtensa_context.h and ESP32-S3 tie.h.
 * The separately allocated coprocessor block contains FPU and vector/AI state.
 */
typedef void (*TaskEntry)(void *argument);

/* Solicited yield context, identified by exit_marker==0 at the same offset
 * as an interrupt frame's exit_dispatch pointer. It occupies 32 bytes;
 * register-window state is spilled into the surrounding ABI stack regions.
 */
typedef struct XtensaSolicitedFrame {
    unsigned int exit_marker;            /* 0x00: zero */
    unsigned int return_pc;              /* 0x04: encoded windowed A0 */
    unsigned int ps;                     /* 0x08 */
    unsigned int thread_pointer;         /* 0x0c */
    unsigned int base_save_area[4];      /* 0x10..0x1f: A0-A3 spill region */
} XtensaSolicitedFrame;

/* Non-coprocessor register payload saved at exception frame+0x70.
 * FPU/vector registers use the separate coprocessor payload instead.
 */
typedef struct XtensaExtraState {
    unsigned int thread_pointer;         /* 0x00 */
    unsigned int accumulator_low;        /* 0x04 */
    unsigned int accumulator_high;       /* 0x08 */
    unsigned int boolean_register;       /* 0x0c: BR */
    unsigned int compare_register;       /* 0x10: SCOMPARE1 */
    unsigned int mac[4];                 /* 0x14..0x23: M0-M3 */
} XtensaExtraState;                /* 36 bytes */
typedef struct XtensaExceptionFrame {
    unsigned int exit_dispatch;           /* 0x00: raw architectural dispatch address or marker */
    unsigned int pc;                      /* 0x04: raw interrupted PC, not a C task callback */
    unsigned int ps;                      /* 0x08 */
    unsigned int a[16];                   /* 0x0c: A0..A15 */
    unsigned int sar;                     /* 0x4c */
    unsigned int exception_cause;         /* 0x50 */
    unsigned int exception_address;       /* 0x54 */
    unsigned int loop_begin;              /* 0x58 */
    unsigned int loop_end;                /* 0x5c */
    unsigned int loop_count;              /* 0x60 */
    unsigned int spill_temporary[3];      /* 0x64 */
    unsigned int thread_pointer;         /* 0x70: GCC TLS base */
    unsigned int accumulator_low;        /* 0x74 */
    unsigned int accumulator_high;       /* 0x78 */
    unsigned int boolean_register;       /* 0x7c */
    unsigned int compare_register;       /* 0x80 */
    unsigned int mac[4];                  /* 0x84: M0..M3 */
    unsigned int padding_94[3];           /* 0x94 */
    unsigned int window_spill_area[8];    /* 0xa0..0xbf */
} XtensaExceptionFrame;

typedef struct XtensaCoprocessorHeader {
    union {
        struct { unsigned short enabled; unsigned short stored; }; /* +0/+2 */
        unsigned int enabled_stored;     /* Native combined initialization WORD. */
    };
    union {
        struct { unsigned short callee_saved; unsigned short reserved; }; /* +4/+6 */
        unsigned int saved_reserved;     /* Native combined initialization WORD. */
    };
    void *aligned_save_area;              /* 0x08 */
} XtensaCoprocessorHeader;
void _xt_user_exit(void);
void _xt_coproc_init(void);
void xthal_window_spill(void);
void vPortSetupTimer(void);
int xPortInterruptedFromISRContext(void);
unsigned int *pxPortInitialiseStack(unsigned int *top,TaskEntry entry,void *argument);
bool xPortCheckValidTCBMem(void *pointer);
bool xPortcheckValidStackMem(void *pointer);


/* Tick hooks execute in the kernel tick ISR, up to eight callbacks per CPU.
 * Coprocessor owners are per CPU/CP slot; neither table is a timer buffer.
 */


typedef XtensaCoprocessorHeader *XtensaCoprocessorOwners[2][4];
/* Flat native initialization view of the same two rows of four slots. */
#define XTENSA_COPROCESSOR_OWNER_SLOTS ((XtensaCoprocessorHeader * volatile *)0x3fc9e260U)


/* Lazy ESP32-S3 coprocessor payloads, recovered from both exception handlers.
 * aligned_save_area in XtensaCoprocessorHeader points to the full 288-byte
 * payload below. CP0 starts at 0; CP3 starts at 80, aligned to 16 bytes.
 * These are context-save buffers, not UART/USB transfer buffers.
 */
typedef struct XtensaFpuState {
    unsigned int f[16];                  /* 0..60: raw F0..F15 bits */
    unsigned int fcr;                    /* 64: floating-point control */
    unsigned int fsr;                    /* 68: floating-point status */
} XtensaFpuState;                  /* 72 bytes */

typedef struct XtensaVectorState {
    unsigned int accx[2];                /* 0..4 */
    unsigned int qacc_high[5];           /* 8..24 */
    unsigned int qacc_low[5];            /* 28..44 */
    unsigned int sar_byte;               /* 48 */
    unsigned int fft_bit_width;          /* 52 */
    unsigned int ua_state[4];            /* 56..68 */
    unsigned int padding_72[2];          /* 72..79: not saved or loaded */
    unsigned int q[8][4];                /* 80..207: eight 128-bit Q registers */
} __attribute__((aligned(16))) XtensaVectorState;               /* 208 bytes, 16-byte alignment */

typedef struct XtensaCoprocessorPayload {
    XtensaFpuState fpu;            /* 0..71: CP0 */
    unsigned int padding_72[2];          /* 72..79: CP3 alignment */
    XtensaVectorState vector;      /* 80..287: CP3 */
} __attribute__((aligned(16))) XtensaCoprocessorPayload;             /* 288 bytes */

typedef void (*PthreadDestructor)(void *value);
typedef struct PthreadKeyEntry {
    unsigned int key;
    PthreadDestructor destructor;
    struct PthreadKeyEntry *next;
} PthreadKeyEntry;
/* SDK per-task TLS value-list schema. The host image retains key creation,
 * but has no recovered value-list allocation or traversal using these types.
 * value is opaque; the list node does not establish ownership of its pointee.
 */
typedef struct PthreadValueEntry {
    unsigned int key;
    void *value;
    struct PthreadValueEntry *next;
} PthreadValueEntry;
typedef struct PthreadValueList {
    PthreadValueEntry *first;
} PthreadValueList;
typedef PthreadKeyEntry *PthreadKeyHead;
#define PTHREAD_KEY_REGISTRY_LOCK ((PortMuxWords *)0x3fc9dbacU)
#define PTHREAD_REGISTERED_KEYS (*(PthreadKeyEntry * volatile *)0x3fca77d8U)

/* Newlib 4.3.0 small/reentrant ABI with ESP backward-compatible fields.
 * Layouts match installed ESP32-S3 reference DWARF and original context initialization.
 * Numeric conversion objects and their native allocation tails are explicit below.
 */
/* Binary64 representation view for the little-endian ESP32-S3 ABI.
 * Binary64Words below provides indexed and named WORD views; no numeric cast is implied.
 */


/* Read-only decimal scaling tables, identified by their complete native bytes. */
extern const double __mprec_tens[25]; /* 0x3c0520c0 */
extern const double __mprec_bigtens[5]; /* 0x3c052098 */

typedef struct BigInteger {
    struct BigInteger *next;             /* 0x00: free_lists/cache chain */
    int bucket;                           /* 0x04: capacity is 2^bucket words */
    int capacity_words;                   /* 0x08 */
    int sign;                             /* 0x0c */
    int used_words;                       /* 0x10 */
    unsigned int words[1];                /* 0x14: variable allocation tail, low word first */
} BigInteger;

typedef struct NewlibMultiprecisionState {
    BigInteger *result;
    int result_bucket;
    BigInteger *powers_of_five;
    BigInteger **free_lists;
} NewlibMultiprecisionState;
#define NEWLIB_BIG_INTEGER_BUCKET_COUNT 33U

typedef struct NewlibReent NewlibReent;
typedef struct NewlibFile NewlibFile;
typedef void (*NewlibCleanup)(NewlibReent *reent);
typedef void (*ExitFunction)(void);
typedef void (*SignalFunction)(int signal);

typedef struct NewlibAtexit {
    struct NewlibAtexit *next;
    int index;
    ExitFunction functions[32];
    void *on_exit_arguments;
} NewlibAtexit;

typedef struct NewlibGlue {
    struct NewlibGlue *next;
    int stream_count;
    NewlibFile *streams;
} NewlibGlue;

struct NewlibReent {
    int error_number;                     /* 0x00: task-local errno */
    NewlibFile *standard_input;                 /* 0x04 */
    NewlibFile *standard_output;                /* 0x08 */
    NewlibFile *standard_error;                 /* 0x0c */
    int temporary_name_counter;           /* 0x10 */
    char *emergency_buffer;               /* 0x14 */
    int stdio_initialized;                /* 0x18: SDK _REENT_SDIDINIT / reserved_0 */
    int reserved_1;                       /* 0x1c: backward-compatible reserved field */
    void *locale;                         /* 0x20 */
    NewlibMultiprecisionState *multiprecision;                    /* 0x24: floating-point conversion state */
    NewlibCleanup cleanup;          /* 0x28 */
    int gamma_sign;                       /* 0x2c */
    int conversion_capacity;              /* 0x30 */
    char *conversion_buffer;              /* 0x34 */
    void *random_state;                   /* 0x38 */
    void *local_time_buffer;              /* 0x3c */
    char *ascii_time_buffer;              /* 0x40 */
    SignalFunction *signal_functions; /* 0x44 */
    NewlibAtexit *atexit_head;             /* 0x48: backward-compatible reserved_6 */
    NewlibAtexit atexit_initial;           /* 0x4c..0xd7: reserved_7 */
    NewlibGlue stream_glue;          /* 0xd8: reserved_8 */
    void *stream_files;                   /* 0xe4 */
    void *misc;                           /* 0xe8 */
    char *signal_buffer;                  /* 0xec; total size 0xf0 */
};

typedef void (*TlsDeleteCallback)(int index,void *value);
#define NEWLIB_STARTUP_CONTEXT ((volatile NewlibReent *)0x3fc9e388U)
#define NEWLIB_GLOBAL_CONTEXT_POINTER (*(NewlibReent *volatile *)0x3fc9e384U)

/* Newlib multi-precision conversion calls use this image's 32-bit ABI. */
BigInteger *_Balloc(NewlibReent *reent, int bucket);
void _Bfree(NewlibReent *reent, BigInteger *value);
BigInteger *__multadd(NewlibReent *reent, BigInteger *value, int multiplier,
    int addend);
BigInteger *__i2b(NewlibReent *reent, int value);
BigInteger *__multiply(NewlibReent *reent, BigInteger *left, BigInteger *right);
BigInteger *__pow5mult(NewlibReent *reent, BigInteger *value, int exponent);
BigInteger *__lshift(NewlibReent *reent, BigInteger *value, int shift_bits);
BigInteger *__mdiff(NewlibReent *reent, BigInteger *left, BigInteger *right);
BigInteger *__d2b(NewlibReent *reent, double value, int *exponent,
    int *significant_bits);
int __hi0bits(unsigned int value);
int __lo0bits(unsigned int *value);
int __mcmp(BigInteger *left, BigInteger *right);

/* ESP-IDF capability region and TLSF multi-heap owner layouts; 32-bit pointers. */
/* In-region multi_heap descriptor: 20 bytes, followed by TLSF control/tables/pool.
 * The region byte count passed to multi_heap_register includes this descriptor.
 */
typedef struct MultiHeap {
    void *lock;                         /* 0x00: optional portMUX spinlock, not an RTOS mutex */
    unsigned int free_bytes;            /* 0x04: allocator accounting counter */
    unsigned int minimum_free_bytes;    /* 0x08: lifetime minimum of that counter */
    unsigned int pool_size;             /* 0x0c: entire TLSF region, INCLUDING its metadata */
    void *heap_data;                    /* 0x10: TLSF control at descriptor+20 */
} MultiHeap;
typedef struct HeapRegion {
    unsigned int caps[3];           /* +0x00: capabilities in priority order */
    int start;                      /* +0x0c: first region address */
    int end;                        /* +0x10: exclusive end address */
    unsigned int lock_owner;        /* +0x14: embedded portMUX owner word */
    unsigned int lock_count;        /* +0x18: embedded portMUX recursion count */
    MultiHeap *heap;          /* +0x1c: NULL until registration succeeds */
    struct HeapRegion *next;  /* +0x20: registered-region list link */
} HeapRegion;
typedef HeapRegion *RegisteredHeapPointer;
typedef void (*HeapAllocationFailureCallback)(unsigned int size,
    unsigned int capabilities, const char *function_name);
#define HEAP_ALLOCATION_FAILURE_CALLBACK (*(HeapAllocationFailureCallback volatile *)0x3fca73b0U)
#define HEAP_INTERNAL_ALLOCATION_THRESHOLD (*(const volatile unsigned int *)0x3fc9da3cU)

typedef void (*IpcCallback)(void *argument);

/* Contiguous IPC global-storage view, not an SDK-allocated object.
 * Device base0x3fcbd828; host base0x3fca71d8. Two slots per array.
 * Volatile publication words match the SDK declarations; native MEMWs remain
 * explicit in the recovered callers.
 */
typedef struct IpcDispatchState {
    void * volatile nonblocking_arguments[2];       /* 0x00 */
    volatile unsigned char nonblocking_ready[2];    /* 0x08 */
    unsigned char padding0a[2];
    volatile IpcCallback nonblocking_callbacks[2]; /* 0x0c */
    volatile unsigned int wait_mode[2];             /* 0x14 */
    void * volatile arguments[2];                   /* 0x1c */
    volatile IpcCallback callbacks[2];         /* 0x24 */
    struct RtosQueue *volatile acknowledgements[2]; /* 0x2c */
    struct RtosQueue *volatile submission_mutexes[2]; /* 0x34 */
    struct RtosTask *volatile tasks[2];        /* 0x3c */
} IpcDispatchState;


typedef void (*EspTimerCallback)(void *argument);

/* ESP-IDF software timer object, profiling disabled: 32 bytes.
 * period_and_flags stores a 56-bit microsecond period and an 8-bit flag field.
 * Bit 56 selects ISR dispatch; bit 57 skips overdue periodic callbacks.
 * These application-created timers select task dispatch on the shared service.
 */
typedef struct EspTimer {
    /* ESP32-S3 is little endian. Word/byte views retain native access widths. */
    union {
        unsigned long long alarm; /* +0x00: absolute microseconds */
        struct { unsigned int alarm_low; unsigned int alarm_high; };
    };
    union {
        unsigned long long period_and_flags; /* +0x08: period56/flags8 */
        struct { unsigned int period_low; unsigned int period_high_and_flags; };
        struct { unsigned char period_bytes[7]; unsigned char flags; };
    };
    union {
        EspTimerCallback callback;
        unsigned int event_id;          /* +0x10: 0xf0de1e1e requests deferred deletion. */
    };
    void *argument;
    struct EspTimer *volatile next;
    struct EspTimer *volatile *previous; /* Address of the predecessor's next/head slot. */
} EspTimer;

/* Explicit WORD observations; the two software-dispatch classes share comparator2. */
typedef struct TimerDeadlineWords {
    volatile unsigned int low;
    volatile unsigned int high;
} TimerDeadlineWords;
#define ESP_TIMER_DEADLINES ((TimerDeadlineWords *)0x3fc9dbb8U)
#define ESP_TIMER_DEADLINE_LOCK ((PortMuxWords *)0x3fc9dbc8U)
#define ESP_TIMER_LISTS ((EspTimer *volatile *)0x3fccbbacU)
#define ESP_TIMER_LIST_LOCKS ((PortMuxWords *)0x3fc9e350U)
#define ESP_TIMER_DELETE_EVENT 0xf0de1e1eU
void esp_timer_impl_set_alarm_id(unsigned long long timestamp,unsigned int alarm_id);
void timer_insert(EspTimer *timer,int without_update_alarm);
void timer_remove(EspTimer *timer);
unsigned long long esp_timer_impl_get_min_period_us(void);


/* ESP-IDF FreeRTOS layout recovered for these 32-bit Xtensa images.
 * TCB size 0x154; notification index 0 is the only compiled slot. Offsets come
 * from task construction, list/notification/mutex code and debugger TCB samples.
 * One TLS value at 0x54, its deletion callback at 0x58 and a 240-byte Newlib context at 0x5c.
 */
typedef struct RtosTask RtosTask;
typedef struct RtosListItem RtosListItem;
typedef struct RtosList RtosList;

typedef struct RtosMiniListItem {
    volatile unsigned int value;
    RtosListItem *volatile next;
    RtosListItem *volatile previous;
} RtosMiniListItem;

struct RtosListItem {
    volatile unsigned int value;
    RtosListItem *volatile next;
    RtosListItem *volatile previous;
    void *owner;
    RtosList *volatile container;
};

struct RtosList {
    volatile unsigned int count;
    RtosListItem *volatile index;
    RtosMiniListItem end_marker;
};

/* Native one-slot notification state BYTE and action WORD encodings. */
enum NotificationState {
    RTOS_NOTIFICATION_IDLE = 0,
    RTOS_NOTIFICATION_WAITING = 1,
    RTOS_NOTIFICATION_RECEIVED = 2
};
enum NotificationAction {
    RTOS_NOTIFY_NO_ACTION = 0,
    RTOS_NOTIFY_SET_BITS = 1,
    RTOS_NOTIFY_INCREMENT = 2,
    RTOS_NOTIFY_OVERWRITE = 3,
    RTOS_NOTIFY_SET_IF_NOT_PENDING = 4
};

typedef struct RtosTimeout {
    int overflow_count;
    unsigned int entered_at_tick;
} RtosTimeout;

struct RtosTask {
    void *top_of_stack;                    /* 0x000 */
    RtosListItem state_item;          /* 0x004 */
    RtosListItem event_item;          /* 0x018 */
    unsigned int priority;                 /* 0x02c */
    void *stack_base;                      /* 0x030 */
    char name[16];                         /* 0x034 */
    int core_id;                           /* 0x044: 0, 1, or no affinity 0x7fffffff */
    void *stack_end;                       /* 0x048 */
    unsigned int base_priority;            /* 0x04c */
    unsigned int mutexes_held;              /* 0x050 */
    void *thread_local_storage;            /* 0x054: one application TLS slot */
    TlsDeleteCallback tls_delete_callback; /* 0x058 */
    NewlibReent libc_reent;           /* 0x05c..0x14b */
    volatile unsigned int notification_value; /* 0x14c */
    volatile unsigned char notification_state; /* 0x150: 0 idle, 1 waiting, 2 received */
    unsigned char allocation_kind;         /* 0x151: 0 dynamic, 1 static stack, 2 static stack+TCB */
    unsigned char delay_aborted;            /* 0x152 */
    unsigned char padding_153;              /* 0x153 */
};

/* ESP-IDF esp_mmu_map.c / ESP32-S3: one linear-address region, 32-bit pointers. */
typedef struct MmuBlock MmuBlock;
typedef struct MmuRegion {
    unsigned int bus_id;                   /* 0x00 */
    unsigned int start;                    /* 0x04: linear address */
    unsigned int end;                      /* 0x08 */
    unsigned int region_size;              /* 0x0c: bytes */
    unsigned int free_head;                /* 0x10 */
    unsigned int max_slot_size;            /* 0x14: bytes */
    unsigned int caps;                     /* 0x18 */
    unsigned int targets;                  /* 0x1c */
    MmuBlock *blocks_first;           /* 0x20: TAILQ head */
    MmuBlock **blocks_last;           /* 0x24: pointer to tail next link */
} MmuRegion;
typedef struct MmuContext {
    unsigned int num_regions;
    MmuRegion regions[1];
    int mutex;                             /* newlib lock word; untouched by init */
} MmuContext;

typedef void (*FrameCallback)(unsigned char type, unsigned char flags, const unsigned char *payload, unsigned short length, void *context);

typedef struct LinkParser {
     FrameCallback on_frame;
    void *context;
    unsigned int state;
    unsigned char type;
    unsigned char flags;
    unsigned short payload_length;
    unsigned short payload_used;
    unsigned short received_crc;
    unsigned char unused_framing_bytes[4];
    unsigned char payload[512];

} LinkParser;

enum LinkParserState {
    FRAME_WAIT_MARKER = 0,
    FRAME_READ_TYPE = 1,
    FRAME_READ_FLAGS = 2,
    FRAME_READ_LENGTH_LOW = 3,
    FRAME_READ_LENGTH_HIGH = 4,
    FRAME_READ_PAYLOAD = 5,
    FRAME_READ_CRC_LOW = 6,
    FRAME_READ_CRC_HIGH = 7
};

void link_parser_feed(LinkParser *parser,const unsigned char *data,
    unsigned int length);
void link_parser_reset(LinkParser *parser);
void link_parser_init(LinkParser *parser,FrameCallback callback,void *context);

unsigned short crc16_update(unsigned short crc, const unsigned char *data,
                                    unsigned int length);
void copy_forward_words(unsigned char *destination,const unsigned char *source,unsigned int length);
int link_frame_encode(unsigned char *output,unsigned int output_capacity,
    unsigned char frame_type,unsigned char frame_flags,
    const void *payload,unsigned short payload_length);
int link_frame_patch_payload(unsigned char *frame,unsigned int frame_length,
    unsigned short payload_offset,const void *patch,unsigned short patch_length);
#define CRC16_TABLE ((const unsigned short *)0x3fca6434U)

typedef unsigned long long (*SystimerConvert)(unsigned long long value);

/* Complete SDK SYSTIMER HAL context: MMIO base and two conversion callbacks. */
typedef struct SystimerHal {
    volatile unsigned int *dev;  /* +0x00: SYSTIMER register base */
    SystimerConvert ticks_to_us;  /* +0x04: unsigned64 ticks to microseconds */
    SystimerConvert us_to_ticks;  /* +0x08: unsigned64 microseconds to ticks */
} SystimerHal;

/* Complete SDK conversion-operation pair; callbacks have no context argument. */
typedef struct SystimerTickOps {
    SystimerConvert ticks_to_us; /* +0x00 */
    SystimerConvert us_to_ticks; /* +0x04 */
} SystimerTickOps;
#define SYSTEM_TICK_HAL ((SystimerHal *)0x3fca76f8U)
#define SYSTEM_HANDLED_TICKS ((volatile unsigned int *)0x3fca7704U)
#define SYSTEM_TICK_CONVERSION_OPS ((const volatile SystimerTickOps *)0x3c0458f4U)
void SysTickIsrHandler(void *argument);
void vSystimerSetup(void);
void esp_vApplicationTickHook(void);
int xTaskIncrementTick(void);
int xTaskIncrementTickOtherCores(void);
void systimer_hal_set_alarm_period(SystimerHal *hal, unsigned int alarm_id, unsigned int period_us);
void systimer_hal_set_alarm_target(SystimerHal *hal, unsigned int alarm_id, unsigned long long target_us);
void systimer_hal_counter_value_advance(SystimerHal *hal, unsigned int counter_id, long long delta_us);


typedef struct HidReportWork {
    union {
        unsigned short endpoint_slot;
        struct { unsigned char endpoint,slot; };
    };
    union {
        unsigned short sequence_generation;
        struct { unsigned char sequence,generation; };
    };
    unsigned int source_stamp;
    unsigned short length;
    unsigned char report_flag;
    unsigned char special;
    unsigned char special_prefix;
    unsigned char data[64];
    unsigned char padding[3];

} HidReportWork;

/* Complete2068-byte queued control record; SETUP bytes start unaligned at+3.
 * The sequence/response halfword aliases two adjacent wire bytes. */
typedef struct ControlWork {
    union {
        unsigned short sequence_response;
        struct { unsigned char sequence,response_type; };
    };
    unsigned char kind;
    unsigned char setup[8];
    unsigned char padding;
    unsigned int generation;
    unsigned short out_length;
    unsigned char data[2048];
    unsigned char tail_padding[2];

} ControlWork;

typedef struct HostUrb {
     void *list_next;
    void *channel;
    void *hubport;
    unsigned char *endpoint;
    unsigned char toggle;
    unsigned char alignment_padding11[3];
    unsigned int interval_us;
    unsigned char *setup;
    unsigned char *buffer;
    unsigned int remaining;
    unsigned int scheduling_flags;
    unsigned int actual;
    unsigned int timeout;
    int error;
    unsigned int iso_packet_count;
    unsigned int start_frame;
    void (*complete)(void *context, int result);
    void *context;

} HostUrb;

typedef struct HostChannel {
     unsigned char control_state;
    unsigned char alignment_padding01;
    unsigned short initial_packets;
    unsigned int programmed_bytes;
    unsigned char number;
    unsigned char in_use;
    union {
        unsigned short split_phase;
        struct { unsigned char split_enabled,complete_split; };
    };
    union {
        unsigned short split_route;
        struct { unsigned char hub_address,hub_port; };
    };
    unsigned short split_frame;
    void *semaphore;
    HostUrb *urb;
    unsigned int reserved18; /* Upstream ISO cursor slot; not accessed by this reconstruction. */
    unsigned char *bounce_destination;
    unsigned char retry_count;
    unsigned char keep_frame_parity;
    unsigned char cancelling;
    unsigned char alignment_padding23;

} HostChannel;

typedef HostChannel HostChannels[16];

/* DWC2 host register views. Offsets are relative to bus.register_base.
   HCCHAR/HCINT/HCTSIZ are separate volatile hardware snapshots. */
/*32-byte native channel window. Firmware accesses generic HCSPLT at+0x04;
 * ESP32-S3 IDF marks that slot reserved. This preserves firmware accesses and
 * does not imply split-transaction hardware support. HCDMAB at+0x1c is real. */
typedef struct Dwc2HostChannelRegisters {
    volatile unsigned int characteristics;
    volatile unsigned int split;
    volatile unsigned int interrupt_status;
    volatile unsigned int interrupt_mask;
    volatile unsigned int transfer_size;
    volatile unsigned int dma_address;
    unsigned int reserved18;
    volatile unsigned int dma_buffer_address; /* HCDMAB, +0x1c. */
} Dwc2HostChannelRegisters;

/* Complete ESP32-S3 DWC2 register aperture through 0xe07, matching the
 * configured SDK map: eight host channels, four IN FIFO-size registers and
 * seven device endpoint slots in each direction. Unused endpoint groups below
 * are raw eight-word/32-byte register slots; reserved areas stay distinct.
 * Keep the driver's existing access to word 0x38, which the S3 SDK reserves.
 * The declaration exposes storage only; it does not initiate device-mode I/O.
 */
typedef struct Dwc2HostRegisters {
    volatile unsigned int otg_control;
    volatile unsigned int otg_interrupt;
    volatile unsigned int ahb_configuration;
    volatile unsigned int usb_configuration;
    volatile unsigned int reset_control;
    volatile unsigned int interrupt_status;
    volatile unsigned int interrupt_mask;
    volatile unsigned int receive_status;
    volatile unsigned int receive_status_pop;
    volatile unsigned int rx_fifo_size;
    volatile unsigned int nonperiodic_tx_fifo_size;
    volatile unsigned int nonperiodic_tx_status;
    unsigned int reserved_0x0030;
    unsigned int reserved_0x0034;
    volatile unsigned int general_configuration; /* generic driver access; ESP32-S3 SDK marks this word reserved */
    unsigned int reserved_0x003c;
    volatile unsigned int core_id;
    volatile unsigned int hardware_configuration[4];
    unsigned int reserved_0x0054;
    unsigned int reserved_0x0058;
    volatile unsigned int data_fifo_configuration;
    unsigned int reserved_0x0060;
    unsigned int reserved_0x0064_0x0100[39];
    volatile unsigned int periodic_tx_fifo_size;
    volatile unsigned int device_tx_fifo_sizes[4];
    unsigned int reserved_0x0114_0x013c[11];
    unsigned int reserved_0x140_0x3fc[176];
    volatile unsigned int configuration;
    volatile unsigned int frame_interval;
    volatile unsigned int frame_number;
    unsigned int reserved_0x40c;
    volatile unsigned int periodic_tx_status;
    volatile unsigned int channel_interrupt_status;
    volatile unsigned int channel_interrupt_mask;
    volatile unsigned int host_frame_list_address;
    unsigned int reserved_0x420_0x43c[8];
    volatile unsigned int port;
    unsigned int reserved_0x0444_0x04fc[47];
    Dwc2HostChannelRegisters host_channels[8];
    unsigned int reserved_0x0600_0x06fc[8][8];
    unsigned int reserved_0x0700_0x07fc[64];
    volatile unsigned int device_configuration;
    volatile unsigned int device_control;
    volatile unsigned int device_status;
    unsigned int reserved_0x080c;
    volatile unsigned int device_in_endpoint_mask;
    volatile unsigned int device_out_endpoint_mask;
    volatile unsigned int device_endpoint_interrupt_status;
    volatile unsigned int device_endpoint_interrupt_mask;
    unsigned int reserved_0x0820;
    unsigned int reserved_0x0824;
    volatile unsigned int device_vbus_discharge_time;
    volatile unsigned int device_vbus_pulse_time;
    volatile unsigned int device_threshold_control;
    volatile unsigned int device_in_fifo_empty_mask;
    unsigned int reserved_0x0838;
    unsigned int reserved_0x083c;
    unsigned int reserved_0x0840;
    unsigned int reserved_0x0844_0x087c[15];
    unsigned int reserved_0x0880;
    unsigned int reserved_0x0884_0x08c0[15];
    unsigned int reserved_0x08c4_0x08fc[16];
    volatile unsigned int diepctl0_reg;
    unsigned int reserved_0x0904;
    volatile unsigned int diepint0_reg;
    unsigned int reserved_0x090c;
    volatile unsigned int dieptsiz0_reg;
    volatile unsigned int diepdma0_reg;
    volatile unsigned int dtxfsts0_reg;
    volatile unsigned int diepdmab0_reg;
    volatile unsigned int device_in_endpoint_register_words[6][8];
    unsigned int reserved_0x09e0_0x0afc[9][8];
    volatile unsigned int doepctl0_reg;
    unsigned int reserved_0x0b04;
    volatile unsigned int doepint0_reg;
    unsigned int reserved_0x0b0c;
    volatile unsigned int doeptsiz0_reg;
    volatile unsigned int doepdma0_reg;
    unsigned int reserved_0x0b18;
    volatile unsigned int doepdmab0_reg;
    volatile unsigned int device_out_endpoint_register_words[6][8];
    unsigned int reserved_0x0be0_0x0d00[9][8];
    unsigned int reserved_0x0d00_0x0dfc[64];
    volatile unsigned int clock_control;
    unsigned int reserved_0x0e04;
} Dwc2HostRegisters;

/* Native 64-byte user-parameter image copied from host flash 0x3c045bf4.
 * FIFO sizes are in 32-bit words. Padding is retained in the copied image. */
typedef struct Dwc2UserParameters {
    unsigned char phy_type,phy_utmi_width;
    unsigned char device_dma_enable,device_dma_desc_enable;
    unsigned short device_rx_fifo_words,device_tx_fifo_words[16];
    unsigned char host_dma_desc_enable,padding39;
    unsigned short host_rx_fifo_words,host_nonperiodic_tx_fifo_words;
    unsigned short host_periodic_tx_fifo_words,padding46;
    unsigned int device_general_configuration,host_general_configuration;
    unsigned char b_session_valid_override,padding57[3];
    unsigned int total_fifo_words;
} Dwc2UserParameters;

typedef struct UsbPhyExternalPins {
    int vp,vm,receive,suspend_n,output_enable_n,vp_out,vm_out,full_speed_edge;
} UsbPhyExternalPins;
typedef struct UsbPhyOtgPins {
    int iddig,avalid,vbusvalid,idpullup,dp_pulldown,dm_pulldown,drive_vbus;
    int bvalid,session_end,charge_vbus,discharge_vbus;
} UsbPhyOtgPins;
typedef struct UsbWrapHal { volatile unsigned int *dev; } UsbWrapHal;
typedef struct UsbPhyContext {
    unsigned int target,controller,status,otg_mode;
    UsbPhyExternalPins *external_pins;
    UsbWrapHal wrap;
} UsbPhyContext;
typedef struct UsbPhyController {
    UsbPhyContext *internal,*utmi,*external;
    unsigned int references;
} UsbPhyController;
typedef struct UsbPhyInternalPins {
    int dp,dm;
} UsbPhyInternalPins;
typedef struct UsbPhyOtgSignals {
    int iddig,avalid,bvalid,vbusvalid,session_end,idpullup,dp_pulldown;
    int dm_pulldown,drive_vbus,charge_vbus,discharge_vbus;
} UsbPhyOtgSignals;
typedef struct UsbDwcControllerInfo {
    const UsbPhyExternalPins *const external;
    const UsbPhyOtgSignals *const otg;
    const UsbPhyInternalPins *const internal;
    const unsigned int supported_phys;
    const int irq;
    const int irq_second_cpu;
} UsbDwcControllerInfo;

/* Six native 32-bit PHY configuration fields, including two pointer fields. */
typedef struct UsbPhyConfiguration {
    unsigned int controller,target,otg_mode,otg_speed;
    const UsbPhyExternalPins *external_io_configuration;
    const UsbPhyOtgPins *otg_io_configuration;
} UsbPhyConfiguration;

/* HCD base 0x3fca7c24 + bus.controller_id * 668. Channels start at
   +0x5c and have 36-byte stride. The native IRQ uses the raw hardware
   count (up to31), without a local sixteen-channel bounds check. */
typedef struct Dwc2HostController {
    unsigned char connect_changed;
    unsigned char enable_changed;
    unsigned char overcurrent_changed;
    unsigned char alignment_padding03;
    unsigned int core_id,device_endpoint_directions;
    /* Packed op/architecture/dynamic/channel/HS-PHY/FS-PHY/endpoint/queue fields. */
    unsigned int hardware_capabilities;
    unsigned int transfer_limit_bits; /* Low26: maximum transfer bytes. */
    unsigned int fifo_capabilities; /* Packet limit0..10,I2C11,FIFO12..27,LPM28,multipleTX29. */
    unsigned short hardware_features,alignment_padding1a;
    Dwc2UserParameters parameters; /* +0x1c, complete64-byte image. */
    HostChannel channels[16];      /* +0x5c, native36-byte stride. */
} Dwc2HostController;


typedef struct HostHidEndpointState {
     void *interface_handle;
    unsigned char endpoint;
    unsigned char generation;
    union {
        struct { unsigned char slot,interface_number; };
        unsigned short slot_and_interface;
    };
    unsigned short max_packet;
    unsigned short transfer_length;
    unsigned short poll_period;
    unsigned char descriptor_interval;
    unsigned char active;
    unsigned char armed;
    unsigned char needs_rearm;
    unsigned char in_callback;
    unsigned char halted;
    unsigned char special_retry;
    unsigned char special_valid;
    unsigned char special_length;
    unsigned char alignment_padding17;
    unsigned int suppressed_since_us;
    unsigned int last_special_us;
    unsigned char paused;
    unsigned char reserved21[7];
    unsigned int rearm_after_us_low;
    unsigned int rearm_after_us_high;
    unsigned short poll_phase;
    unsigned char reserved32[6];
    unsigned char report_sequence;
    unsigned char credit_sequence_base;
    unsigned char retained_credit_count;
    unsigned char retained_credit_valid;
    unsigned char credit_progress_sequence;
    unsigned char credit_limit;
    unsigned char alignment_padding3e[2];
    long long credit_reference_us;
    long long boost_started_us;
    long long boost_duration_us;
    int history_window_us;
    unsigned char history_protection_active;
    unsigned char protection_base_sequence;
    unsigned char alignment_padding5e[2];
    long long report_history[8];
    unsigned char credit_blocked;
    unsigned char alignment_paddinga1;
    unsigned short last_report_frame;
    unsigned short last_callback_frame;
    unsigned short scheduled_frame;
    unsigned short slow_poll_frame;
    unsigned short participation_frame;
    unsigned char alignment_paddingac[4];

} HostHidEndpointState;

typedef HostHidEndpointState HostHidEndpointStates[6];

/* Shared fragment assembly: payload 0..2057, then total, used and flags.
 * Header fields are native halfword views; active/error overlap flags. */
typedef struct ControlAssembly {
    unsigned char payload[2058];
    unsigned short total;
    union {
        struct {
            unsigned short used;
            union {
                struct { unsigned char active,error; };
                unsigned short flags;
            };
        };
        unsigned int progress_flags;
    };

} ControlAssembly;

/* Little-endian512-byte stack fragment; native stores word then halfword. */
typedef struct {
    union {
        struct { unsigned short total,offset; };
        unsigned int total_and_offset;
    };
    unsigned short count;
    unsigned char data[506];
} ControlFragmentFrame;

typedef void (*FragmentCallback)(const unsigned char *fragment, unsigned short length, void *context);

/* Aligned native view of the8-byte USB SETUP packet. Field offsets match
 * CherryUSB usb_setup_packet; this known-aligned shared view has alignment2. */
typedef struct UsbSetupPacket {
     unsigned char request_type;
    unsigned char request;
    unsigned short value;
    unsigned short index;
    unsigned short length;

} UsbSetupPacket;

/* Native dynamic graph record:9 descriptor bytes,3 alignment bytes, pointer.
 * CherryUSB field meanings apply; this firmware uses dynamically sized arrays. */
typedef struct HostAlternate {
     union {
        unsigned char descriptor_prefix[4];
        struct { unsigned char descriptor_length,descriptor_type,interface_number,alternate_setting; };
    };
    unsigned char endpoint_count;
    unsigned char interface_class;
    unsigned char interface_subclass;
    unsigned char interface_protocol;
    unsigned char interface_string_index;
    unsigned char alignment_padding[3]; /* Not part of the9-byte wire descriptor. */
    unsigned char *endpoints;

} HostAlternate;

typedef struct HostInterface {
    union { unsigned char name_bytes[16]; unsigned char name[16]; };
    void *class_driver;
    void *private_data;
    HostAlternate *alternates;
    unsigned char alternate_count;
    unsigned char alignment_padding[3];

} HostInterface;

struct HostHubState;

typedef void (*HostEventHandler)(unsigned char bus, unsigned char hub, unsigned char port,
                                        unsigned char interface_index, unsigned char event);

typedef struct HostBusPrefix HostBusPrefix;

typedef struct HostHubPort {
     unsigned char connected;
    unsigned char port_number;
    unsigned char device_address;
    unsigned char speed;
    unsigned char depth;
    unsigned char route,slot_id;
    unsigned char device_descriptor[18];
    unsigned char alignment_padding19[3];
    unsigned char configuration_header[4];
    unsigned char descriptor_interface_count;
    unsigned char configuration_value;
    unsigned char configuration_string_index;
    unsigned char configuration_attributes;
    unsigned char configuration_max_power;
    unsigned char alignment_padding25[3];
    HostInterface *interfaces;
    unsigned short interface_count;
    unsigned char alignment_padding2e[2];
    void *descriptor_storage;
    const char *manufacturer;
    const char *product;
    const char *serial_number;
    unsigned char *raw_configuration;
    unsigned char *setup;
    struct HostHubState *parent;
    struct HostHubState *downstream_hub;
    HostBusPrefix *bus_context;
    unsigned char ep0_descriptor[8];
    HostUrb control_urb;
    void *control_mutex;

} HostHubPort;

typedef HostHubPort *HostHubPortPointer;

typedef int (*HostClassDisconnect)(HostHubPort *port,
                                         unsigned char interface_index);
/* Original three-word class-driver layout: name and two typed callbacks. */
typedef struct HostClassDriver {
    const char *name;
    int (*connect)(HostHubPort *port,unsigned char interface_index);
    HostClassDisconnect disconnect;
} HostClassDriver;

typedef int (*HostClassConnect)(HostHubPort *port,
                                     unsigned char interface_index);

typedef struct HostDeviceIdPair {
    unsigned short vendor;
    unsigned short product;
} HostDeviceIdPair;

typedef struct HostClassMatchEntry {
    unsigned char flags;
    unsigned char interface_class;
    unsigned char interface_subclass;
    unsigned char interface_protocol;
    unsigned char interface_number;
    unsigned char alignment_padding5[3];
    const HostDeviceIdPair *ids;
    const HostClassDriver *driver;
} HostClassMatchEntry;




typedef unsigned char SnapshotSequenceByte;

typedef unsigned int HostControlWord;

/* Native12-byte ordered record; overflow moves all three words. */
typedef union OrderedChange {
    struct {
        unsigned int generation;
        union {
            struct { unsigned char command,first_argument; };
            unsigned short command_and_first_argument;
        };
        unsigned char second_argument,alignment_padding07;
        short ack_tag;
        unsigned short alignment_padding0a;
    };
    unsigned int words[3];
} OrderedChange;

typedef OrderedChange OrderedChangeRing[8];

typedef unsigned short HostControlHalf;

typedef struct HostPowerStateView {
     unsigned char state;
    unsigned char requested_suspend;
    unsigned char desired_remote_wakeup;
    unsigned char applied_remote_wakeup;
    unsigned char preexisting_pause;

} HostPowerStateView;

typedef int HostControlInt;











typedef struct HostFrameClockSnapshot {
     long long base_ns;
    long long period_ns;
    unsigned int nominal_ticks_per_ms;
    unsigned int interval_ticks_minus_one;
    unsigned short frame;
    unsigned char untouched_tail[6];

} HostFrameClockSnapshot;



typedef struct VendorEndpointState {
    unsigned char *descriptor; /* Borrowed seven-byte USB descriptor, raw byte view. */
    HostUrb urb;
    union {
        struct { unsigned char endpoint,transfer_type; };
        unsigned short endpoint_type;
    };
    unsigned short transfer_length;
    union {
        struct { unsigned char interface_slot,endpoint_slot; };
        unsigned short interface_endpoint_slots;
    };
    unsigned char armed;
    unsigned char queued_report_pending;
    unsigned char stall_pending;
    unsigned char special_retry;
    unsigned short special_sequence;
    unsigned int special_time_us;
    unsigned char submission_inhibited;
    unsigned char callback_rearm_inhibited;
    unsigned char activity;
    unsigned char alignment_padding5b[5];
    unsigned char report_sequence;
    unsigned char credit_sequence_base;
    unsigned char retained_credit_count;
    unsigned char retained_credit_valid;
    unsigned char credit_progress_sequence;
    unsigned char credit_limit;
    unsigned char alignment_padding66[2];
    long long credit_reference_us;
    long long boost_started_us;
    long long boost_duration_us;
    int history_window_us;
    unsigned char history_protection_active;
    unsigned char protection_base_sequence;
    unsigned char alignment_padding86[2];
    long long report_history[8];
    unsigned char credit_blocked;
    unsigned char alignment_paddingc9;
    unsigned short last_report_frame;
    unsigned char alignment_paddingcc[4];

} VendorEndpointState;

typedef struct VendorInterface {
    HostHubPort *hubport; /* Borrowed; record does not own the port. */
    unsigned char interface_number;
    unsigned char endpoint_count;
    unsigned char active;
    unsigned char mode;
    VendorEndpointState endpoints[12];

} VendorInterface;

typedef VendorInterface VendorInterfaceTable[12];

typedef unsigned char VendorTransferSlots[16][64];

typedef struct VendorReport {
    union {
        struct { unsigned char endpoint, transfer_type; };
        unsigned short endpoint_type; /* One native halfword snapshot. */
    };
    unsigned char flags;
    unsigned char alignment_padding03;
    union {
        unsigned short sequence;
        struct { unsigned char sequence_low, sequence_high; };
    };
    unsigned char alignment_padding06[2];
    union {
        unsigned int timestamp_us;
        unsigned short timestamp_halves[2];
        unsigned char timestamp_bytes[4];
    };
    unsigned short length;
    unsigned char payload[64];
    unsigned char alignment_padding4e[2];

} VendorReport;

typedef VendorReport VendorReportCache[16];

typedef unsigned char VendorDirectPacket[70];

typedef unsigned char VendorTaskPacket[72];

typedef struct RtosQueue *VendorQueueHandle;

typedef struct VendorSavedCredit {
     unsigned char report_sequence;
    unsigned char credit_sequence_base;
    unsigned char retained_credit_count;
    unsigned char retained_credit_valid;
    unsigned char credit_progress_sequence;
    unsigned char credit_limit;
    unsigned char alignment_padding06[2];
    long long credit_reference_us;
    long long boost_started_us;
    long long boost_duration_us;
    int history_window_us;
    unsigned char history_protection_active;
    unsigned char protection_base_sequence;
    unsigned char alignment_padding26[2];
    long long report_history[8];

} VendorSavedCredit;

typedef VendorSavedCredit VendorSavedCreditTable[16];

typedef unsigned char VendorSavedTypes[16];



typedef struct OutRelayPacket {
     unsigned int generation;
    union {
        struct { unsigned char sequence,length; };
        unsigned short sequence_length; /* native OR-packed HALF store at+4 */
    };
    unsigned char payload[64];
    unsigned char alignment_padding46[2];

} OutRelayPacket;

typedef struct OutRelayState {
     HostHubPort *hubport;
    unsigned char *descriptor;
    HostUrb urb;
    OutRelayPacket packets[4];
    union {
        struct { unsigned char head,count; };
        unsigned short head_count; /* native paired head/count store at+364 */
    };
    unsigned char endpoint;
    unsigned char last_ack;
    union {
        struct { unsigned char nak_retry,error_retry; };
        unsigned short retry_counts; /* native retry reset at+368 */
    };
    unsigned char active;
    unsigned char halted;
    union { unsigned char submission_inhibited_storage,submission_inhibited; };
    unsigned char completion_pending;
    unsigned char alignment_padding176[2];
    int completion_result;
    unsigned char alignment_padding17c[4];
    long long retry_at_us;

} OutRelayState;

typedef OutRelayState OutRelayTable[10];

typedef struct OutRelayAck {
     unsigned char endpoint;
    unsigned char sequence;
    unsigned char status;

} OutRelayAck;

typedef unsigned char OutDmaSlots[10][64];

typedef struct UsbOsalTimer {
     EspTimerCallback handler;
    void *argument;
    unsigned char periodic;
    unsigned char alignment_padding09[3];
    unsigned int milliseconds;
    EspTimer *timer;

} UsbOsalTimer;

typedef struct EspTimerCreateArgs {
     EspTimerCallback callback;
    void *argument;
    unsigned int dispatch;
    const char *name;
    unsigned char skip_unhandled_events;
    unsigned char padding17[3];

} EspTimerCreateArgs;

typedef unsigned int HubSlotBitmap;

typedef struct HostHubState {
     unsigned char connected;
    unsigned char is_root;
    unsigned char index;
    unsigned char device_address;
    unsigned char speed;
    unsigned char port_count;
    unsigned char power_on_delay_ms;
    unsigned char tt_think_time;
    unsigned char multi_tt;
    unsigned char hub_descriptor[9];
    unsigned char superspeed_descriptor[11];
    unsigned char alignment_padding1d[3];
    HostHubPort ports[4];
    HostHubPort *upstream_port;
    HostBusPrefix *bus;
    unsigned char *interrupt_endpoint;
    HostUrb interrupt_urb;
    unsigned char *interrupt_buffer;
    UsbOsalTimer *interrupt_timer;

} HostHubState;

/* Complete 828-byte bus object. The retained type name also identifies older
 * access views; the embedded hub, two interrupt bytes and all lifecycle handles
 * are now explicit. Padding retains native offsets and carries no state.
 */
struct HostBusPrefix {
    void *next;                              /* singly linked bus-list node */
    unsigned char id;
    unsigned char alignment_padding5[3];
    unsigned int register_base;
    unsigned char controller_id;
    unsigned char root_interrupt_bitmap[2];
    unsigned char alignment_padding15;
    HostHubState root_hub;                    /* complete embedded 776-byte hub */
    unsigned char last_address;
    unsigned char alignment_padding793[3];
    unsigned int address_bitmap[4];
    void *hub_task;
    void *hub_queue;
    void *hub_shutdown_semaphore;
    HostEventHandler event;
};

/* Borrowed four-byte GET_STATUS result; the worker explicitly reloads halves. */
typedef struct HostHubPortStatus {
    volatile unsigned short status;
    volatile unsigned short changes;
} HostHubPortStatus;


typedef struct RetiredDescriptor {
     void *allocation;
    HostHubPort *owner;

} RetiredDescriptor;

typedef RetiredDescriptor RetiredDescriptors[8];

typedef unsigned char RetiredDescriptorCount;







typedef struct HostHidClass {
     HostHubPort *port;
    unsigned char *in_endpoint;
    unsigned char *out_endpoint;
    HostUrb in_urb;
    HostUrb out_urb;
    unsigned short report_length;
    unsigned char protocol;
    unsigned char interface_index;
    unsigned char minor;
    unsigned char reserved99[7];

} HostHidClass;

typedef HostHidClass HostHidClasses[6];

typedef unsigned int HostHidClassMask;



typedef unsigned char HidDescriptorBlob[6144];

/* Native shared packet address is four-byte aligned. */
typedef unsigned char HidDescriptorPacket[264] __attribute__((aligned(4)));

typedef struct HidDescriptorArchive {
     unsigned char *data;
    unsigned short capacity;
    unsigned short used;

} HidDescriptorArchive;

/* Four wire bytes; native readers access length_high before length_low. */
typedef struct HidArchiveRecordHeader {
    unsigned char configuration;
    unsigned char interface_id;
    unsigned char length_low;
    unsigned char length_high;
} HidArchiveRecordHeader;


/* Complete32-byte shared selection/snapshot access view at0x3fcaff00.
 * Offsets14..1e also have individual restart/identity/sequence aliases. */
typedef struct ConfigurationCaptureState {
    unsigned int timestamp_ms;          /* +0x00: pre-capture scheduling time */
    unsigned short saved_product;       /* +0x04 */
    unsigned short saved_vendor;        /* +0x06 */
    unsigned char visited;              /* +0x08: low-eight configuration mask */
    unsigned char requested;            /* +0x09: pending pre-capture index */
    unsigned char phase;                /* +0x0a: idle/capture/restore */
    unsigned char alignment_padding0b;
    unsigned short current_product;     /* +0x0c */
    unsigned short current_vendor;      /* +0x0e */
    struct RtosQueue *wake_queue;               /* +0x10: capacity-one wake queue */
    unsigned int restart_requested_ms;  /* +0x14 */
    unsigned short previous_product;    /* +0x18 */
    unsigned short previous_vendor;     /* +0x1a */
    unsigned char configuration_switch; /* +0x1c */
    unsigned char selector;             /* +0x1d */
    SnapshotSequenceByte section_sequence; /* +0x1e */
    unsigned char alignment_padding1f;
} ConfigurationCaptureState;


/* Five archive-header bytes; language is accessed in separate native byte order. */
typedef struct StringArchiveRecordHeader {
    unsigned char index;
    unsigned char language_low;
    unsigned char language_high;
    unsigned char status;
    unsigned char payload_length;
} StringArchiveRecordHeader;

typedef struct StringCaptureBudget {
     unsigned int start_low;
    unsigned int start_high;
    unsigned char timeout_count;
    unsigned char alignment_padding[3]; /* Native object size12. */
} StringCaptureBudget;

typedef unsigned char StringDescriptorScratch[256];

typedef unsigned char StringDescriptorArchive[1536];

/* Seven wire bytes, accessed as native word/halfword/byte stores. The eighth
 * byte is C alignment padding, never part of the header or commit marker. */
typedef struct SnapshotSectionHeader {
    volatile unsigned int section_total_offset_low;
    volatile unsigned short offset_high_count_low;
    volatile unsigned char count_high;
    unsigned char alignment_padding; /* Byte7 is never transmitted. */
} SnapshotSectionHeader;

/* Two native word stores; bytes encode configuration/interface/total and
 * offset/count in little endian. Configuration/interface inputs remain uint32. */
typedef struct HidDescriptorFrameHeader {
    volatile unsigned int configuration_interface_total;
    volatile unsigned int offset_count;
} HidDescriptorFrameHeader;

/* Native shared packet address is four-byte aligned. */
typedef unsigned char SnapshotSectionPacket[519] __attribute__((aligned(4)));

/* Seven diagnostic wire bytes; the final C padding byte is not transmitted. */
typedef struct EnumerationLimitPacket {
    volatile unsigned int reason_detail_vendor_low;
    volatile unsigned short vendor_high_product_low;
    volatile unsigned char product_high;
} EnumerationLimitPacket;

/* ESP-IDF5.4 application description; pinned DROM object is256 bytes.
 * Field offsets and total size match esp_app_desc.h and the image metadata. */
typedef struct EspAppDescription {
    unsigned int magic_word;
    unsigned int secure_version;
    unsigned int reserved_1[2];
    char version[32];                         /* 0x10 */
    char project_name[32];                    /* 0x30 */
    char build_time[16];                      /* 0x50 */
    char build_date[16];                      /* 0x60 */
    char idf_version[32];                     /* 0x70 */
    unsigned char app_elf_sha256[32];          /* 0x90 */
    unsigned short minimum_efuse_block_revision;
    unsigned short maximum_efuse_block_revision;
    unsigned char mmu_page_size;
    unsigned char reserved_3[3];
    unsigned int reserved_2[18];
} EspAppDescription;

/* Only bytes0..9 are written in this aligned12-byte cache view. The WORD
 * alias is the lazy-initialization probe; the final two padding bytes are not
 * read, cleared or owned by the formatting functions.
 */
typedef union AppElfShaCache {
    unsigned int initialized_word;
    char text[10];
} AppElfShaCache;
#define APPLICATION_DESCRIPTION ((const EspAppDescription *)0x3c040020U)
#define APP_ELF_SHA_CACHE ((volatile AppElfShaCache *)0x3fca7170U)
void app_format_elf_sha256(void);
int __esp_system_init_fn_init_show_app_info(void);
int __esp_system_init_fn_init_efuse_check(void);
int __esp_system_init_fn_init_efuse_show_app_info(void);
int esp_efuse_check_errors(void);
int esp_efuse_utility_check_errors(void);
int __esp_system_init_fn_init_show_cpu_freq(void);
int __esp_system_init_fn_init_brownout(void);
int __esp_system_init_fn_init_newlib_time(void);
int __esp_system_init_fn_init_apb_dma(void);
void esp_brownout_init(void);


/* Recovered Newlib small-reentrancy FILE layout, 104 bytes on Xtensa32.
 * Field offsets match the firmware accesses and the installed Newlib headers.
 * String-stream formatting initializes only its original prefix; naming the
 * remaining fields does not initialize them or change their ownership.
 * Buffer pairs are flattened __sbuf records. Unsigned flag/offset overlays
 * expose native bit patterns; the SDK uses signed short/long storage there.
 * Byte pointers retain the original recovered char view of the same addresses.
 */
struct __lock;
/* FILE callbacks receive the supplied reentrancy context and opaque cookie.
 * Lengths/counts and seek offsets are signed 32-bit values. Return values pass
 * through the native I/O layer; these declarations add no validation or retry.
 */
typedef int (*NewlibFileReadCallback)(NewlibReent *reent,void *cookie,
    char *buffer,int length);
typedef int (*NewlibFileWriteCallback)(NewlibReent *reent,void *cookie,
    const char *buffer,int length);
typedef long (*NewlibFileSeekCallback)(NewlibReent *reent,void *cookie,
    long offset,int origin);
typedef int (*NewlibFileCloseCallback)(NewlibReent *reent,void *cookie);

typedef struct NewlibMultibyteState {
    int count;
    union {unsigned int wide_value;unsigned char bytes[4];} value;
} NewlibMultibyteState;
typedef struct NewlibFile {
    char *cursor;                              /* +0x00 */
    int read_remaining;                         /* +0x04 */
    int write_remaining;                        /* +0x08 */
    union {
        struct {unsigned short flags;short file_descriptor;}; /* +0x0c/+0x0e */
        unsigned int descriptor_flags;          /* native 32-bit reservation word */
    };
    char *buffer_base;                          /* +0x10 */
    int buffer_capacity;                        /* +0x14 */
    int line_write_remaining;                   /* +0x18 */
    NewlibReent *owner_reent;              /* +0x1c */
    void *cookie;                              /* +0x20 */
    NewlibFileReadCallback read_callback;
    NewlibFileWriteCallback write_callback;
    NewlibFileSeekCallback seek_callback;
    NewlibFileCloseCallback close_callback;
    char *ungetc_buffer;                        /* +0x34 */
    int ungetc_capacity;                        /* +0x38 */
    char *saved_cursor;                         /* +0x3c */
    int saved_read_remaining;                   /* +0x40 */
    unsigned char inline_ungetc[3];             /* +0x44 */
    unsigned char emergency_byte;               /* +0x47 */
    char *line_buffer;                          /* +0x48 */
    int line_buffer_capacity;                   /* +0x4c */
    int block_size;                             /* +0x50 */
    union {long cached_offset;unsigned long cached_offset_bits;}; /* +0x54 */
    struct __lock *lock;                        /* +0x58 */
    NewlibMultibyteState multibyte_state;  /* +0x5c */
    int secondary_flags;                        /* +0x64 */
} NewlibFile;
typedef NewlibFile NewlibStringStream;









typedef struct XtensaVaListDescriptor {
     void *stack_base;
    void *register_base;
    unsigned int offset;

} XtensaVaListDescriptor;

int format_bounded_context(NewlibReent *error_context,char *output_buffer,
    unsigned int output_capacity,const char *format_string,XtensaVaListDescriptor argument_list);

/* ESP-IDF interrupt allocator objects in this 32-bit Xtensa build.
 * Packed words retain the verified native bitfield layout without Ghidra C
 * bitfield INSERT artifacts. Vector source starts at byte4; a shared node
 * packs disabled/source into its first word. Sizes and pointers are 32-bit ABI.
 */
typedef void (*InterruptHandler)(void *argument);
typedef struct InterruptVector InterruptVector;
typedef struct SharedInterrupt SharedInterrupt;
typedef struct InterruptVector {
    union {
        unsigned int flags_cpu_intno;    /* flags bits0..15, CPU bit16, IRQ17..21 */
        struct {
            unsigned short flags_low16; /* native halfword writes at0x00 */
            unsigned short cpu_intno_high16;
        };
    };
    short source;                        /* 0x04; signed SDK source, non-shared */
    unsigned short source_padding;
    SharedInterrupt *shared_vec_info;     /* 0x08 */
    InterruptVector *next;                /* 0x0c */
} InterruptVector;                       /* 16 bytes */
typedef struct SharedInterrupt {
    unsigned int disabled_source;        /* 0x00: disabled bit0, signed source bits1..16;
                                           bits17..31 reserved. Decode source with
                                           (int)(word << 15) >> 16 on Xtensa. */
    volatile unsigned int *statusreg;     /* 0x04; NULL means no status filter */
    unsigned int statusmask;              /* 0x08 */
    InterruptHandler isr;                 /* 0x0c */
    void *argument;                       /* 0x10 */
    SharedInterrupt *next;                /* 0x14 */
} SharedInterrupt;                       /* 24 bytes */
typedef struct InterruptHandle {
    InterruptVector *vector_desc;        /* 0x00 */
    SharedInterrupt *shared_vector_desc;  /* 0x04; NULL for non-shared */
} InterruptHandle;                       /* 8 bytes */
/* Read-only per-interrupt table row: one priority/type and two CPU flag words. */
typedef struct CpuInterruptTableEntry {
    int priority;
    int type;
    unsigned int flags[2];
} CpuInterruptTableEntry;                 /* 16 bytes */

typedef struct CpuInterruptDescription {
    int priority;                         /* fixed Xtensa interrupt level */
    int type;                             /* level=0, edge=1, NA=2 */
    unsigned int flags;                            /* special=1, reserved=2 */
} CpuInterruptDescription;                      /* 12 bytes */
typedef struct CpuIsrEntry {
    InterruptHandler handler;
    void *argument;
} CpuIsrEntry;                      /* 8 bytes */
typedef CpuIsrEntry CpuIsrTable[32][2];
typedef unsigned int CpuInterruptMasks[2];
typedef unsigned char CpuInterruptDisabledFlags[2];

typedef InterruptVector *InterruptVectorHead;

/* RTC interrupt callback node in this 32-bit ESP-IDF build. */
typedef struct RtcIsrHandler {
    unsigned int mask;                    /* 0x00; matched against one status snapshot */
    InterruptHandler handler;            /* 0x04; invoked with handler_arg */
    void *handler_arg;                    /* 0x08 */
    unsigned int flags;                   /* 0x0c; bit0 permits execution without cache */
    struct RtcIsrHandler *next;      /* 0x10 */
} RtcIsrHandler;                    /* 20 bytes, internal RAM allocation */
typedef RtcIsrHandler *RtcIsrListHead;
typedef InterruptHandle *RtcInterruptHandle;
typedef unsigned int RtcInterruptMask;
typedef int RtcInterruptCpu;
/* Dual-core portMUX: 8 bytes, verified at native offsets 0 and 4.
 * owner holds the full PRID (normally 0xcdcd or 0xabab), or 0xb33fffff
 * when free. count is recursion for this lock, not per-CPU nesting. */
typedef struct PortMux {
    unsigned int owner;                 /* +0x00 */
    unsigned int count;                 /* +0x04 */
} PortMux;
typedef PortMux PortMuxWords;

/* Contiguous native interrupt state; flags retain their raw byte values. */
typedef struct InterruptAllocatorState {
    volatile unsigned char non_iram_disabled[2];
    unsigned char padding_2[2];
    volatile unsigned int saved_non_iram_enabled[2];
    volatile unsigned int non_iram_mask[2];
    InterruptVector *volatile vector_head;
} InterruptAllocatorState;
typedef struct RtcInterruptState {
    PortMuxWords lock;
    RtcIsrHandler *volatile handlers;
    volatile int owner_cpu;
    volatile unsigned int saved_enables;
    volatile unsigned int cache_safe_mask;
} RtcInterruptState;
#define INTERRUPT_ALLOCATOR_STATE ((InterruptAllocatorState *)0x3fca73b8U)
#define INTERRUPT_ALLOCATOR_LOCK ((PortMuxWords *)0x3fc9da4cU)
#define RTC_INTERRUPT_STATE ((RtcInterruptState *)0x3fc9e604U)
#define RTC_ISR_HANDLE (*(InterruptHandle *volatile *)0x3fca73fcU)
#define CPU_ISR_TABLE ((volatile CpuIsrEntry (*)[2])0x3fc9de60U)
#define CPU_INTERRUPT_DESCRIPTIONS ((const CpuInterruptTableEntry *)0x3c0456c8U)
#define CPU_INTERRUPT_LEVELS ((const unsigned char *)0x3c0519c0U)
#define INTERRUPT_SOURCE_NAMES ((const char *const *)0x3c05104cU)
#define INTERRUPT_ALLOCATION_FAILURE_FORMAT ((const char *)0x3c041034U)
void shared_intr_isr(void *argument);
int esp_intr_disable(InterruptHandle *handle);
void esp_intr_noniram_disable(void);
void esp_intr_noniram_enable(void);
unsigned int xt_ints_on(unsigned int mask);
void rtc_isr(void *argument);
void rtc_isr_noniram_disable(unsigned int cpu);
void rtc_isr_noniram_enable(unsigned int cpu);
void xt_unhandled_interrupt(void *argument);
void esp_crosscore_int_send(int cpu, unsigned int reason_mask);
void esp_crosscore_int_send_yield(int cpu);
void esp_crosscore_int_send_print_backtrace(int cpu);
void esp_crosscore_int_send_twdt_abort(int cpu);
int is_vect_desc_usable(InterruptVector *vector, int flags, int cpu, int forced_number);
InterruptVector *get_desc_for_int(int interrupt_number, int cpu);
int esp_intr_alloc_intrstatus(int source, int flags, unsigned int status_reg,
    unsigned int status_mask, InterruptHandler handler, void *argument, InterruptHandle **result);
void intr_free_for_current_cpu(InterruptHandle *handle);
void intr_free_for_other_cpu(void *argument);
void esp_cpu_intr_get_desc(int cpu, int interrupt_number, CpuInterruptDescription *description);
int esp_intr_get_cpu(InterruptHandle *handle);
int xt_int_has_handler(int interrupt_number, int cpu);
InterruptHandler xt_set_interrupt_handler(unsigned int interrupt_number, InterruptHandler handler, void *argument);
void xthal_set_intclear(unsigned int mask);
int esp_ipc_call_blocking(unsigned int cpu, IpcCallback callback, void *argument);

/* Complete 84-byte FreeRTOS Queue_t layout for this linked configuration.
 * Queue storage pointers overlap semaphore owner/recursion state. Constructors
 * identify the static-allocation byte at +0x44; its alignment padding is retained. */
typedef struct RtosQueue {
    unsigned char *head;                        /* +0x00: NULL denotes mutex */
    unsigned char *write_to;                    /* +0x04 */
    union {
        struct {
            unsigned char *tail;                /* +0x08 */
            unsigned char *read_from;           /* +0x0c */
        } queue;
        struct {
            RtosTask *holder;              /* +0x08 */
            unsigned int recursion_count;        /* +0x0c */
        } semaphore;
    } storage;
    RtosList waiting_to_send;               /* +0x10 */
    RtosList waiting_to_receive;            /* +0x24 */
    volatile unsigned int messages_waiting;       /* +0x38 */
    unsigned int capacity;                       /* +0x3c: items, not bytes */
    unsigned int item_size;                      /* +0x40: bytes per item */
    unsigned char statically_allocated;          /* +0x44: 0 dynamic, 1 static */
    unsigned char padding_45[3];
    struct RtosQueue *set_container;         /* +0x48 */
    PortMuxWords lock;                     /* +0x4c */
} RtosQueue;

int prvCopyDataToQueue(RtosQueue *queue, const void *item, int position);
int prvNotifyQueueSetContainer(const RtosQueue *member);
int xQueueGiveFromISR(RtosQueue *queue, int *higher_priority_task_woken);
int xTaskPriorityDisinherit(RtosTask *mutex_holder);
int xTaskRemoveFromEventList(RtosList *event_list);
int xPortInIsrContext(void);
void _frxt_setup_switch(void);
int xQueueReceive(RtosQueue *queue, void *item, unsigned int wait_ticks);
int xQueuePeek(RtosQueue *queue, void *item, unsigned int wait_ticks);
int xQueueSemaphoreTake(RtosQueue *queue, unsigned int wait_ticks);
int xTaskPriorityInherit(RtosTask *mutex_holder);
void vTaskPriorityDisinheritAfterTimeout(RtosTask *mutex_holder,
                                          unsigned int highest_waiter_priority);
RtosTask *pvTaskIncrementMutexHeldCount(void);
#define RTOS_PRIORITY_LEVELS 25U
void __assert_func(const char *file, int line, const char *function,
                     const char *expression) __attribute__((noreturn));


enum QueueCopyPosition {
    QUEUE_SEND_TO_BACK = 0,
    QUEUE_SEND_TO_FRONT = 1,
    QUEUE_OVERWRITE = 2
};
enum SchedulerState {
    SCHEDULER_STATE_SUSPENDED = 0,
    SCHEDULER_STATE_NOT_STARTED = 1,
    SCHEDULER_STATE_RUNNING = 2
};
int xQueueGenericSend(RtosQueue *queue, const void *item,
                       unsigned int wait_ticks, int copy_position);
RtosQueue *xQueueGenericCreate(unsigned int capacity, unsigned int item_size);
RtosQueue *xQueueGenericCreateStatic(unsigned int capacity, unsigned int item_size,
                                           unsigned char *storage,
                                           RtosQueue *control);
RtosQueue *xQueueCreateMutex(void);
RtosQueue *xQueueCreateMutexStatic(unsigned char queue_type,
                                         RtosQueue *control);
int xQueueGenericSendFromISR(RtosQueue *queue, const void *item,
                              int *higher_priority_task_woken, int copy_position);
int xQueueReceiveFromISR(RtosQueue *queue, void *item,
                          int *higher_priority_task_woken);
unsigned int uxQueueMessagesWaitingFromISR(const RtosQueue *queue);
void vQueueDelete(RtosQueue *queue);
void vPortFree(void *buffer);
int xQueueGenericReset(RtosQueue *queue, int new_queue);
unsigned int uxQueueMessagesWaiting(RtosQueue *queue);
void vListInitialise(RtosList *list);
void vListInitialiseItem(RtosListItem *item);
void *pvPortMalloc(unsigned int size);
void *heap_caps_malloc(unsigned int size, unsigned int caps);
void heap_caps_free(void *buffer);
void *heap_caps_malloc_default(unsigned int size);
void *heap_caps_realloc_default(void *buffer, unsigned int size);
unsigned int heap_caps_get_largest_free_block(unsigned int caps);
void release_buffer_malloc(void *unused_context, void *buffer);
void *get_buffer_malloc(void *unused_context, unsigned int requested_size,
                        unsigned int *actual_size_out);
#define MALLOC_CAP_8BIT 0x004U
#define MALLOC_CAP_INTERNAL 0x800U
#define PORTMUX_FREE_OWNER 0xb33fffffU
int xTaskGetSchedulerState(void);
void vTaskInternalSetTimeOutState(RtosTimeout *timeout);
int xTaskCheckForTimeOut(RtosTimeout *timeout, unsigned int *ticks_remaining);
void vTaskPlaceOnEventList(RtosList *event_list, unsigned int ticks_to_wait);
void esp_crosscore_int_send_yield(int core_id);
unsigned int _xtos_set_intlevel(int interrupt_level);
#define RTOS_SCHEDULER_RUNNING (*(volatile unsigned int *)0x3fca7440U)
#define RTOS_SCHEDULER_SUSPEND_COUNTS ((volatile unsigned int *)0x3fca7418U)

/* ESP32-S3 RTC controller: enable, masked status and write-one-to-clear. */
#define RTC_INT_ENA (*(volatile unsigned int *)0x60008040U)
#define RTC_INT_ST  (*(volatile unsigned int *)0x60008048U)
#define RTC_INT_CLR (*(volatile unsigned int *)0x6000804cU)

#include <stdbool.h>
/* Five raw bytes. Flag fields contribute bit0; noncanonical bytes are not normalized. */
typedef struct BrownoutConfig {
    unsigned char threshold;             /* 0x00: three-bit analog threshold code */
    unsigned char enabled;               /* 0x01 */
    unsigned char reset_enabled;         /* 0x02: hardware-reset enable */
    unsigned char flash_power_down;      /* 0x03 */
    unsigned char rf_power_down;         /* 0x04 */
} BrownoutConfig;
typedef unsigned int ResetReason;
#define CACHED_RESET_REASON (*(volatile ResetReason *)0x3fca719cU)
void brownout_hal_config(const BrownoutConfig *configuration);
void esp_brownout_init(void);
int rtc_isr_register(InterruptHandler handler, void *argument, unsigned int mask, unsigned int flags);
void esp_reset_reason_init(void);
void rtc_brownout_isr_handler(void *unused_argument) __attribute__((noreturn));

typedef unsigned char FlashStateFlag;
/* esp_rom_spiflash_chip_t and S3 legacy-data ABI. */
typedef struct RomFlashChip {
    unsigned int device_id;              /* JEDEC vendor in bits16..23 */
    unsigned int chip_size;
    unsigned int block_size;
    unsigned int sector_size;
    unsigned int page_size;
    unsigned int status_mask;
} RomFlashChip;
typedef struct RomFlashLegacy {
    RomFlashChip chip;              /* 0x00..0x17 */
    unsigned char dummy_len_plus[3];      /* 0x18..0x1a; SPI1 correction at0x19 */
    unsigned char sig_matrix;            /* 0x1b */
} RomFlashLegacy;
typedef RomFlashLegacy *RomFlashLegacyPointer;

#define MMIO32(address) (*(volatile unsigned int *)(address))
#define RTC_RESET_HINT MMIO32(0x600080c8U)
#define RTC_BROWNOUT_REGISTER MMIO32(0x600080e8U)
#define RTC_FIB_SELECT_REGISTER MMIO32(0x60008148U)
#define RTC_OPTIONS0_REGISTER MMIO32(0x60008000U)
#define RTC_CPU_STALL_REGISTER MMIO32(0x600080bcU)
#define SYSTEM_CLOCK_ENABLE0 MMIO32(0x600c0018U)
#define SYSTEM_RESET_ENABLE0 MMIO32(0x600c0020U)
#define SYSTEM_RESET_ENABLE1 MMIO32(0x600c0024U)
#define SYSTEM_EDMA_CONTROL MMIO32(0x600c0044U)
#define SYSCON_WIFI_RESET_ENABLE MMIO32(0x60026018U)

/* ESP-IDF application flash OS context, 16 bytes. Time fields are low32 us. */
typedef struct FlashOsContext {
    void *device_lock;                    /* 0x00; unused on this SPI1 cache-lock path */
    union {
        struct {
            bool no_protect;              /* 0x04; bypass main-image safety check only */
            unsigned char padding[3];
        };
        unsigned int protection_word;    /* Native startup clears all four bytes. */
    };
    unsigned int acquired_since_us;       /* 0x08; last explicit/implicit yield */
    unsigned int released_since_us;       /* 0x0c; last operation end */
} FlashOsContext;
/* Loaded main-flash OS callback table. Context pointers are refined to this
 * build's concrete application context; every entry still uses the SDK ABI. */
typedef struct MainFlashOsFunctions {
    int (*start)(FlashOsContext *context);
    int (*end)(FlashOsContext *context);
    int (*region_protected)(FlashOsContext *context, unsigned int address, unsigned int size);
    int (*delay_us)(void *unused, unsigned int microseconds);
    void *(*get_temp_buffer)(void *unused, unsigned int requested_size, unsigned int *actual_size);
    void (*release_temp_buffer)(void *unused, void *buffer);
    int (*check_yield)(FlashOsContext *context, unsigned int chip_status, unsigned int *request);
    int (*yield)(FlashOsContext *context, unsigned int *unused_status);
    long long (*get_system_time)(void *context); /* NULL in the loaded table */
    void (*set_flash_op_status)(unsigned int flags);
} MainFlashOsFunctions;              /* 40 bytes */
typedef struct MultiHeapInfo {
    unsigned int total_free_bytes;
    unsigned int total_allocated_bytes;
    unsigned int largest_free_block;
    unsigned int minimum_free_bytes;
    unsigned int allocated_blocks;
    unsigned int free_blocks;
    unsigned int total_blocks;
} MultiHeapInfo;                     /* 28 bytes */

typedef RtosQueue *FlashOperationMutex;
typedef volatile unsigned char FlashHandshakeFlag;
typedef volatile int FlashOwnerCpu;

/* ESP32-S3 has one cache level. DATA=0, INSTRUCTION=1, ALL=2. */
typedef enum CacheType {
    CACHE_TYPE_DATA = 0,
    CACHE_TYPE_INSTRUCTION = 1,
    CACHE_TYPE_ALL = 2
} CacheType;
/* CACHE_LL_ENABLE_DISABLE_STATE_SW is false for this S3 implementation. */
typedef struct CacheHalLevelState {
    bool instruction_autoload_enabled;
    bool data_autoload_enabled;
} CacheHalLevelState;                 /* 2 bytes */
typedef struct CacheHalContext {
    CacheHalLevelState l1;
    CacheHalLevelState l2;             /* retained SDK context slot */
} CacheHalContext;                    /* 4 bytes */
typedef volatile unsigned int CacheStateRegister;
#define EXTMEM_CACHE_STATE (*(volatile unsigned int *)0x600c4130U)

/* TLSF revision 2867f6883a12920b1969ff9624c0ab0e4185c2ce, 32-bit layout.
 * Only the size word is overhead for an allocated block. The previous-physical
 * pointer overlaps the previous block; the free-list links occupy free payload.
 */
typedef struct TlsfBlock {
    struct TlsfBlock *previous_physical; /* +0x00: valid when previous-free is set */
    unsigned int size_flags;             /* +0x04: size & ~3; free bit0, previous-free bit1 */
    struct TlsfBlock *next_free;          /* +0x08: free-list link; overlaps used payload */
    struct TlsfBlock *previous_free;      /* +0x0c: free-list link; overlaps used payload */
} TlsfBlock; /* 16 bytes, alignment 4; used payload starts at +8, size overhead is 4. */
typedef struct TlsfControl {
    TlsfBlock null_block;                 /* +0x00: empty-list sentinel; only links initialized */
    unsigned int configuration;          /* +0x10: packed SDK class configuration below */
    unsigned int metadata_size;          /* +0x14: control and both dynamically sized tables */
    unsigned int first_level_bitmap;     /* +0x18: nonempty first-level classes */
    unsigned int *second_level_bitmaps;  /* +0x1c: one WORD per first-level class */
    TlsfBlock **free_lists;               /* +0x20: row-major first/second-level head pointers */
} TlsfControl; /* Complete 36-byte control object, alignment 4. */
/* Construction places the tables after this object in caller-owned storage:
 * second_level_bitmaps starts at align4(control + 36), then free_lists follows
 * first_level_count bitmap WORDs. Head count is first_level_count *
 * second_level_count; every head initially points at null_block. metadata_size
 * includes both tables. No hidden fixed tail is part of TlsfControl itself.
 */
/* configuration: fl_count[4:0], fl_shift[7:5], fl_max[13:8],
 * sl_count[19:14], sl_log2[22:20], small_block_size[30:23]; bit31 unused.
 * Store as one word to retain the native extraction/masking operations clearly.
 */
typedef bool (*TlsfWalker)(void *payload, unsigned int size, int used, void *user);

/* Native host descriptor archives, probe caches and reused capture-frame views. */
typedef struct CapturedConfigurations {
    unsigned char anomaly_available;           /* 0x3fcace08 */
    unsigned char reserved1[3];
    unsigned char endpoint_anomaly[3];
    unsigned char selected_index;
    unsigned char archived_count;
    unsigned char reserved9;
    unsigned short additional_length;
    unsigned short base_length;
    unsigned char reserved14[2];
    unsigned char base[2048];
} CapturedConfigurations;

typedef struct CapturedDevice {
    unsigned short length;                    /* 0x3fcad618 */
    unsigned char reserved2[2];
    unsigned char descriptor[18];
    unsigned char reserved22[2];
} CapturedDevice;

/* Native probe recovery globals. These are separate addressed values, not an
 * inferred 80-byte allocation. The old view included unrelated bytes before
 * 0x3fca96e1, including the logger's recursion guard at 0x3fca96e0.
 * Quirk and exclusion tables have four and eight nominal slots. Native code
 * trusts old indices/counts; integer address arithmetic preserves that behavior.
 */
#define CONTROL_PROBE_QUIRK_NEXT (*(volatile unsigned char *)0x3fca96e1U)
#define CONTROL_PROBE_QUIRK_COUNT (*(volatile unsigned char *)0x3fca96e2U)
#define CONTROL_PROBE_QUIRK_CODES ((volatile unsigned char *)0x3fca96e4U)
#define CONTROL_PROBE_QUIRK_KEYS ((volatile unsigned int *)0x3fca96e8U)
#define CONTROL_PROBE_RETRY_KEY (*(volatile unsigned int *)0x3fca96f8U)
#define CONTROL_PROBE_EXCLUSION_NEXT (*(volatile unsigned char *)0x3fca96fcU)
#define CONTROL_PROBE_EXCLUSION_COUNT (*(volatile unsigned char *)0x3fca96fdU)
#define CONTROL_PROBE_EXCLUSION_KEYS ((volatile unsigned int *)0x3fca9700U)

/* Exactly ten native DROM bytes per row, at0x3c045c54. */
typedef struct ControlProbeRow {
    unsigned char destination;
    unsigned char request_type;
    unsigned char request;
    unsigned char reserved3;
    unsigned short value;
    unsigned short length;
    unsigned char skip_when_primary_three;
    unsigned char padding_expected_length;
} ControlProbeRow;

/* Native frame reuses these48 bytes for temporary string IDs, qualifier
   bytes and, after the configuration scan, up to16 HID interface IDs. */
typedef union CaptureScratch {
    unsigned int alignment[12];
    unsigned char string_ids[48];
    unsigned char qualifier[10];
    unsigned char hid_interfaces[16];
} CaptureScratch;

/* A second48-byte native slot holds merged string IDs, then the full32-bit
   transfer result written by probe helpers. */
typedef union CaptureResults {
    unsigned int words[12];
    unsigned char string_ids[48];
    int transfer_result;
} CaptureResults;

/* Raw-byte view of the existing cache HAL context's first two bytes. Unlike
   a C bool view, this retains the native shift of a noncanonical byte. */
typedef struct CacheHalRawAutoloadState {
    unsigned char instruction_autoload_enabled;
    unsigned char data_autoload_enabled;
} CacheHalRawAutoloadState;

/* Complete1024-byte ESP32-S3 EXTMEM register map at0x600c4000.
 * Shared by cache startup/control and panic diagnostics. Named registers are
 * volatile32-bit words; only hardware-reserved runs are grouped into arrays.
 * Keep the native explicit MEMW order. Volatile does not supply locking.
 */
typedef struct ExtmemRegisters {
    volatile unsigned int dcache_ctrl; /* +0x000 */
    volatile unsigned int dcache_ctrl1; /* +0x004 */
    volatile unsigned int dcache_tag_power_ctrl; /* +0x008 */
    volatile unsigned int dcache_prelock_ctrl; /* +0x00c */
    volatile unsigned int dcache_prelock_sct0_addr; /* +0x010 */
    volatile unsigned int dcache_prelock_sct1_addr; /* +0x014 */
    volatile unsigned int dcache_prelock_sct_size; /* +0x018 */
    volatile unsigned int dcache_lock_ctrl; /* +0x01c */
    volatile unsigned int dcache_lock_addr; /* +0x020 */
    volatile unsigned int dcache_lock_size; /* +0x024 */
    volatile unsigned int dcache_sync_ctrl; /* +0x028 */
    volatile unsigned int dcache_sync_addr; /* +0x02c */
    volatile unsigned int dcache_sync_size; /* +0x030 */
    volatile unsigned int dcache_occupy_ctrl; /* +0x034 */
    volatile unsigned int dcache_occupy_addr; /* +0x038 */
    volatile unsigned int dcache_occupy_size; /* +0x03c */
    volatile unsigned int dcache_preload_ctrl; /* +0x040 */
    volatile unsigned int dcache_preload_addr; /* +0x044 */
    volatile unsigned int dcache_preload_size; /* +0x048 */
    volatile unsigned int dcache_autoload_ctrl; /* +0x04c */
    volatile unsigned int dcache_autoload_sct0_addr; /* +0x050 */
    volatile unsigned int dcache_autoload_sct0_size; /* +0x054 */
    volatile unsigned int dcache_autoload_sct1_addr; /* +0x058 */
    volatile unsigned int dcache_autoload_sct1_size; /* +0x05c */
    volatile unsigned int icache_ctrl; /* +0x060 */
    volatile unsigned int icache_ctrl1; /* +0x064 */
    volatile unsigned int icache_tag_power_ctrl; /* +0x068 */
    volatile unsigned int icache_prelock_ctrl; /* +0x06c */
    volatile unsigned int icache_prelock_sct0_addr; /* +0x070 */
    volatile unsigned int icache_prelock_sct1_addr; /* +0x074 */
    volatile unsigned int icache_prelock_sct_size; /* +0x078 */
    volatile unsigned int icache_lock_ctrl; /* +0x07c */
    volatile unsigned int icache_lock_addr; /* +0x080 */
    volatile unsigned int icache_lock_size; /* +0x084 */
    volatile unsigned int icache_sync_ctrl; /* +0x088 */
    volatile unsigned int icache_sync_addr; /* +0x08c */
    volatile unsigned int icache_sync_size; /* +0x090 */
    volatile unsigned int icache_preload_ctrl; /* +0x094 */
    volatile unsigned int icache_preload_addr; /* +0x098 */
    volatile unsigned int icache_preload_size; /* +0x09c */
    volatile unsigned int icache_autoload_ctrl; /* +0x0a0 */
    volatile unsigned int icache_autoload_sct0_addr; /* +0x0a4 */
    volatile unsigned int icache_autoload_sct0_size; /* +0x0a8 */
    volatile unsigned int icache_autoload_sct1_addr; /* +0x0ac */
    volatile unsigned int icache_autoload_sct1_size; /* +0x0b0 */
    volatile unsigned int ibus_to_flash_start_vaddr; /* +0x0b4 */
    volatile unsigned int ibus_to_flash_end_vaddr; /* +0x0b8 */
    volatile unsigned int dbus_to_flash_start_vaddr; /* +0x0bc */
    volatile unsigned int dbus_to_flash_end_vaddr; /* +0x0c0 */
    volatile unsigned int cache_acs_cnt_clr; /* +0x0c4 */
    volatile unsigned int ibus_acs_miss_cnt; /* +0x0c8 */
    volatile unsigned int ibus_acs_cnt; /* +0x0cc */
    volatile unsigned int dbus_acs_flash_miss_cnt; /* +0x0d0 */
    volatile unsigned int dbus_acs_spiram_miss_cnt; /* +0x0d4 */
    volatile unsigned int dbus_acs_cnt; /* +0x0d8 */
    volatile unsigned int cache_ilg_int_ena; /* +0x0dc */
    volatile unsigned int cache_ilg_int_clr; /* +0x0e0 */
    volatile unsigned int cache_ilg_int_st; /* +0x0e4 */
    volatile unsigned int core0_acs_cache_int_ena; /* +0x0e8 */
    volatile unsigned int core0_acs_cache_int_clr; /* +0x0ec */
    volatile unsigned int core0_acs_cache_int_st; /* +0x0f0 */
    volatile unsigned int core1_acs_cache_int_ena; /* +0x0f4 */
    volatile unsigned int core1_acs_cache_int_clr; /* +0x0f8 */
    volatile unsigned int core1_acs_cache_int_st; /* +0x0fc */
    volatile unsigned int core0_dbus_reject_st; /* +0x100 */
    volatile unsigned int core0_dbus_reject_vaddr; /* +0x104 */
    volatile unsigned int core0_ibus_reject_st; /* +0x108 */
    volatile unsigned int core0_ibus_reject_vaddr; /* +0x10c */
    volatile unsigned int core1_dbus_reject_st; /* +0x110 */
    volatile unsigned int core1_dbus_reject_vaddr; /* +0x114 */
    volatile unsigned int core1_ibus_reject_st; /* +0x118 */
    volatile unsigned int core1_ibus_reject_vaddr; /* +0x11c */
    volatile unsigned int cache_mmu_fault_content; /* +0x120 */
    volatile unsigned int cache_mmu_fault_vaddr; /* +0x124 */
    volatile unsigned int cache_wrap_around_ctrl; /* +0x128 */
    volatile unsigned int cache_mmu_power_ctrl; /* +0x12c */
    volatile unsigned int cache_state; /* +0x130 */
    volatile unsigned int cache_encrypt_decrypt_record_disable; /* +0x134 */
    volatile unsigned int cache_encrypt_decrypt_clk_force_on; /* +0x138 */
    volatile unsigned int cache_bridge_arbiter_ctrl; /* +0x13c */
    volatile unsigned int cache_preload_int_ctrl; /* +0x140 */
    volatile unsigned int cache_sync_int_ctrl; /* +0x144 */
    volatile unsigned int cache_mmu_owner; /* +0x148 */
    volatile unsigned int cache_conf_misc; /* +0x14c */
    volatile unsigned int dcache_freeze; /* +0x150 */
    volatile unsigned int icache_freeze; /* +0x154 */
    volatile unsigned int icache_atomic_operate_ena; /* +0x158 */
    volatile unsigned int dcache_atomic_operate_ena; /* +0x15c */
    volatile unsigned int cache_request; /* +0x160 */
    volatile unsigned int clock_gate; /* +0x164 */
    unsigned int reserved_168[6]; /* +0x168 */
    volatile unsigned int cache_tag_object_ctrl; /* +0x180 */
    volatile unsigned int cache_tag_way_object; /* +0x184 */
    volatile unsigned int cache_vaddr; /* +0x188 */
    volatile unsigned int cache_tag_content; /* +0x18c */
    unsigned int reserved_190[155]; /* +0x190 */
    volatile unsigned int date; /* +0x3fc */
} ExtmemRegisters;

/* ROM cache suspend entries preserve their unsigned 32-bit return value. */
unsigned int rom_Cache_Suspend_ICache(void); /* ROM4000189c */
unsigned int rom_Cache_Suspend_DCache(void); /* ROM400018b4 */
/* ROM entries: 0x4000186c, 0x40001878, 0x40001884 and 0x40001890. */
unsigned int Cache_Disable_ICache(void);
void Cache_Enable_ICache(unsigned int autoload);
unsigned int Cache_Disable_DCache(void);
void Cache_Enable_DCache(unsigned int autoload);
void cache_hal_disable(unsigned int cache_level, CacheType cache_type);
void cache_hal_enable(unsigned int cache_level, CacheType cache_type);
void do_multicore_settings(void);

/* Saved cache HAL autoload bytes at the native application address. */
#define CACHE_AUTOLOAD_STATE (*(volatile CacheHalRawAutoloadState *)0x3fca729cU)
#define CACHE_HAL_CONTEXT (*(volatile CacheHalContext *)0x3fca729cU)
#define CACHE_DATA_AUTOLOAD_CONTROL MMIO32(0x600c404cU)
#define CACHE_INSTRUCTION_AUTOLOAD_CONTROL MMIO32(0x600c40a0U)
void s_cache_hal_init_ctx(void);
void cache_hal_init(void);

/* Native primary-boot objects. Raw flag bytes retain their full BYTE semantics. */
typedef struct BootChipInfo {
    int model;
    unsigned int features;
    unsigned short revision;
    unsigned char cores,alignment_padding;
} BootChipInfo;
typedef struct BootMemoryProtectionConfiguration {
    unsigned char invoke_panic_handler,lock_feature;
    unsigned char alignment_padding[2];
    void *split_address;
    unsigned int memory_type_mask,target_cpu_count;
    int target_cpu[2];
} BootMemoryProtectionConfiguration;
/* ESP image header: packed fields over the six native WORDs copied at boot.
 * Boot startup checks only magic; the other fields are retained without validation. */
typedef union BootImageHeader {
    unsigned int words[6];
    struct __attribute__((packed)) {
        unsigned char magic,segment_count,spi_mode;
        unsigned char spi_speed_and_size; /* speed in bits 0..3, size in bits 4..7 */
        unsigned int entry_address;
        unsigned char write_protect_pin,spi_pin_drive[3];
        unsigned short chip_id;
        unsigned char minimum_chip_revision;
        unsigned short minimum_chip_revision_full,maximum_chip_revision_full;
        unsigned char reserved[4],hash_appended;
    };
} BootImageHeader;
typedef struct BootTimestamp {unsigned int low,high;} BootTimestamp;
#define BOOT_BSS_START ((void *)0x3fca7170U)
#define BOOT_BSS_LENGTH 0x24bc0U
#define BOOT_PROTECTION_DEFAULTS ((const BootMemoryProtectionConfiguration *)0x3c045384U)
#define BOOT_TIMESTAMP (*(volatile BootTimestamp *)0x3fca71b8U)
#define BOOT_CORE1_CONTROL MMIO32(0x600c0000U)
void firmware_entry(void);
void esp_chip_info(BootChipInfo *information);
void mspi_timing_flash_tuning(void);
/* Linked dependency boundaries; their own bodies retain separate review state. */
void esp_rtc_init(void);
void esp_clk_init(void);
void esp_perip_clk_init(void);
void esp_deep_sleep_wakeup_io_reset(void);
int esp_mprot_is_conf_locked_any(unsigned char *locked);
int esp_mprot_set_prot(const BootMemoryProtectionConfiguration *configuration);
const char *esp_err_to_name(int error) __asm__("FUN_42003930");
int rtc_get_reset_reason(int core); /* ROM4000057c */
void flash_update_rom_chip_id(void);
unsigned int Cache_Suspend_DCache(void);
void Cache_Resume_DCache(unsigned int autoload); /* ROM400018c0 */
void Cache_Resume_ICache(unsigned int autoload); /* ROM400018a8 */
void rom_config_instruction_cache_mode(unsigned int size,unsigned char ways,unsigned char line_size);
void rom_config_data_cache_mode(unsigned int size,unsigned char ways,unsigned char line_size);
void Cache_Set_IDROM_MMU_Size(unsigned int instruction_bytes,unsigned int data_bytes);
void Cache_Set_IDROM_MMU_Info(unsigned int instruction_entries,unsigned int data_entries,
    unsigned int rodata_start,unsigned int rodata_end,int instruction_psram_offset,int rodata_psram_offset);
void uart_tx_wait_idle(unsigned char uart);
unsigned long long boot_unsigned_divide(unsigned long long numerator,
    unsigned long long denominator) __asm__("__udivdi3");

/* Address-name compatibility for existing recovered callers. */

/* ROM character-output callback: one native char argument, no return value.
 * Registration stores a code pointer; it does not transfer callback ownership.
 */
typedef void (*RomPutc)(char character);
typedef void (*SystemStartupFunction)(void);

/* Shared startup flags: only the named bytes are accessed by this group. */
typedef struct CpuStartupFlags {
    unsigned char resume_cores;
    unsigned char reserved_after_resume[3];
    unsigned char initialized[2];
    unsigned char reserved_after_initialized[2];
    unsigned char up[2];
} CpuStartupFlags;

/* EXTMEM error-event registers. CLEAR receives the native read/OR/write;
   this declaration does not simulate its hardware write-one-to-clear effect. */
typedef struct CacheErrorEventRegisters {
    unsigned int enable;
    unsigned int clear;
    unsigned int status;
} CacheErrorEventRegisters;
typedef struct CacheErrorRegisters {
    CacheErrorEventRegisters illegal;
    CacheErrorEventRegisters core[2];
} CacheErrorRegisters;

void call_start_cpu1(void);
void bootloader_init_mem(void);
void esp_cpu_configure_region_protection(void);
void esp_cache_err_int_init(void);
void esp_rom_install_channel_putc(int channel, RomPutc putc);
void esp_rom_install_uart_printf(void);
void ets_install_putc1(RomPutc putc);
void ets_install_putc2(RomPutc putc);
void ets_install_uart_printf(void);
void ets_write_char_uart(char character);
void ets_set_appcpu_boot_addr(unsigned int address);
void esp_rom_delay_us(unsigned int microseconds);
void uart_tx_switch(unsigned char uart_number);
void intr_matrix_set(int core, uint32_t source, uint32_t interrupt_number);
void esp_intr_disable_source(unsigned int interrupt_number);
void esp_intr_enable_source(unsigned int interrupt_number);

#define CPU_STARTUP_FLAGS (*(volatile CpuStartupFlags *)0x3fca7190U)
#define SYSTEM_STARTUP_FUNCTIONS ((const SystemStartupFunction *)0x3c0453c8U)
#define ROM_PUTC1_CACHE (*(RomPutc volatile *)0x3fc9da30U)

/* Address-name compatibility for existing recovered startup callers. */

/* ESP32-S3 MPU permissions; RO/WO variants are not compiled for this target. */
typedef enum MpuAccess {
    MPU_REGION_ILLEGAL = 0,
    MPU_REGION_RW = 1,
    MPU_REGION_X = 2,
    MPU_REGION_RWX = 3
} MpuAccess;
void mpu_hal_set_region_access(int region, MpuAccess access);

#define ILLEGAL_MPU_REGIONS ((const unsigned int *)0x3c051848U)


typedef int (*SystemInitFunction)(void);
typedef struct SystemInitEntry {
    SystemInitFunction function;
    unsigned short core_mask;
    unsigned short stage;
} SystemInitEntry;
void do_system_init_fn(unsigned int initialization_stage);
int system_init_stage_zero_noop(void) __asm__("FUN_4201e740");
int system_init_stage_one_noop(void) __asm__("FUN_4201e7b4");
void xt_highint4(void) __asm__("FUN_40375854");
void start_cpu_other_cores_default(void) __attribute__((noreturn));
void esp_startup_start_app_other_cores(void);

#define SYSTEM_INIT_ENTRIES ((const volatile SystemInitEntry *)0x3c0526f4U)
#define SYSTEM_CORE_INITIALIZED ((volatile unsigned char *)0x3fca71b4U)
#define SYSTEM_FULL_INITIALIZED (*(volatile unsigned char *)0x3fca71b1U)
#define SYSTEM_EARLY_LOG_LEVEL (*(volatile unsigned int *)0x3fc9da38U)

/* Native address aliases, including the resolved startup weak alias. */
#define start_cpu_other_cores start_cpu_other_cores_default

typedef void (*FreertosTickHook)(void);
typedef unsigned int CrosscoreReasonMask;
void esp_int_wdt_cpu_init(void);
void esp_crosscore_int_init(void);
int esp_register_freertos_tick_hook_for_cpu(FreertosTickHook hook, unsigned int core);
void esp_int_wdt_tick_hook(void);
void esp_crosscore_isr(void *reason_word);

#define SCHEDULER_RUNNING ((volatile unsigned int *)0x3fca76f0U)
#define CROSSCORE_REASONS ((volatile CrosscoreReasonMask *)0x3fccbb80U)
#define CROSSCORE_REASON_LOCK ((PortMuxWords *)0x3fc9e324U)

/* Native address aliases; the app-start alias was defined above. */

/* ROM watchdog HAL ABI: instance WORD followed by a register-block pointer.
 * Complete ESP32-S3 register maps follow; access is delegated to ROM here. */
typedef enum WatchdogInstance {
    WDT_RWDT = 0,
    WDT_MWDT0 = 1,
    WDT_MWDT1 = 2
} WatchdogInstance;
typedef enum WatchdogStage {
    WDT_STAGE0 = 0,
    WDT_STAGE1 = 1,
    WDT_STAGE2 = 2,
    WDT_STAGE3 = 3
} WatchdogStage;
typedef enum WatchdogStageAction {
    WDT_STAGE_ACTION_OFF = 0,
    WDT_STAGE_ACTION_INT = 1,
    WDT_STAGE_ACTION_RESET_CPU = 2,
    WDT_STAGE_ACTION_RESET_SYSTEM = 3,
    WDT_STAGE_ACTION_RESET_RTC = 4
} WatchdogStageAction;
/* Full ESP32-S3 timer-group register map, 0x100 bytes.
 * Timer groups 0/1 start at 0x6001f000/0x60020000. Each timer uses nine
 * consecutive WORD registers; reserved space is retained explicitly.
 * Raw volatile WORDs avoid compiler bitfield read/modify/write operations.
 */
typedef struct TimerGroupRegisters {
    struct {
        volatile unsigned int config;
        volatile unsigned int counter_low;
        volatile unsigned int counter_high;
        volatile unsigned int update;
        volatile unsigned int alarm_low;
        volatile unsigned int alarm_high;
        volatile unsigned int load_low;
        volatile unsigned int load_high;
        volatile unsigned int load;
    } timer[2];
    volatile unsigned int watchdog_config0; /* +0x48 */
    volatile unsigned int watchdog_config1; /* +0x4c */
    volatile unsigned int watchdog_config2; /* +0x50 */
    volatile unsigned int watchdog_config3; /* +0x54 */
    volatile unsigned int watchdog_config4; /* +0x58 */
    volatile unsigned int watchdog_config5; /* +0x5c */
    volatile unsigned int watchdog_feed; /* +0x60 */
    volatile unsigned int watchdog_write_protect; /* +0x64 */
    volatile unsigned int rtc_calibration_config; /* +0x68 */
    volatile unsigned int rtc_calibration_result; /* +0x6c */
    volatile unsigned int interrupt_enable; /* +0x70 */
    volatile unsigned int interrupt_raw; /* +0x74 */
    volatile unsigned int interrupt_status; /* +0x78 */
    volatile unsigned int interrupt_clear; /* +0x7c */
    volatile unsigned int rtc_calibration_timeout; /* +0x80 */
    unsigned int reserved_084[29]; /* +0x84 */
    volatile unsigned int date; /* +0xf8 */
    volatile unsigned int register_clock; /* +0xfc */
} TimerGroupRegisters;
/* Full 0x200-byte RTC controller map at 0x60008000, shared by clock, sleep,
 * initialization and the RWDT HAL.
 * The watchdog registers occupy 0x98..0xb0; the pointer is the controller
 * base, not the first watchdog register. Each named register is a raw
 * volatile WORD; reserved 0x158..0x1f8 storage has no assigned behavior.
 */
typedef struct RtcControlRegisters {
    volatile unsigned int options0; /* +0x000 */
    volatile unsigned int slp_timer0; /* +0x004 */
    volatile unsigned int slp_timer1; /* +0x008 */
    volatile unsigned int time_update; /* +0x00c */
    volatile unsigned int time_low0; /* +0x010 */
    volatile unsigned int time_high0; /* +0x014 */
    volatile unsigned int state0; /* +0x018 */
    volatile unsigned int timer1; /* +0x01c */
    volatile unsigned int timer2; /* +0x020 */
    volatile unsigned int timer3; /* +0x024 */
    volatile unsigned int timer4; /* +0x028 */
    volatile unsigned int timer5; /* +0x02c */
    volatile unsigned int timer6; /* +0x030 */
    volatile unsigned int ana_conf; /* +0x034 */
    volatile unsigned int reset_state; /* +0x038 */
    volatile unsigned int wakeup_state; /* +0x03c */
    volatile unsigned int int_ena; /* +0x040 */
    volatile unsigned int int_raw; /* +0x044 */
    volatile unsigned int int_st; /* +0x048 */
    volatile unsigned int int_clr; /* +0x04c */
    volatile unsigned int store[4]; /* +0x050 */
    volatile unsigned int ext_xtl_conf; /* +0x060 */
    volatile unsigned int ext_wakeup_conf; /* +0x064 */
    volatile unsigned int slp_reject_conf; /* +0x068 */
    volatile unsigned int cpu_period_conf; /* +0x06c */
    volatile unsigned int sdio_act_conf; /* +0x070 */
    volatile unsigned int clk_conf; /* +0x074 */
    volatile unsigned int slow_clk_conf; /* +0x078 */
    volatile unsigned int sdio_conf; /* +0x07c */
    volatile unsigned int bias_conf; /* +0x080 */
    volatile unsigned int rtc; /* +0x084 */
    volatile unsigned int pwc; /* +0x088 */
    volatile unsigned int regulator_drv_ctrl; /* +0x08c */
    volatile unsigned int dig_pwc; /* +0x090 */
    volatile unsigned int dig_iso; /* +0x094 */
    volatile unsigned int wdt_config0; /* +0x098 */
    volatile unsigned int wdt_config1; /* +0x09c */
    volatile unsigned int wdt_config2; /* +0x0a0 */
    volatile unsigned int wdt_config3; /* +0x0a4 */
    volatile unsigned int wdt_config4; /* +0x0a8 */
    volatile unsigned int wdt_feed; /* +0x0ac */
    volatile unsigned int wdt_wprotect; /* +0x0b0 */
    volatile unsigned int swd_conf; /* +0x0b4 */
    volatile unsigned int swd_wprotect; /* +0x0b8 */
    volatile unsigned int sw_cpu_stall; /* +0x0bc */
    volatile unsigned int store4; /* +0x0c0 */
    volatile unsigned int store5; /* +0x0c4 */
    volatile unsigned int store6; /* +0x0c8 */
    volatile unsigned int store7; /* +0x0cc */
    volatile unsigned int low_power_st; /* +0x0d0 */
    volatile unsigned int diag0; /* +0x0d4 */
    volatile unsigned int pad_hold; /* +0x0d8 */
    volatile unsigned int dig_pad_hold; /* +0x0dc */
    volatile unsigned int ext_wakeup1; /* +0x0e0 */
    volatile unsigned int ext_wakeup1_status; /* +0x0e4 */
    volatile unsigned int brown_out; /* +0x0e8 */
    volatile unsigned int time_low1; /* +0x0ec */
    volatile unsigned int time_high1; /* +0x0f0 */
    volatile unsigned int xtal32k_clk_factor; /* +0x0f4 */
    volatile unsigned int xtal32k_conf; /* +0x0f8 */
    volatile unsigned int ulp_cp_timer; /* +0x0fc */
    volatile unsigned int ulp_cp_ctrl; /* +0x100 */
    volatile unsigned int cocpu_ctrl; /* +0x104 */
    volatile unsigned int touch_ctrl1; /* +0x108 */
    volatile unsigned int touch_ctrl2; /* +0x10c */
    volatile unsigned int touch_scan_ctrl; /* +0x110 */
    volatile unsigned int touch_slp_thres; /* +0x114 */
    volatile unsigned int touch_approach; /* +0x118 */
    volatile unsigned int touch_filter_ctrl; /* +0x11c */
    volatile unsigned int usb_conf; /* +0x120 */
    volatile unsigned int touch_timeout_ctrl; /* +0x124 */
    volatile unsigned int slp_reject_cause; /* +0x128 */
    volatile unsigned int option1; /* +0x12c */
    volatile unsigned int slp_wakeup_cause; /* +0x130 */
    volatile unsigned int ulp_cp_timer_1; /* +0x134 */
    volatile unsigned int int_ena_w1ts; /* +0x138 */
    volatile unsigned int int_ena_w1tc; /* +0x13c */
    volatile unsigned int retention_ctrl; /* +0x140 */
    volatile unsigned int pg_ctrl; /* +0x144 */
    volatile unsigned int fib_sel; /* +0x148 */
    volatile unsigned int touch_dac; /* +0x14c */
    volatile unsigned int touch_dac1; /* +0x150 */
    volatile unsigned int cocpu_disable; /* +0x154 */
    unsigned int reserved_158[41]; /* +0x158..0x1f8 */
    volatile unsigned int date; /* +0x1fc */
} RtcControlRegisters;
/* Complete 8-byte ROM HAL context. The union stores one borrowed MMIO base;
 * completing this context does not define either pointed-to register block.
 */
typedef struct WatchdogHalContext {
    WatchdogInstance instance;              /* +0x00: RWDT=0, MWDT0=1, MWDT1=2 */
    union {
        TimerGroupRegisters *mwdt_registers; /* +0x04: selected timer-group base */
        RtcControlRegisters *rwdt_registers; /* +0x04: RTC controller base */
    };
} WatchdogHalContext;
typedef FreertosTickHook FreertosTickHookSlots[8];
typedef FreertosTickHookSlots FreertosTickHookTable[2];
void wdt_hal_write_protect_disable(WatchdogHalContext *context);
void wdt_hal_write_protect_enable(WatchdogHalContext *context);
void wdt_hal_config_stage(WatchdogHalContext *context, WatchdogStage stage,
    unsigned int timeout_ticks, WatchdogStageAction action);
void wdt_hal_feed(WatchdogHalContext *context);
int esp_backtrace_print(int depth);
/* Raw low-byte zero/nonzero selector used only for diagnostic wording. */
void task_wdt_timeout_abort(unsigned char is_current_core);

#define INTERRUPT_WATCHDOG_CPU1_TICKED (*(volatile unsigned char *)0x3fca71a0U)
#define INTERRUPT_WATCHDOG_CONTEXT ((WatchdogHalContext *)0x3fca71a4U)
#define FREERTOS_TICK_HOOKS (*(volatile FreertosTickHookTable *)0x3fca721cU)
#define CPU_INTERRUPT_FROM_CPU ((volatile unsigned int *)0x600c0030U)

/* Watchdog and startup dependencies. */

typedef void (*ApbBackupLockCallback)(void);
void apb_backup_dma_lock(void);
void apb_backup_dma_unlock(void);
void esp_apb_backup_dma_lock_init(void);
void ets_apb_backup_init_lock_func(ApbBackupLockCallback lock,
    ApbBackupLockCallback unlock);

#define APB_BACKUP_DMA_MUX (*(PortMuxWords *)0x3fc9da00U)


void start_cpu0_default(void);
void startup_resume_other_cores(void);
void esp_startup_start_app(void);

#define GLOBAL_CONSTRUCTORS ((SystemStartupFunction const *)0x3c0526b8U)



/* Complete 4 KiB ESP32-S3 SYSTEM register map at 0x600c0000.
 * Shared by clock, reset, DMA, watchdog and crypto startup. Register members
 * remain raw volatile words; the sole reserved run is 0x0a4..0xff8.
 * Native masks, repeated accesses and explicit MEMW order remain in callers.
 */
typedef struct SystemRegisters {
    volatile unsigned int core_1_control_0;
    volatile unsigned int core_1_control_1;
    volatile unsigned int cpu_peri_clk_en;
    volatile unsigned int cpu_peri_rst_en;
    volatile unsigned int cpu_per_conf;
    volatile unsigned int mem_pd_mask;
    volatile unsigned int perip_clk_en0;
    volatile unsigned int perip_clk_en1;
    volatile unsigned int perip_rst_en0;
    volatile unsigned int perip_rst_en1;
    volatile unsigned int bt_lpck_div_int;
    volatile unsigned int bt_lpck_div_frac;
    volatile unsigned int cpu_intr_from_cpu_0;
    volatile unsigned int cpu_intr_from_cpu_1;
    volatile unsigned int cpu_intr_from_cpu_2;
    volatile unsigned int cpu_intr_from_cpu_3;
    volatile unsigned int rsa_pd_ctrl;
    volatile unsigned int edma_ctrl;
    volatile unsigned int cache_control;
    volatile unsigned int external_device_encrypt_decrypt_control;
    volatile unsigned int rtc_fastmem_config;
    volatile unsigned int rtc_fastmem_crc;
    volatile unsigned int redundant_eco_ctrl;
    volatile unsigned int clock_gate;
    volatile unsigned int sysclk_conf;
    volatile unsigned int mem_pvt;
    volatile unsigned int comb_pvt_lvt_conf;
    volatile unsigned int comb_pvt_nvt_conf;
    volatile unsigned int comb_pvt_hvt_conf;
    volatile unsigned int comb_pvt_err_lvt_site0;
    volatile unsigned int comb_pvt_err_nvt_site0;
    volatile unsigned int comb_pvt_err_hvt_site0;
    volatile unsigned int comb_pvt_err_lvt_site1;
    volatile unsigned int comb_pvt_err_nvt_site1;
    volatile unsigned int comb_pvt_err_hvt_site1;
    volatile unsigned int comb_pvt_err_lvt_site2;
    volatile unsigned int comb_pvt_err_nvt_site2;
    volatile unsigned int comb_pvt_err_hvt_site2;
    volatile unsigned int comb_pvt_err_lvt_site3;
    volatile unsigned int comb_pvt_err_nvt_site3;
    volatile unsigned int comb_pvt_err_hvt_site3;
    unsigned int reserved_0a4[982];
    volatile unsigned int date;
} SystemRegisters;

void esp_int_wdt_init(void);
void wdt_hal_init(WatchdogHalContext *context, WatchdogInstance instance,
    unsigned int prescaler, bool enable_interrupt);
void wdt_hal_enable(WatchdogHalContext *context);
unsigned char periph_rcc_acquire_enter(int peripheral);
void periph_rcc_acquire_exit(int peripheral, unsigned char reference_count);

#define WATCHDOG_SYSTEM_CLOCK_REGISTERS ((volatile SystemRegisters *)0x600c0000U)
#define WATCHDOG_TIMER_GROUP1_REGISTERS ((volatile TimerGroupRegisters *)0x60020000U)


typedef bool (*FreertosIdleHook)(void);
typedef FreertosIdleHook FreertosIdleHookSlots[8];
typedef FreertosIdleHookSlots FreertosIdleHookTable[2];
bool other_cpu_startup_idle_hook_cb(void);
int esp_register_freertos_idle_hook_for_cpu(FreertosIdleHook hook,
    unsigned int core);
void esp_deregister_freertos_idle_hook_for_cpu(FreertosIdleHook hook,
    unsigned int core);

#define OTHER_CPU_STARTUP_DONE (*(volatile unsigned char *)0x3fca7414U)
#define FREERTOS_IDLE_HOOKS (*(volatile FreertosIdleHookTable *)0x3fca725cU)
/* Idle and tick registries share this same mux. */
#define FREERTOS_HOOKS_LOCK ((PortMuxWords *)0x3fc9da28U)


/* ESP-IDF task-watchdog configuration copied as three native words.
 * The explicit tail bytes retain this firmware's initialized padding. */
typedef struct TaskWatchdogConfig {
    unsigned int timeout_ms;       /* +0x00 */
    unsigned int idle_core_mask;   /* +0x04 */
    bool trigger_panic;            /* +0x08 */
    unsigned char reserved9[3];    /* +0x09: all zero in the startup template */
} TaskWatchdogConfig;
void main_task(void *unused_argument);
void heap_caps_enable_nonos_stack_heaps(void);
int esp_task_wdt_init(const TaskWatchdogConfig *configuration);


MultiHeap *multi_heap_register(void *start, unsigned int bytes);
void multi_heap_set_lock(MultiHeap *heap, void *lock);

#define REGISTERED_HEAPS (*(RegisteredHeapPointer *)0x3fca73b4U)

void heap_caps_alloc_failed(unsigned int size, unsigned int caps, const char *function_name);
void *heap_caps_aligned_alloc_base(unsigned int alignment, unsigned int size, unsigned int caps);
void *heap_caps_malloc_base(unsigned int size, unsigned int caps);
void *heap_caps_realloc_base(void *buffer, unsigned int size, unsigned int caps);
void *heap_caps_realloc(void *buffer, unsigned int size, unsigned int caps);
void *heap_caps_calloc_base(unsigned int count, unsigned int size, unsigned int caps);
void esp_heap_adjust_alignment_to_hw(unsigned int *alignment, unsigned int *size, unsigned int *caps);
void multi_heap_assert_valid_block(const MultiHeap *heap, const TlsfBlock *block);
void *multi_heap_aligned_alloc_offs(MultiHeap *heap, unsigned int size, unsigned int alignment, unsigned int offset);
void multi_heap_free(MultiHeap *heap, void *buffer);
unsigned int multi_heap_get_allocated_size(MultiHeap *unused_heap, void *buffer);
void *multi_heap_realloc(MultiHeap *heap, void *buffer, unsigned int size);
void heap_caps_get_info(MultiHeapInfo *information, unsigned int capabilities);
void multi_heap_get_info(MultiHeap *heap, MultiHeapInfo *information);
bool multi_heap_get_info_tlsf(void *unused_payload, unsigned int size, int used, void *user);
void *tlsf_get_pool(TlsfControl *control);
unsigned int tlsf_size(TlsfControl *control);
unsigned int tlsf_alloc_overhead(void);
unsigned int tlsf_block_size(const void *buffer);
void *tlsf_malloc(TlsfControl *control, unsigned int size);
void *tlsf_memalign_offs(TlsfControl *control, unsigned int alignment, unsigned int size, unsigned int offset);
void tlsf_free(TlsfControl *control, void *buffer);
void *tlsf_realloc(TlsfControl *control, void *buffer, unsigned int size);
void tlsf_walk_pool(void *pool, TlsfWalker walker, void *user);
unsigned int tlsf_fit_size(TlsfControl *control, unsigned int size);
TlsfControl *tlsf_create_with_pool(void *memory, unsigned int bytes, unsigned int maximum_bytes);
bool tlsf_default_walker(void *payload, unsigned int size, int used, void *user);
void *tlsf_add_pool(TlsfControl *control, void *memory, unsigned int bytes);
TlsfControl *tlsf_create(void *memory, unsigned int maximum_bytes);

/* ESP-IDF task-watchdog state; offsets verified in both application images.
 * Flags use their byte storage type so reconstruction preserves every native
 * byte value without imposing the C bool representation on firmware memory. */
typedef struct TaskWatchdogEntry TaskWatchdogEntry;
typedef void *TaskWatchdogTimerContext;
typedef void (*TaskWatchdogIsr)(void *argument);

typedef struct TaskWatchdogState {
    TaskWatchdogTimerContext timer_context; /* +0x00: opaque timer backend */
    TaskWatchdogEntry *entries;             /* +0x04: subscription list head */
    unsigned int idle_core_mask;            /* +0x08 */
    unsigned char panic;                    /* +0x0c: copied configuration byte */
    unsigned char waiting_for_task;         /* +0x0d: timer has no subscribers */
    unsigned char padding_14[2];             /* +0x0e: zero from calloc */
} TaskWatchdogState;

int esp_task_wdt_impl_timer_allocate(const TaskWatchdogConfig *configuration,
                                   TaskWatchdogIsr callback,
                                   TaskWatchdogTimerContext *context_out);
int esp_task_wdt_impl_timer_restart(TaskWatchdogTimerContext context);
void task_wdt_isr(void *argument);
void subscribe_idle(unsigned int core_mask);

#define TASK_WATCHDOG_STATE (*(TaskWatchdogState **)0x3fccbb88U)

typedef struct TaskWatchdogHardwareContext {
    WatchdogHalContext hal;        /* +0x00: 8-byte timer-group HAL context */
    InterruptHandle *interrupt_handle; /* +0x08: esp_intr_alloc output */
} TaskWatchdogHardwareContext;

RtosTask *xTaskGetIdleTaskHandleForCore(int core);
int esp_task_wdt_add(RtosTask *task);
bool task_wdt_idle_hook_cb(void);


int esp_intr_alloc(int source, int flags, InterruptHandler callback,
                   void *argument, InterruptHandle **handle_out);

#define TASK_WATCHDOG_HARDWARE_CONTEXT ((TaskWatchdogHardwareContext *)0x3fccbb90U)
#define WATCHDOG_SYSTEM_CLOCK_ENABLE (*(volatile unsigned int *)0x600c0018U)
#define WATCHDOG_SYSTEM_RESET (*(volatile unsigned int *)0x600c0020U)
#define TIMER_GROUP0_WATCHDOG_CONFIGURATION0 (*(volatile unsigned int *)0x6001f048U)

int esp_task_wdt_reset(void);
int esp_task_wdt_impl_timer_feed(TaskWatchdogTimerContext context);
void esp_task_wdt_impl_timeout_triggered(TaskWatchdogTimerContext context);
void wdt_hal_handle_intr(WatchdogHalContext *context);


/* Subscription node. Byte storage preserves the native flag representation. */
struct TaskWatchdogEntry {
    TaskWatchdogEntry *next;       /* +0x00 */
    RtosTask *task;           /* +0x04: NULL for a user subscription */
    const char *user_name;          /* +0x08: NULL for a task subscription */
    unsigned char has_reset;       /* +0x0c: normal values are 0 and 1 */
    unsigned char padding_13[3];    /* +0x0d: zeroed on allocation */
};

/* The native selector tests the complete WORD: zero=user, nonzero=task. */
int task_wdt_add_entry(unsigned int is_task, void *entry_data,
                          TaskWatchdogEntry **entry_out);
int xPortEnterCriticalTimeout(PortMuxWords *lock, int timeout_cycles);
void vPortExitCritical(PortMuxWords *lock);

/* Newlib lock slots contain a 32-bit FreeRTOS mutex handle. Retargetable
 * locking passes the handle by value and takes a local slot when needed. */
/* Normal handles alias the complete84-byte FreeRTOS mutex below. ROM
 * override handles can instead point to a four-byte magic marker; acquisition
 * inspects that marker before using any mutex fields. SDK reserves21 WORDs. */
struct __lock { RtosQueue mutex; };
typedef struct __lock *NewlibLock;
#define NEWLIB_INIT_LOCK ((PortMuxWords *)0x3fc9db08U)
#define NEWLIB_COMMON_MUTEX ((NewlibLock)0x3fca7760U)
#define NEWLIB_COMMON_RECURSIVE_MUTEX ((NewlibLock)0x3fca770cU)
#define NEWLIB_ROM_MUTEX_MAGIC 0xbb10c433U
RtosTask *xQueueGetMutexHolder(RtosQueue *queue);
int xQueueGiveMutexRecursive(RtosQueue *mutex);
int xQueueTakeMutexRecursive(RtosQueue *mutex,unsigned int wait_ticks);
int lock_acquire_generic(NewlibLock *lock,unsigned int wait_ticks,unsigned int mutex_type);
void lock_release_generic(NewlibLock *lock,unsigned int mutex_type);
void _lock_close(NewlibLock *lock);
void _lock_acquire(NewlibLock *lock);
void _lock_acquire_recursive(NewlibLock *lock);
void _lock_release(NewlibLock *lock);
void _lock_release_recursive(NewlibLock *lock);
void __retarget_lock_init(NewlibLock *lock);
void __retarget_lock_init_recursive(NewlibLock *lock);
void __retarget_lock_close(NewlibLock lock);
void __retarget_lock_close_recursive(NewlibLock lock);
void __retarget_lock_acquire(NewlibLock lock);
void __retarget_lock_acquire_recursive(NewlibLock lock);
int __retarget_lock_try_acquire(NewlibLock lock);
int __retarget_lock_try_acquire_recursive(NewlibLock lock);
void __retarget_lock_release(NewlibLock lock);
void __retarget_lock_release_recursive(NewlibLock lock);
/* Native word-oriented entry aliases. */
void vPortTCBPreDeleteHook(RtosTask *task);
/* Retained architectural entry points; yield returns when its task resumes. */
void vPortYield(void);
void vPortYieldFromInt(void);
bool esp_ptr_executable(const void *pointer);
bool esp_ptr_byte_accessible(const void *pointer);
void _xt_coproc_release(XtensaCoprocessorHeader *header, int target_core);
void abort(void) __attribute__((noreturn));
int ets_printf(const char *format, ...);
#define PORT_TLS_DIAGNOSTIC_GATE (*(volatile unsigned int *)0x3fc9da38U)
bool esp_cpu_compare_and_set(volatile unsigned int *address,
                             unsigned int expected, unsigned int desired);
void vTaskPrioritySet(RtosTask *task, unsigned int priority);
void vTaskGenericNotifyGiveFromISR(RtosTask *task, unsigned int index,
                                    int *higher_priority_task_woken);
int xTaskGenericNotify(RtosTask *task, unsigned int index,
                        unsigned int value, unsigned int action,
                        unsigned int *previous_value);
/* Per-CPU arrays; these do not belong to an individual portMUX. */
#define PORT_CRITICAL_NESTING ((volatile unsigned int *)0x3fca76e0U)
#define PORT_SAVED_PS ((volatile unsigned int *)0x3fca76d8U)
#define PORT_INTERRUPT_NESTING ((volatile unsigned int *)0x3fca76e8U)
RtosTask *xTaskGetCurrentTaskHandle(void);


#define TASK_WATCHDOG_LOCK (*(PortMuxWords *)0x3fc9e32cU)
#define TASK_WATCHDOG_DIAGNOSTICS (*(unsigned int *)0x3fc9da38U)

/* ESP-IDF TaskSnapshot_t layout used by the panic path. */
typedef struct TaskSnapshot {
    void *task_control_block;          /* +0x00 */
    unsigned char *top_of_stack;        /* +0x04: exception-frame address */
    unsigned char *end_of_stack;        /* +0x08 */
} TaskSnapshot;

int vTaskGetSnapshot(RtosTask *task, TaskSnapshot *snapshot);
/* Raw WORD view preserves the snapshot caller's exact low-BYTE ==1 test. */
unsigned int rtos_check_tcb_memory_raw(void *address) __asm__("xPortCheckValidTCBMem");
void vPortYieldOtherCore(int core_id);
void vApplicationStackOverflowHook(RtosTask *unused_task,char *task_name)
    __attribute__((noreturn));
int xTimerCreateTimerTask(void);
void esp_reset_reason_set_hint(unsigned int hint);
void xt_unhandled_exception(XtensaExceptionFrame *frame);

#define TASK_WATCHDOG_ISR_ACTIVE (*(unsigned char *)0x3fccbb8cU)

/* Optional watchdog reporting sink: each call supplies one text fragment. */
typedef void (*TaskWatchdogMessageHandler)(void *handler_context, const char *message);
char *pcTaskGetName(RtosTask *task);
int xTaskGetCoreID(RtosTask *task);
int esp_task_wdt_print_triggered_tasks(TaskWatchdogMessageHandler handler,
                                      void *handler_context, int *failed_core_mask);

/* Complete ESP32-S3 UART map, 0x00..0x83. Raw volatile WORD fields
 * retain the hardware access widths, including the FIFO data port. */
typedef struct UartRegisterView {
    volatile unsigned int fifo; /* +0x00 */
    volatile unsigned int interrupt_raw; /* +0x04 */
    volatile unsigned int interrupt_status; /* +0x08 */
    volatile unsigned int interrupt_enable; /* +0x0c */
    volatile unsigned int interrupt_clear; /* +0x10 */
    volatile unsigned int clkdiv; /* +0x14 */
    volatile unsigned int rx_filt; /* +0x18 */
    volatile unsigned int status; /* +0x1c */
    volatile unsigned int conf0; /* +0x20 */
    volatile unsigned int conf1; /* +0x24 */
    volatile unsigned int lowpulse; /* +0x28 */
    volatile unsigned int highpulse; /* +0x2c */
    volatile unsigned int rxd_cnt; /* +0x30 */
    volatile unsigned int flow_conf; /* +0x34 */
    volatile unsigned int sleep_conf; /* +0x38 */
    volatile unsigned int swfc_conf0; /* +0x3c */
    volatile unsigned int swfc_conf1; /* +0x40 */
    volatile unsigned int txbrk_conf; /* +0x44 */
    volatile unsigned int idle_conf; /* +0x48 */
    volatile unsigned int rs485_conf; /* +0x4c */
    volatile unsigned int at_cmd_precnt; /* +0x50 */
    volatile unsigned int at_cmd_postcnt; /* +0x54 */
    volatile unsigned int at_cmd_gaptout; /* +0x58 */
    volatile unsigned int at_cmd_char; /* +0x5c */
    volatile unsigned int mem_conf; /* +0x60 */
    volatile unsigned int mem_tx_status; /* +0x64 */
    volatile unsigned int mem_rx_status; /* +0x68 */
    volatile unsigned int fsm_status; /* +0x6c */
    volatile unsigned int pospulse; /* +0x70 */
    volatile unsigned int negpulse; /* +0x74 */
    volatile unsigned int clk_conf; /* +0x78 */
    volatile unsigned int date; /* +0x7c */
    volatile unsigned int id; /* +0x80 */
} UartRegisterView;

#define LINK_UART1 ((UartRegisterView *)0x60010000U)
#define LINK_RX_PARSER ((LinkParser *)0x3fccb7f0U)
#define LINK_TX_LOCK (*(PortMuxWords *)0x3fc9de34U)
#define LINK_TX_INITIAL_FIFO_LIMIT (*(volatile unsigned int *)0x3fc9de30U)
#define LINK_TX_COMPLETION_SEMAPHORE (*(RtosQueue *volatile *)0x3fccba24U)
#define LINK_TX_REMAINING_BYTES (*(volatile unsigned short *)0x3fccba28U)
#define LINK_TX_CURSOR (*(const unsigned char *volatile *)0x3fccba2cU)
#define LINK_RX_FIFO_OVERFLOW_COUNT (*(volatile unsigned int *)0x3fccba40U)
#define LINK_LOG_TAG ((const char *)0x3fca69ecU)
#define UART_FIFO_CAPACITY 128U
#define UART_FIFO_COUNT_MASK 0x3ffU
#define UART_RX_FULL_IRQ 0x001U
#define UART_TX_EMPTY_IRQ 0x002U
#define UART_RX_ERROR_IRQS 0x00cU
#define UART_RX_OVERFLOW_IRQ 0x010U
#define UART_RX_TIMEOUT_IRQ 0x100U
#define UART_TX_DONE_IRQ 0x4000U
#define UART_RX_FIFO_RESET 0x20000U

void link_uart_interrupt_handler(void *unused_argument);
void link_uart_transmit_wait(unsigned char *frame, unsigned int frame_length);
long long esp_timer_get_time(void);
unsigned int esp_log_timestamp(void);
void esp_log_write(unsigned int level, const char *tag, const char *format, ...);

/* 32-byte uart_config_t layout consumed by the native UART driver.
 * Explicit padding and native enum words retain the ESP32-S3 field offsets. */
typedef struct UartConfig {
    int baud_rate;                          /* +0x00 */
    unsigned int data_bits;                  /* +0x04 */
    unsigned int parity;                     /* +0x08 */
    unsigned int stop_bits;                  /* +0x0c */
    unsigned int flow_control;               /* +0x10 */
    unsigned char rx_flow_control_threshold; /* +0x14 */
    unsigned char padding_15[3];
    unsigned int source_clock;               /* +0x18 */
    unsigned int flags;                      /* +0x1c */
} UartConfig;

#define UART_DATA_8_BITS 3U
#define UART_STOP_BITS_1 1U
#define UART_CLOCK_APB 4U
#define INTR_FLAG_IRAM 0x400

int uart_param_config(unsigned int port,const UartConfig *configuration);
int uart_set_pin(int port,int tx_gpio,int rx_gpio,int rts_gpio,int cts_gpio);
int xTaskCreatePinnedToCore(TaskEntry entry, const char *name,
                             unsigned int stack_bytes, void *argument,
                             unsigned int priority, RtosTask **created_task,
                             int core_id);


/* Native TX queue item: 16-bit encoded length, followed by a 520-byte frame
 * storage area. Queue copies include all 522 bytes, not just encoded_length.
 * Channel order is opcode 0x10, other opcodes, opcode 0x1c. */
typedef struct LinkTxQueueItem {
    unsigned short encoded_length;             /* +0x000 */
    unsigned char encoded_frame[520];            /* +0x002 */
} LinkTxQueueItem;

/* Separate 12-byte arrays of queue handles, used as mutexes and TX queues.
 * These are fixed-address storage views, not allocated queue control blocks. */
typedef struct LinkTxHandleSlots {
    RtosQueue *slot[3];
} LinkTxHandleSlots;

#define LINK_UART_NUMBER 1
#define LINK_STARTUP_BAUD 20000000
#define LINK_TX_QUEUE_CAPACITY 8U
#define RTOS_NO_CORE_AFFINITY 0x7fffffff
#define ESP_INTR_FLAG_LEVEL2 0x004
#define ESP_INTR_FLAG_LEVEL3 0x008
#define LINK_UART_RX_IRQS 0x11dU

void link_receive_publish(unsigned char type, unsigned char flags,
    const unsigned char *payload, unsigned short length, void *unused_context);
void link_receive_task(void *unused_argument);
void link_transmit_task(void *unused_argument);
void link_baud_task(void *unused_argument);
void link_init(int role);
#define LINK_TX_MUTEX_HANDLES (*(volatile LinkTxHandleSlots *)0x3fccba08U)
#define LINK_TX_QUEUE_HANDLES (*(volatile LinkTxHandleSlots *)0x3fccb7e4U)
#define LINK_TX_TASK_HANDLE (*(RtosTask *volatile *)0x3fccb7e0U)
#define LINK_RX_TASK_HANDLE (*(RtosTask *volatile *)0x3fccba34U)
#define LINK_UART_IRQ_HANDLE (*(void *volatile *)0x3fccba30U)
/* uart_periph_signal[1].irq; native code reads this byte, not a literal 28. */
#define UART1_INTERRUPT_SOURCE (*(const volatile unsigned char *)0x3c0512c0U)


/* Inter-chip receive storage views, not allocator objects. Policy occupies
 * 48 bytes immediately before the 96 descriptors; each descriptor is 16 bytes
 * and the 8192-byte payload ring follows the descriptor array. Unused bytes
 * are retained in place and are not initialized by the publish routine. */
typedef int (*LinkRxDirectHandler)(unsigned int flags,
    const unsigned char *payload, unsigned int length, int has_counted_pending);
typedef void (*LinkRxObserver)(unsigned int type, unsigned int flags,
    const unsigned char *payload, unsigned int length);

typedef struct LinkRxPolicy {
    unsigned char accounting_enabled;             /* +0x00: raw marker byte */
    unsigned char unused_01[3];
    unsigned int uncounted_types[8];               /* +0x04: one bit per opcode */
    unsigned char direct_type;                    /* +0x24: also accounting-exempt */
    unsigned char unused_25[3];
    LinkRxDirectHandler direct_handler;      /* +0x28: nonzero result consumes */
    LinkRxObserver observer;                 /* +0x2c: return value unused */
} LinkRxPolicy;

typedef struct LinkRxDescriptor {
    union {
        unsigned short type_and_flags;           /* +0x00: one native S16I store */
        struct {
            unsigned char type;
            unsigned char flags;
        };
    };
    unsigned short length;                       /* +0x02 */
    unsigned short payload_offset;               /* +0x04 */
    unsigned short unused_06;
    unsigned int received_at_us_low;             /* +0x08: only types 2/0x25 timed */
    unsigned char counted;                       /* +0x0c: nonzero decrements pending */
    unsigned char unused_0d[3];
} LinkRxDescriptor;

typedef struct LinkRxCursors {
    unsigned int payload_read;                   /* +0x00: byte offset */
    unsigned int payload_write;                  /* +0x04: reservation cursor */
    unsigned int descriptor_read;                /* +0x08 */
    unsigned int descriptor_write;               /* +0x0c: publication cursor */
} LinkRxCursors;

/* Optional queue's exact 100-byte copy view; consumer does not check length. */
typedef struct LinkRxQueueItem {
    union {
        unsigned short type_and_flags;
        struct { unsigned char type, flags; };
    };
    unsigned short length;
    unsigned char payload[96];
} LinkRxQueueItem;

#define LINK_RX_DESCRIPTOR_SLOTS 96U
#define LINK_RX_PAYLOAD_BYTES 8192U
#define LINK_RX_PAYLOAD_MASK 8191U
void link_frame_dispatch(int type,unsigned int flags,void *payload,
    unsigned int length,unsigned int received_at_low);
#define LINK_RX_POLICY (*(volatile LinkRxPolicy *)0x3fca3e04U)
#define LINK_RX_DESCRIPTORS ((volatile LinkRxDescriptor *)0x3fca3e34U)
#define LINK_RX_PAYLOAD ((unsigned char *)0x3fca4434U)
#define LINK_RX_CURSOR_STATE (*(volatile LinkRxCursors *)0x3fccba4cU)
#define LINK_RX_COUNTED_PENDING (*(volatile unsigned int *)0x3fccba3cU)
#define LINK_RX_SELECTED_TYPE_DROPS (*(volatile unsigned int *)0x3fccba48U)
#define LINK_RX_OTHER_TYPE_DROPS (*(volatile unsigned int *)0x3fccba44U)
#define LINK_LAST_DIRECT_RX_US (*(volatile unsigned int *)0x3fccba20U)
#define LINK_RX_OPTIONAL_QUEUE (*(RtosQueue *volatile *)0x3fccba38U)
#define LINK_RX_QUEUE_SCRATCH ((LinkRxQueueItem *)0x3fccac68U)
#define LINK_RX_COUNT_LOCK (*(PortMuxWords *)0x3fc9de3cU)
unsigned int ulTaskGenericNotifyTake(unsigned int index, int clear_count_on_exit,
                                     unsigned int ticks_to_wait);

/* TX worker interfaces recovered from the native call sites. Callback lengths
 * are full words; the frame encoder itself narrows the fast length to 16 bits.
 * Context is an opaque 32-bit word, not an inferred pointer ownership claim. */
typedef unsigned int (*LinkFastTxHandler)(unsigned char *type_out,
                                               unsigned char *payload_out,
                                               unsigned int capacity);
typedef int (*LinkTxAdmissionHandler)(unsigned int encoded_length,
                                           unsigned int admission_context);
/* Minimum fixed-address view touched by this worker, not an allocation size. */
typedef struct LinkFastTxFrame {
    unsigned short encoded_length;
    unsigned char encoded_frame[72];
} LinkFastTxFrame;
void vTaskDelay(unsigned int ticks);
int uart_set_baudrate(unsigned int port,unsigned int baud_rate);
unsigned int link_frame_enqueue(int type,unsigned char flags,void *payload,
    unsigned int length,unsigned int wait_ticks,char suppress_drop_log);
#define LINK_TX_FAST_PENDING (*(volatile unsigned char *)0x3fccb1b0U)
#define LINK_TX_FAST_HANDLER (*(LinkFastTxHandler volatile *)0x3fccb1b4U)
#define LINK_TX_ADMISSION_CONTEXT (*(volatile unsigned int *)0x3fccb1b8U)
#define LINK_TX_ADMISSION (*(LinkTxAdmissionHandler volatile *)0x3fccb1bcU)
#define LINK_TX_QUEUE_SCRATCH ((LinkTxQueueItem *)0x3fccacccU)
#define LINK_TX_FAST_FRAME ((LinkFastTxFrame *)0x3fccaed8U)
#define LINK_BAUD_PROBE_INHIBIT (*(volatile unsigned char *)0x3fccba1cU)
#define LINK_BAUD_TABLE ((const volatile unsigned int *)0x3c05261cU)

/* Link routing interfaces; old address aliases retain existing call sites. */
void link_configure_receive(unsigned char direct_type,
    LinkRxDirectHandler direct_handler, const unsigned char *uncounted_types,
    unsigned char uncounted_type_count);
void link_set_tx_admission(LinkTxAdmissionHandler admission_handler,
                                   unsigned int admission_context);
void link_set_baud_probe_inhibit(unsigned char inhibit_baud_probe);

/* Opcode0x40 credit payload: count byte, then up to15 four-byte records.
 * The host accepts at most64 bytes; three trailing bytes are not records. */
typedef struct CreditRecord {
    unsigned char endpoint, sequence, load, flags;
} CreditRecord;
typedef struct CreditPacket {
    unsigned char record_count;
    CreditRecord records[15];
    unsigned char trailing[3];
} CreditPacket;

#define CREDIT_PENDING_PACKET ((volatile CreditPacket *)0x3fc9ffa8U)
#define CREDIT_PENDING_LENGTH (*(volatile unsigned short *)0x3fc9ffa4U)
#define CREDIT_LOCK (*(PortMuxWords *)0x3fc9ddb0U)
#define CREDIT_TASK_HANDLE (*(RtosTask *volatile *)0x3fca9728U)
int credit_receive(unsigned int unused_flags, const unsigned char *payload,
    unsigned int length, int unused_has_counted_pending);

/* Split clock storage retains native32 access order and deliberately avoids
 * pretending that a pair is an atomic64 load/store. */
typedef struct ClockWords {
    unsigned int low,high;
} ClockWords;
typedef void (*ClockAlarmHandler)(void *argument);
#define CLOCK_TIME_LOCK ((NewlibLock *)0x3fca77b4U)
#define CLOCK_ADJUST_START ((volatile ClockWords *)0x3fca77c0U)
#define CLOCK_ADJUST_REMAINING ((volatile ClockWords *)0x3fca77b8U)
#define CLOCK_BOOT_LOCK ((NewlibLock *)0x3fca77c8U)
#define CLOCK_MICROSECONDS_OFFSET ((volatile ClockWords *)0x3fca77d0U)
#define CLOCK_SYSTEM_CORRECTION ((volatile ClockWords *)0x3fca77e0U)
#define CLOCK_HAL ((SystimerHal *)0x3fca77e8U)
#define CLOCK_ALARM_HANDLER ((ClockAlarmHandler volatile *)0x3fca77f4U)
#define CLOCK_TICK_COUNT ((volatile unsigned int *)0x3fca7448U)
#define CLOCK_RTC_BOOT ((volatile ClockWords *)0x60008058U)
unsigned long long systimer_hal_get_counter_value(SystimerHal *hal,unsigned int counter_id);
unsigned long long systimer_ticks_to_us(unsigned long long ticks);
unsigned long long systimer_us_to_ticks(unsigned long long microseconds);
unsigned int xTaskGetTickCount(void);
long long esp_system_get_time(void);
unsigned long long adjust_boot_time(void);
unsigned long long esp_time_impl_get_time_since_boot(void);
void esp_time_impl_set_boot_time(unsigned long long boot_us);
unsigned long long esp_time_impl_get_boot_time(void);
void timer_alarm_isr(void *argument);
clock_t _times_r(struct _reent *reentrancy,struct tms *times);
int _gettimeofday_r(struct _reent *reentrancy,struct timeval *time,void *timezone);
/* Clock and host-controller interfaces retain native ABI boundaries. */








/* Endpoint bytes are loaded individually; descriptor alignment is not assumed. */
typedef struct HostEndpointDescriptor {
    unsigned char length,type,address,attributes,max_packet[2],interval;
} HostEndpointDescriptor;
#define HOST_BUSES ((volatile HostBusPrefix *)0x3fca7f0cU)
#define HOST_DRIVER_LOCK (*(PortMuxWords *)0x3fc9dda8U)
unsigned int usbh_critical_enter(void);
void usbh_critical_exit(unsigned int ignored_token);
void dwc2_host_channel_configure(HostBusPrefix *bus,unsigned int channel,
    unsigned int device_address,unsigned int endpoint,unsigned int type,
    unsigned int max_packet,unsigned char multiplier,unsigned char speed);
void dwc2_host_start_noncontrol(HostBusPrefix *bus,unsigned int channel,
    HostUrb *urb,unsigned char *buffer,unsigned int length);
int dwc2_host_suspend(unsigned char bus);
void dwc2_host_resume_control(unsigned char bus,unsigned char signal_resume);
unsigned int dwc2_host_port_raw(unsigned char bus);
void dwc2_host_clock_gate(HostBusPrefix *bus,int gated);

#define HOST_IN_BOUNCE_BASE ((unsigned char *)0x3fc9f23cU)
#define HOST_CONTROL_STATUS_BUFFER ((unsigned char *)0x3fc9f63cU)
#define HOST_CONTROL_STATUS_ACTUAL (*(volatile unsigned int *)0x3fca7c20U)
int usbh_rearm_in_with_alignment(HostBusPrefix *bus,unsigned int channel,
    HostChannel *state,HostUrb *urb);
void usbh_account_and_rearm_in(HostBusPrefix *bus,unsigned int channel,
    HostChannel *state,HostUrb *urb);
void usbh_complete_urb(HostUrb *urb);
void usbh_copy_received(unsigned char *destination,unsigned char *source,unsigned int length);
int usb_osal_sem_give(void *semaphore);
void dwc2_host_start_control(HostBusPrefix *bus,unsigned int channel,
    HostUrb *urb,unsigned char *setup,unsigned char *buffer,unsigned int length);
unsigned int dwc2_calc_frame_interval(HostBusPrefix *bus);
void usb_host_irq_trampoline(void *argument);
void USBH_IRQHandler(unsigned int bus);
unsigned int usb_new_phy(const UsbPhyConfiguration *configuration,UsbPhyContext **handle_out);
unsigned int usb_del_phy(UsbPhyContext *handle);
unsigned int usb_phy_get_phy_status(unsigned int target,unsigned int *status_out);
unsigned int usb_phy_otg_set_mode(UsbPhyContext *handle,unsigned int mode);
void _usb_wrap_hal_init(UsbWrapHal *hal);
void _usb_wrap_hal_disable(void);
void usb_wrap_hal_phy_set_external(UsbWrapHal *hal,unsigned char external);
void usb_serial_jtag_hal_phy_set_external(void *unused_hal,unsigned char external);
unsigned int phy_configure_pin_input(unsigned int pin,unsigned int signal);
unsigned int phy_configure_pin_output(unsigned int pin,unsigned int output_signal);
unsigned int gpio_set_drive_capability(unsigned int pin,unsigned int drive_strength);
unsigned int rtc_gpio_is_valid_gpio(int pin);
void gpio_pad_select_gpio(unsigned int pin);
void gpio_matrix_in(unsigned int pin,unsigned int signal,unsigned int inverted);
void gpio_matrix_out(unsigned int pin,unsigned int signal,unsigned int inverted,unsigned int output_enable_inverted);
unsigned int gpio_input_enable(unsigned int pin);
void gpio_pad_unhold(unsigned int pin);
void periph_rcc_enter(void);
void periph_rcc_exit(void);
#define USB_PHY_CONTROLLER (*(UsbPhyController *volatile *)0x3fccbb1cU)
#define USB_PHY_LOCK (*(PortMuxWords *)0x3fc9de54U)
#define USB_PHY_SIGNALS ((const volatile UsbDwcControllerInfo *)0x3c0512d8U)
#define USB_PHY_RTC_SELECTION (*(volatile unsigned int *)0x60008120U)
#define USB_SERIAL_JTAG_CONFIGURATION (*(volatile unsigned int *)0x60038018U)
#define USB_WRAP_CLOCK_ENABLE (*(volatile unsigned int *)0x600c0018U)
#define USB_WRAP_RESET_ENABLE (*(volatile unsigned int *)0x600c0020U)
#define GPIO_CONFIGURATION_LOCK (*(PortMuxWords *)0x3fc9e28cU)
/* Source reconstruction utility for the three native shifted GPIO masks.
 * The native signed rejection plus six-bit mask aliases positive pins>=64;
 * preserving that behavior is deliberate, rather than adding a range check. */
static __inline__ int gpio_native_pin_valid(unsigned int pin)
{
    unsigned int index = pin & 63U;
    return (pin & 0x80000000U) == 0 && (index <= 21U || (index >= 26U && index <= 48U));
}
void usb_hc_low_level_init(HostBusPrefix *bus);
void dwc2_get_user_params(unsigned int register_base,void *destination);
int usb_hc_init(HostBusPrefix *bus);
void *usb_osal_sem_create(unsigned int initial_count);

int usbh_submit_urb(HostUrb *urb);
int usbh_cancel_urb(HostUrb *urb,unsigned int *actual_out);
int usbh_kill_urb(HostUrb *urb);
int usbh_kill_urb_with_actual(HostUrb *urb,unsigned int *actual_out);
int usb_osal_sem_take(void *semaphore,unsigned int timeout);
void usb_osal_msleep(unsigned int milliseconds);

/* Host status snapshots. Each accessor documents its native ordering; these
 * separate fields do not form an atomic configuration/USB-state snapshot. */
#define HOST_ORDERED_LAST_ACK (*(volatile unsigned char *)0x3fca9787U)
#define HOST_FORWARDING_INHIBIT (*(volatile unsigned char *)0x3fcaff25U)
#define HOST_CURRENT_GENERATION (*(volatile unsigned int *)0x3fca9780U)
#define HOST_APPLIED_GENERATION (*(volatile unsigned int *)0x3fca977cU)
#define HOST_CONTROL_WORKER_TASK_HANDLE (*(RtosTask *volatile *)0x3fca9778U)
#define HOST_ACTIVE_CONTROL_GENERATION (*(volatile unsigned int *)0x3fc9ddd0U)
#define HOST_RESTART_GATE (*(volatile unsigned char *)0x3fcafefcU)
#define HOST_CONFIGURATION_SWITCH_GATE (*(volatile unsigned char *)0x3fcaff1cU)
#define HOST_PRECAPTURE_STATE (*(volatile unsigned char *)0x3fcaff0aU)
#define HOST_HID_PAUSED (*(volatile unsigned char *)0x3fca9775U)
#define HOST_HID_ENDPOINTS ((volatile HostHidEndpointState *)0x3fcadad0U)
#define HOST_SOF_MASK_GATE (*(volatile unsigned int *)0x3fc9de08U)
#define HOST_SOF_MASK_LOCK (*(PortMuxWords *)0x3fc9de0cU)
#define HOST_USB_REGISTERS ((volatile Dwc2HostRegisters *)0x60080000U)
unsigned char ordered_get_last_ack(void);
unsigned int host_get_frame(void);
int host_frame_is_next(unsigned int previous_frame);
unsigned char host_get_forwarding_inhibit(void);
unsigned char *control_status_data(void);
unsigned int control_status_length(void);
void host_set_sof_interrupt(unsigned int enabled);
unsigned int host_get_current_generation(void);
unsigned int host_get_control_generation(void);
unsigned char host_generation_is_applied(unsigned int generation);
unsigned char hid_reserved_slots(void);
unsigned char host_recovery_gate(void);

/* app_main's native scratch area: the 176-byte previous-panic text precedes
 * six separately written link-sync outputs. Their order matches the native
 * output pointers; only ready is cleared by app_main before each sample. */
typedef struct LinkSyncStatus {
    unsigned int drift_ppb,offset_us; /* raw32 representations, including sign */
    unsigned short sample_age_ms,round_trip_us;
    unsigned char drift_valid,ready;
    unsigned char padding14[2];
} LinkSyncStatus;
typedef struct HostMainScratch {
    char previous_panic[176];
    LinkSyncStatus sync;
} HostMainScratch;

/* Call-site names identify existing entries; asm labels retain linkage to
 * their recovered definitions. Callback aliases express native word arguments;
 * the heartbeat ignores its task argument, and the event callback narrows
 * selected words to bytes. These declarations do not add native functions. */
typedef void (*HostLinkMessageHandler)(unsigned char type,unsigned char flags,
    unsigned char *payload,unsigned short length);
void app_main(void);
void vTaskDelete(RtosTask *task);
void link_set_sync_period(unsigned int requested_period);
void link_read_sync_status(unsigned int *offset_us,unsigned int *drift_ppb,
    unsigned short *round_trip_us,unsigned short *sample_age_ms,
    unsigned char *ready,unsigned char *drift_valid);
void host_resume_frame_interval_updates(void);
void host_motion_initialize(void);
void host_recovery_service(void);
unsigned char host_forwarding_indicator(void);
unsigned int host_report_drop_count(void);
int boot_read_previous_panic(char *buffer,unsigned int capacity);
void host_heartbeat_task(void *unused_argument);
void usb_host_event_callback(unsigned char bus,unsigned char hub,unsigned char port,
    unsigned char interface_index,unsigned char event);
void link_register_host_frame_handler(HostLinkMessageHandler callback,
    void *context) __asm__("link_set_frame_handler");
void host_link_message(unsigned char opcode,unsigned char flags,
    unsigned char *payload,unsigned short length);
void link_start_sync_task(unsigned int startup_role);
void host_log_initialize(void);
void host_log_formatted(const char *format,...);
void host_workers_initialize(void);
void vendor_start_workers(void);
void out_start_worker(void);
int usbh_initialize(unsigned char bus,unsigned int register_base,HostEventHandler handler);
char *get_firmware_label(void);
unsigned int esp_reset_reason(void);

/* Six-byte normal wire header, then up to26 metadata bytes and64 report
 * bytes. This view describes the native valid-report span, not a bounds check. */
typedef struct HidForwardFrame {
    unsigned int endpoint_and_stamp_low24;
    unsigned char stamp_high,flags,payload[90];
} HidForwardFrame;
#define HID_REPORT_QUEUE (*(RtosQueue *volatile *)0x3fcaff28U)
#define HID_CREDIT_LOCK (*(PortMuxWords *)0x3fc9ddc4U)
#define HID_RETRY_PENDING (*(volatile unsigned char *)0x3fcaff26U)
#define HID_DMA_BASE ((unsigned char *)0x3fca3230U)
#define HID_FORWARD_FRAME ((volatile HidForwardFrame *)0x3fca8560U)
#define HID_DROP_COUNT (*(volatile unsigned int *)0x3fcaff20U)
#define HID_LAST_REPORT_US (*(volatile unsigned int *)0x3fca9748U)
#define HID_MIN_REPORT_DELTA (*(volatile unsigned int *)0x3fc9ddccU)
#define HID_TIMING_SAMPLES (*(volatile unsigned short *)0x3fca9738U)
#define HID_PUBLISHED_REPORT_DELTA (*(volatile unsigned int *)0x3fca9744U)
#define HID_ACTIVITY_SELECTOR (*(volatile unsigned short *)0x3fca9740U)
#define HID_ACTIVITY_TIME (*(volatile unsigned int *)0x3fca973cU)
#define HID_CACHED_REPORTS ((unsigned char (*)[64])0x3fcad644U)
#define HID_CACHED_LENGTHS ((volatile unsigned short *)0x3fcad638U)
void hid_forward_task(void *unused_argument);
void hid_transfer_complete(void *context,int result);
int hid_submit_read(HostHidEndpointState *state,int keep_frame_parity);
void hid_try_slow_poll(HostHidEndpointState *state,int use_frame_phase);
void hid_special_enqueue(HostHidEndpointState *state,int from_isr,unsigned char prefix);
void hid_report_enqueue(HostHidEndpointState *state,int length,unsigned char report_flag,int from_isr);
int hid_rearm_with_credit_gate(HostHidEndpointState *state);
void worker_watchdog_add(void);
void worker_watchdog_feed(void);
int endpoint_suppression_active(unsigned char endpoint);
void hid_credit_release(HidReportWork *work);
void hid_release_frame_participation(HostHidEndpointState *state);
void motion_delta_restore(const unsigned char *report_metadata);
/* Verified five-word call boundary; the metadata formatter consumes low8
 * endpoint and low16 length. Metadata storage supplied by the worker is32 bytes. */
unsigned int motion_prepare_hid_metadata(unsigned int endpoint_address,unsigned int source_time_us_low,
    const unsigned char *report_payload,unsigned int report_length,unsigned char *output_metadata);
int link_send_wait100(unsigned char type,unsigned char flags,
    const void *payload,unsigned short length);

/* HID frame barrier: separate native word/byte/halfword storage, not a packed
 * or atomic aggregate. Snapshot/re-read order is documented by each caller. */
#define HID_FRAME_LOCK (*(PortMuxWords *)0x3fc9ddb8U)
#define HID_PENDING_POLLS (*(volatile unsigned int *)0x3fca9730U)
#define HID_FRAME_PARTICIPANTS (*(volatile unsigned char *)0x3fca972cU)
#define HID_PARTICIPATION_FRAME (*(volatile unsigned short *)0x3fc9ddc0U)
#define VENDOR_INTERFACE_MASK (*(volatile unsigned int *)0x3fcb0c60U)
#define VENDOR_INTERFACES ((volatile VendorInterface *)0x3fcb0c68U)
void hid_sof_schedule(void);
unsigned char vendor_has_interrupt_in(void);

/* Vendor transport storage and the independent vendor credit lock. */
#define VENDOR_CREDIT_LOCK (*(PortMuxWords *)0x3fc9dde8U)
#define VENDOR_MUTEX (*(RtosQueue * volatile *)0x3fcb0754U)
#define VENDOR_INTERRUPT_QUEUE (*(RtosQueue * volatile *)0x3fcb0758U)
#define VENDOR_BULK_QUEUE (*(RtosQueue * volatile *)0x3fcb0c5cU)
#define VENDOR_TRANSFER_SLOTS ((volatile unsigned char (*)[64])0x3fca3784U)
unsigned int vendor_history_append(VendorEndpointState *state);
void vendor_history_drop(VendorEndpointState *state, unsigned int sequence);
unsigned char vendor_claim_arm(VendorEndpointState *state);
void vendor_wait_activity(void);
void vendor_clear_interface(VendorInterface *record);
int vendor_disconnect(HostHubPort *hubport, unsigned char interface_number);
void vendor_queue_partial(VendorEndpointState *state, unsigned int actual);
void out_unregister(HostHubPort *hubport, unsigned int endpoint);
void copy_forward_bytes(void *destination, const void *source, unsigned int length);

#define VENDOR_REPORT_CACHE ((volatile VendorReport *)0x3fcb075cU)
#define VENDOR_SELECTED_ALTERNATES ((volatile unsigned char *)0x3fcb0650U)
#define VENDOR_SAVED_ENDPOINT_VALID (*(volatile unsigned short *)0x3fcaffbcU)
void vendor_retry_cached(VendorInterface *record, VendorEndpointState *state);
int vendor_claim_interface(HostHubPort *hubport, unsigned char interface_number);
void vendor_discard_saved_endpoint_state(unsigned int endpoint);
unsigned char vendor_reserved_slots(void);
void vendor_forward_task(void *argument);
void vendor_interrupt_task(void *argument);
int vendor_rearm(VendorInterface *record, VendorEndpointState *state);
int vendor_initialize_interface(HostHubPort *hubport, unsigned int interface_number,
    unsigned int alternate, int mode, unsigned char *exclude1, unsigned char *exclude2);

/* Vendor callback's shared ISR UART packet: native header stores are 32+16 bits. */
#define VENDOR_GLOBAL_PAUSE (*(volatile unsigned char *)0x3fcb0750U)
#define VENDOR_DIRECT_PACKET ((volatile unsigned char *)0x3fca373cU)
#define VENDOR_DIRECT_PREFIX (*(volatile unsigned int *)0x3fca373cU)
#define VENDOR_DIRECT_TAIL (*(volatile unsigned short *)0x3fca3740U)
#define VENDOR_TX_SCRATCH ((LinkTxQueueItem *)0x3fca3530U)
#define VENDOR_INTERRUPT_PACKET ((volatile unsigned char *)0x3fcaff74U)
void vendor_complete(void *context, int result);
void vendor_forward_report(VendorReport *report, unsigned char *scratch);
int link_send_from_isr(LinkTxQueueItem *scratch, unsigned char type,
    unsigned char flags, void *payload, unsigned int length, int *higher_priority_task_woken);

/* Saved credit bytes are the native 104-byte span at endpoint state offset96. */
#define VENDOR_SAVED_CREDITS ((volatile VendorSavedCredit *)0x3fcaffd0U)
#define VENDOR_SAVED_TYPES ((volatile unsigned char *)0x3fcaffc0U)
void vendor_pause_endpoint(VendorEndpointState *state);
void vendor_release_saved(unsigned int interface_number);
void vendor_restore_alternate(HostHubPort *port,
    unsigned int interface_number, unsigned int alternate);

#define VENDOR_BULK_PACKET ((volatile unsigned char *)0x3fcaff2cU)
void out_register(HostHubPort *hubport, unsigned char *descriptor);

#define HID_CREDIT_BUSY (*(volatile unsigned char *)0x3fca9734U)
int host_phase_gate_open(void);
void hid_apply_credit_records(unsigned char *payload, int length);
void vendor_apply_credit_records(unsigned char *payload, int length,
    long long now_us, int initial_phase_open);

/* Source reconstruction utilities for native credit applications 4038aa0c and
 * 4202da18. These helpers consolidate repeated instruction sequences; they do
 * not represent additional native entries. All credit accesses require the
 * caller's corresponding credit lock. The 104-byte view starts at each
 * endpoint's report_sequence, matching the saved-credit layout. */
typedef VendorSavedCredit CreditState;

static inline int credit_signed_less(unsigned long long left, unsigned long long right)
{
    return (left ^ 0x8000000000000000ULL) < (right ^ 0x8000000000000000ULL);
}

static inline void credit_grow_from(volatile CreditState *credit,
    unsigned long long now, unsigned long long epoch, unsigned int start_low,
    unsigned int start_high, int read_high_first, int write_high_first)
{
    unsigned long long start = ((unsigned long long)start_high << 32) | start_low;
    if (start == epoch) return;
    unsigned long long duration = 100000;
    if (start != 0) {
        const volatile ClockWords *old = (const volatile void *)&credit->boost_duration_us;
        unsigned int low, high;
        if (read_high_first) { high = old->high; low = old->low; }
        else { low = old->low; high = old->high; }
        unsigned long long previous = ((unsigned long long)high << 32) | low;
        if (credit_signed_less(previous + 999999U, now - start)) duration = 100000;
        else if (credit_signed_less(previous, 1500000U)) duration = previous << 1;
        else duration = 3000000;
    }
    volatile ClockWords *output = (volatile void *)&credit->boost_duration_us;
    if (write_high_first) { output->high = (unsigned int)(duration >> 32); output->low = (unsigned int)duration; }
    else { output->low = (unsigned int)duration; output->high = (unsigned int)(duration >> 32); }
    volatile ClockWords *stamp = (volatile void *)&credit->boost_started_us;
    stamp->low = (unsigned int)epoch;
    stamp->high = (unsigned int)(epoch >> 32);
}

static inline void credit_grow(volatile CreditState *credit,
    unsigned long long now, unsigned long long epoch, int write_high_first)
{
    const volatile ClockWords *start = (const volatile void *)&credit->boost_started_us;
    unsigned int low = start->low;
    unsigned int high = start->high;
    credit_grow_from(credit, now, epoch, low, high, 0, write_high_first);
}

/* read_mode: 0 vendor(valid then sequence then conditional base), 1 matched
 * HID(sequence/base/valid), 2 unmatched HID(sequence only, force full history).
 * Seed is the CACHED packet count, not a fresh retained_credit_count read.
 * Reference is the CACHED applied epoch, not the live reference field. */
static inline int credit_can_unblock(volatile CreditState *credit,
    unsigned long long now, unsigned long long reference, unsigned int seed, int read_mode)
{
    unsigned int retained = 0, sequence, base = 0;
    if (read_mode == 0) {
        retained = credit->retained_credit_valid;
        sequence = credit->report_sequence;
        if (retained) base = credit->credit_sequence_base;
    } else {
        sequence = credit->report_sequence;
        if (read_mode == 1) { base = credit->credit_sequence_base; retained = credit->retained_credit_valid; }
    }
    unsigned int count = retained ? seed : 0, scan = 8;
    if (retained) { scan = (sequence - base) & 255U; if (scan > 8) scan = 8; }
    if (scan != 0) {
        unsigned int stop = (sequence - scan) & 255U;
        unsigned int protection = credit->history_protection_active;
        unsigned int protection_base = 0;
        int continue_protected_run = 0;
        do {
            const volatile ClockWords *entry = (const volatile void *)&credit->report_history[sequence & 7U];
            unsigned int low = entry->low;
            unsigned int high = entry->high;
            int protected_entry = 0;
            if (protection) {
                if (!continue_protected_run)
                    protection_base = credit->protection_base_sequence;
                protected_entry = protection_base != sequence &&
                    ((sequence - protection_base) & 255U) <= 8U;
            }
            if ((low | high) != 0) {
                if (protected_entry) ++count;
                else {
                    unsigned int window = (unsigned int)credit->history_window_us;
                    unsigned long long expiry = (((unsigned long long)high << 32) | low) +
                        (unsigned long long)(long long)(int)window;
                    if (credit_signed_less(reference, expiry)) ++count;
                }
            }
            /* Both native scans retain the base byte across protected runs,
             * including zero entries; unprotected steps refresh it. */
            continue_protected_run = protected_entry;
            sequence = (sequence - 1U) & 255U;
        } while (sequence != stop);
    }
    const volatile ClockWords *start = (const volatile void *)&credit->boost_started_us;
    unsigned int low = start->low;
    unsigned int high = start->high;
    unsigned int limit = credit->credit_limit;
    if (count > 255U) count = 255U;
    if ((low | high) != 0) {
        unsigned long long elapsed = now - (((unsigned long long)high << 32) | low);
        const volatile ClockWords *duration = (const volatile void *)&credit->boost_duration_us;
        unsigned int duration_high = duration->high;
        unsigned int elapsed_high = (unsigned int)(elapsed >> 32);
        if ((int)elapsed_high < (int)duration_high ||
                (elapsed_high == duration_high && (unsigned int)elapsed < duration->low)) ++limit;
    }
    return count < limit;
}

static inline const volatile CreditRecord *credit_find_record(
    const volatile unsigned char *payload, int length, unsigned int count, unsigned int endpoint)
{
    if (count == 0) return NULL;
    unsigned int offset = 1, visited = 0;
    for (;;) {
        visited = (visited + 1U) & 65535U;
        const volatile CreditRecord *record = (const volatile void *)(payload + offset);
        if ((int)(offset + 3U) >= length) return NULL;
        offset = (offset + 4U) & 65535U;
        if (record->endpoint == endpoint) return record;
        if (visited == count) return NULL;
    }
}

static inline int hid_credit_single_packet(const volatile HostHidEndpointState *state)
{
    unsigned int packet = state->max_packet;
    if (packet == 0) return 1;
    unsigned int length = state->transfer_length;
    return (((length + packet - 1U) / packet) & 65535U) == 1U;
}

void vendor_initialize_hid_remainder(HostHubPort *port,
    unsigned int interface_index, unsigned char *exclude_in, unsigned char *exclude_out);
void vendor_reset_selection_state(void);
void vendor_stop_mode_interfaces(void);

/* HID lifecycle storage. Count is native signed32; fixed-slot scans are separate. */
#define HOST_HID_ENDPOINT_COUNT (*(volatile int *)0x3fcadaccU)
#define HID_SHARED_BUSY_FLAGS ((volatile unsigned char *)0x3fca9735U)
#define HID_POLL_OVERRIDE (*(volatile unsigned char *)0x3fca9737U)
#define HID_SUSPEND_RESTORE_MASK (*(volatile unsigned int *)0x3fca974cU)
#define HID_ALTERNATE_SELECTIONS ((volatile unsigned char *)0x3fcad9c8U)
#define HID_REPORT_LENGTHS ((volatile unsigned short *)0x3fcad7c8U)
#define HOST_RESET_PENDING (*(volatile unsigned char *)0x3fcadac8U)
#define HOST_DESCRIPTORS_READY (*(volatile unsigned char *)0x3fcad635U)
void pause_all_hid(void);
void host_pause_hid_interface(HostHidClass *interface);
void host_restore_hid_interface(HostHidClass *interface);
void host_restore_suspended_hid(void);
void hid_initialize_endpoint(HostHidEndpointState *state, unsigned int report_length);
void restore_hid_alternate(HostHubPort *port,
    HostHidClass *interface, unsigned int alternate, int allow_rearm);
void vendor_pause_all(void);
void vendor_resume_all(void);
void vendor_set_paused_locked(int pause);
void vendor_rebuild_hid_remainder(HostHubPort *port,
    unsigned int interface_number, unsigned int alternate, unsigned char *exclude_in, unsigned char *exclude_out);
void out_pause_discard(void);
void out_resume(void);
void pick_interrupt_endpoints(HostHubPort *port,
    unsigned int interface_number, unsigned int alternate, unsigned char **in, unsigned char **out);

/* HID class/descriptor storage; native addresses and read widths are retained. */
#define HOST_HID_CLASS_MASK (*(volatile unsigned int *)0x3fca785cU)
#define HOST_HID_CLASSES ((HostHidClass *)0x3fca7860U)
#define HID_DESCRIPTOR_SCRATCH ((unsigned char *)0x3fca1230U)
#define HID_DESCRIPTOR_BLOB ((unsigned char *)0x3fcab608U)
#define HID_DESCRIPTOR_BLOB_USED (*(volatile unsigned short *)0x3fcab604U)
#define HOST_CLONE_ACTIVE (*(volatile unsigned char *)0x3fca9772U)
#define HOST_SNAPSHOT_TIMER (*(EspTimer * volatile *)0x3fcad630U)
/* Native bounded formatter boundary at 4201654c; body review is separate. */
int usbh_control_transfer(HostHubPort *port,unsigned char *setup,unsigned char *buffer);
int usbh_hid_get_report_descriptor(HostHidClass *hid,unsigned char *buffer,unsigned int length);
int usbh_hid_set_idle(HostHidClass *hid,unsigned char report_id,unsigned char duration);
int host_hid_class_connect(HostHubPort *port,unsigned char interface_index);
int host_hid_class_disconnect(HostHubPort *port,unsigned char interface_index);
void hid_attach_interface(HostHidClass *hid);
void hid_on_class_removed(HostHidClass *ignored);
void capture_descriptors_and_probe_controls(HostHubPort *port);
void host_teardown_interfaces(void);
int esp_timer_stop(EspTimer *timer);
void usb_osal_thread_schedule_other(void);

/* Host worker initialization and the UART TX admission callback. */
#define HOST_CONTROL_WORK_QUEUE (*(RtosQueue * volatile *)0x3fcaa814U)
#define HOST_CONFIGURATION_QUEUE (*(RtosQueue * volatile *)0x3fcaff10U)
#define HOST_HALT_TIMER (*(EspTimer * volatile *)0x3fcad7c4U)
int host_tx_admission(unsigned int encoded_length,unsigned int unused_context);
void credit_task(void *unused_argument);
void control_worker_task(void *ignored_argument);
void configuration_switch_task(void);
void snapshot_timer_callback(void *ignored_context);
void hid_retry_timer_callback(void *timer_argument);
int esp_timer_create(const EspTimerCreateArgs *args,EspTimer **result);
int esp_timer_start_periodic(EspTimer *timer,unsigned long long period_us);

/* Host recovery and frame-clock state: native-width independent samples. */
#define HOST_CONTROL_BUSY (*(volatile unsigned char *)0x3fca97e8U)
#define HOST_RECOVERY_ACTIVE (*(volatile unsigned char *)0x3fca976fU)
#define HOST_RECOVERY_DEFERRED (*(volatile unsigned char *)0x3fca9773U)
#define HOST_IDENTITY_REFRESH (*(volatile unsigned char *)0x3fca976eU)
#define HOST_CURRENT_CONFIGURATION (*(volatile unsigned char *)0x3fcace0fU)
#define HOST_REQUESTED_CONFIGURATION (*(volatile unsigned char *)0x3fcaff1dU)
#define HOST_RESTART_REQUESTED_MS (*(volatile unsigned int *)0x3fcaff14U)
#define HOST_CURRENT_VENDOR_ID (*(volatile unsigned short *)0x3fcaff0eU)
#define HOST_CURRENT_PRODUCT_ID (*(volatile unsigned short *)0x3fcaff0cU)
#define HOST_PREVIOUS_VENDOR_ID (*(volatile unsigned short *)0x3fcaff1aU)
#define HOST_PREVIOUS_PRODUCT_ID (*(volatile unsigned short *)0x3fcaff18U)
#define HOST_FRAME_CLOCK_MUTEX (*(RtosQueue * volatile *)0x3fcb98d0U)
#define HOST_FRAME_CLOCK_BLOCKED (*(volatile unsigned char *)0x3fcb974cU)
#define HOST_FRAME_CLOCK_REFERENCE_US ((volatile ClockWords *)0x3fcb9768U)
void host_schedule_reenumeration(int force_identity_refresh);
void host_block_frame_interval_updates(void);
void host_resume_frame_interval_updates(void);
void host_set_frame_clock_blocked(unsigned char blocked);
void host_apply_frame_interval_adjustment(unsigned int nominal_ticks,int offset_ticks);
int usbh_deinitialize(unsigned char bus_id);

/* Host control worker storage: distinct fields, not a coherent snapshot. */
#define HOST_CURRENT_CONTROL_WORK ((volatile ControlWork *)0x3fca8dc4U)
#define HOST_SHARED_SETUP ((volatile UsbSetupPacket *)0x3fca08e8U)
#define HOST_CONTROL_DATA ((unsigned char *)0x3fca08f0U)
#define HOST_CONTROL_RESPONSE ((volatile unsigned char *)0x3fca85c0U)
#define HOST_CONTROL_PORT (*(HostHubPort * volatile *)0x3fca97f0U)
#define HOST_POWER ((volatile HostPowerStateView *)0x3fca975cU)
#define HOST_RESUME_PENDING (*(volatile unsigned char *)0x3fca9758U)
#define HOST_RESUME_ARMED (*(volatile unsigned char *)0x3fca9759U)
#define HOST_RESUME_EVENT_US ((volatile ClockWords *)0x3fca9750U)
#define HOST_CONTROL_ACTIVITY (*(volatile unsigned char *)0x3fca9774U)
#define HOST_ORDERED_LOCK (*(PortMuxWords *)0x3fc9ddd4U)
#define HOST_PENDING_CONFIGURATION (*(volatile unsigned short *)0x3fca976cU)
#define HOST_PENDING_CONFIGURATION_EPOCH (*(volatile unsigned int *)0x3fca9768U)
#define HOST_ORDERED_EPOCH (*(volatile unsigned int *)0x3fca9764U)
#define HOST_ORDERED_COUNT (*(volatile unsigned char *)0x3fca9784U)
#define HOST_CAPTURE_PENDING (*(volatile unsigned char *)0x3fca9770U)
void control_fragment_emit(const unsigned char *payload,unsigned short total_length,
    unsigned short maximum_chunk_length,FragmentCallback emit_fragment,void *callback_context);
void ep0_send_response_fragment(const unsigned char *fragment,unsigned short length,void *context);
void nonzero_send_response_fragment(const unsigned char *fragment,unsigned short length,void *context);
void host_apply_generation(unsigned int generation);
void apply_configuration(unsigned int selector,unsigned int generation,int deferred);
void host_finish_resume(HostHubPort *port,int restore_interfaces);
void dwc2_host_gate_suspended_clock(unsigned int bus_index,unsigned char gated);
int usb_osal_mutex_take(void *mutex);
int usb_osal_mutex_give(void *mutex);
unsigned int ulTaskGenericNotifyTake(unsigned int index,int clear_count_on_exit,unsigned int ticks_to_wait);

/* Host control assembly buffers; payload begins at record offset0. */
#define HOST_NONZERO_ASSEMBLY ((ControlAssembly *)0x3fca97f4U)
#define HOST_EP0_ASSEMBLY ((ControlAssembly *)0x3fcaa004U)
int control_fragment_accept(ControlAssembly *assembly,
    const unsigned char *fragment,unsigned short length);
int control_work_enqueue(ControlWork *work_item);
int control_retry(HostHubPort *port,long long started_us,
    unsigned int request_type,unsigned int request,unsigned short value,
    unsigned short index,unsigned short length);
void usb_control_request_enqueue(unsigned char sequence,const unsigned char *payload,unsigned short length);
void nonzero_request_enqueue(unsigned char sequence,const unsigned char *payload,unsigned short length);
void nonzero_request_fragment(unsigned char sequence,const unsigned char *fragment,unsigned short length);
void ep0_request_fragment(unsigned char sequence,const unsigned char *fragment,unsigned short length);

/* Ordered-change ring and signed16 endpoint acknowledgement tags. */
#define HOST_ORDERED_HEAD (*(volatile unsigned char *)0x3fca9785U)
#define HOST_ORDERED_CHANGES ((volatile OrderedChange *)0x3fca9788U)
#define HOST_ORDERED_LAST_RESULT (*(volatile unsigned char *)0x3fca9786U)
#define HOST_ENDPOINT_HALT_ACTIVE_TAG (*(volatile short *)0x3fc9dddeU)
#define HOST_ENDPOINT_HALT_COMPLETED_TAG (*(volatile short *)0x3fc9dddcU)
#define HOST_ENUMERATION_DATA ((unsigned char *)0x3fc9ffe8U)
void ordered_change_enqueue(unsigned int command,unsigned int first_argument,unsigned int second_argument,short ack_tag);
void ordered_interface_request(const unsigned char *payload,unsigned short length);
void ordered_configuration_request(const unsigned char *payload,unsigned short length);
void ordered_generation_marker(void);
void ordered_power_request(const unsigned char *payload,unsigned short length);
void ordered_remote_wakeup_request(const unsigned char *payload,unsigned short length);
void ordered_endpoint_halt_request(const unsigned char *payload,unsigned short length);
void host_apply_remote_wakeup(HostHubPort *port,long long started_us);
void host_request_recovery(const char *reason,int force_identity_refresh);
unsigned int control_no_data_retry(HostHubPort *port,
    unsigned int request_type,unsigned int request,unsigned int value,unsigned int index,unsigned int force_recovery);
unsigned int verify_device_identity(HostHubPort *port);

/* Generation dispatcher dependencies and separately reviewed vendor controls. */
#define HOST_CACHED_DEVICE_DESCRIPTOR_LENGTH (*(volatile unsigned short *)0x3fcad618U)
#define HOST_CACHED_DEVICE_DESCRIPTOR ((const unsigned char *)0x3fcad61cU)
void out_wake_worker(void);
unsigned char out_has_queued_through(unsigned int generation);
void out_drain_endpoint(unsigned char endpoint,unsigned int generation);
void out_set_halted(unsigned char endpoint,unsigned char halted,unsigned char reset_toggle);
void out_pause_preserve(void);
int usbh_hub_set_port_feature(HostHubState *hub,unsigned char port,unsigned char feature);
void vendor_pause_interface(unsigned char index);
void vendor_resume_interface(unsigned char index);
void vendor_pause_streams(void);
void vendor_prepare_clear_halt(unsigned char endpoint);
void vendor_clear_stall_notifications(unsigned char endpoint);
void vendor_set_endpoint_halt(unsigned int endpoint,unsigned int halted,unsigned int reset_toggle);

void vendor_set_interface_paused_locked(unsigned int interface_number,int pause);
void vendor_service_idle_streams(void);
unsigned char vendor_first_active(void);

void vendor_restore_configuration(HostHubPort *port);
void out_reset_toggles_resume(void);

/* Maintenance fields are independent native-width reads, not one snapshot. */
#define HOST_CAPTURE_RUNNING (*(volatile unsigned char *)0x3fca9771U)
#define HOST_CAPTURE_READY (*(volatile unsigned char *)0x3fcad634U)
#define HOST_CLONE_PUBLICATION_PENDING (*(volatile unsigned char *)0x3fcaff24U)
#define HOST_PRECAPTURE_COMPLETE (*(volatile unsigned char *)0x3fcafefdU)
#define HOST_CONFIGURATION_CAPTURE ((volatile ConfigurationCaptureState *)0x3fcaff00U)
#define HOST_ENUMERATION_STARTED_MS (*(volatile unsigned int *)0x3fcadef4U)
#define HOST_ENUMERATION_RESTART_COUNT (*(volatile unsigned int *)0x3fcadef0U)
void host_set_forwarding_inhibit(unsigned char inhibit);
unsigned char host_first_slow_hid_active(void);
void clone_publish(void);

/* Native byte-oriented8-byte poll-phase wire record after a7-byte header. */
typedef struct HidPollPhaseRecord {
    unsigned char endpoint,unused01;
    unsigned char remote_us_le[4];
    unsigned char sub_us_ns_le[2];
} HidPollPhaseRecord;

/* Shared link-clock estimate at 0x3fccaf28: 18 meaningful bytes plus two
 * alignment bytes. This 20-byte view does not imply a separate allocation.
 * The worker writes flags as one halfword; readers use its two byte views. */
typedef struct LinkClockEstimate {
    unsigned int offset_us;
    int drift_ppb;
    unsigned int round_trip_us;
    unsigned int reference_us_low;
    union {
        unsigned short flags;
        struct { unsigned char ready,drift_valid; };
    };
    unsigned char reserved18[2];
} LinkClockEstimate;
#define LINK_CLOCK_ESTIMATE ((volatile LinkClockEstimate *)0x3fccaf28U)
#define LINK_CLOCK_LOCK (*(PortMuxWords *)0x3fc9de28U)
#define HID_POLL_POLICY_UPDATING (*(volatile unsigned char *)0x3fca9736U)
void hid_set_poll_override(unsigned char override_ms);
void hid_apply_poll_phases(const unsigned char *payload,unsigned int payload_length);
unsigned char link_remote_to_local_us(unsigned int remote_us,long long *local_us);
int host_get_frame_timing(long long *base_ns,long long *period_ns,unsigned short *frame);
long long host_frame_phase_threshold_ns(void);

#define LINK_SYNC_PERIOD (*(volatile unsigned int *)0x3fc9de24U)
#define LINK_SYNC_FILTER_SCRATCH ((unsigned char *)0x3fccaf40U)
#define LINK_SYNC_QUEUE (*(RtosQueue * volatile *)0x3fccaf3cU)

/* Native frame controller reset span:336 bytes, followed immediately by its
 * mutex. Split word fields document the individual native64 access order. */
typedef struct FrameDriftBucket {
    ClockWords started_ns;
    ClockWords elapsed_sum_ns;
    ClockWords phase_sum_ns;
    unsigned int samples;                    /* Interpreted signed during fit. */
    unsigned int reserved1c;
} FrameDriftBucket;
typedef struct HostFrameController {
    ClockWords integral_ppb;            /* 0x00 */
    ClockWords tick_remainder;          /* 0x08 */
    unsigned int adjustment_ticks;           /* 0x10, signed interpretation */
    unsigned int reserved14;
    ClockWords last_sample_ns;          /* 0x18 */
    unsigned short stable_samples;           /* 0x20 */
    unsigned char locked;
    unsigned char alignment_padding23[5];
    ClockWords model_origin_ns;         /* 0x28 */
    ClockWords integrated_tick_ns;      /* 0x30 */
    ClockWords modeled_phase_ns;        /* 0x38 */
    ClockWords drift_ppb;               /* 0x40 */
    unsigned char model_valid,bucket_count;   /* 0x48/0x49 */
    unsigned char alignment_padding4a[6];
    FrameDriftBucket buckets[8];        /* 0x50,32-byte stride */
} HostFrameController;
#define HOST_FRAME_CONTROLLER ((volatile HostFrameController *)0x3fcb9780U)
#define HOST_FRAME_CACHED_NOMINAL (*(volatile unsigned int *)0x3fcb9750U)
#define HOST_FRAME_LOW_RATE (*(volatile unsigned char *)0x3fcb974dU)
#define HOST_FRAME_LAST_UPDATE_US ((volatile ClockWords *)0x3fcb9770U)
#define HOST_FRAME_LAST_VALID_US ((volatile ClockWords *)0x3fcb9778U)
#define HOST_PHASE_LOCK (*(PortMuxWords *)0x3fc9de00U)
/* Native producer publishes phase first, then its sample timestamp. */
#define HOST_PHASE_ERROR_NS ((volatile ClockWords *)0x3fcb9760U)
#define HOST_PHASE_SAMPLE_US ((volatile ClockWords *)0x3fcb9758U)
int dwc2_host_frame_clock_snapshot(HostFrameClockSnapshot *snapshot);
void host_update_frame_controller(const unsigned char *payload,unsigned short length);

/* Motion balances distinguish incoming input (class1) from command (class0)
 * contributions. Staged balances precede the current active balances in RAM;
 * both are signed native32 values stored as bits for defined wrapping sums. */
typedef struct MotionBalances {
    unsigned int input_x,command_x,input_y,command_y;
} MotionBalances;
/* Complete 96-byte motion-engine RAM view. Staged and active balances retain
 * native wrapping WORD representations; timestamps use separate LOW/HIGH words.
 * Handles are borrowed kernel objects. The word at 0x24 has no recovered scalar
 * use; the final byte supplies alignment. These names add no locking or lifetime.
 */
typedef struct MotionEngineState {
    unsigned int generation;                 /* +0x00 */
    MotionBalances staged;              /* +0x04 */
    MotionBalances active;              /* +0x14 */
    unsigned int unused_word24;
    ClockWords timed_until_us;           /* +0x28 */
    ClockWords timed_started_us;         /* +0x30 */
    unsigned int timed_y,timed_x;              /* +0x38/+0x3c */
    unsigned int immediate_y,immediate_x;      /* +0x40/+0x44 */
    RtosQueue *wake_semaphore;           /* +0x48 */
    RtosTask *worker;                    /* +0x4c */
    ClockWords last_work_us;            /* +0x50, separate WORD accesses */
    unsigned char cancel_requested;           /* +0x58 */
    unsigned char reset_requested,busy;        /* +0x59/+0x5a */
    unsigned char active_program_mode;        /* +0x5b, snapshot when run starts */
    unsigned char program_mode,input_enabled,enabled; /* +0x5c/+0x5d/+0x5e */
    unsigned char alignment_padding5f;
} MotionEngineState;
typedef struct MotionStatusCache {
    ClockWords active_until_us;          /* +0x00 */
    ClockWords last_sent_us;             /* +0x08 */
    unsigned int counted_rx_drops;             /* +0x10 */
    unsigned int interval_metric;              /* +0x14 */
    unsigned char flags;                      /* +0x18 */
    unsigned char reserved25[3];
} MotionStatusCache;
/* Seven actual native halfword stores: no inferred32-bit packet alignment. */
typedef struct MotionStatusPacket {
    unsigned short flags_and_tag,metric_low,metric_high;
    unsigned short counted_drops_low,counted_drops_high;
    unsigned short other_drops_low,other_drops_high;
} MotionStatusPacket;
#define MOTION_ENGINE ((volatile MotionEngineState *)0x3fcba128U)
#define MOTION_ENGINE_LOCK (*(PortMuxWords *)0x3fc9de14U)
#define MOTION_PENDING_LOCK (*(PortMuxWords *)0x3fc9ddf8U)
#define MOTION_PENDING_AXES ((volatile unsigned int *)0x3fcb9630U)
#define MOTION_INTERPOLATED_AXES ((volatile unsigned int *)0x3fcb9640U)
#define MOTION_SEGMENT_COUNT (*(volatile unsigned char *)0x3fcb9610U)
#define MOTION_STATUS_CACHE ((volatile MotionStatusCache *)0x3fcb9388U)
#define MOTION_OUTPUT_READ (*(volatile unsigned int *)0x3fcb98d8U)
#define MOTION_OUTPUT_WRITE (*(volatile unsigned int *)0x3fcb98dcU)
#define MOTION_PROGRAM_READY (*(volatile unsigned char *)0x3fcbb500U)
#define MOTION_INTERVAL_SAMPLE_COUNT (*(volatile unsigned int *)0x3fcb9584U)
#define MOTION_INTERVAL_MODAL_BIN (*(volatile unsigned short *)0x3fcb9588U)
#define MOTION_INTERVAL_SCALE (*(volatile unsigned short *)0x3fcb9738U)
#define MOTION_STATUS_TAG (*(volatile unsigned char *)0x3fcb9744U)
void motion_cancel_requeue(const unsigned char *request_payload,unsigned short payload_length);
void motion_cancel_read(unsigned int *command_x,unsigned int *command_y,
    unsigned int *input_x,unsigned int *input_y);
unsigned char motion_pending(void);
unsigned char motion_command_pending(void);
unsigned char motion_program_ready(void);
void motion_publish_status(int force_publication);
unsigned int link_counted_rx_drop_count(void);
unsigned int link_other_rx_drop_count(void);
/* Typed borrowed-payload boundary for the existing nonwaiting wrapper. */
void link_send_borrowed_nowait(unsigned char type,unsigned char flags,
    const void *payload,unsigned short length) __asm__("link_send_nowait");

typedef struct MotionAxisLimits {unsigned short x,y;} MotionAxisLimits;
typedef struct MotionInputRecord {unsigned int stamp,xy;} MotionInputRecord;
#define MOTION_AXIS_LIMITS ((volatile MotionAxisLimits *)0x3fc9de1cU)
#define MOTION_INPUT_READ (*(volatile unsigned int *)0x3fcb9920U)
#define MOTION_INPUT_WRITE (*(volatile unsigned int *)0x3fcb9924U)
unsigned char motion_set_policy(unsigned char enabled,unsigned char program_mode,
    unsigned char input_enabled);
void motion_request_reset(void);
void motion_set_axis_limits(int x_limit,int y_limit);
unsigned char motion_input_program_ready(void);
void motion_enqueue_input(unsigned int input_stamp,short x,short y);
void motion_wake_worker(void);

void motion_accumulate(int delta_x,int delta_y,unsigned int source_class,
    unsigned int unused_slot,unsigned int current_time_us_low,unsigned int current_time_us_high,
    unsigned int duration_us);
unsigned char motion_submit_input(short delta_x,short delta_y);
unsigned char motion_submit_command(short delta_x,short delta_y,unsigned int current_time_us_low,
    unsigned int current_time_us_high,unsigned int duration_us);

#define MOTION_INTERPOLATION_POLICY (*(volatile unsigned short *)0x3fcb9736U)
bool motion_consume_output(unsigned int expected_generation,short output_x,short output_y);
void motion_complete_output(short output_x,short output_y,unsigned int expected_generation);

typedef void (*MotionOutputHandler)(short output_x,short output_y,unsigned int generation);
typedef struct MotionOutputRecord {
    union {unsigned int xy;struct {short x,y;};};
    unsigned int generation;
} MotionOutputRecord;
#define MOTION_OUTPUT_HANDLER (*(MotionOutputHandler volatile *)0x3fcba188U)
void motion_drain_output(void);

typedef struct MotionGruScales {
    int input[3];                                /* reset, update, candidate; Q31 multipliers */
    int recurrent[3];
} MotionGruScales;

/* Complete cached multiplier/bias arrays shared by recurrent inference and
 * rendering. Gate order in each3x80 block is reset, update, candidate. */
typedef struct MotionModelScales {
    MotionGruScales gru;
    int gate;
    int grid[121];
} MotionModelScales;
typedef struct MotionModelBiases {
    int input[3][80],recurrent[3][80];
    int gate;
    int grid[121];
} MotionModelBiases;

typedef struct MotionGruWeights {
    signed char input[3][80][20];                 /* +0x0000, 4,800 bytes */
    signed char recurrent[3][80][80];             /* +0x12c0, 19,200 bytes */
} MotionGruWeights;

/* Serialized signed-byte matrices following the 256-byte model header. */
typedef struct MotionModelWeights {
    MotionGruWeights gru;                 /* +0x0000 */
    signed char single_output[80];              /* +0x5dc0 */
    signed char projection[121][80];            /* +0x5e10 */
} MotionModelWeights;

/* Native processing/configuration layouts and their serialized storage views.
 * Shared table caches retain the lifetimes documented by their consumers. */
/* Complete 108-byte decoded base-model view. Image/table pointers borrow the
 * serialized model. Cached table pointers refer to shared decoder caches, which
 * later loads can overwrite. Fixed-point names and raw serialized parameters
 * are views of the same WORDs; no numeric conversion occurs when selecting one.
 */
typedef union {
    unsigned int native_words[27];
    struct {
        const unsigned char *image;
        unsigned int length;
        union {
            const unsigned char *payload;
            const volatile MotionGruWeights *gru_weights; /* +0x08 */
            const volatile MotionModelWeights *model_weights;
        };
        const unsigned char *serialized_words_602,*serialized_words_128;
        const unsigned char *serialized_halfwords_a,*serialized_halfwords_b;
        const unsigned char *serialized_words_257,*serialized_halfwords_d;
        union {
            unsigned int parameters_88_to_9c[6]; /* serialized offsets0x88..0x9c */
            struct {
                int gate_offset_q14,gate_gain_q16;                 /* +0x24/+0x28 */
                int ring_center_gain_q16,ring_contrast_q16;        /* +0x2c/+0x30 */
                unsigned int reversal_dead_zone_q16;              /* +0x34 */
                unsigned int grid_force_threshold_q16;            /* +0x38 */
            };
        };
        union {unsigned int maximum_step;struct {unsigned short maximum_step_low,maximum_step_high;};}; /* +0x3c */
        union {
            unsigned int parameters_a4_to_b0[4];
            struct {
                unsigned int small_input_threshold_q16;           /* +0x40 */
                unsigned int minimum_residual_threshold_q16;      /* +0x44 */
                int perpendicular_penalty_q17,perpendicular_dead_zone_q15; /* +0x48/+0x4c */
            };
        };
        unsigned int payload_crc32; /* +0x50 */
        union {volatile unsigned int *cached_words_602;const volatile int *gru_bias_words;const volatile MotionModelBiases *model_biases;}; /* +0x54 */
        union {volatile unsigned int *cached_words_128;const volatile MotionGruScales *gru_scales;const volatile MotionModelScales *model_scales;}; /* +0x58 */
        union {volatile unsigned short *cached_halfwords_a;const volatile unsigned short *sigmoid_q15;}; /* +0x5c */
        union {volatile unsigned short *cached_halfwords_b;const volatile short *tanh_q15;}; /* +0x60 */
        volatile unsigned int *cached_words_257;
        union {
            volatile unsigned short *cached_halfwords_d;
            const volatile short *log_mantissa_q14; /* +0x68, ln(1+i/256), i=0..256 */
        };
    };
} MotionDecodedConfiguration;
/* Complete 152-byte model configuration, cleared by motion_config_load.
 * The nested base model and dense-network tail borrow the 44,484-byte image.
 * Byte/typed pointer alternatives preserve the same four-byte pointer values.
 * Table validation and partial-failure publication remain in the loader.
 */
typedef union {
    unsigned int native_words[38];
    struct {
        const unsigned char *image;
        unsigned int length;
        MotionDecodedConfiguration decoded; /* +0x08 */
        const unsigned char *tail_header;          /* +0x74 */
        union {const unsigned char *table_145_a;const volatile unsigned char *dense_input_centers;}; /* +0x78, half floats */
        union {const unsigned char *table_145_b;const volatile unsigned char *dense_input_scales;};  /* +0x7c, half floats */
        union {const unsigned char *table_16_a;const volatile unsigned char *dense_hidden_scales;}; /* +0x80, float WORDs */
        union {const unsigned char *table_16_b;const volatile unsigned char *dense_hidden_biases;}; /* +0x84 */
        union {const unsigned char *matrix_145x16;const volatile signed char *dense_hidden_weights;}; /* +0x88, 16 rows */
        union {const unsigned char *table_80_a;const volatile unsigned char *dense_output_scales;}; /* +0x8c */
        union {const unsigned char *table_80_b;const volatile unsigned char *dense_output_biases;}; /* +0x90 */
        union {const unsigned char *matrix_80x16;const volatile signed char *dense_output_weights;}; /* +0x94, 80 rows */
    };
} MotionConfiguration;
/* Motion filter: binary32 positions also copied as raw WORDs. Native64-bit
 * counters are separate LOW/HIGH WORD accesses, with no atomicity promise. */
typedef struct MotionFilterVector {
    union {float x;unsigned int x_bits;};
    union {float y;unsigned int y_bits;};
} MotionFilterVector;
/* Modulo64 counter stored as separate native LOW/HIGH WORD accesses. */
typedef struct MotionFilterCounter {unsigned int low,high;} MotionFilterCounter;
typedef struct MotionFilterState {
    MotionFilterVector cumulative;             /* +0x00 */
    MotionFilterVector cumulative_initial;     /* +0x08 */
    MotionFilterVector cumulative_latest;      /* +0x10 */
    MotionFilterVector cumulative_history[5];  /* +0x18, oldest first */
    unsigned int cumulative_history_count;           /* +0x40 */
    unsigned int unused_before_cumulative_count; /* zeroed by reset, otherwise retained */
    MotionFilterCounter cumulative_samples;    /* +0x48 */
    MotionFilterVector averaged_initial;       /* +0x50 */
    MotionFilterVector averaged_latest;        /* +0x58 */
    MotionFilterVector averaged_history[5];    /* +0x60, oldest first */
    unsigned int averaged_history_count;             /* +0x88 */
    unsigned int unused_before_averaged_count; /* zeroed by reset, otherwise retained */
    MotionFilterCounter averaged_samples;      /* +0x90 */
    MotionFilterVector previous;               /* +0x98 */
    unsigned char has_previous;                      /* +0xa0 */
    unsigned char weighted_mode;                     /* +0xa1 */
    unsigned char sealed;                            /* +0xa2 */
    unsigned char unused_before_weighted_history; /* zeroed by reset, otherwise retained */
    MotionFilterVector weighted_history[9];    /* +0xa4, newest first */
    unsigned int weighted_count;                     /* +0xec */
    MotionFilterCounter input_samples;         /* +0xf0 */
    MotionFilterCounter output_samples;        /* +0xf8 */
} MotionFilterState;
typedef struct MotionDirectionQ15 {short x,y;} MotionDirectionQ15;
typedef struct MotionRawSample {short x,y;} MotionRawSample;
typedef struct MotionLocalFeatures {
    short quarter_speed_q8,speed_change_q8,turn_q8;
    short direction_x_q8,direction_y_q8;
    short forward_deviation_q8,lateral_deviation_q8;
    short quarter_previous_forward_q8,quarter_previous_lateral_q8;
    short previous_activity_q8,activity_run_q8,inactive_fraction_q8;
    short log_speed_q8,quarter_nonzero_forward_q8,quarter_nonzero_lateral_q8;
} MotionLocalFeatures;
typedef union MotionFeatureFrame {
    unsigned int words[10]; /* native paired-HALFWORD stores */
    short values[20];
    struct {
        MotionLocalFeatures local;
        short nonzero_fraction_q8,log_mean_speed_q8,log_peak_speed_q8;
        short sign_change_fraction_q8,log_speed_variation_q8;
    };
} MotionFeatureFrame;
typedef struct MotionFeatureWindow {
    MotionFilterVector sum;                    /* +0x00 */
    MotionFilterVector baseline;               /* +0x08 */
    MotionFilterVector previous_raw;           /* +0x10 */
    MotionFilterVector previous_nonzero_raw;   /* +0x18 */
    MotionRawSample last_nonzero_axis;         /* +0x20 */
    MotionFilterVector last_direction_vector;  /* +0x24, not normalized in storage */
    MotionFilterVector previous_filtered;      /* +0x2c */
    float previous_speed;                           /* +0x34 */
    unsigned short activity_run_length;             /* +0x38 */
    unsigned char previous_activity;                /* +0x3a */
    unsigned char activity_history[60];             /* +0x3b */
    unsigned char activity_cursor,activity_count;    /* +0x77/+0x78 */
    unsigned char alignment_padding[3]; /* tail padding for four-byte alignment */
} MotionFeatureWindow;
typedef struct MotionSampleStatistics {
    unsigned int nonzero_count;                     /* +0x00 */
    float magnitude_sum;                            /* +0x04, max(abs(X),abs(Y)) */
    unsigned short peak_magnitude,previous_magnitude;
    unsigned int sign_changes,sign_comparisons;
    unsigned char previous_x_sign,previous_y_sign;  /* +0x14/+0x15: 0,1,255 */
    unsigned char alignment_padding[2]; /* align speed_delta_squares at +0x18 */
    float speed_delta_squares;                      /* +0x18 */
    unsigned short sorted_magnitudes[256];          /* +0x1c, ascending, nonzero only */
    float magnitude_squares;                        /* +0x21c */
    float spectrum_real[7],spectrum_imaginary[7];    /* +0x220/+0x23c */
} MotionSampleStatistics;
/* Summary input accesses bytes0..96; the final byte of this aligned98-byte
 * type is padding. Parameters/vector are raw little-endian copied blocks. */
typedef struct MotionCoreSummary {
    short statistics[5];                         /* +0x00 */
    union {
        unsigned char parameters_le[3][4];        /* +0x0a, copied WORD blocks */
        struct {
            MotionRawSample previous_raw,previous_nonzero_raw,last_nonzero_axis;
        };
    };
    unsigned char uninterpreted22[2]; /* zero-filled by finalizer; installer ignores both bytes */
    unsigned char vector_q16_le[8];               /* +0x18 */
    unsigned short activity_weight;               /* +0x20 */
    unsigned char activity_mode;                  /* +0x22 */
    unsigned char activity_flags[60];             /* +0x23 */
    unsigned char activity_cursor,activity_count; /* +0x5f/+0x60 */
} MotionCoreSummary;
/* Complete 2,048-byte core state, cleared by motion_core_initialize.
 * Raw WORD views overlap Q15 recurrence, sample history, summary and grid work.
 * Grid logits and weights reuse storage. Alignment bytes and unused gaps retain
 * their native positions; assigning field names does not initialize them.
 * Configuration/cache lifetimes and shared-state synchronization are external.
 */
typedef union {
    unsigned int native_words[512];
    struct {
        const MotionDecodedConfiguration *configuration;
        unsigned int phase;
        short hidden_state[80];                   /* +0x08, previous recurrent Q15 state */
        unsigned int residual[2];                 /* +0xa8 */
        union {
            unsigned int summary_parameters[3];   /* +0xb0, copied raw WORD blocks */
            struct {
                MotionRawSample previous_output;         /* +0xb0 */
                MotionRawSample previous_nonzero_output; /* +0xb4 */
                MotionRawSample previous_nonzero_axis;   /* +0xb8 */
            };
        };
        union {unsigned int limits_word;struct {unsigned short x_limit,y_limit;};}; /* +0xbc */
        union {unsigned char summary_activity_mode,previous_output_active;}; /* +0xc0 */
        unsigned char alignment_padding0c1;
        union {unsigned short summary_activity_weight,output_activity_run;}; /* +0xc2 */
        unsigned char summary_activity_flags[60]; /* +0xc4 */
        union {
            unsigned short summary_activity_indices;
            struct {unsigned char summary_activity_cursor,summary_activity_count;}; /* +0x100 */
        };
        MotionRawSample raw_samples[256];    /* +0x102, HALFWORD aligned */
        unsigned short sample_cursor;             /* +0x502: masked only after writing */
        unsigned short samples;                   /* +0x504 */
        unsigned short alignment_padding506;
        MotionFilterCounter total_samples;   /* +0x508, LOW then HIGH */
        short summary_statistics[5];              /* +0x510 */
        union {
            struct {unsigned short initial_halfword,direction_y_bits;}; /* +0x51a: reset X32767 */
            MotionDirectionQ15 direction;
        };
        unsigned char alignment_padding51e[2];
        int summary_vector_q16[2];                /* +0x520 */
        unsigned int summary_vector_magnitude;    /* +0x528 */
        unsigned char unused_bytes52c[4];
        union {
            struct {unsigned int seed_a,seed_b;};   /* +0x530/+0x534 */
            MotionFilterCounter render_seed;
        };
        union {
            unsigned int seed_auxiliary[2];       /* +0x538/+0x53c */
            MotionFilterCounter render_steps;
        };
        union {
            unsigned char grid_workspace_bytes[500]; /* retained extent view */
            struct {
                unsigned int last_gate_q15;       /* +0x540 */
                unsigned short last_grid_index;   /* +0x544; 120 also used on skipped sampling */
                unsigned char alignment_padding546[2];
                unsigned int gate_random_u23,grid_random_u23; /* +0x548/+0x54c */
                union {
                    int grid_logits_q14[121];     /* +0x550; row-major11x11 offsets[-5,+5] */
                    unsigned int grid_weights_q20[121];
                };
            };
        };
        short next_hidden_state[80];              /* +0x734 */
        MotionFeatureFrame latest_features; /* +0x7d4 */
        unsigned char unused_bytes7fc[4];
    };
} MotionCoreState;
/* Complete 4,672-byte processing state, cleared by motion_processing_reset.
 * Includes the core, two 256-byte filters, two 124-byte feature windows and
 * dense-network work buffers. Legacy raw views alias the named fields below.
 * The two window-direction X aliases denote the reset stores at 0xa30/0xaac.
 * This storage layout adds no allocation, ownership transfer or bounds checks.
 */
typedef union {
    unsigned int native_words[1168];
    struct {
        const MotionConfiguration *configuration;
        unsigned int unused_word04;
        MotionCoreState core;               /* +0x08 */
        union {
            unsigned char filter_history[2][256]; /* +0x808/+0x908, legacy byte view */
            MotionFilterState filters[2];
        };
        unsigned short collected_samples;         /* +0xa08, distinct from core.samples */
        unsigned short alignment_paddinga0a;
        union {
            struct {
                unsigned char window_prefix_bytes[36];
                float first_window_direction_x;          /* legacy name: first window direction X */
                unsigned char between_window_direction_bytes[120];
                float second_window_direction_x;          /* legacy name: second window direction X */
                unsigned char window_tail_bytes[744];
            };
            struct {
                MotionFeatureWindow feature_windows[2]; /* +0xa0c/+0xa88 */
                unsigned char late_activity[60];             /* +0xb04 */
                MotionSampleStatistics statistics;     /* +0xb40 */
            };
        };
        float rotation_real[7];                   /* +0xd98: powers 1..7 */
        float rotation_imaginary[7];              /* +0xdb4 */
        union {
            float rotation_unit_parameters[7];    /* legacy reset view */
            float spectral_phase_real[7];         /* +0xdd0 */
        };
        float spectral_phase_imaginary[7];         /* +0xdec */
        float alternating_magnitude_sum;          /* +0xe08 */
        MotionFeatureFrame features;        /* +0xe0c */
        union {
            unsigned char network_tail_bytes[1036]; /* retained extent view */
            struct {
                short final_statistics[5];             /* +0xe34 */
                MotionLocalFeatures tail_features[4]; /* +0xe3e */
                unsigned char network_alignment[2];
                float network_inputs[145];             /* +0xeb8: 80+60+5 */
                float corrected_hidden[80];            /* +0x10fc */
                unsigned char unused_bytes123c[4];
            };
        };
    };
} MotionProcessingState;
typedef void (*MotionSampleHandler)(unsigned int callback_context,short sample_x,short sample_y);
typedef union MotionPendingHead {
    unsigned int word;
    struct {
        union {unsigned short flags;struct {unsigned char present,capped;};};
        short x;
    };
} MotionPendingHead;
typedef struct MotionInputBatcher {
    MotionSampleHandler callback;          /* +0x00 */
    unsigned int context;                       /* +0x04 */
    unsigned int deadline_us;                   /* +0x08 */
    unsigned int sum_x,sum_y;                   /* +0x0c/+0x10, signed interpretation */
    unsigned char started,padding21;
    unsigned short gap_samples;                 /* +0x16 */
    MotionPendingHead pending;             /* +0x18, flags16/X16/word32 views */
    short pending_y;                            /* +0x1c */
    unsigned short padding30; /* untouched by batcher initialization */
    unsigned int pending_stamp_us;              /* +0x20 */
} MotionInputBatcher;
typedef struct MotionSampleWindow {
    unsigned short samples;
    unsigned char late_nonzero,padding3;
} MotionSampleWindow;
typedef struct MotionInputSample {unsigned int stamp;short x,y;} MotionInputSample;
#define MOTION_BATCHER ((volatile MotionInputBatcher *)0x3fcba290U)
#define MOTION_WINDOW ((volatile MotionSampleWindow *)0x3fcba2b4U)
#define MOTION_CALLBACK_COUNT (*(volatile unsigned int *)0x3fcb98d4U)
#define MOTION_DEFERRED_READY (*(volatile unsigned char *)0x3fcba2b8U)
#define MOTION_DEFERRED_Y (*(volatile short *)0x3fcba2baU)
#define MOTION_DEFERRED_X (*(volatile short *)0x3fcba2bcU)
#define MOTION_DEFERRED_STATE ((MotionProcessingState *)0x3fcba2c0U)
#define MOTION_PUBLISHED_STATE ((MotionProcessingState *)0x3fcbb508U)
#define MOTION_BUILD_STATE ((MotionProcessingState *)0x3fcbd988U)
#define MOTION_CONFIG ((MotionConfiguration *)0x3fcbebc8U)
#define MOTION_RENDER_FILTER ((MotionFilterState *)0x3fcba190U)
#define MOTION_EMBEDDED_CONFIG ((const unsigned char *)0x3c045e28U)
bool motion_start_renderer(MotionOutputHandler output_handler);
void motion_collect_sample(unsigned int unused_context,short sample_x,short sample_y);
void motion_process_input(void);
void motion_filter_reset(void *filter_storage);
void motion_filter_average_five(const volatile MotionFilterVector position_history[5],
    unsigned int unused_word,unsigned int sample_count_low,unsigned int sample_count_high,
    volatile MotionFilterVector *output_position);
int motion_filter_difference(volatile MotionFilterState *filter_state,
    const volatile MotionFilterVector *input_position,volatile MotionFilterVector *output_delta);
int motion_filter_step(volatile MotionFilterState *filter_state,
    float input_x,float input_y,float output_xy[2]);
int motion_filter_finish(volatile MotionFilterState *filter_state,float output_xy[8]);
/* Typed native call boundaries; these callee bodies are reviewed separately. */
int motion_config_load(MotionConfiguration *output_configuration,
    const unsigned char *configuration_image,unsigned int image_length);
void motion_config_prepare(const MotionDecodedConfiguration *decoded_configuration);
int motion_processing_reset(MotionProcessingState *processing_state,
    MotionConfiguration *configuration);
int motion_process_sample(MotionProcessingState *processing_state,short sample_x,short sample_y);
int motion_core_append_sample(MotionCoreState *core_state,short sample_x,short sample_y);
void motion_extract_sample_features(volatile MotionFeatureWindow *feature_window,
    unsigned int sample_index,int raw_x,int raw_y,const volatile MotionFilterVector *filtered_sample,
    volatile MotionLocalFeatures *output_features);
float math_log1pf(float value);
/* Completed-window summary and dense residual correction. */
int motion_finalize_processing(MotionProcessingState *processing_state);
/* Binary32 activation used by the dense motion layer. */
float math_tanhf(float value) __asm__("FUN_4201579c");
RtosQueue *xQueueCreateCountingSemaphore(unsigned int capacity,
    unsigned int initial_count) __asm__("FUN_4038145c");
/* Same constructor previously identified through the motion worker caller. */
RtosQueue *rtos_create_queue_type(unsigned int capacity,
    unsigned int item_size,unsigned char queue_type) __asm__("xQueueGenericCreate");
void motion_render_worker(void *argument) __asm__("task_render");

unsigned int motion_config_crc32(const unsigned char *payload_bytes,unsigned int payload_length);
int motion_seed_processing(MotionProcessingState *processing_state,
    unsigned int unused_argument,unsigned int seed_a,unsigned int seed_b);
int motion_processing_set_limits(MotionProcessingState *processing_state,
    int x_limit,int y_limit);
int motion_core_initialize(MotionCoreState *core_state,
    const MotionDecodedConfiguration *decoded_configuration);
int motion_core_seed(MotionCoreState *core_state,unsigned int unused_argument,
    unsigned int seed_a,unsigned int seed_b);
int motion_core_set_limits(MotionCoreState *core_state,int x_limit,int y_limit);
int motion_core_submit_features(MotionCoreState *core_state,const MotionFeatureFrame *input_features);
int motion_core_apply_summary(MotionCoreState *core_state,const MotionCoreSummary *input_summary);
float motion_half_to_float(const void *little_endian_half);
void motion_split_feature_bytes(const volatile unsigned short *input_samples,int sample_count,
    unsigned int clear_length,volatile unsigned char *high_bytes,volatile unsigned char *biased_low_bytes);
void motion_normalize_vector_q15(int vector_x,int vector_y,volatile MotionDirectionQ15 *output_direction,
    volatile unsigned int *output_magnitude);
int motion_lookup_log_magnitude(const volatile MotionDecodedConfiguration *decoded_configuration,
    unsigned int unused_word,unsigned int magnitude_bits_low,unsigned int magnitude_bits_high);
/* Borrowed feature-cache boundary; the inference/update body is reviewed
 * separately from the validation/copy wrapper. Its return register is ignored. */
void motion_core_update_features(MotionCoreState *core_state,const MotionFeatureFrame *input_features);
typedef struct MotionS8Vector80 {signed char lanes[80];} __attribute__((aligned(16))) MotionS8Vector80;
typedef struct MotionS8Vector32 {signed char lanes[32];} __attribute__((aligned(16))) MotionS8Vector32;
/* Shared aligned caches. Correction WORDs compensate the biased low-byte
 * inputs used by the accelerator: 128 times the signed-byte row sum. */
typedef struct MotionModelCache {
    unsigned int single_correction;             /* 0x3fcc11d0 */
    unsigned int projection_corrections[121];   /* 0x3fcc11d4 */
    unsigned int recurrent_corrections[240];    /* 0x3fcc13b8 */
    unsigned int input_corrections[240];        /* 0x3fcc1778 */
    unsigned int reserved[2];
    MotionS8Vector80 single_output;       /* 0x3fcc1b40 */
    MotionS8Vector80 projection[121];     /* 0x3fcc1b90 */
    MotionS8Vector80 recurrent[240];      /* 0x3fcc4160 */
    MotionS8Vector32 input[240];          /* 0x3fcc8c60; 12 zero padding bytes per row */
} MotionModelCache;

typedef struct MotionMatrixTestState {
    MotionS8Vector80 low;                 /* 0x3fcc0cd0 */
    MotionS8Vector80 high;                /* 0x3fcc0d20 */
    union {
        short input[80];                       /* 0x3fcc0d70 */
        unsigned int input_words[40];
    };
    unsigned int results[240];                 /* 0x3fcc0e10 */
} MotionMatrixTestState;
#define MOTION_MODEL_CACHE ((volatile MotionModelCache *)0x3fcc11d0U)
#define MOTION_MATRIX_TEST ((volatile MotionMatrixTestState *)0x3fcc0cd0U)

/* Shared rendering scratch; the recurrent workspace begins immediately after
 * it. Projection kernels reuse these high/low hidden bytes without resplitting. */
typedef struct MotionRenderWorkspace {
    unsigned int projection_dot[121];           /* 0x3fcbec60 */
    unsigned int padding[3];
    MotionS8Vector80 hidden_low;            /* 0x3fcbee50 */
    MotionS8Vector80 hidden_high;           /* 0x3fcbeea0 */
} MotionRenderWorkspace;
#define MOTION_RENDER_WORKSPACE ((volatile MotionRenderWorkspace *)0x3fcbec60U)

typedef struct MotionGruWorkspace {
    unsigned int recurrent_dot[240];              /* +0x000 */
    unsigned int input_dot[240];                  /* +0x3c0 */
    MotionS8Vector80 hidden_low;             /* +0x780, biased low bytes */
    MotionS8Vector80 hidden_high;            /* +0x7d0 */
    MotionS8Vector32 input_low;              /* +0x820, biased low bytes */
    MotionS8Vector32 input_high;             /* +0x840 */
} MotionGruWorkspace;
#define MOTION_GRU_WORKSPACE ((volatile MotionGruWorkspace *)0x3fcbeef0U)
#define MOTION_GRU_ACCELERATED (*(volatile unsigned int *)0x3fc9de20U)
#define MOTION_GRU_INPUT_WEIGHTS ((const volatile MotionS8Vector32 *)0x3fcc8c60U)
#define MOTION_GRU_RECURRENT_WEIGHTS ((const volatile MotionS8Vector80 *)0x3fcc4160U)
#define MOTION_GRU_INPUT_CORRECTIONS ((const volatile unsigned int *)0x3fcc1778U)
#define MOTION_GRU_RECURRENT_CORRECTIONS ((const volatile unsigned int *)0x3fcc13b8U)
void motion_dot_s8_80(const volatile MotionS8Vector80 *weight_rows,
    const volatile MotionS8Vector80 *input_vector,volatile unsigned int *output_words,unsigned int row_count);
void motion_dot_s8_32(const volatile MotionS8Vector32 *weight_rows,
    const volatile MotionS8Vector32 *input_vector,volatile unsigned int *output_words,unsigned int row_count);
void motion_accumulate_s8_80(const volatile MotionS8Vector80 *weight_rows,
    const volatile MotionS8Vector80 *input_vector,volatile unsigned int *output_words,unsigned int row_count,
    const volatile unsigned int *row_corrections);
void motion_accumulate_s8_32(const volatile MotionS8Vector32 *weight_rows,
    const volatile MotionS8Vector32 *input_vector,volatile unsigned int *output_words,unsigned int row_count,
    const volatile unsigned int *row_corrections);
/* Fixed base-format validation and shared table-cache initialization. */
int motion_decode_base(MotionDecodedConfiguration *output_configuration,
    const unsigned char *configuration_image, unsigned int image_length);
/* Shared decoder caches: later successful loads overwrite these buffers. */
#define MOTION_DECODED_WORDS_602_CACHE ((volatile unsigned int *)0x3fcc0360U)
#define MOTION_DECODED_WORDS_128_CACHE ((volatile unsigned int *)0x3fcc0160U)
#define MOTION_DECODED_HALFWORDS_A_CACHE ((volatile unsigned short *)0x3fcbff5cU)
#define MOTION_DECODED_HALFWORDS_B_CACHE ((volatile unsigned short *)0x3fcbfd58U)
#define MOTION_DECODED_WORDS_257_CACHE ((volatile unsigned int *)0x3fcbf954U)
#define MOTION_DECODED_HALFWORDS_D_CACHE ((volatile unsigned short *)0x3fcbf750U)


/* Binary32 arithmetic rounding in the current floating-point mode. */
float math_rintf(float value);
float math_rintf_core(float value);

/* Hardware square-root refinement and errno-setting wrapper. */
float math_sqrtf(float value);
float math_sqrtf_core(float value);

/* Binary32 math error paths. Sign selectors treat every nonzero word as true. */
float math_with_errno(float result,int error);
float math_range_product(unsigned int negative,float value);
float math_overflow(unsigned int negative);
float math_divide_by_zero(unsigned int negative);
float math_invalid(float value);

/* VFS descriptor rows and complete registered-object declarations.
 * Backend callbacks determine which status and operation fields they use.
 * Pointer widths and all offsets below follow the native 32-bit ABI. */
/* SDK-compatible Newlib stat layout. Buffer sizing consumes mode+4 and
 * block_size+72. Other field names/types describe the checked SDK ABI; they do
 * not assert which fields any particular VFS backend populates. */
typedef struct VfsTimespec {
    long long seconds;
    long nanoseconds;
    unsigned int tail_padding;
} __attribute__((aligned(8))) VfsTimespec;
typedef struct VfsStat {
    short device;                           /* +0x00 */
    unsigned short inode;                   /* +0x02 */
    unsigned long mode;                     /* +0x04 */
    union {
        struct {unsigned short link_count;unsigned short user_id;}; /* +0x08/+0x0a */
        unsigned int link_user_word;         /* native combined store */
    };
    unsigned short group_id;                /* +0x0c */
    short special_device;                   /* +0x0e */
    long size;                              /* +0x10 */
    unsigned int time_alignment_padding;    /* +0x14 */
    VfsTimespec accessed;              /* +0x18 */
    VfsTimespec modified;              /* +0x28 */
    VfsTimespec changed;               /* +0x38 */
    long block_size;                        /* +0x48 */
    long block_count;                       /* +0x4c */
    long spare[2];                          /* +0x50 */
} __attribute__((aligned(8))) VfsStat;   /* 88 bytes */
typedef struct VfsDescriptor {
    unsigned char flags;            /* +0: permanent/pending-close/pending-select */
    signed char driver_index;       /* +1: -1 marks an unused record */
    unsigned char local_descriptor; /* +2: passed unsigned, including 255 */
} VfsDescriptor;
#define VFS_DESCRIPTOR_COUNT 64U
#define VFS_DESCRIPTOR_PERMANENT 0x01U
#define VFS_DESCRIPTOR_PENDING_CLOSE 0x02U
#define VFS_DESCRIPTOR_PENDING_SELECT 0x04U
#define VFS_DRIVER_CONTEXT_ARGUMENT 0x02U
#define VFS_DRIVER_READ_ONLY 0x04U
typedef union VfsWriteOperation {
    ssize_t (*plain)(int descriptor,const void *data,size_t length);
    ssize_t (*with_context)(void *context,int descriptor,const void *data,size_t length);
} VfsWriteOperation;
typedef union VfsSeekOperation {
    off_t (*plain)(int descriptor,off_t offset,int origin);
    off_t (*with_context)(void *context,int descriptor,off_t offset,int origin);
} VfsSeekOperation;
typedef union VfsReadOperation {
    ssize_t (*plain)(int descriptor,void *data,size_t length);
    ssize_t (*with_context)(void *context,int descriptor,void *data,size_t length);
} VfsReadOperation;
typedef union VfsCloseOperation {
    int (*plain)(int descriptor);
    int (*with_context)(void *context,int descriptor);
} VfsCloseOperation;
typedef union VfsStatOperation {
    int (*plain)(int descriptor,VfsStat *status);
    int (*with_context)(void *context,int descriptor,VfsStat *status);
} VfsStatOperation;
typedef union VfsControlOperation {
    int (*plain)(int descriptor,int command,int argument);
    int (*with_context)(void *context,int descriptor,int command,int argument);
} VfsControlOperation;
typedef union VfsOpenOperation {
    int (*plain)(const char *path,int flags,int mode);
    int (*with_context)(void *context,const char *path,int flags,int mode);
} VfsOpenOperation;
typedef union VfsPathStatOperation {
    int (*plain)(const char *path,VfsStat *status);
    int (*with_context)(void *context,const char *path,VfsStat *status);
} VfsPathStatOperation;
typedef union VfsPathPairOperation {
    int (*plain)(const char *first,const char *second);
    int (*with_context)(void *context,const char *first,const char *second);
} VfsPathPairOperation;
typedef union VfsPathOperation {
    int (*plain)(const char *path);
    int (*with_context)(void *context,const char *path);
} VfsPathOperation;
typedef union VfsPathAccessOperation {
    int (*plain)(const char *path,int access_mode);
    int (*with_context)(void *context,const char *path,int access_mode);
} VfsPathAccessOperation;
/* Full 64-byte directory callback table. Each union overlays context-free and
 * context-first SDK signatures. This registration code copies their raw words. */
typedef struct VfsDirectoryOperations {
    VfsPathStatOperation status;        /* +0x00 */
    VfsPathPairOperation link;          /* +0x04 */
    VfsPathOperation unlink;            /* +0x08 */
    VfsPathPairOperation rename;        /* +0x0c */
    union {
        DIR *(*plain)(const char *path);
        DIR *(*with_context)(void *context,const char *path);
    } open_directory;                         /* +0x10 */
    union {
        struct dirent *(*plain)(DIR *directory);
        struct dirent *(*with_context)(void *context,DIR *directory);
    } read_directory;                         /* +0x14 */
    union {
        int (*plain)(DIR *directory,struct dirent *entry,struct dirent **result);
        int (*with_context)(void *context,DIR *directory,struct dirent *entry,struct dirent **result);
    } read_directory_reentrant;               /* +0x18 */
    union {
        long (*plain)(DIR *directory);
        long (*with_context)(void *context,DIR *directory);
    } tell_directory;                         /* +0x1c */
    union {
        void (*plain)(DIR *directory,long offset);
        void (*with_context)(void *context,DIR *directory,long offset);
    } seek_directory;                         /* +0x20 */
    union {
        int (*plain)(DIR *directory);
        int (*with_context)(void *context,DIR *directory);
    } close_directory;                        /* +0x24 */
    union {
        int (*plain)(const char *path,mode_t mode);
        int (*with_context)(void *context,const char *path,mode_t mode);
    } make_directory;                         /* +0x28 */
    VfsPathOperation remove_directory;        /* +0x2c */
    VfsPathAccessOperation access;            /* +0x30 */
    union {
        int (*plain)(const char *path,long length);
        int (*with_context)(void *context,const char *path,long length);
    } truncate_path;                          /* +0x34 */
    union {
        int (*plain)(int descriptor,long length);
        int (*with_context)(void *context,int descriptor,long length);
    } truncate_descriptor;                    /* +0x38 */
    union {
        int (*plain)(const char *path,const struct utimbuf *times);
        int (*with_context)(void *context,const char *path,const struct utimbuf *times);
    } set_times;                              /* +0x3c */
} VfsDirectoryOperations;

typedef union VfsPositionedReadOperation {
    ssize_t (*plain)(int descriptor,void *data,size_t length,off_t offset);
    ssize_t (*with_context)(void *context,int descriptor,void *data,size_t length,off_t offset);
} VfsPositionedReadOperation;
typedef union VfsPositionedWriteOperation {
    ssize_t (*plain)(int descriptor,const void *data,size_t length,off_t offset);
    ssize_t (*with_context)(void *context,int descriptor,const void *data,size_t length,off_t offset);
} VfsPositionedWriteOperation;
typedef union VfsIoctlOperation {
    int (*plain)(int descriptor,int command,va_list arguments);
    int (*with_context)(void *context,int descriptor,int command,va_list arguments);
} VfsIoctlOperation;
typedef union VfsSyncOperation {
    int (*plain)(int descriptor);
    int (*with_context)(void *context,int descriptor);
} VfsSyncOperation;

/* ESP-IDF v5.4.4 terminal record: 28 bytes, four 16-bit flags, eleven
 * control characters, one alignment byte, then two 32-bit speed values. */
struct termios {
    unsigned short c_iflag;            /* +0x00: input conversion */
    unsigned short c_oflag;            /* +0x02: output modes */
    unsigned short c_cflag;            /* +0x04: UART line/speed controls */
    unsigned short c_lflag;            /* +0x06: local modes */
    unsigned char c_cc[11];            /* +0x08: EOF through VTIME */
    unsigned char padding_13;
    unsigned long c_ispeed;            /* +0x14: target uint32_t/speed_t */
    unsigned long c_ospeed;            /* +0x18 */
};
typedef union VfsSetAttributesOperation {
    int (*plain)(int descriptor,int action,const struct termios *attributes);
    int (*with_context)(void *context,int descriptor,int action,const struct termios *attributes);
} VfsSetAttributesOperation;
typedef union VfsGetAttributesOperation {
    int (*plain)(int descriptor,struct termios *attributes);
    int (*with_context)(void *context,int descriptor,struct termios *attributes);
} VfsGetAttributesOperation;
typedef union VfsControlOneOperation {
    int (*plain)(int descriptor,int value);
    int (*with_context)(void *context,int descriptor,int value);
} VfsControlOneOperation;
typedef struct VfsTerminalOperations {
    VfsSetAttributesOperation set_attributes; /* +0x00 */
    VfsGetAttributesOperation get_attributes; /* +0x04 */
    VfsSyncOperation drain;                  /* +0x08 */
    VfsControlOneOperation flush;            /* +0x0c */
    VfsControlOneOperation flow;             /* +0x10: flow action */
    VfsSyncOperation session_id;             /* +0x14: signed pid_t result */
    VfsControlOneOperation send_break;       /* +0x18: break duration */
} VfsTerminalOperations;
typedef struct VfsSelectSemaphore {
    union {
        struct {bool is_sem_local;unsigned char padding[3];};
        unsigned int flags_word;
    };
    void *handle;
} VfsSelectSemaphore;
typedef int (*VfsStartSelectOperation)(int descriptor_count,fd_set *read_set,
    fd_set *write_set,fd_set *error_set,VfsSelectSemaphore semaphore,void **end_select_arguments);
typedef int (*VfsEndSelectOperation)(void *end_select_arguments);
typedef void (*VfsStopSelectOperation)(void *semaphore_handle);
typedef void (*VfsStopSelectIsrOperation)(void *semaphore_handle,int *task_woken);
typedef struct VfsSelectOperations {
    VfsStartSelectOperation start;      /* +0x00 */
    int (*socket_select)(int count,fd_set *read_set,fd_set *write_set,
        fd_set *error_set,struct timeval *timeout);
    VfsStopSelectOperation stop_socket; /* +0x08 */
    VfsStopSelectIsrOperation stop_socket_isr; /* +0x0c */
    void *(*get_socket_select_semaphore)(void);
    VfsEndSelectOperation end;          /* +0x14 */
} VfsSelectOperations;

typedef struct VfsOperations {
    VfsWriteOperation write;             /* +0x00 */
    VfsSeekOperation seek;               /* +0x04 */
    VfsReadOperation read;               /* +0x08 */
    VfsPositionedReadOperation read_at;  /* +0x0c */
    VfsPositionedWriteOperation write_at; /* +0x10 */
    VfsOpenOperation open;              /* +0x14 */
    VfsCloseOperation close;             /* +0x18 */
    VfsStatOperation status;             /* +0x1c */
    VfsControlOperation control;         /* +0x20 */
    VfsIoctlOperation ioctl;             /* +0x24 */
    VfsSyncOperation sync;               /* +0x28 */
    const volatile VfsDirectoryOperations *directory; /* +0x2c */
    const volatile VfsTerminalOperations *terminal; /* +0x30 */
    const volatile VfsSelectOperations *select;    /* +0x34 */
} VfsOperations;
typedef struct VfsDriverEntry {
    int flags;
    const volatile VfsOperations *operations;
    char path_prefix[15];                     /* +0x08 */
    unsigned char prefix_alignment_padding;
    unsigned int path_prefix_length;          /* +0x18 */
    void *context;                            /* +0x1c */
    int offset;                              /* +0x20: index in driver table */
} VfsDriverEntry;

int vfs_write(NewlibReent *reent,int descriptor,const void *data,unsigned int length);
int vfs_seek(NewlibReent *reent,int descriptor,int offset,int origin);
int vfs_read(NewlibReent *reent,int descriptor,void *data,unsigned int length);
int vfs_close(NewlibReent *reent,int descriptor);
int vfs_status(NewlibReent *reent,int descriptor,VfsStat *status);
int vfs_control(NewlibReent *reent,int descriptor,int command,int argument);
#define VFS_DESCRIPTORS ((volatile VfsDescriptor *)0x3fc9dce8U)
#define VFS_DRIVER_COUNT (*(volatile unsigned int *)0x3fca7830U)
#define VFS_DRIVERS ((const volatile VfsDriverEntry * volatile *)0x3fca7834U)
#define VFS_DESCRIPTOR_LOCK (*(NewlibLock *)0x3fca782cU)

int vfs_close_current(int descriptor);
int vfs_status_current(int descriptor,VfsStat *status);
int vfs_read_current(int descriptor,void *data,unsigned int length);
int vfs_write_current(int descriptor,const void *data,unsigned int length);
int newlib_stream_close(NewlibReent *reent,void *cookie);

/* Newlib FILE callbacks: lengths and offsets retain the native 32-bit ABI. */
int newlib_stream_read(NewlibReent *reent,void *cookie,char *buffer,int length);
int newlib_stream_write(NewlibReent *reent,void *cookie,const char *buffer,int length);
long newlib_stream_seek(NewlibReent *reent,void *cookie,long offset,int origin);

/* Global Newlib FILE pool and the four-FILE extension allocation. */
typedef int (*NewlibFileVisitor)(NewlibReent *reent,NewlibFile *file);
typedef void (*NewlibGlobalCleanup)(void);
typedef struct NewlibFileBlock {
    NewlibGlue glue;          /* +0x00: next/count/streams */
    NewlibFile files[4];      /* +0x0c: four 104-byte objects */
} NewlibFileBlock;
void newlib_initialize_file(NewlibFile *file,unsigned int flags,int descriptor);
void newlib_cleanup_global_streams(void);
void newlib_cleanup_context(NewlibReent *reent);
void newlib_initialize_standard_streams(void);
void newlib_file_pool_lock(void);
void newlib_file_pool_unlock(void);
NewlibFile *newlib_allocate_file(NewlibReent *reent);
void newlib_initialize_stdio_context(NewlibReent *reent);
int newlib_walk_streams(NewlibReent *reent,NewlibFileVisitor visitor,NewlibGlue *root);
#define NEWLIB_STANDARD_FILES ((NewlibFile *)0x3fccbbf4U)
#define NEWLIB_GLOBAL_CLEANUP (*(NewlibGlobalCleanup volatile *)0x3fccbd2cU)
#define NEWLIB_STDIO_GLUE ((NewlibGlue *)0x3fc9e378U)
#define NEWLIB_STARTUP_REENT ((NewlibReent *)0x3fc9e388U)

/* Newlib FILE flushing and closure; callbacks use the complete FILE layout. */
int newlib_close_file(NewlibReent *reent,NewlibFile *file);
int newlib_flush_file_unlocked(NewlibReent *reent,NewlibFile *file);
int newlib_flush_file(NewlibReent *reent,NewlibFile *file);

/* FILE opening, mode decoding and buffer/write preparation. */
NewlibFile *newlib_open_file(NewlibReent *reent,const char *path,const char *mode);
NewlibFile *newlib_open_file_current(const char *path,const char *mode);
int newlib_prepare_write(NewlibReent *reent,NewlibFile *file);
unsigned int newlib_parse_file_mode(NewlibReent *reent,const char *mode,unsigned int *open_flags);
unsigned int newlib_select_buffer_size(NewlibReent *reent,NewlibFile *file,int *capacity,unsigned int *is_character);
void newlib_make_file_buffer(NewlibReent *reent,NewlibFile *file);
int newlib_isatty_unsupported(NewlibReent *reent,int descriptor);

/* VFS mount/path dispatch and native root-path literal. */
const char *vfs_translate_path(const volatile VfsDriverEntry *entry,const char *path);
const volatile VfsDriverEntry *vfs_find_path(const char *path);
int vfs_open(NewlibReent *reent,const char *path,int flags,int mode);
int vfs_open_current(const char *path,int flags,...);
int vfs_stat_path(NewlibReent *reent,const char *path,VfsStat *status);
int vfs_link_path(NewlibReent *reent,const char *old_path,const char *new_path);
int vfs_unlink_path(NewlibReent *reent,const char *path);
int vfs_rename_path(NewlibReent *reent,const char *source,const char *destination);
int vfs_access_current(const char *path,int access_mode);
#define VFS_ROOT_PATH ((const char *)0x3c04203cU)

/* Null-device callbacks and native static registration data. */
int null_vfs_open(const char *path,int flags,int mode);
off_t null_vfs_seek(int descriptor,off_t offset,int origin);
int null_vfs_status(int descriptor,VfsStat *status);
int null_vfs_control(int descriptor,int command,int argument);
int null_vfs_write(int descriptor,const void *data,unsigned int length);
int null_vfs_read(int descriptor,void *data,unsigned int length);
int null_vfs_read_at(int descriptor,void *data,unsigned int length,long offset);
int null_vfs_write_at(int descriptor,const void *data,unsigned int length,long offset);
int null_vfs_ioctl(int descriptor,int command,va_list arguments);
int null_vfs_close(int descriptor);
int null_vfs_sync(int descriptor);
int null_vfs_stat_path(const char *path,VfsStat *status);
int null_vfs_register(void);
int *__errno(void);
#define NULL_VFS_ACCESS_BITMAP (*(volatile unsigned int *)0x3fca7854U)
#define NULL_VFS_OPERATIONS ((const VfsOperations *)0x3c045b70U)

/* Console selection, shared descriptor/reference count and table callbacks. */
int console_start_select(int descriptor_count,fd_set *read_set,fd_set *write_set,
    fd_set *error_set,VfsSelectSemaphore semaphore,void **end_select_arguments);
int console_end_select(void *end_select_arguments);
int console_write(int unused_descriptor,const void *source_bytes,unsigned int byte_count);
int console_status(int unused_descriptor,VfsStat *status);
int console_read(int unused_descriptor,void *destination_bytes,unsigned int byte_count);
int console_control(int unused_descriptor,int command,int argument);
int console_sync(int unused_descriptor);
int console_access(const char *unused_path,int access_mode);
int console_set_attributes(int unused_descriptor,int action,const struct termios *attributes);
int console_get_attributes(int unused_descriptor,struct termios *attributes);
int console_drain(int unused_descriptor);
int console_flush(int unused_descriptor,int queue_selection);
int console_open(const char *unused_path,int open_flags,int creation_mode);
int console_close(int unused_descriptor);
int console_register(void);
int vfs_get_attributes_current(int descriptor,struct termios *attributes);
int vfs_set_attributes_current(int descriptor,int action,const struct termios *attributes);
int vfs_drain_current(int descriptor);
int vfs_flush_current(int descriptor,int queue);
int vfs_sync_current(int descriptor);
int vfs_control_current(int descriptor,int command,...);
const VfsOperations *uart_vfs_get_operations(void);
#define CONSOLE_GET_BACKEND uart_vfs_get_operations
#define CONSOLE_BACKEND_OPERATIONS (*(const volatile VfsOperations * volatile *)0x3fca7828U)
#define CONSOLE_DESCRIPTOR (*(volatile int *)0x3fca7820U)
#define CONSOLE_REFERENCE_COUNT (*(volatile unsigned int *)0x3fca781cU)
#define CONSOLE_OPERATIONS ((const VfsOperations *)0x3c045ac4U)
#define CONSOLE_INITIAL_BACKEND ((const VfsOperations *)0x3c045904U)
#define CONSOLE_BACKING_PATH "/dev/uart/0"
#define CONSOLE_ACCESS_PATH "/dev/uart/0"

/* UART VFS contexts, matched to native DROM pointers and 40-byte DRAM records.
 * Volatile fields retain deliberate native snapshots/reloads across callbacks;
 * they do not supply mutual exclusion. Locks are lazy Newlib lock SLOTS. */
typedef void (*UartVfsWriteChar)(int port,int character);
typedef int (*UartVfsReadChar)(int port);
typedef unsigned int (*UartVfsAvailable)(int port);
typedef struct UartVfsContext {
    UartRegisterView *uart;           /* +0x00 */
    volatile int lookahead;                /* +0x04: -1 means empty */
    NewlibLock read_lock;            /* +0x08 */
    NewlibLock write_lock;           /* +0x0c */
    volatile unsigned char nonblocking;    /* +0x10 */
    unsigned char padding_11[3];
    volatile int tx_mode;                  /* +0x14 */
    volatile int rx_mode;                  /* +0x18 */
    UartVfsWriteChar volatile write_char; /* +0x1c */
    UartVfsReadChar volatile read_char;   /* +0x20 */
    UartVfsAvailable volatile available; /* +0x24 */
} UartVfsContext;
#define UART_VFS_CONTEXTS ((UartVfsContext * const volatile *)0x3c0459b0U)
enum UartVfsConstants {
    UART_LINE_ENDINGS_CRLF=0,
    UART_LINE_ENDINGS_CR=1,
    UART_LINE_ENDINGS_LF=2,
    TERMIOS_ICRNL=0x02,
    TERMIOS_IGNCR=0x08,
    TERMIOS_CSTOPB=0x04,
    TERMIOS_PARENB=0x10,
    TERMIOS_PARODD=0x20,
    TERMIOS_BAUD_FLAGS=0x300,
    TERMIOS_BOTHER=0x400
};
unsigned int uart_vfs_fifo_available(int port);
void uart_vfs_fifo_write_char(int port,int character);
int uart_vfs_fifo_read_char(int port);
int uart_vfs_flush(int port,int queue_selector);
int uart_vfs_drain(int port);
int uart_vfs_get_attributes(int port,struct termios *attributes);
int uart_vfs_set_attributes(int port,int action,const struct termios *attributes);
int uart_vfs_access(const char *path,int access_mode);
int uart_vfs_open(const char *path,int flags,int mode);
int uart_vfs_control(int port,int command,int argument);
int uart_vfs_close(int port);
int uart_vfs_write(int port,const void *data,unsigned int length);
int uart_vfs_register(void);
int uart_vfs_status(int port,VfsStat *status);
int uart_vfs_sync(int port);
int uart_vfs_read(int port,void *data,unsigned int length);
#define uart_tcflush uart_vfs_flush
#define uart_tcdrain uart_vfs_drain
#define uart_tcgetattr uart_vfs_get_attributes
#define uart_tcsetattr uart_vfs_set_attributes

/* Selection arguments: three borrowed 64-bit fd_sets and their saved masks.
 * Volatile fields preserve native snapshots/reloads across wake callbacks. */
typedef struct UartSelectArguments {
    volatile VfsSelectSemaphore semaphore; /* +0x00: full 8-byte value */
    fd_set * volatile read_set;             /* +0x08 */
    fd_set * volatile write_set;            /* +0x0c */
    fd_set * volatile error_set;            /* +0x10 */
    volatile fd_set original_read;          /* +0x14 */
    volatile fd_set original_write;         /* +0x1c */
    volatile fd_set original_error;         /* +0x24 */
} UartSelectArguments;                 /* 44 bytes */
typedef void (*UartSelectNotify)(int port,int notification,int *task_woken);
/* ESP-IDF ring-buffer control layout, 112 bytes. Typed callback boundaries
 * describe their ABI; each callback implementation retains its own review.
 * Volatile fields preserve observed native sampling/publication order. */
typedef struct RingBuffer RingBuffer;
typedef int(*RingBufferCheckFits)(RingBuffer *ring,size_t item_bytes);
typedef void(*RingBufferCopyItem)(RingBuffer *ring,const unsigned char *item,size_t item_bytes);
typedef void *(*RingBufferGetItem)(RingBuffer *ring,int *is_split,size_t max_bytes,size_t *item_bytes);
typedef void(*RingBufferReturnItem)(RingBuffer *ring,unsigned char *item);
typedef size_t(*RingBufferGetMaxSize)(RingBuffer *ring);
typedef struct RingBufferItemHeader {
    volatile size_t length;
    volatile unsigned int flags;
} RingBufferItemHeader;
struct RingBuffer {
    size_t storage_size;                         /* +0x00 */
    volatile size_t max_item_size;              /* +0x04 */
    volatile unsigned int flags;                /* +0x08 */
    RingBufferCheckFits volatile check_fits;     /* +0x0c */
    RingBufferCopyItem volatile copy_item;       /* +0x10 */
    RingBufferGetItem volatile get_item;         /* +0x14 */
    RingBufferReturnItem volatile return_item;   /* +0x18 */
    RingBufferGetMaxSize get_max_size;           /* +0x1c */
    unsigned char * volatile acquire;           /* +0x20 */
    unsigned char * volatile write;             /* +0x24 */
    unsigned char * volatile read;              /* +0x28 */
    unsigned char * volatile free;              /* +0x2c */
    unsigned char * volatile head;              /* +0x30 */
    unsigned char * volatile tail;              /* +0x34 */
    volatile int items_waiting;                 /* +0x38 */
    RtosList waiting_to_send;              /* +0x3c */
    RtosList waiting_to_receive;           /* +0x50 */
    RtosQueue * volatile queue_set;        /* +0x64 */
    PortMuxWords lock;                    /* +0x68 */
};
/* Complete 120-byte unconditional SDK UART driver schema. Native consumers
 * in this image access its common fields; no allocator for a driver object is
 * recovered here. Keep the PM-enabled 124-byte schema explicit below rather
 * than infer an allocation size from the old 116-byte accessed view.
 * Kernel handles, RX stash and TX ring items require their external lifetimes.
 * Volatile fields preserve the native reloads; they do not lock the object.
 */
typedef struct UartDriverState {
    int port;
    int event_queue_length;
    InterruptHandle *interrupt_handle;
    volatile int mode;
    volatile unsigned char collision_detected,rx_always_timeout;
    unsigned char alignment_padding12[2];
    volatile int buffered_rx_length;
    volatile unsigned char rx_buffer_full;
    unsigned char alignment_padding19[3];
    unsigned char *volatile rx_stash;
    volatile unsigned char rx_stash_length;
    unsigned char alignment_padding21[3];
    volatile unsigned int rx_interrupt_user_mask;
    volatile int pattern_write,pattern_read,pattern_length;
    volatile int *volatile pattern_positions;
    int tx_buffer_size;
    volatile unsigned char tx_waiting_fifo;
    unsigned char alignment_padding3d[3];
    unsigned char *volatile tx_pointer;
    void *volatile tx_item_head; /* opaque UART ring-buffer item */
    volatile unsigned int transaction_bytes_remaining,chunk_bytes_remaining;
    volatile unsigned char tx_break_requested,tx_break_length,tx_waiting_break;
    unsigned char alignment_padding53;
    UartSelectNotify volatile select_notify;
    RtosQueue *volatile event_queue;
    RingBuffer *volatile rx_ring,*volatile tx_ring;
    RtosQueue *volatile rx_mutex,*volatile tx_mutex;
    RtosQueue *volatile tx_fifo_sem,*volatile tx_done_sem,*volatile tx_break_sem;
} UartDriverState;

typedef struct UartDriverStateWithPowerManagement UartDriverStateWithPowerManagement;
struct UartDriverStateWithPowerManagement {
    UartDriverState common;
    void *power_management_lock;
};
#define UART_DRIVER_OBJECTS ((UartDriverState * volatile *)0x3fca7810U)
#define UART_DRIVER_PORT_LOCK(port) ((PortMuxWords *)(0x3fc9dc64U + 48U*(unsigned int)(port)))
#define UART_SELECT_LOCK ((PortMuxWords *)0x3fc9dc50U)
#define UART_DRIVER_LOG_TAG ((const char *)0x3c041d40U)
#define UART_SELECT_REGISTRY_LOCK ((PortMuxWords *)0x3fc9dbd0U)
#define UART_SELECT_REGISTRY_COUNT (*(volatile int *)0x3fca7808U)
#define UART_SELECT_REGISTRY (*(UartSelectArguments ** volatile *)0x3fca780cU)
#define UART_SELECT_REFERENCE_COUNTS ((volatile unsigned int *)0x3fca77fcU)
void uart_select_notify_isr(int port,int notification,int *task_woken);
int uart_get_buffered_data_len(unsigned int port,unsigned int *length_out);
int uart_is_driver_installed(unsigned int port);
void uart_set_select_notif_callback(unsigned int port,UartSelectNotify callback);
PortMuxWords *uart_get_selectlock(void);
int uart_vfs_end_select(void *end_arguments);
int uart_vfs_start_select(int descriptor_count,fd_set *read_set,fd_set *write_set,
    fd_set *error_set,VfsSelectSemaphore semaphore,void **end_arguments);
void esp_vfs_select_triggered(VfsSelectSemaphore semaphore);
void esp_vfs_select_triggered_isr(VfsSelectSemaphore semaphore,int *task_woken);

/* Complete static UART context shape in this build: 48 bytes, stride0x30.
 * HAL device pointer is sampled at the native call boundary. */
typedef struct UartHal {
    UartRegisterView * volatile dev;
} UartHal;
typedef struct UartDriverContext {
    NewlibLock module_lock;             /* +0x00: lazy lock SLOT */
    int port;                                /* +0x04 */
    UartHal hal;                        /* +0x08 */
    PortMuxWords spinlock;              /* +0x0c */
    unsigned char hardware_enabled;          /* +0x14 */
    unsigned char padding_15[3];
    int tx_gpio;                             /* +0x18: -1 unassigned */
    int rx_gpio;                             /* +0x1c */
    int rts_gpio;                            /* +0x20 */
    int cts_gpio;                            /* +0x24 */
    unsigned long long reserved_gpio_mask;   /* +0x28 */
} UartDriverContext;
/* Reconstructed native QUOU boundary. Inline assembly retains the instruction's
 * behavior for a zero divisor and prevents motion across native memory reads. */
static __inline__ __attribute__((always_inline)) unsigned int uart_unsigned_divide(
    unsigned int numerator,unsigned int denominator)
{
    unsigned int quotient;
    __asm__ volatile ("quou %0, %1, %2" : "=a"(quotient) : "a"(numerator),"a"(denominator) : "memory");
    return quotient;
}
#define UART_DRIVER_CONTEXTS ((UartDriverContext *)0x3fc9dc58U)
#define UART_LOG_TAG ((const char *)0x3c041d40U)
#define UART_SYSTEM_RESET0 (*(volatile unsigned int *)0x600c0020U)
#define UART_SYSTEM_CLOCK0 (*(volatile unsigned int *)0x600c0018U)
void uart_pattern_queue_update(int port,int consumed_bytes);
int uart_set_word_length(unsigned int port,unsigned int data_bits);
int uart_get_word_length(unsigned int port,unsigned int *data_bits_out);
int uart_set_stop_bits(unsigned int port,unsigned int stop_bits);
int uart_get_stop_bits(unsigned int port,unsigned int *stop_bits_out);
int uart_set_parity(unsigned int port,unsigned int parity_mode);
int uart_get_parity(unsigned int port,unsigned int *parity_mode_out);
int uart_get_baudrate(unsigned int port,unsigned int *baud_rate_out);
void uart_hal_rxfifo_rst(UartHal *hal);
void uart_hal_get_baudrate(UartHal *hal,unsigned int *baud_rate_out,unsigned int source_frequency_hz);
void uart_hal_get_stop_bits(UartHal *hal,unsigned int *stop_bits_out);
void uart_hal_get_data_bit_num(UartHal *hal,unsigned int *data_bits_out);
void uart_hal_get_parity(UartHal *hal,unsigned int *parity_mode_out);
void uart_hal_get_sclk(UartHal *hal,unsigned int *source_clock_out);
void uart_hal_set_stop_bits(UartHal *hal,unsigned int stop_bits);
void uart_hal_set_data_bit_num(UartHal *hal,unsigned int data_bits);
void uart_hal_set_parity(UartHal *hal,unsigned int parity_mode);

/* Native packed UART signal word: signed GPIO15/mux4, input1, matrix signal12.
 * Field packing is checked against the pinned ESP-IDF target declarations. */
typedef union UartSignalPin {
    unsigned int raw;
    struct {
        signed long default_gpio : 15;
        signed long iomux_function : 4;
        unsigned long input : 1;
        unsigned long signal : 12;
    };
} UartSignalPin;
typedef struct UartSignalConnection {
    UartSignalPin pins[4];
    unsigned char interrupt;
    unsigned char padding_11[3];
} UartSignalConnection;                  /* 20-byte stride */
#define UART_BUS_CLOCK0 (*(volatile unsigned int *)0x600c0018U)
#define UART_BUS_CLOCK1 (*(volatile unsigned int *)0x600c001cU)
#define UART_BUS_RESET0 (*(volatile unsigned int *)0x600c0020U)
#define UART_BUS_RESET1 (*(volatile unsigned int *)0x600c0024U)
int uart_try_set_iomux_pin(unsigned int port,unsigned int gpio_number,int pin_signal_index);
void uart_release_pin(int port,int release_tx,int release_rx,int release_rts,int release_cts);
void uart_module_enable(unsigned int port);
#define UART_SIGNAL_CONNECTIONS ((const volatile UartSignalConnection *)0x3c05129cU)
#define UART_CONSOLE_PORT 0

void uart_hal_txfifo_rst(UartHal *hal);
void uart_hal_set_hw_flow_ctrl(UartHal *hal,unsigned int flow_control,unsigned char rx_flow_threshold);
void uart_hal_set_tx_idle_num(UartHal *hal,unsigned int idle_count);
void uart_hal_init(UartHal *hal,unsigned int port);
bool periph_rtc_dig_clk8m_enable(void);
void rtc_dig_clk8m_enable(void);
void rtc_dig_clk8m_disable(void);
int esp_clk_tree_enable_src(unsigned int source_clock,bool enable);
#define RTC_DIGITAL_CLOCK_REGISTER (*(volatile unsigned int *)0x60008074U)
#define RTC_DIGITAL_RC_FAST_LOCK ((PortMuxWords *)0x3fc9e334U)
#define RTC_DIGITAL_RC_FAST_REFERENCE_COUNT (*(volatile unsigned char *)0x3fccbba4U)
#define RTC_DIGITAL_RC_FAST_FREQUENCY_HZ (*(volatile unsigned int *)0x3fccbba0U)

/* UART completion/flushing and ring-buffer borrow/copy interfaces. */
int uart_wait_tx_done(unsigned int port,unsigned int ticks_to_wait);
int uart_flush_input(unsigned int port);
void *prvAcquireItemNoSplit(RingBuffer *ring,size_t item_bytes);
int prvSendAcquireGeneric(RingBuffer *ring,const void *item,void **acquired,
                          size_t item_bytes,unsigned int ticks_to_wait);
int prvReceiveGeneric(RingBuffer *ring,void **head_item,void **tail_item,
                       size_t *head_bytes,size_t *tail_bytes,size_t max_bytes,
                       unsigned int ticks_to_wait);
int xRingbufferSend(RingBuffer *ring,const void *item,size_t item_bytes,
                    unsigned int ticks_to_wait);
void *xRingbufferReceive(RingBuffer *ring,size_t *item_bytes,unsigned int ticks_to_wait);
void vRingbufferReturnItem(RingBuffer *ring,void *item);

/* Scheduler delay-list globals, protected by kernel mux. */
#define RTOS_CURRENT_TASKS ((RtosTask * volatile *)0x3fca76c8U)
#define RTOS_TERMINATION_LIST ((RtosList *)0x3fca7468U)
#define RTOS_SUSPENDED_LIST ((RtosList *)0x3fca7450U)
#define RTOS_OVERFLOW_DELAYED_LIST (*(RtosList * volatile *)0x3fca74a4U)
#define RTOS_ACTIVE_DELAYED_LIST (*(RtosList * volatile *)0x3fca74a8U)
#define RTOS_NEXT_UNBLOCK_TICK (*(volatile unsigned int *)0x3fca7428U)
#define RTOS_KERNEL_LOCK ((PortMuxWords *)0x3fc9db00U)
void prvAddCurrentTaskToDelayedList(unsigned int ticks_to_wait,int can_block_indefinitely);
unsigned int xTaskGetTickCountFromISR(void);
void vListInsert(RtosList *list,RtosListItem *item);
unsigned int uxListRemove(RtosListItem *item);

/* Idle-task deferred deletion and IPC worker globals; native per-core slots. */
#define RTOS_PENDING_DELETIONS (*(volatile unsigned int *)0x3fca7464U)
#define RTOS_DELETION_TASK_COUNT (*(volatile unsigned int *)0x3fca744cU)
#define RTOS_TERMINATION_END ((RtosListItem *)0x3fca7470U)
#define IPC_DISPATCH_STATE ((IpcDispatchState *)0x3fca71d8U)
#define IPC_ISR_STALL_STATE (*(volatile unsigned int *)0x3fca71c8U)
void prvIdleTask(void *argument);
void prvDeleteTCB(RtosTask *task);
void newlib_reclaim_reent(NewlibReent *reent) __asm__("_reclaim_reent");
void esp_reent_init(NewlibReent *reent);
void ipc_task(void *argument);
void esp_ipc_isr_init(void);
void esp_ipc_isr_port_init(int core);
void esp_vApplicationIdleHook(void);
void esp_cpu_wait_for_intr(void);

/* Cache sync/freeze locks and S3 hardware/ROM interfaces. */
#define CACHE_SYNC_LOCK ((PortMuxWords *)0x3fc9e2acU)
#define CACHE_FREEZE_LOCK ((PortMuxWords *)0x3fc9e2b4U)
#define CACHE_LOG_TAG ((const char *)0x3fca6a54U)
#define EXTMEM_CACHE_STATE (*(volatile unsigned int *)0x600c4130U)
void esp_cache_sync_ops_enter_critical_section(void);
void esp_cache_sync_ops_exit_critical_section(void);
int esp_cache_get_alignment(unsigned int heap_capabilities,size_t *alignment_out);
void esp_cache_freeze_ext_mem_cache(void);
void esp_cache_unfreeze_ext_mem_cache(void);
void esp_cache_freeze_caches_disable_interrupts(void);
void esp_cache_unfreeze_caches_enable_interrupts(void);
void cache_hal_freeze(unsigned int level,CacheType type);
void cache_hal_unfreeze(unsigned int level,CacheType type);
unsigned int cache_hal_get_cache_line_size(unsigned int level,CacheType type);
void Cache_Freeze_ICache_Enable(unsigned int mode);
void Cache_Freeze_DCache_Enable(unsigned int mode);
void rom_Cache_Freeze_ICache_Enable(unsigned int mode); /* ROM400018e4 */
void rom_Cache_Freeze_DCache_Enable(unsigned int mode); /* ROM400018fc */
void Cache_Freeze_ICache_Disable(void); /* ROM400018f0 */
void Cache_Freeze_DCache_Disable(void); /* ROM40001908 */
unsigned int Cache_Get_ICache_Line_Size(void); /* ROM400015fc */
unsigned int Cache_Get_DCache_Line_Size(void); /* ROM40001608 */
void esp_intr_noniram_disable(void);
void esp_intr_noniram_enable(void);


#define EXTMEM_CACHE ((ExtmemRegisters *)0x600c4000U)
bool cache_hal_is_cache_enabled(unsigned int unused_level,CacheType cache_type);

bool cache_hal_invalidate_addr(unsigned int start_address,unsigned int byte_length);
int Cache_Invalidate_Addr(unsigned int start,unsigned int length); /* ROM400016b0 */

/* RTC counter snapshots use the complete shared controller register map. */

#define RTC_TIME_SNAPSHOT_REGISTERS ((RtcControlRegisters *)0x60008000U)
#define CALIBRATION_TIMER_GROUP0_REGISTERS ((volatile TimerGroupRegisters *)0x6001f000U)
unsigned long long rtc_time_us_to_slowclk(unsigned long long time_in_us,unsigned int period_q19);
unsigned long long rtc_time_get(void);
unsigned int rtc_clk_freq_cal(unsigned int calibration);
void enable_timer_group0_for_calibration(void);

/* RTC clock and TIMG0 calibration use the complete shared register maps. */


enum RtcCalibrationSource {
    RTC_CAL_RTC_MUX = 0,
    RTC_CAL_8MD256 = 1,
    RTC_CAL_32K_XTAL = 2,
    RTC_CAL_INTERNAL_OSC = 3
};
#define RTC_CALIBRATION_CLOCK_REGISTERS ((RtcControlRegisters *)0x60008000U)
#define RTC_CALIBRATION_TIMER_REGISTERS ((TimerGroupRegisters *)0x6001f000U)
#define RTC_CLOCK_LOG_TAG ((const char *)0x3fca68dcU)
void rtc_clk_8m_enable(unsigned char fast_enabled,unsigned char divided_enabled);
unsigned int rtc_clk_slow_src_get(void);
unsigned int rtc_clk_xtal_freq_get(void);
unsigned int rtc_clk_cal_internal(unsigned int selection,unsigned int cycles);
unsigned int rtc_clk_cal(unsigned int selection,unsigned int cycles);
/* ROM40002544: two unsigned64 arguments and unsigned64 result, not four
 * invented scalar parameters. Named call retains native division boundaries. */
extern unsigned long long rom_unsigned_divide_u64(unsigned long long numerator,
    unsigned long long denominator) __asm__("__udivdi3");

/* Complete 16-byte SDK CPU frequency description. Describing a frequency
 * changes no clock; individual consumers retain their native validation. */
typedef struct RtcCpuFrequencyConfig {
    unsigned int source;     /* +0x00: XTAL=0, PLL=1, RC_FAST=2 */
    unsigned int source_mhz; /* +0x04: input frequency in MHz */
    unsigned int divider;    /* +0x08: input-to-CPU divider */
    unsigned int cpu_mhz;    /* +0x0c: resulting CPU frequency in MHz */
} RtcCpuFrequencyConfig;
#define RTC_XTAL32K_INPUT_PAD (*(volatile unsigned int *)0x60009040U)
void rtc_clk_32k_disable_external(void);
bool rtc_clk_8md256_enabled(void);
unsigned int rtc_clk_slow_freq_get_hz(void);
void rtc_clk_fast_src_set(unsigned int source);
bool rtc_clk_cpu_freq_mhz_to_config(unsigned int requested_mhz,RtcCpuFrequencyConfig *configuration);

/* Seven signed32 sleep references live in RTC slow RAM. Array pointer is
 * borrowed/mutable; individual native accesses retain their volatility. */
#define SLEEP_SUBMODE_COUNT 7U
enum SleepSubmode {
    ESP_SLEEP_RTC_USE_RC_FAST_MODE = 0,
    ESP_SLEEP_DIG_USE_RC_FAST_MODE = 1,
    ESP_SLEEP_USE_ADC_TSEN_MONITOR_MODE = 2,
    ESP_SLEEP_ULTRA_LOW_MODE = 3,
    ESP_SLEEP_RTC_FAST_USE_XTAL_MODE = 4,
    ESP_SLEEP_DIG_USE_XTAL_MODE = 5,
    ESP_SLEEP_LP_USE_XTAL_MODE = 6,
    ESP_SLEEP_MODE_MAX = 7
};
typedef int SleepSubmodeCounts[7];
#define SLEEP_SUBMODE_COUNTS ((int *)0x500000a8U)
#define SLEEP_SUBMODE_NAMES ((const char * const volatile *)0x3c0458c8U)
#define SLEEP_CONFIGURATION_LOCK ((PortMuxWords *)0x3fc9dac0U)
int sleep_submode_adjust(unsigned int mode,unsigned int activate);
void sleep_submode_clear(unsigned int mode);
int esp_sleep_sub_mode_config(unsigned int mode,unsigned char activate);
int esp_sleep_sub_mode_force_disable(unsigned int mode);
int *esp_sleep_sub_mode_dump_config(NewlibFile *stream);
void rtc_clk_slow_src_set(unsigned int source);

/* CPU clock control uses the complete shared SYSTEM map. */

/* Complete byte view of four adjacent 32-bit trim globals at 0/4/8/12.
 * The three-byte arrays are the remaining bytes of each WORD, not padding
 * or unused hardware registers. rtc_init writes all four complete WORDs;
 * clock switching reads each low byte. This view has byte alignment.
 */
typedef struct RtcCpuBiasCalibrationBytes {
    volatile unsigned char rtc_non240;
    unsigned char rtc_non240_upper_bytes[3];
    volatile unsigned char digital_non240;
    unsigned char digital_non240_upper_bytes[3];
    volatile unsigned char rtc_240;
    unsigned char rtc_240_upper_bytes[3];
    volatile unsigned char digital_240;
    unsigned char digital_240_upper_bytes[3];
} RtcCpuBiasCalibrationBytes;
#define RTC_CPU_SYSTEM_REGISTERS ((SystemRegisters *)0x600c0000U)
#define RTC_CPU_DATE_REGISTER (*(volatile unsigned int *)0x600081fcU)
#define RTC_CACHED_APB_HZ (*(volatile unsigned int *)0x3fca7404U)
#define RTC_CACHED_PLL_MHZ (*(volatile unsigned int *)0x3fca7408U)
#define RTC_CPU_BIAS_CALIBRATION ((RtcCpuBiasCalibrationBytes *)0x3fc9da64U)
void rtc_clk_cpu_freq_get_config(RtcCpuFrequencyConfig *configuration);
void rtc_clk_cpu_freq_to_xtal(unsigned int target_mhz,unsigned int divider);
void rtc_clk_cpu_set_to_default_config(void);
void rtc_clk_cpu_freq_set_xtal(void);
void esp_rom_set_cpu_ticks_per_us(unsigned int ticks); /* ROM40001a4c */
void regi2c_ctrl_write_reg_mask(unsigned char block,unsigned char host_id,
    unsigned char reg_address,unsigned char msb,unsigned char lsb,unsigned char value);

/* RTC PLL configuration and its single-read consumer-count decision. */
#define RTC_PLL_CONSUMER_COUNT (*(volatile unsigned int *)0x3fca7400U)
#define RTC_PLL_ANALOG_CONFIGURATION (*(volatile unsigned int *)0x6000e040U)
void rtc_clk_cpu_freq_to_pll_mhz(unsigned int target_mhz);
void rtc_clk_cpu_freq_set_config(const RtcCpuFrequencyConfig *configuration);
void rtc_reconfigure_active_pll(void);
void regi2c_ctrl_write_reg(unsigned char block,unsigned char host_id,
    unsigned char reg_address,unsigned char value);

/* Native packed rtc_sleep_pu_config_t flags. CPU/I2S are unused here. */
enum SleepPowerUpFlags {
    SLEEP_FORCE_DIGITAL = 1U << 0,
    SLEEP_FORCE_RTC = 1U << 1,
    SLEEP_FORCE_CPU = 1U << 2,
    SLEEP_FORCE_I2S = 1U << 3,
    SLEEP_FORCE_BASEBAND = 1U << 4,
    SLEEP_FORCE_RECEIVER = 1U << 5,
    SLEEP_FORCE_FRONTEND = 1U << 6,
    SLEEP_FORCE_SRAM = 1U << 7,
    SLEEP_FORCE_ROM = 1U << 8
};





/* Complete 1024-byte ESP32-S3 SysconRegisters register map at 0x60026000.
 * Named registers are raw volatile WORDs; arrays preserve actual register strides.
 * Only primary hardware-reserved runs are grouped. Native callers retain masks,
 * access ordering and MEMW operations; this declaration causes no register I/O.
 */
typedef struct SysconRegisters {
    volatile unsigned int clk_conf;
    volatile unsigned int tick_conf;
    volatile unsigned int clk_out_en;
    volatile unsigned int wifi_bb_cfg;
    volatile unsigned int wifi_bb_cfg_2;
    volatile unsigned int wifi_clk_en;
    volatile unsigned int wifi_rst_en;
    volatile unsigned int host_inf_sel;
    volatile unsigned int ext_mem_pms_lock;
    volatile unsigned int ext_mem_writeback_bypass;
    volatile unsigned int flash_ace0_attr;
    volatile unsigned int flash_ace1_attr;
    volatile unsigned int flash_ace2_attr;
    volatile unsigned int flash_ace3_attr;
    volatile unsigned int flash_ace0_addr;
    volatile unsigned int flash_ace1_addr;
    volatile unsigned int flash_ace2_addr;
    volatile unsigned int flash_ace3_addr;
    volatile unsigned int flash_ace0_size;
    volatile unsigned int flash_ace1_size;
    volatile unsigned int flash_ace2_size;
    volatile unsigned int flash_ace3_size;
    volatile unsigned int sram_ace0_attr;
    volatile unsigned int sram_ace1_attr;
    volatile unsigned int sram_ace2_attr;
    volatile unsigned int sram_ace3_attr;
    volatile unsigned int sram_ace0_addr;
    volatile unsigned int sram_ace1_addr;
    volatile unsigned int sram_ace2_addr;
    volatile unsigned int sram_ace3_addr;
    volatile unsigned int sram_ace0_size;
    volatile unsigned int sram_ace1_size;
    volatile unsigned int sram_ace2_size;
    volatile unsigned int sram_ace3_size;
    volatile unsigned int spi_mem_pms_ctrl;
    volatile unsigned int spi_mem_reject_addr;
    volatile unsigned int sdio_ctrl;
    volatile unsigned int redcy_sig0;
    volatile unsigned int redcy_sig1;
    volatile unsigned int front_end_mem_pd;
    volatile unsigned int spi_mem_ecc_ctrl;
    unsigned int reserved_0a4;
    volatile unsigned int clkgate_force_on;
    volatile unsigned int mem_power_down;
    volatile unsigned int mem_power_up;
    volatile unsigned int retention_ctrl;
    volatile unsigned int retention_ctrl1;
    volatile unsigned int retention_ctrl2;
    volatile unsigned int retention_ctrl3;
    volatile unsigned int retention_ctrl4;
    volatile unsigned int retention_ctrl5;
    unsigned int reserved_0cc[204];
    volatile unsigned int date;
} SysconRegisters;
/* Complete 512-byte ESP32-S3 RtcIoRegisters register map at 0x60008400.
 * Named registers are raw volatile WORDs; arrays preserve actual register strides.
 * Only primary hardware-reserved runs are grouped. Native callers retain masks,
 * access ordering and MEMW operations; this declaration causes no register I/O.
 */
typedef struct RtcIoRegisters {
    volatile unsigned int out;
    volatile unsigned int out_w1ts;
    volatile unsigned int out_w1tc;
    volatile unsigned int enable;
    volatile unsigned int enable_w1ts;
    volatile unsigned int enable_w1tc;
    volatile unsigned int status;
    volatile unsigned int status_w1ts;
    volatile unsigned int status_w1tc;
    volatile unsigned int in_val;
    volatile unsigned int pin[22];
    volatile unsigned int debug_sel;
    volatile unsigned int touch_pad[15];
    volatile unsigned int xtal_32p_pad;
    volatile unsigned int xtal_32n_pad;
    volatile unsigned int pad_dac[2];
    volatile unsigned int rtc_pad19;
    volatile unsigned int rtc_pad20;
    volatile unsigned int rtc_pad21;
    volatile unsigned int ext_wakeup0;
    volatile unsigned int xtl_ext_ctr;
    volatile unsigned int sar_i2c_io;
    volatile unsigned int touch_ctrl;
    unsigned int reserved_0ec[68];
    volatile unsigned int date;
} RtcIoRegisters;
#define SLEEP_POWER_REGISTERS ((RtcControlRegisters *)0x60008000U)
#define SLEEP_SYSCON_REGISTERS ((SysconRegisters *)0x60026000U)
#define SLEEP_BASEBAND_POWER_REGISTER (*(volatile unsigned int *)0x6001d054U)
#define SLEEP_RECEIVER_POWER_REGISTER (*(volatile unsigned int *)0x6001ccd4U)
#define SLEEP_IQ_ESTIMATOR_POWER_REGISTER (*(volatile unsigned int *)0x60006090U)
#define SLEEP_TX_INTERPOLATOR_POWER_REGISTER (*(volatile unsigned int *)0x600050f0U)
#define RTC_XTAL32K_PAD_REGISTERS ((RtcIoRegisters *)0x60008400U)
void rtc_sleep_pu(unsigned int configuration);
void rtc_clk_32k_enable(unsigned char enabled);

/* Complete ESP32-S3 MSPI register map, 0x000..0x3fc; raw WORD accesses. */
typedef struct MspiRegisters {
    volatile unsigned int cmd; /* +0x000 */
    volatile unsigned int addr; /* +0x004 */
    volatile unsigned int ctrl; /* +0x008 */
    volatile unsigned int ctrl1; /* +0x00c */
    volatile unsigned int ctrl2; /* +0x010 */
    volatile unsigned int flash_clock; /* +0x014 */
    volatile unsigned int user; /* +0x018 */
    volatile unsigned int user1; /* +0x01c */
    volatile unsigned int user2; /* +0x020 */
    volatile unsigned int mosi_dlen; /* +0x024 */
    volatile unsigned int miso_dlen; /* +0x028 */
    volatile unsigned int rd_status; /* +0x02c */
    volatile unsigned int ext_addr; /* +0x030 */
    volatile unsigned int misc; /* +0x034 */
    volatile unsigned int tx_crc; /* +0x038 */
    volatile unsigned int cache_fctrl; /* +0x03c */
    volatile unsigned int cache_sctrl; /* +0x040 */
    volatile unsigned int sram_cmd; /* +0x044 */
    volatile unsigned int sram_drd_cmd; /* +0x048 */
    volatile unsigned int sram_dwr_cmd; /* +0x04c */
    volatile unsigned int psram_clock; /* +0x050 */
    volatile unsigned int fsm; /* +0x054 */
    volatile unsigned int data[16]; /* +0x058 */
    volatile unsigned int wait_idle_ctrl; /* +0x098 */
    volatile unsigned int flash_suspend_command; /* +0x09c */
    volatile unsigned int flash_suspend_control; /* +0x0a0 */
    volatile unsigned int suspend_status; /* +0x0a4 */
    volatile unsigned int timing_cali; /* +0x0a8 */
    volatile unsigned int din_mode; /* +0x0ac */
    volatile unsigned int din_num; /* +0x0b0 */
    volatile unsigned int dout_mode; /* +0x0b4 */
    unsigned int reserved_b8; /* +0x0b8 */
    volatile unsigned int spi_smem_timing_cali; /* +0x0bc */
    volatile unsigned int spi_smem_din_mode; /* +0x0c0 */
    volatile unsigned int spi_smem_din_num; /* +0x0c4 */
    volatile unsigned int spi_smem_dout_mode; /* +0x0c8 */
    volatile unsigned int ecc_ctrl; /* +0x0cc */
    volatile unsigned int ecc_err_addr; /* +0x0d0 */
    volatile unsigned int ecc_err_bit; /* +0x0d4 */
    unsigned int reserved_d8; /* +0x0d8 */
    volatile unsigned int spi_smem_ac; /* +0x0dc */
    volatile unsigned int ddr; /* +0x0e0 */
    volatile unsigned int spi_smem_ddr; /* +0x0e4 */
    volatile unsigned int clock_gate; /* +0x0e8 */
    volatile unsigned int core_clock; /* +0x0ec */
    volatile unsigned int int_ena; /* +0x0f0 */
    volatile unsigned int int_clr; /* +0x0f4 */
    volatile unsigned int int_raw; /* +0x0f8 */
    volatile unsigned int int_st; /* +0x0fc */
    unsigned int reserved_100[191]; /* +0x100 */
    volatile unsigned int date; /* +0x3fc */
} MspiRegisters;
#define MSPI0 ((MspiRegisters *)0x60003000U)
#define MSPI1 ((MspiRegisters *)0x60002000U)
void mspi_timing_config_set_flash_clock(unsigned int frequency_mhz,
    unsigned int speed_mode,unsigned char control_spi1);
void mspi_timing_config_set_psram_clock(unsigned int frequency_mhz,
    unsigned int speed_mode,unsigned char control_spi1);
void mspi_set_all_pin_drive_3(void);
void *memcpy(void *destination,const void *source,size_t length);
void mspi_timing_change_speed_mode_cache_safe(unsigned char switch_down);
#define MSPI_DRIVE_PAD_TABLE ((const void *)0x3fca68b8U)

/* rtc_config_t packed word: wait bytes 0/1/2, then options at bits 24..30. */
enum RtcInitFlags {
    RTC_INIT_CLOCK_CONTROL = 1U << 24,
    RTC_INIT_POWER_CONTROL = 1U << 25,
    RTC_INIT_BOOST_FORCE_OFF = 1U << 26,
    RTC_INIT_XTAL_FORCE_ON = 1U << 27,
    RTC_INIT_PLL_FORCE_ON = 1U << 28,
    RTC_INIT_CPU_WAIT_GATE = 1U << 29,
    RTC_INIT_CALIBRATE_OCODE = 1U << 30
};





/* Complete 512-byte ESP32-S3 EfuseRegisters register map at 0x60007000.
 * Named registers are raw volatile WORDs; arrays preserve actual register strides.
 * Only primary hardware-reserved runs are grouped. Native callers retain masks,
 * access ordering and MEMW operations; this declaration causes no register I/O.
 */
typedef struct EfuseRegisters {
    volatile unsigned int pgm_data0;
    volatile unsigned int pgm_data1;
    volatile unsigned int pgm_data2;
    volatile unsigned int pgm_data3;
    volatile unsigned int pgm_data4;
    volatile unsigned int pgm_data5;
    volatile unsigned int pgm_data6;
    volatile unsigned int pgm_data7;
    volatile unsigned int pgm_check_value0;
    volatile unsigned int pgm_check_value1;
    volatile unsigned int pgm_check_value2;
    volatile unsigned int rd_wr_dis;
    volatile unsigned int rd_repeat_data0;
    volatile unsigned int rd_repeat_data1;
    volatile unsigned int rd_repeat_data2;
    volatile unsigned int rd_repeat_data3;
    volatile unsigned int rd_repeat_data4;
    volatile unsigned int rd_mac_spi_sys_0;
    volatile unsigned int rd_mac_spi_sys_1;
    volatile unsigned int rd_mac_spi_sys_2;
    volatile unsigned int rd_mac_spi_sys_3;
    volatile unsigned int rd_mac_spi_sys_4;
    volatile unsigned int rd_mac_spi_sys_5;
    volatile unsigned int rd_sys_part1_data0;
    volatile unsigned int rd_sys_part1_data1;
    volatile unsigned int rd_sys_part1_data2;
    volatile unsigned int rd_sys_part1_data3;
    volatile unsigned int rd_sys_part1_data4;
    volatile unsigned int rd_sys_part1_data5;
    volatile unsigned int rd_sys_part1_data6;
    volatile unsigned int rd_sys_part1_data7;
    volatile unsigned int rd_usr_data0;
    volatile unsigned int rd_usr_data1;
    volatile unsigned int rd_usr_data2;
    volatile unsigned int rd_usr_data3;
    volatile unsigned int rd_usr_data4;
    volatile unsigned int rd_usr_data5;
    volatile unsigned int rd_usr_data6;
    volatile unsigned int rd_usr_data7;
    volatile unsigned int rd_key0_data0;
    volatile unsigned int rd_key0_data1;
    volatile unsigned int rd_key0_data2;
    volatile unsigned int rd_key0_data3;
    volatile unsigned int rd_key0_data4;
    volatile unsigned int rd_key0_data5;
    volatile unsigned int rd_key0_data6;
    volatile unsigned int rd_key0_data7;
    volatile unsigned int rd_key1_data0;
    volatile unsigned int rd_key1_data1;
    volatile unsigned int rd_key1_data2;
    volatile unsigned int rd_key1_data3;
    volatile unsigned int rd_key1_data4;
    volatile unsigned int rd_key1_data5;
    volatile unsigned int rd_key1_data6;
    volatile unsigned int rd_key1_data7;
    volatile unsigned int rd_key2_data0;
    volatile unsigned int rd_key2_data1;
    volatile unsigned int rd_key2_data2;
    volatile unsigned int rd_key2_data3;
    volatile unsigned int rd_key2_data4;
    volatile unsigned int rd_key2_data5;
    volatile unsigned int rd_key2_data6;
    volatile unsigned int rd_key2_data7;
    volatile unsigned int rd_key3_data0;
    volatile unsigned int rd_key3_data1;
    volatile unsigned int rd_key3_data2;
    volatile unsigned int rd_key3_data3;
    volatile unsigned int rd_key3_data4;
    volatile unsigned int rd_key3_data5;
    volatile unsigned int rd_key3_data6;
    volatile unsigned int rd_key3_data7;
    volatile unsigned int rd_key4_data0;
    volatile unsigned int rd_key4_data1;
    volatile unsigned int rd_key4_data2;
    volatile unsigned int rd_key4_data3;
    volatile unsigned int rd_key4_data4;
    volatile unsigned int rd_key4_data5;
    volatile unsigned int rd_key4_data6;
    volatile unsigned int rd_key4_data7;
    volatile unsigned int rd_key5_data0;
    volatile unsigned int rd_key5_data1;
    volatile unsigned int rd_key5_data2;
    volatile unsigned int rd_key5_data3;
    volatile unsigned int rd_key5_data4;
    volatile unsigned int rd_key5_data5;
    volatile unsigned int rd_key5_data6;
    volatile unsigned int rd_key5_data7;
    volatile unsigned int rd_sys_part2_data0;
    volatile unsigned int rd_sys_part2_data1;
    volatile unsigned int rd_sys_part2_data2;
    volatile unsigned int rd_sys_part2_data3;
    volatile unsigned int rd_sys_part2_data4;
    volatile unsigned int rd_sys_part2_data5;
    volatile unsigned int rd_sys_part2_data6;
    volatile unsigned int rd_sys_part2_data7;
    volatile unsigned int rd_repeat_err0;
    volatile unsigned int rd_repeat_err1;
    volatile unsigned int rd_repeat_err2;
    volatile unsigned int rd_repeat_err3;
    unsigned int reserved_18c;
    volatile unsigned int rd_repeat_err4;
    unsigned int reserved_194[11];
    volatile unsigned int rd_rs_err0;
    volatile unsigned int rd_rs_err1;
    volatile unsigned int clk;
    volatile unsigned int conf;
    volatile unsigned int status;
    volatile unsigned int cmd;
    volatile unsigned int int_raw;
    volatile unsigned int int_st;
    volatile unsigned int int_ena;
    volatile unsigned int int_clr;
    volatile unsigned int dac_conf;
    volatile unsigned int rd_tim_conf;
    unsigned int reserved_1f0;
    volatile unsigned int wr_tim_conf1;
    volatile unsigned int wr_tim_conf2;
    volatile unsigned int date;
} EfuseRegisters;





/* Complete 512-byte ESP32-S3 SensRegisters register map at 0x60008800.
 * Named registers are raw volatile WORDs; arrays preserve actual register strides.
 * Only primary hardware-reserved runs are grouped. Native callers retain masks,
 * access ordering and MEMW operations; this declaration causes no register I/O.
 */
typedef struct SensRegisters {
    volatile unsigned int sar_reader1_ctrl;
    volatile unsigned int sar_reader1_status;
    volatile unsigned int sar_meas1_ctrl1;
    volatile unsigned int sar_meas1_ctrl2;
    volatile unsigned int sar_meas1_mux;
    volatile unsigned int sar_atten1;
    volatile unsigned int sar_amp_ctrl1;
    volatile unsigned int sar_amp_ctrl2;
    volatile unsigned int sar_amp_ctrl3;
    volatile unsigned int sar_reader2_ctrl;
    volatile unsigned int sar_reader2_status;
    volatile unsigned int sar_meas2_ctrl1;
    volatile unsigned int sar_meas2_ctrl2;
    volatile unsigned int sar_meas2_mux;
    volatile unsigned int sar_atten2;
    volatile unsigned int sar_power_xpd_sar;
    volatile unsigned int sar_slave_addr1;
    volatile unsigned int sar_slave_addr2;
    volatile unsigned int sar_slave_addr3;
    volatile unsigned int sar_slave_addr4;
    volatile unsigned int sar_tctrl;
    volatile unsigned int sar_tctrl2;
    volatile unsigned int sar_i2c_ctrl;
    volatile unsigned int sar_touch_conf;
    volatile unsigned int sar_touch_denoise;
    volatile unsigned int touch_thresh[14];
    volatile unsigned int sar_touch_chn_st;
    volatile unsigned int sar_touch_status0;
    volatile unsigned int sar_touch_status[14];
    volatile unsigned int sar_touch_slp_status;
    volatile unsigned int sar_touch_appr_status;
    volatile unsigned int sar_cocpu_state;
    volatile unsigned int sar_cocpu_int_raw;
    volatile unsigned int sar_cocpu_int_ena;
    volatile unsigned int sar_cocpu_int_st;
    volatile unsigned int sar_cocpu_int_clr;
    volatile unsigned int sar_cocpu_debug;
    volatile unsigned int sar_hall_ctrl;
    volatile unsigned int sar_nouse;
    volatile unsigned int sar_peri_clk_gate_conf;
    volatile unsigned int sar_peri_reset_conf;
    volatile unsigned int sar_cocpu_int_ena_w1ts;
    volatile unsigned int sar_cocpu_int_ena_w1tc;
    volatile unsigned int sar_debug_conf;
    unsigned int reserved_118[57];
    volatile unsigned int sardate;
} SensRegisters;
/* Full-word write view; clock switching reads only the low trim bytes. */
typedef struct RtcCpuBiasCalibrationWords {
    volatile unsigned int rtc_non240;
    volatile unsigned int digital_non240;
    volatile unsigned int rtc_240;
    volatile unsigned int digital_240;
} RtcCpuBiasCalibrationWords;
#define RTC_INIT_REGISTERS ((RtcControlRegisters *)0x60008000U)
#define RTC_EFUSE_REGISTERS ((EfuseRegisters *)0x60007000U)
#define RTC_CACHE_POWER_REGISTERS ((ExtmemRegisters *)0x600c4000U)
#define RTC_SAR_REGISTERS ((SensRegisters *)0x60008800U)
#define RTC_CPU_BIAS_WORDS ((RtcCpuBiasCalibrationWords *)RTC_CPU_BIAS_CALIBRATION)
unsigned int rtc_bias_from_efuse(unsigned int digital_bias);
void rtc_init(unsigned int configuration);
void sar_periph_ctrl_init(void);
unsigned char regi2c_ctrl_read_reg_mask(unsigned char block,unsigned char host_id,
    unsigned char reg_address,unsigned char msb,unsigned char lsb);

/* ESP32-S3 AHB GDMA channel register views; RX/TX halves occupy 0x60 each. */
enum GdmaDirection { GDMA_DIRECTION_TRANSMIT = 0, GDMA_DIRECTION_RECEIVE = 1 };
typedef struct GdmaDirectionRegisters {
    volatile unsigned int configuration0;
    volatile unsigned int configuration1;
    volatile unsigned int interrupt_raw;
    volatile unsigned int interrupt_status;
    volatile unsigned int interrupt_enable;
    volatile unsigned int interrupt_clear;
    volatile unsigned int fifo_status;
    volatile unsigned int fifo_data;
    volatile unsigned int link;
    volatile unsigned int state;
    volatile unsigned int eof_descriptor;
    volatile unsigned int error_or_previous_eof_descriptor;
    volatile unsigned int current_descriptor;
    volatile unsigned int previous_descriptor;
    volatile unsigned int previous_previous_descriptor;
    volatile unsigned int weight; /* bits 8..11; unused by these HAL routines */
    unsigned int reserved_40;
    volatile unsigned int priority;
    volatile unsigned int peripheral;
    unsigned int reserved_4c[5];
} GdmaDirectionRegisters;
typedef struct GdmaChannelRegisters {
    GdmaDirectionRegisters rx;
    GdmaDirectionRegisters tx;
} GdmaChannelRegisters;
/* Complete ESP32-S3 GDMA register map, 0x000..0x40f. FIFO-size rows
 * contain RX then TX WORDs; all registers retain their raw 32-bit views. */
typedef struct GdmaDeviceRegisters {
    GdmaChannelRegisters channel[5];
    volatile unsigned int ahb_test;                    /* 0x3c0 */
    volatile unsigned int power_configuration;         /* 0x3c4 */
    volatile unsigned int miscellaneous_configuration; /* 0x3c8 */
    volatile unsigned int sram_fifo_size[5][2];         /* 0x3cc: RX/TX pairs */
    volatile unsigned int external_memory_reject_address;          /* 0x3f4 */
    volatile unsigned int external_memory_reject_status;           /* 0x3f8 */
    volatile unsigned int external_memory_reject_interrupt_raw;    /* 0x3fc */
    volatile unsigned int external_memory_reject_interrupt_status; /* 0x400 */
    volatile unsigned int external_memory_reject_interrupt_enable; /* 0x404 */
    volatile unsigned int external_memory_reject_interrupt_clear;  /* 0x408 */
    volatile unsigned int date;                        /* 0x40c */
} GdmaDeviceRegisters;
typedef struct GdmaHalConfig { int group_id; } GdmaHalConfig;
typedef struct GdmaPrivateData {
    unsigned int memory_to_memory_free_peripheral_mask;
} GdmaPrivateData;
typedef struct GdmaHal GdmaHal;
struct GdmaHal {
    GdmaDeviceRegisters *device;
    const GdmaPrivateData *private_data;
    void (*start_with_desc)(GdmaHal *hal,int channel_id,int direction,unsigned int descriptor_address);
    void (*stop)(GdmaHal *hal,int channel_id,int direction);
    void (*append)(GdmaHal *hal,int channel_id,int direction);
    void (*reset)(GdmaHal *hal,int channel_id,int direction);
    void (*set_priority)(GdmaHal *hal,int channel_id,int direction,unsigned int priority);
    void (*connect_peripheral)(GdmaHal *hal,int channel_id,int direction,int peripheral_type,int peripheral_id);
    void (*disconnect_peripheral)(GdmaHal *hal,int channel_id,int direction);
    void (*enable_burst)(GdmaHal *hal,int channel_id,int direction,unsigned char data_burst,unsigned char descriptor_burst);
    void (*set_burst_size)(GdmaHal *hal,int channel_id,int direction,unsigned int burst_bytes);
    void (*set_strategy)(GdmaHal *hal,int channel_id,int direction,unsigned char owner_check,unsigned char descriptor_writeback,unsigned char eof_till_popped);
    unsigned int (*get_interrupt_status_register)(GdmaHal *hal,int channel_id,int direction);
    void (*enable_interrupt)(GdmaHal *hal,int channel_id,int direction,unsigned int events,unsigned char enabled);
    void (*clear_interrupt)(GdmaHal *hal,int channel_id,int direction,unsigned int events);
    unsigned int (*read_interrupt_status)(GdmaHal *hal,int channel_id,int direction,unsigned char raw);
    unsigned int (*get_eof_descriptor)(GdmaHal *hal,int channel_id,int direction,unsigned char success);
};
#define GDMA_DEVICE ((GdmaDeviceRegisters *)0x6003f000U)
void gdma_ahb_hal_append(GdmaHal *hal,int channel_id,int direction);
void gdma_ahb_hal_clear_intr(GdmaHal *hal,int channel_id,int direction,unsigned int events);
unsigned int gdma_ahb_hal_get_eof_desc_addr(GdmaHal *hal,int channel_id,int direction,unsigned char success);
unsigned int gdma_ahb_hal_read_intr_status(GdmaHal *hal,int channel_id,int direction,unsigned char raw);
void gdma_ahb_hal_reset(GdmaHal *hal,int channel_id,int direction);
void gdma_ahb_hal_start_with_desc(GdmaHal *hal,int channel_id,int direction,unsigned int descriptor_address);
void gdma_ahb_hal_stop(GdmaHal *hal,int channel_id,int direction);
void gdma_ahb_hal_set_strategy(GdmaHal *hal,int channel_id,int direction,unsigned char owner_check,unsigned char descriptor_writeback,unsigned char eof_till_popped);
void gdma_ahb_hal_set_burst_size(GdmaHal *hal,int channel_id,int direction,unsigned int burst_bytes);
void gdma_ahb_hal_init(GdmaHal *hal,const GdmaHalConfig *configuration);
void gdma_ahb_hal_set_priority(GdmaHal *hal,int channel_id,int direction,unsigned int priority);
void gdma_ahb_hal_disconnect_peri(GdmaHal *hal,int channel_id,int direction);
void gdma_ahb_hal_enable_burst(GdmaHal *hal,int channel_id,int direction,unsigned char data_burst,unsigned char descriptor_burst);
unsigned int gdma_ahb_hal_get_intr_status_reg(GdmaHal *hal,int channel_id,int direction);
void gdma_ahb_hal_enable_intr(GdmaHal *hal,int channel_id,int direction,unsigned int events,unsigned char enabled);
void gdma_ahb_hal_connect_peri(GdmaHal *hal,int channel_id,int direction,int peripheral_type,int peripheral_id);
#define GDMA_AHB_PRIVATE ((const GdmaPrivateData *)0x3fc9e370U)

/* GDMA dispatch layer: typed calls through the native HAL slots. */
void gdma_hal_clear_intr(GdmaHal *hal,int channel_id,int direction,unsigned int events);
void gdma_hal_start_with_desc(GdmaHal *hal,int channel_id,int direction,
    unsigned int descriptor_address);
void gdma_hal_deinit(GdmaHal *hal);
void gdma_hal_set_priority(GdmaHal *hal,int channel_id,int direction,unsigned int priority);
void gdma_hal_connect_peri(GdmaHal *hal,int channel_id,int direction,
    int peripheral_type,int peripheral_id);
void gdma_hal_disconnect_peri(GdmaHal *hal,int channel_id,int direction);
void gdma_hal_enable_burst(GdmaHal *hal,int channel_id,int direction,
    unsigned char data_burst,unsigned char descriptor_burst);
void gdma_hal_set_burst_size(GdmaHal *hal,int channel_id,int direction,unsigned int burst_bytes);
void gdma_hal_enable_intr(GdmaHal *hal,int channel_id,int direction,
    unsigned int events,unsigned char enabled);

/* GDMA native driver ownership objects. Volatile members retain live accesses;
 * synchronization remains the explicit native spinlock operations, not volatile. */
typedef struct GdmaChannel GdmaChannel;
typedef struct GdmaPair GdmaPair;
typedef struct GdmaGroup GdmaGroup;
typedef union GdmaChannelFlags {
    unsigned int word;
    struct { volatile unsigned char bits; unsigned char reserved[3]; };
} GdmaChannelFlags;
/* Complete 40-byte common channel; embedded first in the RX/TX objects below. */
struct GdmaChannel {
    GdmaPair *volatile pair;
    InterruptHandle *volatile interrupt;
    PortMuxWords lock;
    volatile int direction;
    volatile int peripheral_id;
    volatile unsigned int internal_alignment;
    volatile unsigned int external_alignment;
    int (*volatile destroy)(GdmaChannel *channel);
    GdmaChannelFlags flags;
};
struct GdmaPair {
    GdmaGroup *volatile group;
    volatile int pair_id;
    GdmaChannel *volatile tx_channel;
    GdmaChannel *volatile rx_channel;
    volatile unsigned int occupancy;
    PortMuxWords lock;
};
struct GdmaGroup {
    volatile int group_id;
    volatile int bus_id;
    GdmaHal hal;
    PortMuxWords lock;
    volatile unsigned int tx_peripherals;
    volatile unsigned int rx_peripherals;
    GdmaPair *volatile pairs[5];
    volatile unsigned int pair_references[5]; /* native modulo-32 arithmetic */
};
typedef struct GdmaPlatform {
    PortMuxWords lock;
    GdmaGroup *volatile groups[1];
    volatile unsigned int group_references[1];
} GdmaPlatform;
typedef struct GdmaTransferConfig {
    volatile unsigned int max_data_burst_size;
    volatile unsigned char access_external_memory;
    unsigned char alignment_padding[3];
} GdmaTransferConfig;
typedef struct GdmaTrigger {
    int peripheral_type;
    int instance_id;
    int bus_id;
} GdmaTrigger;

#define GDMA_RCC ((SystemRegisters *)0x600c0000U)
int gdma_start(GdmaChannel *channel,unsigned int descriptor_address);
int gdma_del_channel(GdmaChannel *channel);
int gdma_get_group_channel_id(GdmaChannel *channel,int *group_id_out,int *channel_id_out);
int gdma_disconnect(GdmaChannel *channel);
int gdma_config_transfer(GdmaChannel *channel,const GdmaTransferConfig *configuration);
void gdma_release_group_handle(GdmaGroup *group);
void gdma_release_pair_handle(GdmaPair *pair);
int gdma_del_rx_channel(GdmaChannel *channel);
int gdma_del_tx_channel(GdmaChannel *channel);
int gdma_connect(GdmaChannel *channel,GdmaTrigger trigger);
int esp_intr_free(InterruptHandle *handle);
void free(void *memory);
#define GDMA_PLATFORM ((GdmaPlatform *)0x3fc9e360U)

/* Allocation ABI and the SDK callback tails following the common prefix. */
typedef union GdmaAllocFlags {
    volatile unsigned int word;
    struct { volatile unsigned char bits; unsigned char upper_flag_bytes[3]; };
} GdmaAllocFlags;
typedef struct GdmaAllocConfig {
    GdmaChannel *volatile sibling;
    volatile int direction;
    GdmaAllocFlags flags;
} GdmaAllocConfig;
typedef struct GdmaEventData {
    unsigned int descriptor_address;
    unsigned int flags; /* bit 0 abnormal EOF, bit 1 normal EOF */
} GdmaEventData;
/* SDK event callbacks run in interrupt context. event_data is borrowed for
 * the call; only fields supplied by that event are valid. true requests a task
 * switch. user_data is the registered borrowed context. Channel allocation
 * zeroes callback tails; allocation itself installs no interrupt handler.
 */
typedef bool (*GdmaEventCallback)(GdmaChannel *channel,GdmaEventData *event_data,void *user_data);
typedef struct GdmaTxChannel {
    GdmaChannel base;
    void *user_data;
    GdmaEventCallback on_transmit_eof;
    GdmaEventCallback on_descriptor_error;
} GdmaTxChannel;
typedef struct GdmaRxChannel {
    GdmaChannel base;
    void *user_data;
    GdmaEventCallback on_receive_eof;
    GdmaEventCallback on_descriptor_error;
    GdmaEventCallback on_receive_done;
} GdmaRxChannel;
int do_allocate_gdma_channel(const GdmaAllocConfig *configuration,GdmaChannel **channel_out);
void *heap_caps_calloc(size_t count,size_t size,unsigned int capabilities);

/* Complete ESP32-S3 LEDC register map; one low-speed group, eight channels. */
typedef struct LedcChannelRegisters {
    volatile unsigned int configuration0;
    volatile unsigned int hpoint;
    volatile unsigned int duty;
    volatile unsigned int configuration1;
    volatile unsigned int duty_read;
} LedcChannelRegisters;
typedef struct LedcGroupRegisters {
    LedcChannelRegisters channel[8];
} LedcGroupRegisters;
typedef struct LedcTimerRegisters {
    volatile unsigned int configuration;
    volatile unsigned int counter;
} LedcTimerRegisters;
typedef struct LedcDeviceRegisters {
    LedcGroupRegisters channel_group[1];
    struct { LedcTimerRegisters timer[4]; } timer_group[1]; /* 0xa0 */
    volatile unsigned int interrupt_raw;     /* 0xc0 */
    volatile unsigned int interrupt_status;  /* 0xc4 */
    volatile unsigned int interrupt_enable;  /* 0xc8 */
    volatile unsigned int interrupt_clear;   /* 0xcc */
    volatile unsigned int configuration;     /* 0xd0: global clock mux */
    unsigned int reserved_d4[10];
    volatile unsigned int date;              /* 0xfc */
} LedcDeviceRegisters;
typedef struct LedcHal {
    LedcDeviceRegisters *volatile device;
    volatile int speed_mode;
} LedcHal;
void ledc_hal_set_duty_start(LedcHal *hal,int channel_id);
void ledc_hal_set_duty_int_part(LedcHal *hal,int channel_id,unsigned int duty);
void ledc_hal_set_fade_param(const LedcHal *hal,int channel_id,unsigned int fade_range,
    unsigned int increment_direction,unsigned int duty_cycle_count,unsigned int duty_scale,unsigned int step_count);
void ledc_hal_ls_channel_update(LedcHal *hal,int channel_id);
void ledc_hal_set_hpoint(LedcHal *hal,int channel_id,unsigned int hpoint);

/* LEDC driver context: native calloc size 40; no timer-specific mux array on S3. */
typedef struct LedcDriverContext {
    LedcHal hal;                         /* 0x00 */
    volatile int global_clock;                 /* 0x08: -1 uninitialized */
    volatile unsigned char timer_stopped[4];   /* 0x0c */
    volatile unsigned char global_clock_acquired[4]; /* 0x10 */
    volatile int sleep_mode;                   /* 0x14 */
    volatile unsigned char channel_keep_alive[8]; /* 0x18 */
    volatile unsigned char timer_power_references[4]; /* 0x20, wrapping bytes */
    volatile unsigned char global_clock_powered; /* 0x24 */
    unsigned char padding25[3];                /* 0x25: allocation alignment */
} LedcDriverContext;
/* Complete 44-byte SDK fade state and 16-byte callback event schema.
 * The callback borrows its event/user argument and returns whether it woke a
 * higher-priority task. The SDK invokes it in ISR context; these declarations
 * do not establish that a callback or fade allocation exists in this image.
 * Native consumers retain their pointer reloads and hardware semaphore at 0x18.
 */
typedef struct LedcFadeEvent LedcFadeEvent;
struct LedcFadeEvent {
    unsigned int event;
    unsigned int speed_mode;
    unsigned int channel;
    unsigned int duty;
};
typedef struct LedcFadeState {
    int speed_mode;
    int direction;
    unsigned int target_duty;
    int cycle_count;
    int scale;
    int fade_mode;
    RtosQueue *volatile hardware_semaphore;
    RtosQueue *fade_mutex;
    bool (*callback)(const LedcFadeEvent *event,void *user_argument);
    void *callback_argument;
    volatile int state;
} LedcFadeState;
#define LEDC_SYSTEM_CLOCK_ENABLE_REGISTER (*(volatile unsigned int *)0x600c0018U)
#define LEDC_SYSTEM_RESET_REGISTER (*(volatile unsigned int *)0x600c0020U)
void ledc_hal_init(LedcHal *hal,int speed_mode);
unsigned int ledc_speed_mode_ctx_create(void);
void ledc_fade_hw_acquire(unsigned int speed_mode,unsigned int channel_id);
unsigned char ledc_timer_clk_src_set_xpd_in_sleep(unsigned int timer_id);
int ledc_timer_set(int speed_mode,unsigned int timer_id,unsigned int clock_divider,unsigned int duty_resolution_bits);
int ledc_bind_channel_timer(int speed_mode,int channel_id,unsigned int timer_id);
int ledc_timer_rst(int speed_mode,unsigned int timer_id);
int ledc_timer_resume(int speed_mode,unsigned int timer_id);
int ledc_update_duty(int speed_mode,unsigned int channel_id);
int ledc_set_duty_with_hpoint(int speed_mode,unsigned int channel_id,unsigned int duty,unsigned int hpoint);
int ledc_set_duty(int speed_mode,unsigned int channel_id,unsigned int duty);
int ledc_set_pin_internal(unsigned int pin,unsigned int output_inverted,int speed_mode,int channel_id);
/* GPIO selector and reservation interfaces. */
int gpio_func_sel(unsigned int pin,unsigned int gpio_function);
unsigned long long esp_gpio_reserve(unsigned long long pin_mask);
#define LEDC_CONTEXT_SLOT ((LedcDriverContext *volatile *)0x3fccbbdcU)
#define LEDC_FADE_SLOTS ((LedcFadeState *volatile *)0x3fccbbbcU)
#define LEDC_ALLOCATION_MUTEX ((NewlibLock *)0x3fccbbb8U)
#define LEDC_SPINLOCK ((PortMuxWords *)0x3fc9e358U)
#define LEDC_SIGNAL_BASES ((const unsigned char *)0x3c0519bcU)

/* Native configuration loads retain byte/word widths and deliberate reloads. */
typedef struct LedcTimerConfig {
    volatile unsigned int speed_mode;
    volatile unsigned int duty_resolution;
    volatile unsigned int timer_id;
    volatile unsigned int frequency_hz;
    volatile int clock_choice;
    volatile unsigned char deconfigure;
    unsigned char padding15[3];
} LedcTimerConfig;
typedef struct LedcChannelConfig {
    volatile int gpio_pin;
    volatile unsigned int speed_mode;
    volatile unsigned int channel_id;
    volatile unsigned int interrupt_type;
    volatile unsigned int timer_id;
    volatile unsigned int duty;
    volatile int hpoint;
    volatile unsigned int sleep_mode;
    volatile unsigned int flags; /* output inversion bit 0 */
} LedcChannelConfig;
int ledc_slow_clk_calibrate(void);
int ledc_set_timer_div(unsigned int timer_id,int requested_clock_source,unsigned int frequency_hz,unsigned int duty_resolution_bits);
int ledc_timer_config(const LedcTimerConfig *configuration);
int ledc_channel_config(const LedcChannelConfig *configuration);
int esp_clk_tree_src_get_freq_hz(unsigned int source,unsigned int precision,unsigned int *frequency_hz);
int gpio_sleep_sel_dis(unsigned int pin);
#define LEDC_RC_FAST_HZ (*(volatile unsigned int *)0x3fccbbb4U)
#define LEDC_CLOCK_CHOICES ((const int *)0x3c051958U)
/* RC_FAST frequency getter. */
unsigned int periph_rtc_dig_clk8m_get_freq(void);

#define ATOMIC_OPERATION_LOCK ((PortMuxWords *)0x3fc9e348U)
#define GPIO_RESERVED_MASK ((volatile unsigned long long *)0x3fc9e340U)
unsigned long long atomic_fetch_or_u64(volatile unsigned long long *address,unsigned long long mask,int memory_order);
#define GPIO_SLEEP_LOCK ((PortMuxWords *)0x3fc9e28cU)
#define GPIO_IOMUX_TABLE ((volatile unsigned int * const *)0x3c0511d8U)

/* Complete ESP32-S3 GPIO register map, 0x000..0x6ff; raw WORD views
 * preserve register access widths. Reserved words are hardware address gaps. */
typedef struct GpioRegisters {
    volatile unsigned int bluetooth_select; /* 0x000 */
    volatile unsigned int output; /* 0x004 */
    volatile unsigned int output_set; /* 0x008 */
    volatile unsigned int output_clear; /* 0x00c */
    volatile unsigned int output_high; /* 0x010 */
    volatile unsigned int output_high_set; /* 0x014 */
    volatile unsigned int output_high_clear; /* 0x018 */
    volatile unsigned int sdio_select; /* 0x01c */
    volatile unsigned int output_enable; /* 0x020 */
    volatile unsigned int output_enable_set; /* 0x024 */
    volatile unsigned int output_enable_clear; /* 0x028 */
    volatile unsigned int output_enable_high; /* 0x02c */
    volatile unsigned int output_enable_high_set; /* 0x030 */
    volatile unsigned int output_enable_high_clear; /* 0x034 */
    volatile unsigned int strapping; /* 0x038 */
    volatile unsigned int input; /* 0x03c */
    volatile unsigned int input_high; /* 0x040 */
    volatile unsigned int interrupt_status; /* 0x044 */
    volatile unsigned int interrupt_status_set; /* 0x048 */
    volatile unsigned int interrupt_status_clear; /* 0x04c */
    volatile unsigned int interrupt_status_high; /* 0x050 */
    volatile unsigned int interrupt_status_high_set; /* 0x054 */
    volatile unsigned int interrupt_status_high_clear; /* 0x058 */
    volatile unsigned int cpu_interrupt_status; /* 0x05c */
    volatile unsigned int cpu_nonmaskable_interrupt_status; /* 0x060 */
    volatile unsigned int sdio_interrupt_status; /* 0x064 */
    volatile unsigned int cpu_interrupt_status_high; /* 0x068 */
    volatile unsigned int cpu_nonmaskable_interrupt_status_high; /* 0x06c */
    volatile unsigned int sdio_interrupt_status_high; /* 0x070 */
    volatile unsigned int pin_configuration[54]; /* 0x074 */
    volatile unsigned int next_interrupt_status; /* 0x14c */
    volatile unsigned int next_interrupt_status_high; /* 0x150 */
    volatile unsigned int input_route[256];      /* 0x154 */
    volatile unsigned int output_route[54];      /* 0x554 */
    volatile unsigned int clock_gate;            /* 0x62c */
    unsigned int reserved_630[51];
    volatile unsigned int date;                  /* 0x6fc */
} GpioRegisters;
typedef struct GpioHal {
    GpioRegisters *volatile device;
} GpioHal;
unsigned long long atomic_fetch_and_u64(volatile unsigned long long *address,unsigned long long mask,int memory_order);
unsigned long long esp_gpio_revoke(unsigned long long pin_mask);
void gpio_sleep_pulldown_dis(unsigned int pin);
void gpio_sleep_pulldown_en(unsigned int pin);
void gpio_sleep_pullup_dis(unsigned int pin);
void gpio_sleep_pullup_en(unsigned int pin);
unsigned int gpio_pullup_en(unsigned int pin);
unsigned int gpio_output_disable(unsigned int pin);
void gpio_iomux_in(unsigned int pin,unsigned int input_signal);
void gpio_iomux_out(unsigned int pin,unsigned int gpio_function);
int gpio_sleep_set_direction(unsigned int pin,unsigned int mode);
unsigned int gpio_sleep_sel_en(unsigned int pin);
#define GPIO_HAL_SLOT ((GpioHal *volatile *)0x3fc9e288U)

/* Application LED state: byte intensity/ownership and word pattern/status. */
typedef struct LedRuntime {
    volatile unsigned char override_brightness; /* +0 */
    unsigned char reserved_01[3];
    volatile unsigned int override_pattern;     /* +4: off0,steady1,slow2 */
    volatile unsigned char override_owned;      /* +8 */
    unsigned char reserved_09[3];
    volatile unsigned int status;               /* +12: slow1,steady2,fast3 */
} LedRuntime;
typedef struct LedOutputCache {
    volatile unsigned int logical_brightness;
    volatile unsigned char active_high;         /* nonzero means active-high */
    unsigned char reserved_05[3];
} LedOutputCache;
void led_timer_callback(void *unused_argument);
void led_initialize(int gpio_pin,unsigned char active_high);
void led_set_status(unsigned int status);
extern long long signed_remainder_i64(long long numerator,long long denominator) __asm__("__moddi3");
#define LED_RUNTIME ((LedRuntime *)0x3fccbb0cU)
#define LED_OUTPUT ((LedOutputCache *)0x3fc9de4cU)
void host_led_override_set(unsigned char override_mode,unsigned char requested_brightness);

/* Caller-visible OTA operation ABI; lengths arrive as zero-extended LOW16.
 * Volatile pointer/field views retain native reloads, not atomicity. */
typedef int (*UpdateBegin)(void *backend_context,unsigned int image_size_bytes);
typedef int (*UpdateWrite)(void *backend_context,const void *payload,unsigned short payload_length);
typedef int (*UpdateFinish)(void *backend_context);
typedef void (*UpdateAbort)(void *backend_context);
typedef struct UpdateStorageOps {
    UpdateBegin volatile begin;
    UpdateWrite volatile write;
    UpdateFinish volatile finish;
    UpdateAbort volatile abort;
} UpdateStorageOps;
typedef struct UpdateHashOps {
    void (*volatile reset)(void *backend_context);
    void (*volatile update)(void *backend_context,const void *payload,unsigned short payload_length);
    unsigned char (*volatile digest)(void *backend_context,unsigned char digest_output[32]);
} UpdateHashOps;
typedef union UpdateState {
    volatile unsigned short word;
    struct { volatile unsigned char active,staged; } bytes;
} UpdateState;
typedef union UpdateSequence {
    volatile unsigned int word;
    struct {
        volatile unsigned short next;
        volatile unsigned short pending_acknowledgement;
    } fields;
} UpdateSequence;
typedef struct UpdateSession {
    const UpdateStorageOps *volatile storage; /* +0 */
    const UpdateHashOps *volatile hash;       /* +4 */
    void *volatile backend_context;                /* +8 */
    UpdateState state;                       /* +0x0c */
    unsigned char state_alignment_padding[2];
    volatile unsigned int image_size;              /* +0x10 */
    volatile unsigned int bytes_written;           /* +0x14 */
    UpdateSequence sequence;                 /* +0x18: two16-bit counters */
    volatile unsigned char acknowledgement_interval; /* +0x1c;0 means16 */
    unsigned char expected_sha256[32];             /* +0x1d;not word-aligned */
    unsigned char trailing_alignment_padding[3];
} UpdateSession;
void update_session_initialize(UpdateSession *session,
    const UpdateStorageOps *storage_operations,const UpdateHashOps *hash_operations,void *backend_context);
unsigned int update_session_begin(UpdateSession *session,unsigned int image_size_bytes,
    const unsigned char *expected_sha256,unsigned int *status_detail);
unsigned int update_session_write(UpdateSession *session,unsigned int sequence_number,
    const void *payload,unsigned int payload_length,unsigned int *status_detail,unsigned char *acknowledgement_required);
unsigned int update_session_finish(UpdateSession *session,unsigned int *status_detail);
void update_session_abort(UpdateSession *session);
unsigned char update_session_is_staged(const UpdateSession *session);
unsigned char update_session_is_active(const UpdateSession *session);
const UpdateStorageOps *update_storage_operations(void);
const UpdateHashOps *update_hash_operations(void);
void *update_backend_context(void);
#define UPDATE_STORAGE_OPERATIONS ((const UpdateStorageOps *)0x3c050bfcU)
#define UPDATE_HASH_OPERATIONS ((const UpdateHashOps *)0x3c050bf0U)
#define UPDATE_SESSION ((UpdateSession *)0x3fcb912cU)

/* ESP-IDF DMA/resumable SHA context, verified against the pinned ALT layout. */
typedef struct Sha256Context {
    unsigned int total[2];
    unsigned int state[8];
    unsigned char buffer[64];
    int first_block;
    unsigned int mode;
    unsigned int engine_state;
} Sha256Context;
typedef struct EspPartition {
    void *flash_chip;
    unsigned int type;
    unsigned int subtype;
    unsigned int address;
    unsigned int size;
    unsigned int erase_size;
    char label[17];
    unsigned char encrypted;
    unsigned char readonly;
    unsigned char reserved_2b;
} EspPartition;
/* Contiguous MCU-local update backend state; no per-session allocation. */
typedef struct UpdateBackend {
    volatile unsigned char hash_active;           /* +0 */
    unsigned char hash_alignment_padding[3];
    Sha256Context hash_context;             /* +4,116 bytes */
    volatile unsigned char write_active;          /* +0x78 */
    unsigned char partition_alignment_padding[3];
    const EspPartition *volatile staged_partition; /* +0x7c */
    const EspPartition *volatile candidate_partition; /* +0x80 */
    volatile unsigned int ota_handle;             /* +0x84 */
} UpdateBackend;
int update_flash_begin(void *unused_context,unsigned int image_size_bytes);
int update_flash_write(void *unused_context,const void *payload,unsigned short data_length);
int update_flash_finish(void *unused_context);
void update_flash_abort(void *unused_context);
void update_hash_reset(void *unused_context);
void update_hash_update(void *unused_context,const void *payload,unsigned short payload_length);
unsigned char update_hash_digest(void *unused_context,unsigned char digest_output[32]);
void mbedtls_sha256_init(Sha256Context *context);
int mbedtls_sha256_starts(Sha256Context *context,int is224);
void mbedtls_sha256_free(Sha256Context *context);
#define UPDATE_BACKEND ((UpdateBackend *)0x3fccba84U)
#define UPDATE_LOG_TAG ((const char *)0x3c042e98U)
/* Existing SDK call boundaries; their implementations have separate reviews. */
const EspPartition * esp_ota_get_next_update_partition(const EspPartition *start);
int esp_ota_begin(const EspPartition *partition,unsigned int size,volatile unsigned int *handle);
int esp_ota_write(unsigned int handle,const void *payload,unsigned int length);
int esp_ota_end(unsigned int handle);
int esp_ota_abort(unsigned int handle);
extern int mbedtls_sha256_update(Sha256Context *context,const unsigned char *payload,size_t length);
extern int mbedtls_sha256_finish(Sha256Context *context,unsigned char output[32]);

/* Application probation globals; claim is one BYTE, timer is one 32-bit slot. */
typedef struct OtaProbation {
    volatile unsigned char claimed;
    unsigned char reserved_01[3];
    EspTimer *volatile timer;
} OtaProbation;
typedef void (*OtaLogHook)(const char *format,...);
#define ROM_DOWNLOAD_REQUEST (*(volatile unsigned int *)0x6000812cU)
void esp_restart(void) __attribute__((noreturn));
int update_activate_staged(void);
void update_running_slot_info(unsigned char *slot_output,unsigned char *state_output);
void ota_grace_timer_cb(void *unused_argument);
void ota_start_grace(unsigned int delay_milliseconds);
void confirm_running_image(void);
int esp_ota_mark_app_valid_cancel_rollback(void);
int esp_ota_mark_app_invalid_rollback_and_reboot(void);
int esp_timer_start_once(EspTimer *timer,unsigned long long timeout_us);
int esp_timer_delete(EspTimer *timer);
int esp_timer_stop(EspTimer *timer);
#define OTA_PROBATION ((OtaProbation *)0x3fccba7cU)
#define OTA_PROBATION_LOCK ((PortMuxWords *)0x3fc9de44U)
#define OTA_LOG_HOOK host_log_formatted
int esp_ota_set_boot_partition(const EspPartition *partition);
int esp_ota_get_state_partition(const EspPartition *partition,unsigned int *state);
const EspPartition *esp_ota_get_running_partition(void);
int esp_ota_current_ota_is_workable(unsigned int valid);
void host_reboot_to_download(void);
void host_reboot_to_run(void);

/* Native reply stack packing: only first5 bytes are transmitted. */
typedef struct UpdateAnswerStorage {
    unsigned int first_four_bytes;
    unsigned char detail_most_significant_byte;
    unsigned char unused_padding[3];
} UpdateAnswerStorage;
typedef struct UpdateFirmwareInfo {
    unsigned char major,minor,patch; /* +0..2: application version 3,4,7. */
    unsigned char slot;             /* +3: running OTA slot, or 255. */
    unsigned char state;            /* +4: OTA state 0..4, or 255. */
    unsigned char staged;           /* +5: raw staged-session byte. */
} UpdateFirmwareInfo;               /* sizeof6/align1, wire payload is exactly6 bytes. */
#define HOST_UPDATE_LAST_ACTIVITY_US (*(volatile unsigned int *)0x3fcb9128U)
unsigned int link_send_now(unsigned char type,unsigned char flags,
    const void *payload,unsigned short length);
unsigned int host_update_send_answer(unsigned int answer_status,unsigned int answer_detail);
void host_update_session_initialize(void);
void host_update_link_dispatch(unsigned char opcode,const unsigned char *payload_bytes,
    unsigned short payload_length);
void host_update_check_timeout(void);

/* ESP32-S3 XTS-AES register block, 0x00..0x5c; state/date are read-only. */
typedef struct XtsAesRegisters {
    unsigned int plaintext[16];
    unsigned int size;                     /* 0x40: block bytes >>5 */
    unsigned int destination;              /* 0x44: 0 FLASH */
    unsigned int physical_address;         /* 0x48 */
    unsigned int trigger;                  /* 0x4c */
    unsigned int release;                  /* 0x50 */
    unsigned int destroy;                  /* 0x54 */
    const unsigned int state;              /* 0x58: hardware status */
    const unsigned int date;               /* 0x5c: version control */
} XtsAesRegisters;
#define XTS_AES_REGISTERS ((volatile XtsAesRegisters *)0x600cc000U)
#define SYSTEM_EXTERNAL_ENCRYPT_CONTROL ((volatile unsigned int *)0x600c004cU)
void spi_flash_encryption_hal_enable(void);
void spi_flash_encryption_hal_disable(void);
void spi_flash_encryption_hal_prepare(unsigned int flash_address,const unsigned int *source_words,
    unsigned int length_bytes);
void spi_flash_encryption_hal_done(void);
void spi_flash_encryption_hal_destroy(void);
bool spi_flash_encryption_hal_check(unsigned int flash_address,unsigned int length_bytes);
/* Native MMU allocator block44, shared ESP-IDF TAILQ layout on this S3 build. */
struct MmuBlock {
    unsigned int linear_start;       /* +0x00: inclusive offset in the shared window */
    unsigned int linear_end;         /* +0x04: exclusive offset */
    unsigned int virtual_start;      /* +0x08: IROM/DROM base OR linear_start */
    unsigned int virtual_end;        /* +0x0c: base OR linear_end */
    unsigned int size;               /* +0x10: rounded byte count; zero for sentinels */
    unsigned int caps;               /* +0x14: mapping capability bits */
    unsigned int physical_start;     /* +0x18: inclusive physical byte address */
    unsigned int physical_end;       /* +0x1c: wrapping exclusive physical end */
    unsigned int target;             /* +0x20: physical-memory target selector */
    MmuBlock *next;                  /* +0x24: TAILQ next node */
    MmuBlock **previous_next;        /* +0x28: address of the preceding next link */
};
#define MMU_CONTEXT ((volatile MmuContext *)0x3fccbb38U)
void mmu_freeze_cache(void);
void mmu_invalidate_cache_range(unsigned int virtual_address,unsigned int size);
void mmu_unfreeze_cache(void);
void mmu_map_region_with_cache(unsigned int target,unsigned int virtual_address,
    unsigned int physical_address,unsigned int size);
void mmu_unmap_region_with_cache(unsigned int virtual_address,unsigned int size);
void mmu_hal_map_region(unsigned int mmu,unsigned int target,unsigned int virtual_address,
    unsigned int physical_address,unsigned int length,unsigned int *mapped_length);
void mmu_hal_unmap_region(unsigned int mmu,unsigned int virtual_address,unsigned int length);
bool mmu_hal_vaddr_to_paddr(unsigned int mmu,unsigned int address,
    unsigned int *physical_address,unsigned int *target);
bool mmu_hal_check_valid_ext_vaddr_region(unsigned int mmu,unsigned int address,
    unsigned int length,unsigned int type_mask);
bool mmu_hal_paddr_to_vaddr(unsigned int mmu,unsigned int physical_address,
    unsigned int target,unsigned int type,unsigned int *virtual_address);
int esp_mmu_paddr_find_caps(unsigned int physical_address,unsigned int *caps);
void esp_cache_freeze_caches_disable_interrupts(void);
void esp_cache_unfreeze_caches_enable_interrupts(void);
void esp_cache_sync_ops_enter_critical_section(void);
void esp_cache_sync_ops_exit_critical_section(void);
bool cache_hal_invalidate_addr(unsigned int address,unsigned int size);
typedef struct FlashGuardFunctions {
    void (*start)(void);
    void (*end)(void);
} FlashGuardFunctions;
#define FLASH_GUARD (*(const FlashGuardFunctions *volatile *)0x3fccbb70U)
#define ROM_FLASH_LEGACY (*(RomFlashLegacy *volatile *)0x3fceffe4U)
bool bootloader_flash_is_octal_mode_enabled(void);
void spi_flash_restore_cache(void);
void spi_flash_enable_interrupts_caches_no_os(void);
bool flash_page_is_mapped(unsigned int physical_address_bytes,unsigned int *virtual_address_out);
bool spi_flash_check_and_flush_cache(size_t start_address_bytes,size_t length_bytes);
void spi_flash_guard_set(const FlashGuardFunctions *guard_functions);
void esp_mspi_pin_init(void);
int spi_flash_init_chip_state(void);
int spi_flash_enable_high_performance_mode(void);
int esp_opiflash_init(unsigned int chip_id) __asm__("FUN_4038d4e8");
void esp_rom_opiflash_pin_config(void); /* ROM0x40000894 */
void esp_cache_suspend_ext_mem_cache(void);
void esp_cache_resume_ext_mem_cache(void);
void flash_suspend_cache(void);
void flash_resume_cache(void);

/* ESP32-S3 ROM octal command descriptors and legacy dispatch table. */
typedef struct OpiFlashCommand {
    unsigned char mode,command_bits;
    unsigned short command;
    unsigned int address;
    unsigned char address_bits,dummy_bits,data_bits;
    unsigned char cs_and_operation; /* chip-select low nibble, write/erase high */
} OpiFlashCommand;
typedef struct OpiFlashCacheRead {
    unsigned char address_bits,dummy_bits;
    unsigned short command;
    unsigned char command_bits,variable_dummy;
} OpiFlashCacheRead;
typedef struct OpiFlashCommandSet {
    OpiFlashCommand read_id,read_status,write_enable,erase_sector;
    OpiFlashCommand erase_block_64k,read,program_page;
    OpiFlashCacheRead cache_read; /* +0x54; total92 bytes including padding */
} OpiFlashCommandSet;
typedef struct RomFlashLegacyFunctions {
    unsigned char program_address_bits,sector_address_bits,block_address_bits,read_address_bits;
    unsigned int read_sub_length,write_sub_length;
    int (*unlock)(void);
    int (*erase_sector)(unsigned int address);
    int (*erase_block)(unsigned int address);
    int (*read)(unsigned int address,void *buffer,int length);
    int (*write)(unsigned int address,const unsigned int *buffer,int length);
    int (*encrypted_write)(unsigned int address,const void *buffer,unsigned int length);
    void (*check_suspend)(void);
    int (*write_enable)(void *chip);
    int (*wait_idle)(void);
    int (*erase_area)(unsigned int address,unsigned int length);
} RomFlashLegacyFunctions;
typedef struct OpiFlashChipFunctions {
    int (*probe)(unsigned int chip_id,unsigned char *vendor);
    void (*initialize)(int read_mode);
    void (*set_required_registers)(unsigned int chip_id);
} OpiFlashChipFunctions;
typedef const volatile OpiFlashChipFunctions *OpiFlashChipFunctionsPointer;
typedef OpiFlashChipFunctionsPointer volatile *OpiFlashChipSlot;
typedef struct OpiFlashSetupRegisters {
    union {unsigned short status_configuration;struct {unsigned char mode,configuration_high;};};
    unsigned char configuration,status;
} OpiFlashSetupRegisters;
#define OPI_FLASH_CHIP_REGISTRY ((OpiFlashChipSlot)0x3fc9e2f4U)
#define OPI_FLASH_SELECTED_SLOT (*(OpiFlashChipSlot volatile *)0x3fccbb78U)
#define OPI_FLASH_CHIP_ID (*(volatile unsigned int *)0x3fccbb7cU)
#define MXIC_STR_COMMANDS ((const volatile OpiFlashCommandSet *)0x3fca70fcU)
#define OPI_FLASH_LEGACY_FUNCTIONS ((const volatile RomFlashLegacyFunctions *)0x3fc9e2c0U)
#define ROM_OPI_FLASH_COMMANDS (*(const volatile OpiFlashCommandSet *volatile *)0x3fcefff4U)
#define ROM_FLASH_LEGACY_FUNCTIONS (*(const volatile RomFlashLegacyFunctions *volatile *)0x3fceffe8U)
void esp_rom_spi_set_op_mode(int spi,int read_mode); /* ROM0x400008a0 */
void esp_rom_spi_set_address_bit_len(int spi,int address_bits); /* ROM0x40000c60 */
void esp_rom_spi_set_dtr_swap_mode(int spi,bool write_swap,bool read_swap); /* ROM0x4000093c */
void esp_rom_opiflash_legacy_driver_init(const volatile OpiFlashCommandSet *commands); /* ROM0x40000954 */
void esp_rom_opiflash_exec_cmd(int spi,int read_mode,unsigned int command,int command_bits,
    unsigned int address,int address_bits,int dummy_bits,unsigned char *mosi,int mosi_bits,
    unsigned char *miso,int miso_bits,unsigned int chip_select_mask,bool write_erase); /* ROM0x400008b8 */
int esp_rom_spiflash_wait_idle(RomFlashChip *chip); /* ROM0x40000960 */
int esp_rom_spiflash_write_enable(RomFlashChip *chip) __asm__("SPI_write_enable"); /* ROM0x40000a44 */
int esp_rom_opiflash_wait_idle(void); /* ROM0x400008e8 */
void esp_rom_opiflash_cache_mode_config(int read_mode,const volatile OpiFlashCacheRead *cache_read);
int mxic_probe_octal_flash(unsigned int chip_id,unsigned char *vendor_out);
void mxic_disable_dtr_byte_swaps(unsigned int unused_chip_id);
void mxic_initialize_str_flash(int read_mode);
typedef struct MmuHardwareRegion {
    unsigned int start;     /* +0x00: inclusive linear address */
    unsigned int end;       /* +0x04: exclusive linear address */
    unsigned int size;      /* +0x08: original region bytes */
    unsigned int bus_id;    /* +0x0c: supported cache bus mask */
    unsigned int targets;   /* +0x10: supported physical target bits */
    unsigned int caps;      /* +0x14: supported mapping capabilities */
} MmuHardwareRegion;
#define MMU_LOCK ((NewlibLock *)0x3fccbb64U)
#define MMU_LOG_TAG (*(const char *volatile *)0x3fca6634U)
void esp_mmu_map_init(void);
int esp_mmu_map_get_max_consecutive_free_block_size(unsigned int caps,unsigned int target,size_t *length);
int esp_mmu_map(unsigned int address,size_t size,unsigned int target,unsigned int caps,int flags,void **output);
int esp_mmu_unmap(void *address);
int esp_mmu_vaddr_to_paddr(void *address,unsigned int *physical_address,unsigned int *target);
#define MSPI_DEFAULT_PINS ((const volatile unsigned char *)0x3c050f1cU)
unsigned char esp_mspi_get_io(unsigned int io_role);
void esp_mspi_pin_reserve(void);
unsigned int esp_rom_efuse_get_opiconfig(void);
unsigned int esp_rom_efuse_get_flash_wp_gpio(void); /* ROM0x40001fa4 */
unsigned int esp_rom_efuse_get_flash_gpio_info(void); /* ROM0x40001f74 */
typedef struct FlashMappingHandle {
    unsigned int *virtual_addresses;
    int count;
} FlashMappingHandle;
int spi_flash_mmap(size_t flash_address,size_t byte_length,unsigned int memory_kind,
    const void **out_pointer,unsigned int *out_handle);
void spi_flash_munmap(unsigned int handle_value);
unsigned int spi_flash_mmap_get_free_pages(unsigned int memory_kind);
size_t spi_flash_cache2phys(const void *cached_address);
bool spi_flash_cache_enabled(void);

typedef struct EspFlash EspFlash;
typedef struct FlashHostView FlashHostView;
/* ID dispatch erases the first-argument class: either a chip or a host. */
typedef int (*FlashReadIdOperation)(void *callback_context,unsigned int *out_chip_id);
/* Native common-command transaction: all 28 bytes, including padding. */
typedef struct FlashTransaction {
    unsigned char reserved,mosi_len,miso_len,address_bitlen;
    unsigned int address;
    const void *mosi_data;
    unsigned char *miso_data;
    unsigned int flags;
    unsigned short command;
    unsigned char dummy_bitlen,reserved23;
    unsigned int io_mode;
} FlashTransaction;
struct FlashSuspendCommands;
/* Complete native flash driver tables. Callers supply validated chip/host
 * state and the required cache/flash exclusion. Buffer and context pointers are
 * borrowed; callbacks do not acquire ownership merely by receiving them.
 * protect retains the observed raw BYTE carrier rather than introducing bool
 * normalization. Shared read-ID dispatch deliberately accepts an erased target
 * pointer; all other callback parameters retain their specific owner types.
 */
typedef struct FlashHostDriverView {
    int (*dev_config)(FlashHostView *host);
    int (*common_command)(FlashHostView *host,FlashTransaction *transaction);
    FlashReadIdOperation read_id;
    void (*erase_chip)(FlashHostView *host);
    void (*erase_sector)(FlashHostView *host,unsigned int address);
    void (*erase_block)(FlashHostView *host,unsigned int address);
    int (*read_status)(FlashHostView *host,unsigned char *status);
    int (*set_write_protect)(FlashHostView *host,unsigned char protect);
    void (*program_page)(FlashHostView *host,const void *data,unsigned int address,unsigned int length);
    bool (*supports_direct_write)(FlashHostView *host,const void *data);
    int (*write_data_slicer)(FlashHostView *host,unsigned int address,unsigned int length,
        unsigned int *aligned_address,unsigned int page_size);
    int (*read)(FlashHostView *host,void *output,unsigned int address,unsigned int length);
    bool (*supports_direct_read)(FlashHostView *host,const void *output);
    int (*read_data_slicer)(FlashHostView *host,unsigned int address,unsigned int length,
        unsigned int *aligned_address,unsigned int page_size);
    unsigned int (*host_status)(FlashHostView *host);
    int (*configure_host_io_mode)(FlashHostView *host,unsigned int command,
        unsigned int address_bits,int dummy_base,unsigned int io_mode);
    void (*poll_cmd_done)(FlashHostView *host);
    int (*flush_cache)(FlashHostView *host,unsigned int address,unsigned int length);
    void (*check_suspend)(FlashHostView *host);
    void (*resume)(FlashHostView *host);
    void (*suspend)(FlashHostView *host);
    int (*sus_setup)(FlashHostView *host,const struct FlashSuspendCommands *commands);
} FlashHostDriverView; /* complete88-byte driver table */
/* ESP32-S3 suspend-command storage and complete48-byte HAL context. */
typedef struct FlashSuspendCommands {
    unsigned int mask;
    unsigned char read_status_command,suspend_command,resume_command,reserved;
} FlashSuspendCommands;
struct FlashHostView {
    const volatile FlashHostDriverView *driver; /* 0x00 */
    volatile unsigned int *spi;              /* 0x04 */
    int cs_num;                             /* 0x08 */
    unsigned char extra_dummy,cs_setup,cs_hold,reserved15;
    unsigned int clock_conf,base_io_mode,flags; /* 0x10,0x14,0x18 */
    FlashSuspendCommands suspend;       /* 0x1c */
    unsigned int slicer_flags;               /* 0x24 */
    int freq_mhz;                            /* 0x28 */
    unsigned char tsus_val,auto_waiti_pes,reserved46[2];
};
typedef struct FlashProtectedRegion { unsigned int offset,size; } FlashProtectedRegion;
typedef int (*FlashEraseOperation)(EspFlash *chip,unsigned int address);
typedef int (*FlashWriteOperation)(EspFlash *chip,const void *source_data,unsigned int address,unsigned int length);
typedef int (*FlashYieldOperation)(EspFlash *chip,unsigned int status);
typedef struct FlashTimeouts {
    unsigned int idle_timeout,chip_erase_timeout,block_erase_timeout;
    unsigned int sector_erase_timeout,page_program_timeout;
} FlashTimeouts; /* Complete 20-byte table of requested-delay budgets in microseconds. */
typedef struct FlashChipDriverView {
    const char *name;
    const volatile FlashTimeouts *timeout;
    int (*probe)(EspFlash *chip,unsigned int flash_id);
    int (*reset)(EspFlash *chip);
    int (*detect_size)(EspFlash *chip,unsigned int *size);
    int (*erase_chip)(EspFlash *chip);
    FlashEraseOperation erase_sector,erase_block;
    unsigned int sector_size,block_erase_size;
    int (*get_chip_write_protect)(EspFlash *chip,bool *protected);
    int (*set_chip_write_protect)(EspFlash *chip,unsigned char protect);
    unsigned char num_protectable_regions,reserved49[3];
    const FlashProtectedRegion *protectable_regions;
    int (*get_protected_regions)(EspFlash *chip,unsigned long long *mask);
    int (*set_protected_regions)(EspFlash *chip,unsigned long long mask);
    int (*read)(EspFlash *chip,void *output,unsigned int address,unsigned int length);
    FlashWriteOperation write;
    FlashWriteOperation program_page;
    unsigned int page_size;
    FlashWriteOperation write_encrypted;
    int (*wait_idle)(EspFlash *chip,unsigned int timeout_us);
    int (*set_io_mode)(EspFlash *chip);
    int (*get_io_mode)(EspFlash *chip,unsigned int *io_mode);
    FlashReadIdOperation read_id;
    int (*read_reg)(EspFlash *chip,unsigned int register_id,unsigned int *value);
    FlashYieldOperation yield;
    int (*suspend_setup)(EspFlash *chip);
    int (*read_unique_id)(EspFlash *chip,unsigned long long *unique_id);
    unsigned int (*get_chip_caps)(EspFlash *chip);
    int (*config_host_io_mode)(EspFlash *chip,unsigned int flags);
} FlashChipDriverView; /* complete124-byte driver table */
struct EspFlash {
    FlashHostView *host;
    const volatile FlashChipDriverView *chip_driver;
    const volatile MainFlashOsFunctions *os_functions;
    FlashOsContext *os_context;
    unsigned int read_mode,size,chip_id,flags;
};
typedef struct FlashApiFunctions {
    int (*start)(EspFlash *chip);
    int (*end)(EspFlash *chip,int operation_status);
    int (*chip_check)(EspFlash **inout_chip);
    int (*flash_end_flush_cache)(EspFlash *chip,int operation_status,unsigned int bus_acquired,
        unsigned int flash_address,unsigned int length_bytes);
} FlashApiFunctions;
/* Native initial table3fca671c: start4037d79c,end4037d7c8,
 * chip-check4037c6fc,flush/end4037c6ac. Reload slots at native boundaries. */
#define FLASH_API (*(const volatile FlashApiFunctions *volatile *)0x3fca6718U)
#define DEFAULT_FLASH_CHIP (*(EspFlash *volatile *)0x3fccbb74U)
#define REGISTERED_FLASH_DRIVERS (*(const volatile FlashChipDriverView *const *volatile *)0x3fc9e2fcU)
int flash_flush_cache_and_end(EspFlash *flash_chip,int operation_status,unsigned int bus_acquired,
    unsigned int flash_address,unsigned int length_bytes);
int flash_check_chip_pointer(EspFlash **inout_chip);
int flash_detect_chip_driver(EspFlash *flash_chip);
int flash_read_id_core(EspFlash *flash_chip,unsigned int *out_chip_id,unsigned int verify_id_twice);
int esp_flash_get_physical_size(EspFlash *requested_chip,unsigned int *out_size_bytes);
int esp_flash_read_encrypted(EspFlash *requested_chip,unsigned int flash_address,void *destination,unsigned int length_bytes);
int flash_start_default(EspFlash *flash_chip);
int flash_end_default(EspFlash *flash_chip,int operation_status);
bool esp_flash_chip_driver_initialized(const EspFlash *chip);
int esp_flash_erase_region(EspFlash *requested_chip,unsigned int flash_address,unsigned int length_bytes);
int esp_flash_read(EspFlash *requested_chip,void *destination,unsigned int flash_address,unsigned int remaining_bytes);
int esp_flash_write(EspFlash *requested_chip,const void *source_data,unsigned int flash_address,unsigned int length_bytes);
int esp_flash_write_encrypted(EspFlash *requested_chip,unsigned int flash_address,const void *source_data,unsigned int length_bytes);
int esp_flash_init_main(EspFlash *chip);
int esp_flash_read_chip_id(EspFlash *chip,unsigned int *chip_id_out);
typedef struct FlashEncryptionFunctions {
    void (*enable)(void);
    void (*disable)(void);
    void (*prepare)(unsigned int flash_address,const unsigned int *source_words,unsigned int length_bytes);
    void (*done)(void);
    void (*destroy)(void);
    bool (*check)(unsigned int flash_address,unsigned int length_bytes);
} FlashEncryptionFunctions;
#define FLASH_ENCRYPTION_FUNCTIONS ((const volatile FlashEncryptionFunctions *)0x3fca67fcU)
int spi_flash_chip_generic_write_encrypted(EspFlash *chip,const void *source_data,
    unsigned int flash_address,unsigned int remaining_bytes);
int flash_no_os_delay_us(void *unused_context,unsigned int microseconds);
int flash_no_os_end(FlashOsContext *unused_context);
int flash_no_os_start(FlashOsContext *unused_context);
void cache_hal_suspend(unsigned int level,CacheType type);
void cache_hal_resume(unsigned int level,CacheType type);

/* ESP32-S3 spi_flash_hal config: native56-byte stack object, explicit padding. */
typedef struct FlashTimingConfig {
    unsigned int extra_dummy,cs_hold;
    unsigned char cs_setup,reserved9[3];
    unsigned int clock_config;
} FlashTimingConfig;
typedef struct MemspiHostConfig {
    FlashTimingConfig timing;          /* 0x00..0x0f */
    unsigned char iomux,reserved17[3];      /* 0x10 */
    int input_delay_ns,speed,host_id,cs_num; /* 0x14,0x18,0x1c,0x20 */
    unsigned char auto_sus_en,octal_mode_en,using_timing_tuning,reserved39;
    unsigned int default_io_mode;          /* 0x28 */
    int freq_mhz,clock_src_freq;            /* 0x2c,0x30 */
    unsigned char tsus_val,auto_waiti_pes,reserved54[2];
} MemspiHostConfig;
int esp_flash_init_default_chip(void);
void flash_choose_default_io_mode(MemspiHostConfig *host_config);
void spi_timing_get_flash_timing_param(FlashTimingConfig *unused_output) __attribute__((noreturn));
bool spi_flash_timing_is_tuned(void);
int memspi_host_init_pointers(FlashHostView *host,const MemspiHostConfig *host_config);
int esp_mspi_32bit_address_flash_feature_check(void);
#define DEFAULT_FLASH_OBJECT ((volatile EspFlash *)0x3fca6738U)
#define FLASH_DEFAULT_GUARD ((const FlashGuardFunctions *)0x3fca6638U)
#define MAIN_FLASH_OS_FUNCTIONS ((const volatile MainFlashOsFunctions *)0x3fca6788U)
#define MAIN_FLASH_OS_CONTEXT ((volatile FlashOsContext *)0x3fca67b0U)
#define MAIN_FLASH_DEVICE_LOCK (*(void *const volatile *)0x3c05187cU)
int __esp_system_init_fn_init_disable_rtc_wdt(void);
int __esp_system_init_fn_init_flash(void);
int esp_flash_app_init(void);
int esp_flash_app_enable_os_functions(EspFlash *flash_chip);
void spi_flash_init_lock(void);
void spi_flash_needs_reset_check(void);

#define DEFAULT_FLASH_HOST ((FlashHostView *)0x3fca6758U)
#define DEFAULT_MEMSPI_DRIVER ((const volatile FlashHostDriverView *)0x3fca682cU)
#define GPSPI_FLASH_DRIVER ((const volatile FlashHostDriverView *)0x3fca6c70U)
/* HAL initializer and divider retain independent native review entries. */
int spi_flash_hal_init(FlashHostView *host,const MemspiHostConfig *config);

unsigned int flash_get_clock_divider(const MemspiHostConfig *config);

/* Complete244-byte SPI2/SPI3 GPSPI register map through DATE, distinct from
 * MSPI. Registers remain whole32-bit words; callers use volatile pointers and
 * explicit MEMW operations. Reserved hardware words retain their actual gaps.
 */
typedef struct GpspiFlashRegisters {
    unsigned int cmd,addr,ctrl,clock,user,user1,user2,ms_dlen,misc;
    unsigned int din_mode,din_num,dout_mode; /* 0x24..0x2c: input/output delay */
    unsigned int dma_conf;                  /* 0x30 */
    unsigned int dma_int_ena,dma_int_clr,dma_int_raw,dma_int_st,dma_int_set;
    unsigned int reserved48[20];            /* 0x48..0x94 */
    unsigned int data[16];                  /* W0..W15, 0x98..0xd4 */
    unsigned int reserved_d8[2];            /* 0xd8..0xdc */
    unsigned int slave,slave1;              /* 0xe0,0xe4 */
    unsigned int clock_gate;                /* 0xe8 */
    unsigned int reserved_ec,date;          /* 0xec,0xf0: register version */
} GpspiFlashRegisters;
int spi_flash_hal_gpspi_device_config(FlashHostView *host);
bool spi_flash_hal_gpspi_supports_direct_write(FlashHostView *unused_host,const void *unused_buffer);
bool spi_flash_hal_gpspi_supports_direct_read(FlashHostView *unused_host,const void *unused_buffer);
unsigned int spi_flash_hal_gpspi_check_status(FlashHostView *host);
void spi_flash_hal_gpspi_poll_cmd_done(FlashHostView *host);
bool spi_flash_hal_supports_direct_write(FlashHostView *host,const void *unused_buffer);
bool spi_flash_hal_supports_direct_read(FlashHostView *host,const void *unused_buffer);

unsigned int spi_flash_hal_check_status(FlashHostView *host);
void spi_flash_hal_poll_cmd_done(FlashHostView *host);
void spi_flash_hal_resume(FlashHostView *host);
void spi_flash_hal_suspend(FlashHostView *host);
int memspi_host_read_id_hs(FlashHostView *host,unsigned int *chip_id_out);
void memspi_host_erase_chip(FlashHostView *host);
void memspi_host_erase_sector(FlashHostView *host,unsigned int flash_address);
void memspi_host_erase_block(FlashHostView *host,unsigned int flash_address);
int memspi_host_read_status_hs(FlashHostView *host,unsigned char *status_out);
int memspi_host_set_write_protect(FlashHostView *host,unsigned char write_protect_enabled);
void memspi_host_program_page(FlashHostView *host,const void *source_data,
    unsigned int flash_address,unsigned int length_bytes);
int memspi_host_write_data_slicer(FlashHostView *host,unsigned int flash_address,
    unsigned int length_bytes,unsigned int *aligned_address_out,unsigned int page_size_bytes);
int memspi_host_read_data_slicer(FlashHostView *host,unsigned int flash_address,
    unsigned int length_bytes,unsigned int *aligned_address_out,unsigned int unused_page_size_bytes);

void spi_flash_hal_erase_chip(FlashHostView *host);
void spi_flash_hal_erase_sector(FlashHostView *host,unsigned int flash_address);
void spi_flash_hal_erase_block(FlashHostView *host,unsigned int flash_address);
int spi_flash_hal_set_write_protect(FlashHostView *host,unsigned char write_protect_enabled);
void spi_flash_hal_program_page(FlashHostView *host,const void *source_data,
    unsigned int flash_address,unsigned int length_bytes);
int spi_flash_hal_read(FlashHostView *host,void *output_data,
    unsigned int flash_address,unsigned int length_bytes);
int memspi_host_flush_cache(FlashHostView *host,unsigned int flash_address,unsigned int length_bytes);

int spi_flash_hal_device_config(FlashHostView *host);
int spi_flash_hal_setup_read_suspend(FlashHostView *host,
    const FlashSuspendCommands *suspend_config);
void spi_flash_hal_setup_auto_suspend_mode(FlashHostView *host);
int spi_flash_hal_gpspi_read(FlashHostView *host,void *output_data,
    unsigned int flash_address,unsigned int length_bytes);

int spi_flash_hal_gpspi_configure_host_io_mode(FlashHostView *host,
    unsigned int command,unsigned int address_length_bits,int base_dummy_cycles,unsigned int io_mode_flags);
int spi_flash_hal_gpspi_common_command(FlashHostView *host,FlashTransaction *transaction);

int spi_flash_hal_configure_host_io_mode(FlashHostView *host,
    unsigned int command,unsigned int address_length_bits,int base_dummy_cycles,unsigned int io_mode_flags);
int spi_flash_hal_common_command(FlashHostView *host,FlashTransaction *transaction);

enum FlashChipCapabilityFlags {
    FLASH_CAP_SUSPEND = 1U,
    FLASH_CAP_32MB_SUPPORT = 2U,
    FLASH_CAP_UNIQUE_ID = 4U
};
int spi_flash_chip_issi_probe(EspFlash *unused_chip,unsigned int flash_id);
int spi_flash_chip_generic_detect_size(EspFlash *chip,unsigned int *out_size_bytes);
unsigned int spi_flash_chip_issi_get_caps(EspFlash *unused_chip);
int spi_flash_chip_gd_probe(EspFlash *unused_chip,unsigned int flash_id);
int spi_flash_chip_gd_detect_size(EspFlash *chip,unsigned int *out_size_bytes);
unsigned int spi_flash_chip_gd_get_caps(EspFlash *chip);
int spi_flash_chip_mxic_probe(EspFlash *chip,unsigned int flash_id);
int spi_flash_chip_mxic_detect_size(EspFlash *chip,unsigned int *out_size_bytes);
unsigned int spi_flash_chip_mxic_get_caps(EspFlash *unused_chip);
int spi_flash_chip_winbond_probe(EspFlash *unused_chip,unsigned int flash_id);
unsigned int spi_flash_chip_winbond_get_caps(EspFlash *chip);
int spi_flash_chip_boya_probe(EspFlash *unused_chip,unsigned int flash_id);
unsigned int spi_flash_chip_boya_get_caps(EspFlash *unused_chip);
int spi_flash_chip_th_probe(EspFlash *unused_chip,unsigned int flash_id);
unsigned int spi_flash_chip_th_get_caps(EspFlash *unused_chip);
int spi_flash_chip_mxic_opi_probe(EspFlash *chip,unsigned int flash_id);
int spi_flash_chip_mxic_opi_detect_size(EspFlash *chip,unsigned int *out_size_bytes);
unsigned int spi_flash_chip_mxic_opi_get_caps(EspFlash *unused_chip);
int spi_flash_chip_generic_probe(EspFlash *unused_chip,unsigned int unused_id);
unsigned int spi_flash_chip_generic_get_caps(EspFlash *chip);

typedef int (*FlashReadStatusOperation)(EspFlash *chip,unsigned int *out_status);
typedef int (*FlashWriteStatusOperation)(EspFlash *chip,unsigned int status_word);
int spi_flash_chip_issi_set_io_mode(EspFlash *chip);
int spi_flash_chip_issi_get_io_mode(EspFlash *chip,unsigned int *out_mode);
int spi_flash_chip_generic_suspend_cmd_conf(EspFlash *chip);
int spi_flash_chip_gd_set_io_mode(EspFlash *chip);
int spi_flash_chip_gd_get_io_mode(EspFlash *chip,unsigned int *out_mode);
int spi_flash_chip_gd_suspend_cmd_conf(EspFlash *chip);
int spi_flash_chip_generic_set_io_mode(EspFlash *chip);
int spi_flash_chip_generic_get_io_mode(EspFlash *chip,unsigned int *out_mode);
int spi_flash_chip_mxic_opi_set_io_mode(EspFlash *unused_chip);
int spi_flash_chip_mxic_opi_get_io_mode(EspFlash *chip,unsigned int *out_mode);
int spi_flash_common_read_status_8b_rdsr(EspFlash *chip,unsigned int *out_status);
int spi_flash_common_write_status_8b_wrsr(EspFlash *chip,unsigned int status_word);
int spi_flash_common_read_status_16b_rdsr_rdsr2(EspFlash *chip,unsigned int *out_status);
int spi_flash_common_write_status_16b_wrsr(EspFlash *chip,unsigned int status_word);
int spi_flash_common_read_status_8b_rdsr2(EspFlash *chip,unsigned int *out_status);
int spi_flash_common_write_status_8b_wrsr2(EspFlash *chip,unsigned int status_word);
int spi_flash_common_set_io_mode(EspFlash *chip,FlashWriteStatusOperation write_status,
    FlashReadStatusOperation read_status,unsigned int quad_enable_mask);
int spi_flash_chip_generic_read_reg(EspFlash *chip,unsigned int unused_register_id,unsigned int *out_status_register);
int spi_flash_chip_mxic_read_unique_id(EspFlash *unused_chip,unsigned long long *unused_unique_id);
int spi_flash_chip_generic_yield(EspFlash *chip,unsigned int write_in_progress);

void *memset(void *buffer,int byte_value,size_t length); /* ROM 0x400011e8 */
int spi_flash_chip_generic_reset(EspFlash *chip);
int spi_flash_chip_generic_erase_chip(EspFlash *chip);
int spi_flash_chip_generic_erase_sector(EspFlash *chip,unsigned int address);
int spi_flash_chip_generic_erase_block(EspFlash *chip,unsigned int address);
int spi_flash_chip_generic_get_write_protect(EspFlash *chip,bool *out_protected);
int spi_flash_chip_generic_set_write_protect(EspFlash *chip,unsigned char requested_protection);
int spi_flash_chip_generic_read(EspFlash *chip,void *buffer,unsigned int address,unsigned int length);
int spi_flash_chip_generic_write(EspFlash *chip,const void *buffer,unsigned int address,unsigned int length);
int spi_flash_chip_generic_page_program(EspFlash *chip,const void *buffer,unsigned int address,unsigned int length);
int spi_flash_chip_generic_wait_idle(EspFlash *chip,unsigned int timeout_us);
int spi_flash_chip_generic_read_unique_id(EspFlash *chip,unsigned long long *unique_id);

/* ROM flash dummy-cycle profile; six independent mode bytes. */
typedef struct FlashDummyCycles {
    unsigned char dual_io,quad_io,quad_output,dual_output,fast_read,slow_read;
} FlashDummyCycles;
#define FLASH_DUMMY_CYCLES_HIGH_PERFORMANCE (*(const volatile FlashDummyCycles *volatile *)0x3fca6814U)
#define FLASH_DUMMY_CYCLES_NORMAL (*(const volatile FlashDummyCycles *volatile *)0x3fca6818U)
int spi_flash_chip_generic_config_host_io_mode(EspFlash *chip,unsigned int configuration_flags);

int spi_flash_chip_winbond_read(EspFlash *chip,void *output_data,
    unsigned int flash_address,unsigned int length_bytes);
int spi_flash_chip_winbond_erase_sector(EspFlash *chip,unsigned int flash_address);
int spi_flash_chip_winbond_erase_block(EspFlash *chip,unsigned int flash_address);
int spi_flash_chip_winbond_page_program(EspFlash *chip,const void *source_data,
    unsigned int flash_address,unsigned int length_bytes);

int spi_flash_chip_mxic_opi_erase_chip(EspFlash *chip);
int spi_flash_chip_mxic_opi_erase_sector(EspFlash *chip,unsigned int address);
int spi_flash_chip_mxic_opi_erase_block(EspFlash *chip,unsigned int address);
int spi_flash_chip_mxic_opi_get_write_protect(EspFlash *chip,bool *out_protected);
int spi_flash_chip_mxic_opi_set_write_protect(EspFlash *chip,unsigned char requested_protection);
int spi_flash_chip_mxic_opi_write(EspFlash *chip,const void *source_data,
    unsigned int address,unsigned int length);
int spi_flash_chip_mxic_opi_page_program(EspFlash *chip,const void *buffer,unsigned int address,unsigned int length);
int spi_flash_chip_mxic_opi_read_id(void *chip_context,unsigned int *out_chip_id);
int spi_flash_chip_mxic_opi_read_reg(EspFlash *chip,unsigned int unused_register_id,
    unsigned int *out_status_register);

int spi_flash_chip_mxic_opi_config_host_io_mode(EspFlash *chip,unsigned int unused_configuration_flags);

/* Native Newlib string-write vector (8 bytes) and request (12 bytes).
 * The writer consumes residual, ignores count, and keeps vectors unchanged. */
typedef struct NewlibInputVector {
    const void *base;
    unsigned int length;
} NewlibInputVector;
typedef struct NewlibWriteRequest {
    const NewlibInputVector *vectors;
    int count;
    unsigned int residual;
} NewlibWriteRequest;
extern void *newlib_malloc_r(NewlibReent *reent,unsigned int size) __asm__("_malloc_r");
extern void *newlib_realloc_r(NewlibReent *reent,void *buffer,unsigned int size) __asm__("_realloc_r");
extern void newlib_free_r(NewlibReent *reent,void *buffer) __asm__("_free_r");
int newlib_write_string_vectors(NewlibReent *reent,NewlibFile *stream,
    NewlibWriteRequest *request);

extern NewlibReent *newlib_current_reent(void) __asm__("__getreent");
extern int newlib_vformat_stream(NewlibReent *reent,NewlibFile *stream,
    const char *format,va_list arguments);
int vprintf(const char *format,va_list arguments);
int single_byte_decode_u16(void *unused_context,volatile unsigned short *output,
    const volatile unsigned char *input,unsigned int available);
int single_byte_encode_u16(NewlibReent *reent,volatile unsigned char *output,
    unsigned short character);

/* Linker/ROM heap reservation records: unsigned address bits, eight-byte stride. */
typedef struct ReservedMemoryRegion {
    unsigned int start,end;
} ReservedMemoryRegion;
#define SOC_MEMORY_REGION_COUNT (*(const volatile unsigned int *)0x3c045574U)
#define RESERVED_MEMORY_START 0x3c0526ccU
#define RESERVED_MEMORY_END 0x3c0526f4U
unsigned int panic_get_address(const void *frame);
unsigned int panic_get_cause(const void *frame);
void panic_set_address(void *frame,unsigned int address);
bool heap_caps_match(const HeapRegion *region,unsigned int required_caps);
int heap_compare_reserved_regions(const void *left,const void *right);
unsigned int soc_get_available_memory_region_max_count(void);

/* ACK queue copies exactly three bytes from this four-byte aligned stack view.
 * The final byte is unused and is never part of the queued record. */
typedef struct OutAckStorage {
    unsigned short endpoint_sequence;
    unsigned char status,alignment_padding03;
} OutAckStorage;
#define OUT_INFLIGHT (*(volatile unsigned char *)0x3fcb81c8U)
#define OUT_PAUSE (*(volatile unsigned char *)0x3fcb81c9U)
#define OUT_ACK_QUEUE (*(RtosQueue *volatile *)0x3fcb81ccU)
#define OUT_WAKE (*(RtosQueue *volatile *)0x3fcb81d0U)
#define OUT_MUTEX (*(RtosQueue *volatile *)0x3fcb81d4U)
#define OUT_RELAYS ((OutRelayState *)0x3fcb81d8U)
void out_complete(OutRelayState *state,int result);
void out_drop_stalled(OutRelayState *state);
void out_discard_through(OutRelayState *state,unsigned int generation);
void out_consume_completion(OutRelayState *state,long long now_us);
void out_cancel(OutRelayState *state);
void out_enqueue(unsigned int endpoint,unsigned int sequence,unsigned char *payload,unsigned int length);
void out_pause_and_reconcile(unsigned int discard_queued);
void out_handle_short(unsigned char *payload,unsigned int length);
void out_handle_timed(unsigned char *payload,unsigned int length);
void out_resume(void);

/* Outgoing native constructor/task ABI views. These aliases add no firmware
 * entry; queue type arguments and the task argument are explicit at call sites. */
RtosQueue *rtos_create_mutex_type(unsigned char queue_type) __asm__("xQueueCreateMutex");
void out_start_worker(void);
void out_register(HostHubPort *hubport,unsigned char *descriptor);
void out_unregister(HostHubPort *hubport,unsigned int endpoint);
void out_handle_status_query(unsigned char *payload,unsigned short length);

#define OUT_DMA_SLOTS ((unsigned char (*)[64])0x3fca3b84U)
void out_relay_task(void *argument);
/* Typed URB callback view of the same out_complete native entry. */
extern void out_urb_completion(void *context,int result) __asm__("out_complete");

/* Logger globals grouped as a recovered address view, not an original SDK
 * allocation. Cache entries borrow tag pointers and pack level in bits 0..2,
 * generation in bits 3..31. List nodes instead contain the tag string itself.
 */
typedef struct LogTagListNode {
    struct LogTagListNode *next; /* +0x00: next node or NULL */
    unsigned char level;        /* +0x04: byte-sized tag threshold */
    char tag[];                 /* +0x05: variable-length NUL-terminated name */
} LogTagListNode;
/* sizeof(node) is 8 with alignment 4; the string begins at 5, not at 8. */
typedef struct LogCacheEntry {
    const char *tag;                        /* +0x00: borrowed pointer key */
    unsigned int packed_level_generation;  /* +0x04: level | generation << 3 */
} LogCacheEntry;
typedef struct LogState {
    unsigned int early_base_ms;   /* +0x000: zero requests early-base capture */
    LogTagListNode *list;         /* +0x004: string-key list head */
    unsigned int cache_misses;    /* +0x008: wrapping cache-miss count */
    unsigned int cache_count;     /* +0x00c: populated entries, normally 0..31 */
    unsigned int cache_generation;/* +0x010: next generation before packing */
    LogCacheEntry entries[31];    /* +0x014: complete 31-entry min-heap */
    RtosQueue *mutex;             /* +0x10c: lazily created task mutex */
} LogState;
/* Windowed Xtensa ABI: arguments is the complete 12-byte va_list value.
 * The signed printf result is ignored by esp_log_write. No context argument.
 */
typedef int (*LogVprintf)(const char *format,va_list arguments);
typedef struct LogOutputConfig {
    LogVprintf print;             /* +0x00: output callback; NULL is not guarded */
    unsigned int default_level;   /* +0x04: default threshold sampled before lock */
} LogOutputConfig;
void esp_log_impl_lock(void);
bool esp_log_impl_lock_timeout(void);
void esp_log_impl_unlock(void);
unsigned int esp_log_level_get_timeout(const char *tag);
LogVprintf esp_log_set_vprintf(LogVprintf callback);
bool esp_log_linked_list_get_level(const char *tag,unsigned int *level);
void esp_log_cache_heap_bubble_down(int index);
bool esp_log_cache_get_level(const char *tag,unsigned int *level);
void esp_log_cache_add(const char *tag,unsigned int level);
/* Native constructor prepares source queue-type1; optimized callee ignores it. */
extern RtosQueue *log_create_mutex(unsigned char queue_type)
    __asm__("xQueueCreateMutex");
unsigned int ets_get_cpu_frequency(void);
int esp_clk_cpu_freq(void);
int esp_clk_apb_freq(void);
int esp_clk_xtal_freq(void);
#define WORKER_WDT_LOG_TAG ((const char *)0x3c042e6cU)
static __inline__ __attribute__((always_inline)) unsigned int esp_cpu_get_cycle_count(void)
{
    unsigned int cycles;
    __asm__ volatile ("rsr.ccount %0" : "=a"(cycles));
    return cycles;
}
#define LOG_STATE ((volatile LogState *)0x3fca72a0U)
#define LOG_OUTPUT ((volatile LogOutputConfig *)0x3fc9da34U)

/* Builtin-va_list callback ABI view of the reviewed raw12-byte hook entry. */
extern int host_log_vprintf(const char *format,va_list arguments)
    __asm__("host_log_hook");
void host_log_initialize(void);

/* eFuse readback uses the complete shared controller map. */

#define EFUSE_READ_REGISTERS ((const volatile EfuseRegisters *)0x60007000U)
unsigned int efuse_hal_chip_revision(void);
unsigned int efuse_hal_blk_version(void);
bool efuse_hal_get_disable_wafer_version_major(void);
bool efuse_hal_get_disable_blk_version_major(void);
bool efuse_hal_flash_encryption_enabled(void);
unsigned int efuse_hal_get_major_chip_version(void);
unsigned int efuse_hal_get_minor_chip_version(void);

/* Clock query interfaces and calibrated-frequency cache. */

/* Complete S3 calibrated-frequency cache; both entries are ordinary RAM WORDs. */
typedef struct ClockFrequencyCache {
    unsigned int rc_fast_d256_hz; /* +0x00: divided RC-fast Hz, zero requests calibration */
    unsigned int xtal32k_hz;      /* +0x04: calibrated crystal Hz, zero requests calibration */
} ClockFrequencyCache;
enum ClockPrecision {
    ESP_CLK_TREE_SRC_FREQ_PRECISION_CACHED = 0,
    ESP_CLK_TREE_SRC_FREQ_PRECISION_APPROX = 1,
    ESP_CLK_TREE_SRC_FREQ_PRECISION_EXACT = 2,
    ESP_CLK_TREE_SRC_FREQ_PRECISION_INVALID = 3
};
enum ModuleClock {
    SOC_MOD_CLK_CPU = 1, SOC_MOD_CLK_RTC_FAST = 2,
    SOC_MOD_CLK_RTC_SLOW = 3, SOC_MOD_CLK_APB = 4,
    SOC_MOD_CLK_PLL_F80M = 5, SOC_MOD_CLK_PLL_F160M = 6,
    SOC_MOD_CLK_PLL_D2 = 7, SOC_MOD_CLK_XTAL32K = 8,
    SOC_MOD_CLK_RC_FAST = 9, SOC_MOD_CLK_RC_FAST_D256 = 10,
    SOC_MOD_CLK_XTAL = 11, SOC_MOD_CLK_TEMP_SENSOR = 12,
    SOC_MOD_CLK_INVALID = 13
};
#define CLOCK_SYSTEM_REGISTERS ((SystemRegisters *)0x600c0000U)
#define RTC_SLOW_PERIOD_Q19 (*(volatile unsigned int *)0x60008054U)
unsigned int esp_clk_tree_rc_fast_d256_get_freq_hz(unsigned int precision);
unsigned int esp_clk_tree_xtal32k_get_freq_hz(unsigned int precision);
unsigned int esp_clk_tree_lp_slow_get_freq_hz(unsigned int precision);
unsigned int esp_clk_tree_rc_fast_get_freq_hz(unsigned int precision);
unsigned int esp_clk_tree_lp_fast_get_freq_hz(unsigned int precision);
unsigned int clk_hal_xtal_get_freq_mhz(void);
unsigned int clk_hal_cpu_get_freq_hz(void);
unsigned int clk_hal_apb_get_freq_hz(void);
unsigned int clk_hal_lp_slow_get_freq_hz(void);
void esp_clk_slowclk_cal_set(unsigned int new_period_q19);
#define CLOCK_FREQUENCY_CACHE ((ClockFrequencyCache *)0x3fca740cU)
#define PERIPHERAL_RCC_LOCK ((PortMuxWords *)0x3fc9da54U)
#define REGI2C_LOCK ((PortMuxWords *)0x3fc9da5cU)
#define PERIPHERAL_RCC_REFERENCE_COUNTS ((volatile unsigned char *)0x3fca73d0U)
/* External ROM boundaries: 0x40005d54, 0x40005d60, 0x40005d6c. */
unsigned char rom_i2c_readReg_Mask(unsigned char block, unsigned char host_id,
    unsigned char register_address, unsigned char most_significant_bit, unsigned char least_significant_bit);
void rom_i2c_writeReg(unsigned char block, unsigned char host_id,
    unsigned char register_address, unsigned char value);
void rom_i2c_writeReg_Mask(unsigned char block, unsigned char host_id,
    unsigned char register_address, unsigned char most_significant_bit, unsigned char least_significant_bit,
    unsigned char value);
unsigned char regi2c_ctrl_read_reg_mask(unsigned char block, unsigned char host_id,
    unsigned char register_address, unsigned char most_significant_bit, unsigned char least_significant_bit);
void regi2c_ctrl_write_reg(unsigned char block, unsigned char host_id,
    unsigned char register_address, unsigned char value);
void regi2c_ctrl_write_reg_mask(unsigned char block, unsigned char host_id,
    unsigned char register_address, unsigned char most_significant_bit, unsigned char least_significant_bit,
    unsigned char value);
/* RTC accounting returns 64 bits; the calibration setter discards them. */

/* Complete 24-byte RTC retained time block at an 8-byte-aligned native address.
 * Split the SDK's two uint64_t values into WORDs to preserve native access order. */
typedef struct RtcRetainedTime {
    unsigned int time_us_low;     /* +0x00: retained microseconds, low WORD */
    unsigned int time_us_high;    /* +0x04: retained microseconds, high WORD */
    unsigned int last_ticks_low;  /* +0x08: previous RTC sample, low WORD */
    unsigned int last_ticks_high; /* +0x0c: previous RTC sample, high WORD */
    unsigned int reserved;        /* +0x10: cleared on reset and included in checksum */
    unsigned int checksum;        /* +0x14: (hash * 31) XOR each preceding WORD */
} __attribute__((aligned(8))) RtcRetainedTime;
#define RTC_RETAINED_TIME ((volatile RtcRetainedTime *)0x600fffe8U)
unsigned long long esp_rtc_get_time_us(void);
#define RTC_TIME_FIRST_CALL (*(volatile unsigned char *)0x3fc9da40U)
#define RTC_TIME_LOCK ((PortMuxWords *)0x3fc9da44U)

/* Native timeval WORD view: signed64 seconds, signed32 microseconds, padding. */
typedef struct TimevalWords {
    unsigned int seconds_low;       /* +0x00: low bits of signed64 seconds */
    unsigned int seconds_high;      /* +0x04 */
    int microseconds;               /* +0x08: signed32 */
    unsigned int alignment_padding; /* +0x0c: never accessed by these routines */
} __attribute__((aligned(8))) TimevalWords;
typedef void (*ShutdownHandler)(void);
void settimeofday_nonnull(const struct timeval *time);
void esp_time_impl_init(void);
void esp_sync_timekeeping_timers(void);
void esp_set_time_from_rtc(void);
int esp_timer_early_init(void);
void esp_timer_impl_init_system_time(void);
int esp_timer_impl_early_init(void);
int esp_register_shutdown_handler(ShutdownHandler handler);
long long esp_timer_get_time(void);
void systimer_hal_init(SystimerHal *hal);
void systimer_hal_set_tick_rate_ops(SystimerHal *hal,const SystimerTickOps *ops);
void systimer_hal_enable_counter(SystimerHal *hal,unsigned int counter_id);
void systimer_hal_select_alarm_mode(SystimerHal *hal,unsigned int alarm_id,int mode);
void systimer_hal_connect_alarm_counter(SystimerHal *hal,unsigned int alarm_id,unsigned int counter_id);
void systimer_hal_counter_can_stall_by_cpu(SystimerHal *hal,unsigned int counter_id,unsigned int cpu_id,unsigned char can_stall);
#define TIME_RCC_SYSTEM ((volatile SystemRegisters *)0x600c0000U)
#define TIME_STARTUP_WORDS ((const volatile ClockWords *)0x3fca71b8U)
#define SHUTDOWN_HANDLERS ((ShutdownHandler volatile *)0x3fca717cU)
#define TIME_TICK_CONVERSION_OPS ((const volatile SystimerTickOps *)0x3c0458fcU)

/* ESP-IDF v5.4.4 ESP32-S3 ROM syscall ABI: 39 four-byte callbacks.
 * Context/FILE pointees use the complete recovered Newlib layouts. The table
 * stores signatures expected by ROM, including adapters with ignored arguments.
 * Float-format slots and exit are NULL in this image; initialize_stdio points
 * to abort. Merely publishing this table does not initialize those callees.
 */
/* Complete 39-slot ESP32-S3 ROM C-library callback table, 156 bytes.
 * Slots follow the ROM ABI, including the nested float-output writer callback.
 * The original table data determines installed and NULL slots; this declaration
 * does not install a callback or transfer ownership of its arguments.
 */
typedef struct NewlibRomSyscalls {
    NewlibReent *(*__getreent)(void);
    void *(*_malloc_r)(NewlibReent *reent,size_t size);
    void (*_free_r)(NewlibReent *reent,void *buffer);
    void *(*_realloc_r)(NewlibReent *reent,void *buffer,size_t size);
    void *(*_calloc_r)(NewlibReent *reent,size_t count,size_t size);
    void (*_abort)(void);
    int (*_system_r)(NewlibReent *reent,const char *command);
    int (*_rename_r)(NewlibReent *reent,const char *old_path,const char *new_path);
    clock_t (*_times_r)(NewlibReent *reent,struct tms *times);
    int (*_gettimeofday_r)(NewlibReent *reent,struct timeval *time,void *timezone);
    void (*_raise_r)(NewlibReent *reent);
    int (*_unlink_r)(NewlibReent *reent,const char *path);
    int (*_link_r)(NewlibReent *reent,const char *old_path,const char *new_path);
    int (*_stat_r)(NewlibReent *reent,const char *path,struct stat *status);
    int (*_fstat_r)(NewlibReent *reent,int descriptor,struct stat *status);
    void *(*_sbrk_r)(NewlibReent *reent,ptrdiff_t increment);
    int (*_getpid_r)(NewlibReent *reent);
    int (*_kill_r)(NewlibReent *reent,int process_id,int signal);
    void (*_exit_r)(NewlibReent *reent,int status);
    int (*_close_r)(NewlibReent *reent,int descriptor);
    int (*_open_r)(NewlibReent *reent,const char *path,int flags,int mode);
    int (*_write_r)(NewlibReent *reent,int descriptor,const void *buffer,int length);
    int (*_lseek_r)(NewlibReent *reent,int descriptor,int offset,int origin);
    int (*_read_r)(NewlibReent *reent,int descriptor,void *buffer,int length);
    void (*_retarget_lock_init)(NewlibLock *lock);
    void (*_retarget_lock_init_recursive)(NewlibLock *lock);
    void (*_retarget_lock_close)(NewlibLock lock);
    void (*_retarget_lock_close_recursive)(NewlibLock lock);
    void (*_retarget_lock_acquire)(NewlibLock lock);
    void (*_retarget_lock_acquire_recursive)(NewlibLock lock);
    int (*_retarget_lock_try_acquire)(NewlibLock lock);
    int (*_retarget_lock_try_acquire_recursive)(NewlibLock lock);
    void (*_retarget_lock_release)(NewlibLock lock);
    void (*_retarget_lock_release_recursive)(NewlibLock lock);
    int (*_printf_float)(NewlibReent *reent,void *data,NewlibFile *file,
        int (*write)(NewlibReent *reent,NewlibFile *file,const char *buffer,size_t length),
        va_list *arguments);
    int (*_scanf_float)(NewlibReent *reent,void *data,NewlibFile *file,va_list *arguments);
    void (*__assert_func)(const char *file,int line,const char *function,
        const char *expression) __attribute__((noreturn));
    void (*__sinit)(NewlibReent *reent);
    void (*_cleanup_r)(NewlibReent *reent);
} NewlibRomSyscalls;
/* Complete 80-byte reconstructed abort stack workspace; alignment 4.
 * The final byte is alignment padding after core_text, not another character.
 */
typedef struct NewlibAbortFrame {
    char message[50];            /* +0x00: zeroed assembled abort message */
    unsigned char padding32[2]; /* +0x32: pointer-array alignment */
    const char *fragments[4];    /* +0x34: prefix, PC text, separator, core text */
    char address_text[9];        /* +0x44: eight hexadecimal digits plus NUL */
    char core_text[2];           /* +0x4d: one core digit plus NUL */
} NewlibAbortFrame;
#define NEWLIB_ROM_SYSCALL_POINTER (*(const NewlibRomSyscalls *volatile *)0x3fceffd4U)
#define NEWLIB_ROM_GLOBAL_REENT (*(NewlibReent *volatile *)0x3fceffd0U)
void esp_newlib_locks_init(void);
void esp_cleanup_r(NewlibReent *reent);
void raise_r_stub(NewlibReent *reent);
void esp_newlib_init(void);
int init_newlib(void);
void esp_newlib_init_global_stdio(const char *device_path);
int init_newlib_stdio(void);
int _raise_r(struct _reent *reent,int signal);
void esp_rom_newlib_init_common_mutexes(void *mutex,void *recursive_mutex);
char *itoa(int value,char *buffer,int radix);
/* These caller boundaries intentionally omit noreturn attributes, retaining
 * the explicit native ILL fallback after a panic/abort call. */
extern void newlib_abort_boundary(void) __asm__("abort");
extern void newlib_system_abort_boundary(const char *message) __asm__("esp_system_abort");
#define NEWLIB_SYSCALL_TABLE ((const NewlibRomSyscalls *)0x3fc9db10U)
#define NEWLIB_ENVIRONMENT (*(char **volatile *)0x3fc9e374U)
#define NEWLIB_ABORT_PREFIX ((const char *)0x3fca6954U)
#define NEWLIB_ABORT_CORE_SEPARATOR ((const char *)0x3fca6970U)

void timer_alarm_handler(void *argument);
int esp_timer_impl_init(ClockAlarmHandler alarm_handler);
int esp_timer_init(void);
int esp_timer_init_os(void);
void esp_timer_task(void *argument);
void systimer_hal_enable_alarm_int(SystimerHal *hal,unsigned int alarm_id);
int esp_intr_enable(InterruptHandle *handle);
#define ESP_TIMER_TASK_SLOT ((RtosTask *volatile *)0x3fccbba8U)
#define ESP_TIMER_INTERRUPT_SLOT ((InterruptHandle *volatile *)0x3fca77f8U)

/* Complete 24-byte restart workspace: native SP+0, +8 and +16 contexts.
 * Each context has its own instance WORD and borrowed register-base pointer.
 */
typedef struct RestartWatchdogFrame {
    WatchdogHalContext timer1; /* +0x00 */
    WatchdogHalContext timer0; /* +0x08 */
    WatchdogHalContext rtc;    /* +0x10 */
} RestartWatchdogFrame;
/* Six consecutive selector registers at 0x60004154..0x60004168.
 * This complete array view does not describe the whole GPIO peripheral.
 */
typedef struct RestartGpioDefaults {
    volatile unsigned int select[6];
} RestartGpioDefaults;

#define RESTART_GPIO_DEFAULTS ((RestartGpioDefaults *)0x60004154U)
#define RESTART_SYSTEM_REGISTERS ((SystemRegisters *)0x600c0000U)
unsigned int xt_ints_off(unsigned int mask);
void wdt_hal_disable(WatchdogHalContext *context);
void wdt_hal_set_flashboot_en(WatchdogHalContext *context,bool enable);
void software_reset_cpu(int cpu);
void esp_cpu_stall(int cpu);
void esp_cpu_unstall(int cpu);
unsigned int Cache_Disable_ICache(void);
unsigned int Cache_Disable_DCache(void);
void esp_system_reset_modules_on_exit(void);
void vTaskSuspendAll(void);
void esp_restart_noos(void) __attribute__((noreturn));
void esp_restart(void) __attribute__((noreturn));
#define RESTART_WATCHDOG0_TEMPLATE ((const volatile WatchdogHalContext *)0x3c0453a8U)
#define RESTART_WATCHDOG1_TEMPLATE ((const volatile WatchdogHalContext *)0x3c0453b0U)

/* Dispatcher uses five native WORD arguments. The installed chip handler can
 * consume fewer/narrower logical arguments and ignore the final context WORD. */
typedef void (*LinkApplicationFrameHandler)(int type,unsigned int flags,
    void *payload,unsigned int length,void *context);
typedef struct LinkSyncReply {
    unsigned int request_words[2],received_at_low,zero;
} LinkSyncReply;
typedef struct LinkSyncSample {
    unsigned int payload_words[3],received_at_low;
} LinkSyncSample;
void link_set_frame_handler(LinkApplicationFrameHandler callback,void *context);
#define LINK_TX_CHANNEL_ITEMS ((volatile LinkTxQueueItem *)0x3fccb1c0U)
#define LINK_APPLICATION_HANDLER (*(LinkApplicationFrameHandler volatile *)0x3fccba18U)
#define LINK_APPLICATION_CONTEXT (*(void *volatile *)0x3fccba14U)
void link_send_nowait(unsigned char type,unsigned char flags,
    const void *payload,unsigned short length);

/* Typed receive boundaries for motion configuration and sample messages.
 * The dispatcher supplies length in the second native argument register. */
void motion_configuration_receive(const unsigned char *configuration_payload,unsigned short payload_length);

void motion_samples_receive(const unsigned char *sample_payload,unsigned short payload_length);

void clone_publish_request(void);
void host_transfer_enqueue(unsigned int sequence,const unsigned char *payload,
    unsigned int length,unsigned int response_opcode);
void host_enqueue_transfer_31(unsigned char sequence,const unsigned char *payload,
    unsigned short length);
void host_enqueue_transfer_33(unsigned char sequence,const unsigned char *payload,
    unsigned short length);
void hid_get_report_enqueue(unsigned char sequence,unsigned char interface_number,
    unsigned char report_id,unsigned short requested_length);


void host_frame_clock_maintenance(void);

void host_heartbeat_task(void *unused_argument);

/* Worker-private filter/history: exact624-byte reset span. Times are raw low32
 * microseconds; signed interpretation is chosen explicitly at each difference. */
typedef struct LinkSyncWindowSample {
    unsigned int time_us_low,round_trip_us,offset_us;
} LinkSyncWindowSample;
typedef struct LinkSyncFilterState {
    unsigned int offsets_us[16];             /* 0x000 */
    unsigned int round_trips_us[16];         /* 0x040 */
    unsigned int times_us_low[16];           /* 0x080 */
    unsigned char recent_count,recent_head; /* 0x0c0/0x0c1 */
    unsigned char padding_before_history[2];
    LinkSyncWindowSample history[32];  /* 0x0c4,12-byte stride */
    unsigned char history_count,history_head; /* 0x244/0x245 */
    unsigned char padding_before_window[2];
    unsigned int window_time_us_low;         /* 0x248 */
    unsigned int window_round_trip_us;       /* 0x24c */
    unsigned int window_offset_us;           /* 0x250 */
    unsigned int window_started_us_low;      /* 0x254 */
    unsigned char window_valid,padding_before_estimate[3]; /* 0x258 */
    unsigned int estimated_offset_us;        /* 0x25c */
    unsigned int reference_us_low;           /* 0x260 */
    unsigned int estimated_round_trip_us;    /* 0x264 */
    int estimated_drift_ppb;                 /* 0x268 */
    union {
        unsigned short flags;               /* published as one HALFWORD */
        struct { unsigned char ready,drift_valid; };
    };
    unsigned char alignment_tail[2];
} LinkSyncFilterState;
typedef struct LinkSyncExchange {
    unsigned int local_start_us,remote_start_us,remote_end_us,local_end_us;
} LinkSyncExchange;
void link_sync_task(void *startup_role);
/* Refit the private link-clock filter; publication is performed by its worker. */
void link_sync_recompute_estimate(void);
#define LINK_SYNC_FILTER ((volatile LinkSyncFilterState *)0x3fccaf40U)
#define LINK_SYNC_PROBE_SEQUENCE (*(volatile unsigned int *)0x3fccaf24U)

/* Explicit ROM division call preserves the native load ordering around it. */
long long link_sync_signed_divide(long long dividend,long long divisor) __asm__("__divdi3");

/* Exact101-byte motion configuration carried by link opcode38. Bounds and
 * coefficients are unaligned little-endian fields in the wire record. */
typedef struct __attribute__((packed)) MotionWireConfiguration {
    unsigned char endpoint,report_id;
    unsigned short report_length;          /* +2, zero accepts any length */
    unsigned short bit_offsets[4];         /* +4, LSB-first X/Y/wheel/pan */
    unsigned char bit_widths[4];            /* +12 */
    union {
        unsigned char bounded_axes;        /* renderer/bounds interpretation */
        unsigned char signed_axes;         /* +16, signed-field admission bits */
    };
    int positive_bounds[4];                 /* +17 */
    int negative_bounds[4];                 /* +33 */
    short coefficients[4][4];               /* +49, four8-byte rows */
    unsigned char program_selector,input_enabled,mapping_mode; /* +81..83 */
    unsigned short filter_parameter,interpolation_policy;      /* +84/+86 */
    unsigned short duration_scale_percent;  /* +88 */
    unsigned int preferred_duration_us,fallback_duration_us; /* +90/+94 */
    unsigned char input_bypass,input_bypass_flags; /* +98/+99, low2 flags */
    unsigned char tag;                      /* +100 */
} MotionWireConfiguration;
typedef struct MotionAxisBounds {
    int positive,negative;
    unsigned char enabled,reserved9[3];
} MotionAxisBounds;
typedef struct MotionTransformState {
    union {                                /* +0x00, native WORD initialization */
        short coefficients[4][4];
        unsigned int coefficient_pairs[4][2];
    };
    unsigned int fractions[4][2];           /* +0x20 */
    unsigned int coupled_fractions[2];      /* +0x40 */
    union {
        unsigned char recent_state[16];
        int context_axes[4];                /* +0x48, last derived axis context */
    };
    unsigned char mapping_mode,reserved89[3]; /* +0x58 */
    MotionAxisBounds bounds[4];       /* +0x5c,12-byte stride */
} MotionTransformState;
#define MOTION_WIRE_CONFIGURATION ((volatile MotionWireConfiguration *)0x3fcb96e0U)
#define MOTION_TRANSFORM ((volatile MotionTransformState *)0x3fcb9654U)
#define MOTION_CONFIGURATION_READY (*(volatile unsigned char *)0x3fcb9650U)
#define MOTION_FILTER_PARAMETER (*(volatile unsigned short *)0x3fcb9734U)
#define MOTION_MAPPING_MODE (*(volatile unsigned char *)0x3fcb9733U)
#define MOTION_INTERPOLATION_CLOCK_WORDS ((volatile unsigned int *)0x3fcb9620U)
#define MOTION_SEGMENT_STORAGE ((void *)0x3fcb9590U) /* 144-byte reset span */
#define MOTION_RECENT_AXIS_STATE ((void *)0x3fcb93e0U) /* 16-byte reset span */
#define MOTION_AXIS_LAST_INPUT_TIMES ((volatile ClockWords *)0x3fcb93c0U)
#define MOTION_INTERVAL_STORAGE ((void *)0x3fcb9400U) /* 396-byte reset span */
#define MOTION_REFERENCE_CLOCKS ((volatile ClockWords *)0x3fcb93f0U)
void hid_set_activity_selector(unsigned char endpoint,unsigned char report_id);


typedef struct __attribute__((packed)) MotionWireSample {
    short x,y,wheel,pan;
    unsigned char flags;
    unsigned int source_us_low;
} MotionWireSample;
typedef struct MotionIntervalHistory {
    unsigned short bins[128];
    unsigned char recent_bins[128];
    unsigned short head,count;              /* +0x180/+0x182, not BYTEs */
    unsigned int total_samples;             /* +0x184, saturating */
    unsigned short modal_bin,reserved394;
} MotionIntervalHistory;
typedef struct MotionSegment {
    union { unsigned int xy; struct { short x,y; }; };
    unsigned int reserved4;
    ClockWords until_us;
} MotionSegment;
typedef struct MotionSegmentQueue {
    MotionSegment entries[8];
    union {
        unsigned short count_and_multiple;
        struct { unsigned char count,multiple; };
    };
    unsigned char reserved130[2];
    unsigned int selected_duration_us;
    ClockWords last_consume_us;        /* +136, queue pacing reference */
} MotionSegmentQueue;
typedef struct MotionInterpolationTimes {
    ClockWords until_us,started_us;
} MotionInterpolationTimes;
#define MOTION_INTERVAL_HISTORY ((volatile MotionIntervalHistory *)0x3fcb9400U)
#define MOTION_SEGMENTS ((volatile MotionSegmentQueue *)0x3fcb9590U)
#define MOTION_INTERPOLATION_TIMES ((volatile MotionInterpolationTimes *)0x3fcb9620U)
#define MOTION_LAST_SOURCE_US ((volatile ClockWords *)0x3fcb93f8U)
#define MOTION_INTERPOLATION_REFERENCE_US ((volatile ClockWords *)0x3fcb93f0U)
#define MOTION_PREFERRED_DURATION_HALVES ((const volatile unsigned short *)0x3fcb973aU)
#define MOTION_FALLBACK_DURATION_HALVES ((const volatile unsigned short *)0x3fcb973eU)
/* Native clock ABI is two separate WORDs, not an aligned64-bit argument. */
void motion_flush_report(unsigned int current_time_us_low,unsigned int current_time_us_high);

long long motion_signed_divide(long long dividend,long long divisor) __asm__("__divdi3");

/* The builder writes axes only. The caller owns prefix/tag/trailing byte. */
typedef struct MotionReport {
    unsigned char prefix[16];               /* four signed32 base axes, or zero */
    short axes[4];                          /* +16: additional x/y/wheel/pan */
    unsigned char tag,trailing;             /* +24/+25, trailing bit0: input accepted */
} MotionReport;
unsigned char motion_build_report(unsigned int current_time_us_low,unsigned int current_time_us_high,
    int advance_interpolation,MotionReport *output_report);

int link_send_with_scratch(LinkTxQueueItem *scratch,unsigned char type,
    unsigned char flags,const void *payload,unsigned int length);
#define MOTION_REPORT_LAST_EMITTED_US ((volatile ClockWords *)0x3fcb93a8U)
#define MOTION_REPORT_TX_MUTEX (*(RtosQueue *volatile *)0x3fcb9748U)
#define MOTION_REPORT_TX_SCRATCH ((LinkTxQueueItem *)0x3fcb916cU)

int hid_extract_signed_field(const unsigned char *report,unsigned int length,
    unsigned int bit_offset,unsigned int bit_width,int signed_field);
void motion_drain_output_guarded(void);
unsigned int hid_get_activity_time(void);
#define MOTION_DRAIN_ACTIVE (*(volatile unsigned char *)0x3fcb93b0U)

void motion_grid_timer_cb(void);
/* Timer dispatch supplies an argument that this native callback ignores. */
void motion_grid_timer_dispatch(void *argument) __asm__("motion_grid_timer_cb");
#define MOTION_GRID_NEXT_US ((volatile ClockWords *)0x3fcb93b8U)
#define MOTION_GRID_LAST_ACTIVITY_US ((volatile ClockWords *)0x3fcb9378U)
#define MOTION_GRID_TIMER (*(EspTimer *volatile *)0x3fcb9380U)
#define MOTION_GRID_PHASE_NS ((volatile ClockWords *)0x3fc9ddf0U)
long long motion_signed_remainder(long long dividend,long long divisor) __asm__("__moddi3");

typedef union MotionDelta {
    unsigned int xy;
    struct {short x,y;};
} MotionDelta;
#define MOTION_RENDER_STATE ((MotionProcessingState *)0x3fcbc748U)
#define MOTION_RENDER_FILTER_MODE_ONE (*(volatile unsigned char *)0x3fcba231U)
#define MOTION_OUTPUT_RECORDS ((volatile MotionOutputRecord *)0x3fcb98e0U)
void task_render(void *unused_argument);
void motion_process_input_limited(unsigned int callback_limit,unsigned int record_limit);
int motion_processing_render_step(MotionProcessingState *processing_state,
    int input_x_q16,int input_y_q16,const int lower_bounds_xy[2],const int upper_bounds_xy[2],MotionDelta *output_delta);
int motion_core_render_step(MotionCoreState *core_state,
    int input_x_q16,int input_y_q16,const int lower_bounds_xy[2],const int upper_bounds_xy[2],MotionDelta *output_delta);
/* Six-WORD fixed-point renderer ABI; output is borrowed during the call.
 * See app/motion_output.c for the native model/sampling and commit behavior. */
int motion_core_render_impl(MotionCoreState *core_state,
    int input_x_q16,int input_y_q16,const int lower_bounds_xy[2],const int upper_bounds_xy[2],MotionDelta *output_delta);

/* Architectural exception entries use saved special registers, not C arguments. */
void _xt_debugexception(void) __asm__("FUN_4037b948");
void _xt_kernel_exc(void) __asm__("FUN_4037b960");
void _xt_highint5(void) __asm__("FUN_4037bf24");
void _xt_nmi(void) __asm__("FUN_4037bf2c");
bool esp_flash_encryption_enabled(void);
void _xt_panic(void);

/* Saved-frame panic handoff; the downstream dispatcher is reviewed separately. */
void panic_dispatch_frame(XtensaExceptionFrame *frame,unsigned int exception_context) __asm__("FUN_420030e0");
void panic_from_exception(XtensaExceptionFrame *frame);
void panic_clear_ipc_stall(void);

/* Complete 16-byte backtrace cursor. Encoded return addresses are retained
 * here; executable-address classification uses a normalized local copy. */
typedef struct BacktraceFrame {
    unsigned int pc;                         /* +0x00: current encoded return address */
    unsigned int sp;                         /* +0x04: current stack pointer */
    unsigned int next_pc;                    /* +0x08: caller address; zero ends the walk */
    XtensaExceptionFrame *exception_frame;   /* +0x0c: optional borrowed full frame */
} BacktraceFrame;
bool esp_backtrace_get_next_frame(volatile BacktraceFrame *cursor);
void esp_backtrace_get_start(unsigned int *pc,unsigned int *sp,unsigned int *next_pc);

float math_fabsf(float value);
/* Binary32 exponential-minus-one with native reduction/rounding. */
float math_expm1f(float value) __asm__("FUN_420158dc");


/* Reviewed panic output and copied-cursor backtrace printing. */
int esp_backtrace_print_from_frame(int depth,const BacktraceFrame *frame,unsigned char panic);
void panic_print_str(const char *text);
void panic_print_hex(unsigned int value);
#define PANIC_UART_HAL ((UartHal *)0x3fc9da08U)
void uart_hal_write_txfifo(UartHal *hal,const unsigned char *data,
                          unsigned int length,unsigned int *written_out);

/* Reviewed panic watchdog/re-entry helpers and diagnostic callbacks. */
#define PANIC_WDT0_TEMPLATE ((const volatile WatchdogHalContext *)0x3c0453b8U)
#define PANIC_WDT1_TEMPLATE ((const volatile WatchdogHalContext *)0x3c0453c0U)
#define PANIC_RTC_WDT ((WatchdogHalContext *)0x3fc9da0cU)
#define PANIC_ENTRY_COUNTS ((volatile unsigned int *)0x3fc9e4acU)
/* Native caller tests a full ROM result WORD. ROM body is outside this review. */
unsigned int panic_wdt_is_enabled(WatchdogHalContext *context) __asm__("wdt_hal_is_enabled");
/* Returnable alias retains the wrapper's explicit native ILL fallback. */
void panic_restart_boundary(void) __asm__("esp_restart_noos");
void panic_feed_enabled_wdts(void);
void panic_print_abort_details(const void *unused_frame);
void panic_print_dec(int value);
void esp_panic_handler_disable_timg_wdts(void);
void esp_panic_handler_enable_rtc_wdt(unsigned int timeout_ms);
void esp_panic_handler_feed_wdts(void);
void esp_panic_handler_increment_entry_count(void);
void panic_restart(void) __attribute__((noreturn));
#define PANIC_ABORT_DETAILS (*(const char * volatile *)0x3fca71acU)
void panic_abort(const char *details) __attribute__((noreturn));
void esp_system_abort(const char *details) __attribute__((noreturn));

/* Reviewed panic diagnostics, frame tables and classification layout. */
/* Panic information layout: offsets0..24 are used by these classifiers.
 * The frame/pseudo-cause tail agrees with the pinned ESP-IDF panic_info_t and
 * its caller's36-byte initialization; these helpers leave that tail untouched. */
typedef enum PanicException {
    PANIC_EXCEPTION_DEBUG=0,
    PANIC_EXCEPTION_INTERRUPT_WATCHDOG=1,
    PANIC_EXCEPTION_TASK_WATCHDOG=2,
    PANIC_EXCEPTION_ABORT=3,
    PANIC_EXCEPTION_FAULT=4
} PanicException;
typedef void (*PanicDumpCallback)(const void *frame);
typedef struct PanicInfo {
    int core;                           /* +0 */
    PanicException exception;      /* +4 */
    const char *reason;                 /* +8 */
    const char *description;            /* +12 */
    PanicDumpCallback details;     /* +16 */
    PanicDumpCallback state;       /* +20 */
    const void *address;                /* +24 */
    const void *frame;                  /* +28 */
    unsigned char pseudo_exception;     /* +32: raw BYTE */
    unsigned char padding_33[3];
} PanicInfo;


#define PANIC_CACHE ((ExtmemRegisters *)0x600c4000U)
int xPortInterruptedFromISRContext(void);
int esp_cache_err_get_cpuid(void);
void panic_dump_frames(const void *current_frame);
void panic_debug_details(const void *unused_frame);
void panic_illegal_instruction_details(const void *saved_frame);
void panic_cache_details(const void *unused_frame);
void panic_print_registers(const void *saved_frame,int core);
void panic_arch_fill_info(const XtensaExceptionFrame *frame,PanicInfo *info);
void panic_soc_fill_info(const XtensaExceptionFrame *frame,PanicInfo *info);
void panic_print_frame_backtrace(const void *saved_frame,int unused_core);
#define PANIC_FRAMES ((const XtensaExceptionFrame * volatile *)0x3fca71c0U)
#define PANIC_ABORT_IN_PROGRESS (*(volatile unsigned char *)0x3fca71b0U)
/*24 pointers: PC, PS, A0..A15, SAR, EXCCAUSE, EXCVADDR, LBEG, LEND, LCOUNT. */
#define PANIC_REGISTER_LABELS ((const char * const *)0x3c0453d0U)
#define PANIC_PSEUDO_REASONS ((const char * const volatile *)0x3c045430U)
#define PANIC_ARCH_REASONS ((const char * const volatile *)0x3c045450U)

/* Panic-entry local storage and the no-override SoC check hook. */
typedef union PanicInfoStorage {
    PanicInfo info;
    unsigned int words[9];
} PanicInfoStorage;
unsigned int panic_soc_check_pseudo_cause(const void *unused_frame,PanicInfo *unused_info);
/* Retained crash-record capture followed by reviewed system panic handling. */
void panic_record_and_handle(PanicInfo *panic_info) __asm__("FUN_42009154");

/* System panic handler, debugger semihosting payload and breakpoint API. */
typedef struct PanicSemihostArguments {
    const char *text;
    size_t length;
} PanicSemihostArguments;
void esp_panic_handler(PanicInfo *info);
int esp_cpu_set_breakpoint(unsigned int index,const void *address);
unsigned int esp_reset_reason_get_hint(void);
#define PANIC_ELF_SHA256 ((const char *)0x3fca7170U)
/* Retain the native handler's ILL if its restart wrapper unexpectedly returns. */
void panic_restart_returnable(void) __asm__("panic_restart");

/* Reviewed retained panic records and task-watchdog text capture. */
/* Application-owned RTC crash record at0x50000000,168 bytes. All record
 * WORD/BYTE accesses in the reviewed code are volatile with explicit MEMW. */
typedef struct RetainedPanicRecord {
    unsigned int magic;                 /* +0x00: commit marker */
    unsigned int checksum;              /* +0x04: additive weighted sum */
    unsigned int image_id;              /* +0x08: first ELF-SHA WORD */
    unsigned int kind;                  /* +0x0c: panic type+1,0 unknown */
    unsigned int core;                  /* +0x10: 255 for absent info */
    unsigned int pc;                    /* +0x14 */
    unsigned int a0;                    /* +0x18 */
    unsigned int exception_address;     /* +0x1c */
    unsigned int exception_cause;       /* +0x20 */
    unsigned int return_pc[6];          /* +0x24..0x38 */
    unsigned int return_count;          /* +0x3c */
    unsigned int watchdog_pending;      /* +0x40 */
    unsigned int watchdog_validated;    /* +0x44 */
    unsigned char watchdog_text[96];    /* +0x48..0xa7 */
} RetainedPanicRecord;
typedef union PanicTextCursor {
    unsigned int packed;
    struct {
        unsigned short length;
        unsigned short ordinal;
    };
} PanicTextCursor;
#define RETAINED_PANIC_RECORD ((volatile RetainedPanicRecord *)0x50000000U)
unsigned int panic_record_checksum(void);
void panic_append_unfed_task(void *cursor_context,const char *fragment);
void panic_capture_watchdog_tasks(void);
RtosTask *xTaskGetCurrentTaskHandleForCore(int core_id);
const EspAppDescription *get_app_description(void);
#define PANIC_IMAGE_ID (*(volatile unsigned int *)0x3fca7858U)
/* Panic formatting uses the reviewed runtime interfaces. */

/* Reviewed startup heap region/type records and registration boundaries. */
typedef struct SocMemoryRegion {
    unsigned int start, size;    /* +0, +4: address bits / byte count */
    int type;                    /* +8: descriptor index, -1 means coalesced */
    unsigned int iram_address;   /* +12: alias retained unchanged on trimming */
    unsigned char startup_stack;/* +16: raw BYTE */
    unsigned char padding_17[3];
} SocMemoryRegion;         /* 20 bytes */
typedef struct SocMemoryType {
    const char *name;
    unsigned int caps[3];
} SocMemoryType;           /* 16 bytes */
/* Complete160-byte ESP32-S3 ROM memory-layout schema (ESP-IDF v5.4.4).
 * ROM supplies its pointer at0x3ff1fffc; region addresses can vary by chip ECO.
 * Fields describe borrowed boundaries, stacks and ROM data ranges. They are
 * not allocations owned by the application. Heap selection reads only +4.
 * Live ROM contents and the firmware's exact SDK revision are not inferred.
 */
typedef struct RomMemoryLayout {
    void *dram0_stack_shared_mem_start; /* +0x00 */
    void *dram0_rtos_reserved_start; /* +0x04 */
    void *stack_sentry; /* +0x08 */
    void *stack; /* +0x0c */
    void *stack_sentry_app; /* +0x10 */
    void *stack_app; /* +0x14 */
    void *data_start_btdm; /* +0x18 */
    void *data_end_btdm; /* +0x1c */
    void *bss_start_btdm; /* +0x20 */
    void *bss_end_btdm; /* +0x24 */
    void *data_start_btdm_rom; /* +0x28 */
    void *data_end_btdm_rom; /* +0x2c */
    void *data_start_interface_btdm; /* +0x30 */
    void *data_end_interface_btdm; /* +0x34 */
    void *bss_start_interface_btdm; /* +0x38 */
    void *bss_end_interface_btdm; /* +0x3c */
    void *dram_start_phyrom; /* +0x40 */
    void *dram_end_phyrom; /* +0x44 */
    void *dram_start_coexist; /* +0x48 */
    void *dram_end_coexist; /* +0x4c */
    void *dram_start_net80211; /* +0x50 */
    void *dram_end_net80211; /* +0x54 */
    void *dram_start_pp; /* +0x58 */
    void *dram_end_pp; /* +0x5c */
    void *data_start_interface_coexist; /* +0x60 */
    void *data_end_interface_coexist; /* +0x64 */
    void *bss_start_interface_coexist; /* +0x68 */
    void *bss_end_interface_coexist; /* +0x6c */
    void *data_start_interface_net80211; /* +0x70 */
    void *data_end_interface_net80211; /* +0x74 */
    void *bss_start_interface_net80211; /* +0x78 */
    void *bss_end_interface_net80211; /* +0x7c */
    void *data_start_interface_pp; /* +0x80 */
    void *data_end_interface_pp; /* +0x84 */
    void *bss_start_interface_pp; /* +0x88 */
    void *bss_end_interface_pp; /* +0x8c */
    void *dram_start_usb_dwcotg_rom; /* +0x90 */
    void *dram_end_usb_dwcotg_rom; /* +0x94 */
    void *dram_start_uart_rom; /* +0x98 */
    void *dram_end_uart_rom; /* +0x9c */
} RomMemoryLayout;
#define HEAP_ROM_LAYOUT (*(const volatile RomMemoryLayout *const volatile *)0x3ff1fffcU)
#define SOC_MEMORY_REGIONS ((const SocMemoryRegion *)0x3c045578U)
#define SOC_MEMORY_TYPES ((const SocMemoryType *)0x3c045640U)
#define HEAP_REGISTRATION_HEAD (*(HeapRegion *volatile *)0x3fca73b4U)
#define HEAP_LOG_LEVEL (*(const volatile unsigned int *)0x3fc9da38U)
#define HEAP_INIT_LOG_TAG ((const char *)0x3c040e44U)
#define MEMORY_LAYOUT_LOG_TAG ((const char *)0x3c040f90U)
void qsort(void *base, size_t count, size_t width, int (*compare)(const void *left, const void *right));
void *multi_heap_malloc(MultiHeap *heap, size_t bytes);
size_t soc_get_available_memory_regions(SocMemoryRegion *output);
void heap_caps_init(void);
int heap_startup_init(void);

/* Reviewed per-core IPC static storage and startup constructor. */
typedef struct IpcTaskName {
    union { unsigned int word; unsigned char bytes[4]; } initial;
    unsigned char terminator;
    unsigned char padding_5[3];
} IpcTaskName; /* The native task name uses only the first five bytes. */
#define IPC_INITIAL_TASK_NAME ((const volatile IpcTaskName *)0x3c040e3cU)
#define IPC_MUTEX_STORAGE ((RtosQueue *)0x3fc9e55cU)
#define IPC_ACKNOWLEDGEMENT_STORAGE ((RtosQueue *)0x3fc9e4b4U)
void esp_ipc_init(void);

/* Early peripheral startup uses the complete shared SYSTEM map. */

#define SYSTEM_PERIPHERAL_REGISTERS ((SystemRegisters *)0x600c0000U)
#define PERIPHERAL_WIFI_CLOCK MMIO32(0x60026014U)
#define RTC_DEFAULT_CONFIGURATION (*(const volatile unsigned int *)0x3c0453a4U)
void select_rtc_slow_clk(unsigned int requested_source);
/* Dependency's own implementation is reviewed separately. */
void periph_module_enable(unsigned int module);
static __inline__ __attribute__((always_inline)) void
esp_cpu_set_cycle_count(unsigned int cycles)
{
    __asm__ volatile ("wsr.ccount %0" : : "a"(cycles) : "memory");
}

/* ESP-IDF v5.4.4 ESP32-S3 peripheral IDs; not every ID has a hardware mask. */
enum PeripheralModule {
    PERIPH_LEDC_MODULE = 0,
    PERIPH_UART0_MODULE = 1,
    PERIPH_UART1_MODULE = 2,
    PERIPH_UART2_MODULE = 3,
    PERIPH_USB_MODULE = 4,
    PERIPH_I2C0_MODULE = 5,
    PERIPH_I2C1_MODULE = 6,
    PERIPH_I2S0_MODULE = 7,
    PERIPH_I2S1_MODULE = 8,
    PERIPH_LCD_CAM_MODULE = 9,
    PERIPH_TIMG0_MODULE = 10,
    PERIPH_TIMG1_MODULE = 11,
    PERIPH_PWM0_MODULE = 12,
    PERIPH_PWM1_MODULE = 13,
    PERIPH_PWM2_MODULE = 14,
    PERIPH_PWM3_MODULE = 15,
    PERIPH_UHCI0_MODULE = 16,
    PERIPH_UHCI1_MODULE = 17,
    PERIPH_RMT_MODULE = 18,
    PERIPH_PCNT_MODULE = 19,
    PERIPH_SPI_MODULE = 20,
    PERIPH_SPI2_MODULE = 21,
    PERIPH_SPI3_MODULE = 22,
    PERIPH_SDMMC_MODULE = 23,
    PERIPH_TWAI_MODULE = 24,
    PERIPH_RNG_MODULE = 25,
    PERIPH_WIFI_MODULE = 26,
    PERIPH_BT_MODULE = 27,
    PERIPH_WIFI_BT_COMMON_MODULE = 28,
    PERIPH_BT_BASEBAND_MODULE = 29,
    PERIPH_BT_LC_MODULE = 30,
    PERIPH_AES_MODULE = 31,
    PERIPH_SHA_MODULE = 32,
    PERIPH_HMAC_MODULE = 33,
    PERIPH_DS_MODULE = 34,
    PERIPH_RSA_MODULE = 35,
    PERIPH_SYSTIMER_MODULE = 36,
    PERIPH_GDMA_MODULE = 37,
    PERIPH_DEDIC_GPIO_MODULE = 38,
    PERIPH_SARADC_MODULE = 39,
    PERIPH_TEMPSENSOR_MODULE = 40,
    PERIPH_PHY_CALIBRATION_MODULE = 41,
    PERIPH_MODULE_MAX = 42
};
typedef unsigned char PeripheralReferenceCounts[PERIPH_MODULE_MAX];
/* Complete 8-byte reconstruction pair; borrowed MMIO addresses, no ownership.
 * Identical mask bits can refer to different banks selected by the module ID.
 */
typedef struct PeripheralRegisterPair {
    volatile unsigned int *clock; /* +0x00: clock-enable register */
    volatile unsigned int *reset; /* +0x04: matching reset-enable register */
} PeripheralRegisterPair;
#define PERIPHERAL_REFERENCES (*(volatile PeripheralReferenceCounts *)0x3fca73d0U)
unsigned int periph_ll_get_clk_en_mask(unsigned int module);
/* Raw native enable WORD: zero versus any nonzero value. */
unsigned int periph_ll_get_rst_en_mask(unsigned int module,unsigned int enable);

/* Native GPIO49-pin set: bits0..21 and26..48. */
#define GPIO_SLEEP_VALID_MASK 0x1fffffc3fffffULL
enum GpioSleepPullMode {
    GPIO_SLEEP_PULLUP_ONLY = 0,
    GPIO_SLEEP_PULLDOWN_ONLY = 1,
    GPIO_SLEEP_PULL_BOTH = 2,
    GPIO_SLEEP_FLOATING = 3
};
enum MspiPinRole {
    ESP_MSPI_IO_CLK = 0, ESP_MSPI_IO_Q = 1, ESP_MSPI_IO_D = 2,
    ESP_MSPI_IO_CS0 = 3, ESP_MSPI_IO_HD = 4, ESP_MSPI_IO_WP = 5,
    ESP_MSPI_IO_DQS = 6, ESP_MSPI_IO_D4 = 7, ESP_MSPI_IO_D5 = 8,
    ESP_MSPI_IO_D6 = 9, ESP_MSPI_IO_D7 = 10
};
/* Complete 56-byte ESP32-S3 rtc_io_desc_t table entry, indexed by RTC channel.
 * These are register addresses, masks and shifts; reading the descriptor does
 * not access a pad register. gpio_number is signed as in the SDK definition.
 */
typedef struct RtcPadDescriptor {
    unsigned int register_address;   /* +0x00: pad configuration register */
    unsigned int mux_select_mask;    /* +0x04: RTC versus digital mux */
    unsigned int function_shift;     /* +0x08 */
    unsigned int input_enable_mask;  /* +0x0c */
    unsigned int pullup_mask;        /* +0x10 */
    unsigned int pulldown_mask;      /* +0x14 */
    unsigned int sleep_select_mask;  /* +0x18 */
    unsigned int sleep_input_mask;   /* +0x1c */
    unsigned int sleep_output_mask;  /* +0x20 */
    unsigned int hold_mask;          /* +0x24 */
    unsigned int force_hold_mask;    /* +0x28: RTC controller hold mask */
    unsigned int drive_value_mask;   /* +0x2c: unshifted field mask */
    unsigned int drive_shift;        /* +0x30 */
    int gpio_number;                /* +0x34 */
} RtcPadDescriptor;
/* GPIO sleep helpers use the complete RTC control register map. */


#define RTC_SLEEP_WAKE_REGISTERS ((RtcControlRegisters *)0x60008000U)
#define RTC_GPIO_CHANNEL_MAP ((const volatile signed char *)0x3c051814U)
#define RTC_PAD_DESCRIPTORS ((const volatile RtcPadDescriptor *)0x3c051344U)
void esp_sleep_config_gpio_isolate(void);
/* Native entry consumes the low BYTE; values beyond0/1 are not normalized. */
void esp_sleep_enable_gpio_switch(unsigned char enable);
int __esp_system_init_fn_esp_sleep_startup_init(void);
int gpio_sleep_set_pull_mode(unsigned int pin,unsigned int mode);

/* Native OTA selection records: CRC covers ONLY the4-byte sequence field. */
typedef struct OtaSelectEntry {
    volatile unsigned int sequence;
    unsigned char sequence_label[20];
    volatile unsigned int state;
    volatile unsigned int crc;
} OtaSelectEntry;
/* Byte pairs preserve native HIGH-before-LOW reads of unaligned LE16 fields.
 * The packed 24-byte image header includes all SDK fields; revision admission
 * reads only the chip/revision pairs, without validating the other fields. */
typedef struct RevisionPairBytes {
    volatile unsigned char low,high;
} RevisionPairBytes;
typedef struct ImageRevisionHeader {
    unsigned char magic;                  /* +0x00: image marker */
    unsigned char segment_count;          /* +0x01 */
    unsigned char spi_mode;               /* +0x02: raw SPI mode */
    unsigned char spi_speed_and_size;     /* +0x03: speed low nibble, size high nibble */
    unsigned int entry_address;           /* +0x04: raw entry PC */
    unsigned char write_protect_pin;      /* +0x08 */
    unsigned char spi_drive[3];           /* +0x09: ROM flash-pin drive settings */
    RevisionPairBytes chip_id;            /* +0x0c: little-endian chip identifier */
    unsigned char legacy_minimum_revision;/* +0x0e: retained compatibility byte */
    RevisionPairBytes minimum_revision;   /* +0x0f: major * 100 + minor */
    RevisionPairBytes maximum_revision;   /* +0x11: major * 100 + minor */
    unsigned char reserved19[4];          /* +0x13: reserved image-format bytes */
    unsigned char hash_appended;          /* +0x17: appended corruption hash flag */
} __attribute__((packed)) ImageRevisionHeader;
unsigned int bootloader_common_ota_select_crc(const OtaSelectEntry *entry);
bool bootloader_common_ota_select_valid(const OtaSelectEntry *entry);
int bootloader_common_check_efuse_blk_validity(unsigned int minimum_revision,unsigned int maximum_revision);
int bootloader_common_check_chip_validity(const ImageRevisionHeader *header,unsigned int image_type);
int bootloader_common_get_active_otadata(const OtaSelectEntry entries[2]);
int bootloader_common_select_otadata(const OtaSelectEntry entries[2],const unsigned char validity[2],unsigned char select_maximum);
unsigned int bootloader_mmap_get_free_pages(void);
const void *bootloader_mmap(unsigned int flash_address,unsigned int length);
void bootloader_munmap(const void *mapped_address);
unsigned int esp_rom_crc32_le(unsigned int initial_crc,const void *data,unsigned int size) __asm__("crc32_le");
#define BOOT_MMAP_HANDLE (*(volatile unsigned int *)0x3fccbb34U)
#define BOOT_EARLY_LOG_ENABLED (*(volatile unsigned int *)0x3fc9da38U)

/* OTA operation44 bytes. Link at+36 is a BSD LIST entry; previous_link
 * addresses the head slot or a preceding node's next field, not a node.
 * Bytes9..11 and17..19 are not interpreted by these reviewed entries.
 */
typedef struct OtaOperation {
    volatile unsigned int handle;                /* +0x00: wrapping operation ID */
    const EspPartition *volatile partition;       /* +0x04: borrowed descriptor */
    volatile unsigned char need_erase;            /* +0x08: raw erase-on-write flag */
    unsigned char uninterpreted9[3];              /* +0x09: retained allocation bytes */
    volatile unsigned int written_size;           /* +0x0c: committed byte offset */
    volatile unsigned char partial_bytes;         /* +0x10: pending block byte count */
    unsigned char uninterpreted17[3];             /* +0x11: retained allocation bytes */
    unsigned char partial_data[16];               /* +0x14: word-aligned final block */
    struct OtaOperation *volatile next;           /* +0x24: next operation or NULL */
    struct OtaOperation *volatile *volatile previous_link; /* +0x28: owning link slot */
} OtaOperation;
typedef struct ImagePosition {
    unsigned int offset,size;
} ImagePosition;
/* Complete packed SDK image header. Keep byte-pair revisions so consumers
 * can preserve the native order of their unaligned byte reads. */
typedef struct ImageHeader {
    unsigned char magic;                  /* +0x00 */
    unsigned char segment_count;          /* +0x01 */
    unsigned char spi_mode;               /* +0x02 */
    unsigned char spi_speed_and_size;     /* +0x03: speed low nibble, size high nibble */
    unsigned int entry_address;           /* +0x04 */
    unsigned char write_protect_pin;      /* +0x08 */
    unsigned char spi_drive[3];           /* +0x09 */
    RevisionPairBytes chip_id;            /* +0x0c */
    unsigned char legacy_minimum_revision;/* +0x0e */
    RevisionPairBytes minimum_revision;   /* +0x0f */
    RevisionPairBytes maximum_revision;   /* +0x11 */
    unsigned char reserved19[4];          /* +0x13 */
    unsigned char hash_appended;          /* +0x17 */
} __attribute__((packed)) ImageHeader;
typedef struct ImageSegmentHeader {
    unsigned int load_addr,data_len;
} ImageSegmentHeader;
/* Native metadata264; secure_version is zeroed but not assigned by this image. */
typedef struct ImageMetadata {
    unsigned int start_addr;
    ImageHeader image;
    ImageSegmentHeader segments[16];
    unsigned int segment_data[16],image_len;
    unsigned char image_digest[32];
    unsigned int secure_version,mmu_page_size;
} ImageMetadata;
/* Retain the existing byte/scratch view for reviewed OTA callers. */
typedef union ImageMetadataScratch {
    unsigned int alignment_word;
    unsigned char bytes[264];
    ImageMetadata value;
} ImageMetadataScratch;

/* Complete 256-byte application description stored in the first DROM segment.
 * Revision limits are eFuse block revisions, encoded as major*100+minor.
 * elf_sha256 is the raw ELF digest, not the application-image byte hash.
 * The fixed-size text arrays do not imply an unbounded C string. The image
 * verifier still reads the two limits without adding a descriptor-size guard.
 */
typedef struct ApplicationDescription {
    unsigned int magic_word;
    unsigned int secure_version;
    unsigned int reserved1[2];
    char version[32];
    char project_name[32];
    char build_time[16];
    char build_date[16];
    char idf_version[32];
    unsigned char elf_sha256[32];
    unsigned short minimum_revision,maximum_revision;
    unsigned char mmu_page_size;
    unsigned char reserved3[3];
    unsigned int reserved2[18];
} ApplicationDescription;
OtaOperation *esp_ota_init_entry(const EspPartition *partition);
const EspPartition *ota_read_otadata(OtaSelectEntry entries[2]);
int ota_rewrite_sequence(OtaSelectEntry *entries,unsigned int sequence,unsigned int sector_index,const EspPartition *partition);
const EspPartition *ota_cache_running_partition(void);
int ota_validate_image_region(unsigned int address,unsigned int size,unsigned int mode);
void *calloc(size_t count,size_t size);
/* Native partition list node52 and iterator20; list owns descriptors. */
typedef struct PartitionListNode {
    EspPartition info;              /* +0x00: list-owned 44-byte descriptor */
    unsigned char user_registered;  /* +0x2c: dynamically registered entry */
    unsigned char alignment_padding[3];
    struct PartitionListNode *next; /* +0x30: next list-owned node */
} PartitionListNode;
typedef struct PartitionIterator {
    unsigned int type;              /* +0x00: full WORD filter; 0xff accepts any */
    unsigned int subtype;           /* +0x04: full WORD filter; 0xff accepts any */
    const char *label;              /* +0x08: borrowed filter, NULL accepts any */
    PartitionListNode *next_item;   /* +0x0c: next node to inspect */
    const EspPartition *info;       /* +0x10: current borrowed descriptor */
} PartitionIterator;
/* Reviewed host partition API boundaries. */
const EspPartition *esp_partition_find_first(unsigned int type,unsigned int subtype,const char *label);
PartitionIterator *esp_partition_find(unsigned int type,unsigned int subtype,const char *label);
PartitionIterator *esp_partition_next(PartitionIterator *iterator);
const EspPartition *esp_partition_get(PartitionIterator *iterator);
void esp_partition_iterator_release(PartitionIterator *iterator);
int esp_partition_mmap(const EspPartition *partition,size_t offset,size_t size,unsigned int memory,const void **pointer,unsigned int *handle);
void esp_partition_munmap(unsigned int handle);
int esp_partition_erase_range(const EspPartition *partition,size_t offset,size_t length);
int esp_partition_write(const EspPartition *partition,size_t offset,const void *data,size_t size);
int esp_image_verify(unsigned int mode,const ImagePosition *position,ImageMetadataScratch *metadata);
#define OTA_OPERATIONS (*(OtaOperation *volatile *)0x3fccbb28U)
#define OTA_LAST_HANDLE (*(volatile unsigned int *)0x3fccbb24U)
#define OTA_RUNNING_PARTITION (*(const EspPartition *volatile *)0x3fccbb20U)
const EspPartition *esp_partition_verify(const EspPartition *partition);
bool esp_ota_check_rollback_is_possible(void);

#define PARTITION_LIST (*(PartitionListNode *volatile *)0x3fccbb30U)
#define PARTITION_LIST_LOCK ((NewlibLock *)0x3fccbb2cU)
/* Complete 32-byte on-flash record. label has no guaranteed NUL terminator;
 * the loader copies it into a larger zeroed destination. MD5 records reuse
 * the same storage, with the expected digest beginning at byte 16.
 */
typedef struct PartitionTableEntry {
    unsigned short magic;  /* +0x00: normal 0x50aa, MD5 marker 0xebeb */
    unsigned char type;    /* +0x02 */
    unsigned char subtype; /* +0x03 */
    unsigned int address;  /* +0x04: flash byte offset */
    unsigned int size;     /* +0x08: flash byte length */
    char label[16];        /* +0x0c */
    unsigned int flags;    /* +0x1c: encrypted bit 0, readonly bit 1 */
} PartitionTableEntry;
/* ESP32-S3 ROM MD5 context88: state4, bit count2, input64 bytes. */
typedef struct RomMd5Context {
    unsigned int state[4];     /* +0x00: four chaining words */
    unsigned int bit_count[2]; /* +0x10: low/high processed-bit count */
    unsigned char input[64];  /* +0x18: input block */
} RomMd5Context;
int ensure_partitions_loaded(void);
bool esp_partition_is_flash_region_writable(size_t address,size_t size);
bool esp_partition_main_flash_region_safe(size_t address,size_t size);
unsigned int esp_partition_get_main_flash_sector_size(void);
void MD5Init(RomMd5Context *context); /* ROM0x40001c5c */
void MD5Update(RomMd5Context *context,const void *data,unsigned int length); /* ROM0x40001c68 */
void MD5Final(unsigned char digest[16],RomMd5Context *context); /* ROM0x40001c74 */
void *malloc(size_t bytes);
int strcmp(const char *left,const char *right);
int memcmp(const void *left,const void *right,size_t length);
char *strncpy(char *destination,const char *source,size_t length);

/* Application image parsing and corruption-hash verification boundaries. */
int bootloader_flash_read(unsigned int address,void *output,unsigned int size,unsigned char allow_decrypt);
int image_process_checksum(Sha256Context *sha,unsigned int checksum,ImageMetadataScratch *metadata,unsigned int silent,unsigned int skip_checksum);
int image_process_header(ImageMetadataScratch *metadata,unsigned int address,Sha256Context **out_sha,unsigned int verify,unsigned int silent);
int image_process_segments(ImageMetadataScratch *metadata,unsigned int silent,Sha256Context *sha,unsigned int *checksum);
int image_process_appended_hash(ImageMetadataScratch *metadata,unsigned int partition_size,unsigned int silent);
int image_load(unsigned int mode,const ImagePosition *position,ImageMetadataScratch *metadata);
Sha256Context *bootloader_sha256_start(void);
void bootloader_sha256_data(Sha256Context *sha,const void *data,unsigned int size);
void bootloader_sha256_finish(Sha256Context *sha,unsigned char *output);
void bootloader_debug_buffer(const void *data,unsigned int size,const char *label);
void bzero(void *storage,size_t length);

void esp_crosscore_int_send_print_backtrace(int core_id);
void esp_crosscore_int_send_twdt_abort(int core_id);

enum ShaMode {
    SHA_MODE_SHA1 = 0, SHA_MODE_SHA224 = 1, SHA_MODE_SHA256 = 2,
    SHA_MODE_SHA384 = 3, SHA_MODE_SHA512 = 4, SHA_MODE_SHA512_224 = 5,
    SHA_MODE_SHA512_256 = 6, SHA_MODE_SHA512_T = 7,
    SHA_MODE_COUNT = 8 /* SDK SHA_TYPE_MAX sentinel, not a valid mode */
};
/* SHA register window through the 32-word message block, 0x00..0xff.
 * Raw words preserve all register bits; 0x2c..0x3f is an unmapped gap in
 * the pinned S3 register definitions. No firmware access to that gap is inferred.
 */
typedef struct ShaRegisters {
    volatile unsigned int mode;           /* +0x00 */
    volatile unsigned int t_string;       /* +0x04: SHA-512/t parameter */
    volatile unsigned int t_length;       /* +0x08 */
    volatile unsigned int block_count;    /* +0x0c */
    volatile unsigned int start;          /* +0x10 */
    volatile unsigned int continue_block; /* +0x14 */
    volatile unsigned int busy;           /* +0x18 */
    volatile unsigned int dma_start;      /* +0x1c */
    volatile unsigned int dma_continue;   /* +0x20 */
    volatile unsigned int interrupt_clear; /* +0x24 */
    volatile unsigned int interrupt_enable; /* +0x28 */
    unsigned int register_gap2c[5];
    volatile unsigned int digest[16];     /* +0x40 */
    volatile unsigned int text[32];       /* +0x80 */
} ShaRegisters;
#define SHA_REGISTERS ((ShaRegisters *)0x6003b000U)
#define SHA256_PADDING ((const unsigned char *)0x3c051964U)
#define CRYPTO_SHA_AES_LOCK ((NewlibLock *)0x3fccbb9cU)
void esp_sha_write_digest_state(unsigned int mode,const void *state);
void esp_sha_read_digest_state(unsigned int mode,void *state);
void esp_sha_acquire_hardware(void);
void esp_sha_release_hardware(void);
void sha_hal_hash_block(unsigned int mode,const void *input,unsigned int word_count,unsigned char first_block);
void sha_hal_hash_dma(unsigned int mode,unsigned int block_count,unsigned char first_block);
void sha_hal_wait_idle(void);
void sha_hal_read_digest(unsigned int mode,void *state);
void sha_hal_write_digest(unsigned int mode,const void *state);
void esp_crypto_sha_aes_lock_acquire(void);
void esp_crypto_sha_aes_lock_release(void);
void esp_dport_access_read_buffer(unsigned int *destination,unsigned int source_address,unsigned int word_count);
/* Shared SHA backend; lengths and first_block retain their native widths. */
int esp_sha_dma(unsigned int mode,const void *input,unsigned int input_length,
    const void *prefix,unsigned int prefix_length,unsigned char first_block);

/* ESP32-S3 DMA descriptor: two 12-bit lengths, success EOF at bit30,
 * DMA ownership at bit31. Keep raw control bits24..29 on field updates.
 * These are shared native storage, not per-call descriptor allocations.
 */
typedef struct CryptoDmaDescriptor {
    volatile unsigned int control;
    const void *volatile buffer;
    struct CryptoDmaDescriptor *volatile next;
} CryptoDmaDescriptor;
#define SHA_PREFIX_DESCRIPTOR ((CryptoDmaDescriptor *)0x3fca68a0U)
#define SHA_INPUT_DESCRIPTOR ((CryptoDmaDescriptor *)0x3fca68acU)
#define CRYPTO_TX_CHANNEL (*(GdmaChannel *volatile *)0x3fccbbe0U)
#define CRYPTO_RX_CHANNEL (*(GdmaChannel *volatile *)0x3fccbbe4U)
#define CRYPTO_AES_TRIGGER ((const volatile GdmaTrigger *)0x3c0519a4U)
#define CRYPTO_SHA_TRIGGER ((const volatile GdmaTrigger *)0x3c0519b0U)
int esp_sha_dma_start(const CryptoDmaDescriptor *input);
int crypto_shared_gdma_init(void);
int esp_crypto_shared_gdma_start(const CryptoDmaDescriptor *input_descriptor,
    const CryptoDmaDescriptor *output_descriptor,unsigned int peripheral_type);

/* Complete GCC 14.2 Xtensa C++ ABI records. Native catches use the common
 * primary/dependent suffix. An arbitrary foreign unwind object has no valid
 * preceding C++ header: its saved pseudo-prefix may only be used to recover
 * unwind_header, until its class is proven GNU. Explicit padding is storage,
 * never an initialized field or extra allocation. */
/* Complete target std::type_info object representation. The vtable pointer
 * remains opaque in the host image, where no RTTI dispatch is recovered.
 * name is the borrowed raw compiler name, including any leading '*' marker.
 * These ABI layouts do not imply that the host's abort stubs perform unwinding.
 */
struct CxxTypeInfo {
    const void *vtable;
    const char *name;
};
struct CxxUnwindException;
typedef void (*CxxHandler)(void);
typedef void (*CxxExceptionDestructor)(void *object);
typedef enum CxxUnwindReason {
    CXX_UNWIND_NO_REASON = 0,
    CXX_UNWIND_FOREIGN_EXCEPTION_CAUGHT = 1,
    CXX_UNWIND_FATAL_PHASE2_ERROR = 2,
    CXX_UNWIND_FATAL_PHASE1_ERROR = 3,
    CXX_UNWIND_NORMAL_STOP = 4,
    CXX_UNWIND_END_OF_STACK = 5,
    CXX_UNWIND_HANDLER_FOUND = 6,
    CXX_UNWIND_INSTALL_CONTEXT = 7,
    CXX_UNWIND_CONTINUE_UNWIND = 8
} CxxUnwindReason;
typedef void (*CxxUnwindCleanup)(CxxUnwindReason reason,
    struct CxxUnwindException *exception);
typedef struct CxxUnwindClass {
    volatile unsigned int low;              /* +0: native LOW read first */
    volatile unsigned int high;             /* +4 */
} __attribute__((aligned(8))) CxxUnwindClass;
typedef struct CxxUnwindException {
    CxxUnwindClass exception_class;         /* +0, 8 bytes */
    CxxUnwindCleanup exception_cleanup;     /* +8 */
    unsigned int private_1;                 /* +12: unwinder-owned */
    unsigned int private_2;                 /* +16: unwinder-owned */
    unsigned int padding_20[3];             /* +20..31: maximum alignment */
} __attribute__((aligned(16))) CxxUnwindException;
typedef struct CxxException {
    struct CxxTypeInfo *exception_type;     /* +0: type_info pointer */
    CxxExceptionDestructor exception_destructor; /* +4 */
    CxxHandler unexpected_handler;          /* +8 */
    CxxHandler terminate_handler;           /* +12 */
    struct CxxException *volatile next_exception; /* +16 */
    volatile int handler_count;             /* +20: negative means rethrow */
    int handler_switch_value;               /* +24 */
    const unsigned char *action_record;     /* +28 */
    const unsigned char *language_specific_data; /* +32 */
    unsigned int catch_temporary;           /* +36: _Unwind_Ptr */
    void *volatile adjusted_pointer;        /* +40 */
    unsigned int padding_44;                /* +44: unwind alignment */
    CxxUnwindException unwind_header;       /* +48..79 */
} __attribute__((aligned(16))) CxxException;
typedef struct CxxDependentException {
    void *primary_exception;                /* +0: primary object pointer */
    CxxExceptionDestructor unused_destructor; /* +4: ABI __padding slot */
    CxxHandler unexpected_handler;          /* +8 */
    CxxHandler terminate_handler;           /* +12 */
    CxxException *volatile next_exception;  /* +16: common catch chain */
    volatile int handler_count;             /* +20 */
    int handler_switch_value;               /* +24 */
    const unsigned char *action_record;     /* +28 */
    const unsigned char *language_specific_data; /* +32 */
    unsigned int catch_temporary;           /* +36 */
    void *volatile adjusted_pointer;        /* +40 */
    unsigned int padding_44;                /* +44 */
    CxxUnwindException unwind_header;       /* +48..79 */
} __attribute__((aligned(16))) CxxDependentException;
typedef struct CxxRefcountedException {
    int reference_count;                    /* +0: _Atomic_word storage */
    unsigned int padding_4[3];              /* +4..15: exception alignment */
    CxxException exception;                 /* +16..95: must be last */
} __attribute__((aligned(16))) CxxRefcountedException;
typedef struct CxxEhGlobals {
    CxxException *volatile caught_exceptions; /* +0 */
    volatile unsigned int uncaught_exceptions; /* +4 */
} CxxEhGlobals;
typedef void (*CxxTerminationDispatch)(CxxHandler handler) __attribute__((noreturn));
#define CXX_EH_KEY (*(volatile unsigned int *)0x3fccbbe8U)
#define CXX_EH_TLS_ENABLED (*(volatile unsigned char *)0x3fccbbecU)
void cxx_eh_globals_destroy(void *storage);
void cxx_eh_globals_initialize(void);
void cxx_unwind_delete_exception_abort(CxxUnwindException *ignored_header) __attribute__((noreturn));
void cxx_abort_stub(void) __attribute__((noreturn));
int pthread_key_create(unsigned int *key,PthreadDestructor destructor);

/* Newlib general FILE vector output and buffer refill. */
int newlib_write_vectors(NewlibReent *reent,NewlibFile *stream,NewlibWriteRequest *request);
int newlib_flush_vectors(NewlibReent *reent,NewlibFile *stream,NewlibWriteRequest *request);
int newlib_flush_line_visitor(NewlibReent *ignored_reent,NewlibFile *stream);
int newlib_refill_file(NewlibReent *reent,NewlibFile *stream);
void *memchr(const void *input,int byte_value,size_t length);

int newlib_fprintf(NewlibFile *stream,const char *format,...);
int newlib_printf(const char *format,...);
int newlib_snprintf(char *output,size_t capacity,const char *format,...);
int newlib_vformat_string(NewlibReent *reent,NewlibFile *stream,const char *format,va_list arguments);

/* Installed Newlib lconv layout; pointer fields precede fourteen BYTE fields. */
typedef struct NewlibLocaleConversion {
    char *decimal_point,*thousands_sep,*grouping;
    char *int_curr_symbol,*currency_symbol,*mon_decimal_point,*mon_thousands_sep;
    char *mon_grouping,*positive_sign,*negative_sign;
    char int_frac_digits,frac_digits,p_cs_precedes,p_sep_by_space;
    char n_cs_precedes,n_sep_by_space,p_sign_posn,n_sign_posn;
    char int_n_cs_precedes,int_n_sep_by_space,int_n_sign_posn;
    char int_p_cs_precedes,int_p_sep_by_space,int_p_sign_posn;
} NewlibLocaleConversion;
typedef union Binary64Words {
    double value;
    struct {unsigned int low,high;};
    unsigned int words[2]; /* words[0]: low, words[1]: high */
} Binary64Words;
int newlib_format_temporary_stream(NewlibReent *reent,NewlibFile *stream,const char *format,va_list arguments);
/* SDK _localeconv_r: preserves the caller context WORD; this build ignores it. */
NewlibLocaleConversion *newlib_localeconv_r(NewlibReent *ignored_reent) __asm__("_localeconv_r");
double frexp(double value,int *exponent);
#define NEWLIB_GLOBAL_LOCALE (*(const void *volatile *)0x3fc9e478U)

/* Reviewed Newlib 32-bit file positioning. */
int newlib_seek_file(NewlibReent *reent,NewlibFile *stream,long offset,int origin);
int newlib_seek_file_offset(NewlibReent *reent,NewlibFile *stream,long offset,int origin);

/* ESP32-S3 memory protection: saved 24-byte boot configuration and MMIO. */
enum MemoryProtectionMemoryType {MEMPROT_IRAM=1,MEMPROT_DRAM=2,MEMPROT_RTCFAST=4};
typedef struct MemoryProtectionMonitor {
    volatile unsigned int lock;
    volatile unsigned int control; /* bit 0: interrupt clear; bit 1: enable */
} MemoryProtectionMonitor;
/* Complete 4 KiB SENSITIVE register map and concrete monitor layouts.
 * MemoryProtectionMonitor is the shared two-word lock/control interface,
 * not the extent of a hardware monitor. IRAM, DRAM and PIF monitors occupy
 * 12, 16 and 28 bytes respectively. Each per-core PIF block occupies 172 bytes.
 * Status/address fields and both worlds' constraints are explicit below.
 * Raw WORD accesses retain native masks and MEMW ordering; these declarations
 * do not add hardware reads, initialization, locking or bounds checks.
 */
typedef struct SensitiveRegisters SensitiveRegisters;
typedef struct MemoryProtectionIramMonitor MemoryProtectionIramMonitor;
typedef struct MemoryProtectionDramMonitor MemoryProtectionDramMonitor;
typedef struct MemoryProtectionPifMonitor MemoryProtectionPifMonitor;
typedef struct MemoryProtectionPifCoreRegisters MemoryProtectionPifCoreRegisters;

struct SensitiveRegisters {
    volatile unsigned int cache_dataarray_connect_0;
    volatile unsigned int cache_dataarray_connect_1;
    volatile unsigned int apb_peripheral_access_0;
    volatile unsigned int apb_peripheral_access_1;
    volatile unsigned int internal_sram_usage_0;
    volatile unsigned int internal_sram_usage_1;
    volatile unsigned int internal_sram_usage_2;
    volatile unsigned int internal_sram_usage_3;
    volatile unsigned int internal_sram_usage_4;
    volatile unsigned int retention_disable;
    volatile unsigned int cache_tag_access_0;
    volatile unsigned int cache_tag_access_1;
    volatile unsigned int cache_mmu_access_0;
    volatile unsigned int cache_mmu_access_1;
    volatile unsigned int dma_apbperi_spi2_pms_constrain_0;
    volatile unsigned int dma_apbperi_spi2_pms_constrain_1;
    volatile unsigned int dma_apbperi_spi3_pms_constrain_0;
    volatile unsigned int dma_apbperi_spi3_pms_constrain_1;
    volatile unsigned int dma_apbperi_uhci0_pms_constrain_0;
    volatile unsigned int dma_apbperi_uhci0_pms_constrain_1;
    volatile unsigned int dma_apbperi_i2s0_pms_constrain_0;
    volatile unsigned int dma_apbperi_i2s0_pms_constrain_1;
    volatile unsigned int dma_apbperi_i2s1_pms_constrain_0;
    volatile unsigned int dma_apbperi_i2s1_pms_constrain_1;
    volatile unsigned int dma_apbperi_mac_pms_constrain_0;
    volatile unsigned int dma_apbperi_mac_pms_constrain_1;
    volatile unsigned int dma_apbperi_backup_pms_constrain_0;
    volatile unsigned int dma_apbperi_backup_pms_constrain_1;
    volatile unsigned int dma_apbperi_aes_pms_constrain_0;
    volatile unsigned int dma_apbperi_aes_pms_constrain_1;
    volatile unsigned int dma_apbperi_sha_pms_constrain_0;
    volatile unsigned int dma_apbperi_sha_pms_constrain_1;
    volatile unsigned int dma_apbperi_adc_dac_pms_constrain_0;
    volatile unsigned int dma_apbperi_adc_dac_pms_constrain_1;
    volatile unsigned int dma_apbperi_rmt_pms_constrain_0;
    volatile unsigned int dma_apbperi_rmt_pms_constrain_1;
    volatile unsigned int dma_apbperi_lcd_cam_pms_constrain_0;
    volatile unsigned int dma_apbperi_lcd_cam_pms_constrain_1;
    volatile unsigned int dma_apbperi_usb_pms_constrain_0;
    volatile unsigned int dma_apbperi_usb_pms_constrain_1;
    volatile unsigned int dma_apbperi_lc_pms_constrain_0;
    volatile unsigned int dma_apbperi_lc_pms_constrain_1;
    volatile unsigned int dma_apbperi_sdio_pms_constrain_0;
    volatile unsigned int dma_apbperi_sdio_pms_constrain_1;
    volatile unsigned int dma_apbperi_pms_monitor_0;
    volatile unsigned int dma_apbperi_pms_monitor_1;
    volatile unsigned int dma_apbperi_pms_monitor_2;
    volatile unsigned int dma_apbperi_pms_monitor_3;
    volatile unsigned int core_x_iram0_dram0_dma_split_line_constrain_0;
    volatile unsigned int core_x_iram0_dram0_dma_split_line_constrain_1;
    volatile unsigned int core_x_iram0_dram0_dma_split_line_constrain_2;
    volatile unsigned int core_x_iram0_dram0_dma_split_line_constrain_3;
    volatile unsigned int core_x_iram0_dram0_dma_split_line_constrain_4;
    volatile unsigned int core_x_iram0_dram0_dma_split_line_constrain_5;
    volatile unsigned int core_x_iram0_pms_constrain_0;
    volatile unsigned int core_x_iram0_pms_constrain_1;
    volatile unsigned int core_x_iram0_pms_constrain_2;
    volatile unsigned int core_0_iram0_pms_monitor_0;
    volatile unsigned int core_0_iram0_pms_monitor_1;
    volatile unsigned int core_0_iram0_pms_monitor_2;
    volatile unsigned int core_1_iram0_pms_monitor_0;
    volatile unsigned int core_1_iram0_pms_monitor_1;
    volatile unsigned int core_1_iram0_pms_monitor_2;
    volatile unsigned int core_x_dram0_pms_constrain_0;
    volatile unsigned int core_x_dram0_pms_constrain_1;
    volatile unsigned int core_0_dram0_pms_monitor_0;
    volatile unsigned int core_0_dram0_pms_monitor_1;
    volatile unsigned int core_0_dram0_pms_monitor_2;
    volatile unsigned int core_0_dram0_pms_monitor_3;
    volatile unsigned int core_1_dram0_pms_monitor_0;
    volatile unsigned int core_1_dram0_pms_monitor_1;
    volatile unsigned int core_1_dram0_pms_monitor_2;
    volatile unsigned int core_1_dram0_pms_monitor_3;
    volatile unsigned int core_0_pif_pms_constrain_0;
    volatile unsigned int core_0_pif_pms_constrain_1;
    volatile unsigned int core_0_pif_pms_constrain_2;
    volatile unsigned int core_0_pif_pms_constrain_3;
    volatile unsigned int core_0_pif_pms_constrain_4;
    volatile unsigned int core_0_pif_pms_constrain_5;
    volatile unsigned int core_0_pif_pms_constrain_6;
    volatile unsigned int core_0_pif_pms_constrain_7;
    volatile unsigned int core_0_pif_pms_constrain_8;
    volatile unsigned int core_0_pif_pms_constrain_9;
    volatile unsigned int core_0_pif_pms_constrain_10;
    volatile unsigned int core_0_pif_pms_constrain_11;
    volatile unsigned int core_0_pif_pms_constrain_12;
    volatile unsigned int core_0_pif_pms_constrain_13;
    volatile unsigned int core_0_pif_pms_constrain_14;
    volatile unsigned int core_0_region_pms_constrain_0;
    volatile unsigned int core_0_region_pms_constrain_1;
    volatile unsigned int core_0_region_pms_constrain_2;
    volatile unsigned int core_0_region_pms_constrain_3;
    volatile unsigned int core_0_region_pms_constrain_4;
    volatile unsigned int core_0_region_pms_constrain_5;
    volatile unsigned int core_0_region_pms_constrain_6;
    volatile unsigned int core_0_region_pms_constrain_7;
    volatile unsigned int core_0_region_pms_constrain_8;
    volatile unsigned int core_0_region_pms_constrain_9;
    volatile unsigned int core_0_region_pms_constrain_10;
    volatile unsigned int core_0_region_pms_constrain_11;
    volatile unsigned int core_0_region_pms_constrain_12;
    volatile unsigned int core_0_region_pms_constrain_13;
    volatile unsigned int core_0_region_pms_constrain_14;
    volatile unsigned int core_0_pif_pms_monitor_0;
    volatile unsigned int core_0_pif_pms_monitor_1;
    volatile unsigned int core_0_pif_pms_monitor_2;
    volatile unsigned int core_0_pif_pms_monitor_3;
    volatile unsigned int core_0_pif_pms_monitor_4;
    volatile unsigned int core_0_pif_pms_monitor_5;
    volatile unsigned int core_0_pif_pms_monitor_6;
    volatile unsigned int core_0_vecbase_override_lock;
    volatile unsigned int core_0_vecbase_override_0;
    volatile unsigned int core_0_vecbase_override_1;
    volatile unsigned int core_0_vecbase_override_2;
    volatile unsigned int core_0_toomanyexceptions_m_override_0;
    volatile unsigned int core_0_toomanyexceptions_m_override_1;
    volatile unsigned int core_1_pif_pms_constrain_0;
    volatile unsigned int core_1_pif_pms_constrain_1;
    volatile unsigned int core_1_pif_pms_constrain_2;
    volatile unsigned int core_1_pif_pms_constrain_3;
    volatile unsigned int core_1_pif_pms_constrain_4;
    volatile unsigned int core_1_pif_pms_constrain_5;
    volatile unsigned int core_1_pif_pms_constrain_6;
    volatile unsigned int core_1_pif_pms_constrain_7;
    volatile unsigned int core_1_pif_pms_constrain_8;
    volatile unsigned int core_1_pif_pms_constrain_9;
    volatile unsigned int core_1_pif_pms_constrain_10;
    volatile unsigned int core_1_pif_pms_constrain_11;
    volatile unsigned int core_1_pif_pms_constrain_12;
    volatile unsigned int core_1_pif_pms_constrain_13;
    volatile unsigned int core_1_pif_pms_constrain_14;
    volatile unsigned int core_1_region_pms_constrain_0;
    volatile unsigned int core_1_region_pms_constrain_1;
    volatile unsigned int core_1_region_pms_constrain_2;
    volatile unsigned int core_1_region_pms_constrain_3;
    volatile unsigned int core_1_region_pms_constrain_4;
    volatile unsigned int core_1_region_pms_constrain_5;
    volatile unsigned int core_1_region_pms_constrain_6;
    volatile unsigned int core_1_region_pms_constrain_7;
    volatile unsigned int core_1_region_pms_constrain_8;
    volatile unsigned int core_1_region_pms_constrain_9;
    volatile unsigned int core_1_region_pms_constrain_10;
    volatile unsigned int core_1_region_pms_constrain_11;
    volatile unsigned int core_1_region_pms_constrain_12;
    volatile unsigned int core_1_region_pms_constrain_13;
    volatile unsigned int core_1_region_pms_constrain_14;
    volatile unsigned int core_1_pif_pms_monitor_0;
    volatile unsigned int core_1_pif_pms_monitor_1;
    volatile unsigned int core_1_pif_pms_monitor_2;
    volatile unsigned int core_1_pif_pms_monitor_3;
    volatile unsigned int core_1_pif_pms_monitor_4;
    volatile unsigned int core_1_pif_pms_monitor_5;
    volatile unsigned int core_1_pif_pms_monitor_6;
    volatile unsigned int core_1_vecbase_override_lock;
    volatile unsigned int core_1_vecbase_override_0;
    volatile unsigned int core_1_vecbase_override_1;
    volatile unsigned int core_1_vecbase_override_2;
    volatile unsigned int core_1_toomanyexceptions_m_override_0;
    volatile unsigned int core_1_toomanyexceptions_m_override_1;
    volatile unsigned int backup_bus_pms_constrain_0;
    volatile unsigned int backup_bus_pms_constrain_1;
    volatile unsigned int backup_bus_pms_constrain_2;
    volatile unsigned int backup_bus_pms_constrain_3;
    volatile unsigned int backup_bus_pms_constrain_4;
    volatile unsigned int backup_bus_pms_constrain_5;
    volatile unsigned int backup_bus_pms_constrain_6;
    volatile unsigned int backup_bus_pms_monitor_0;
    volatile unsigned int backup_bus_pms_monitor_1;
    volatile unsigned int backup_bus_pms_monitor_2;
    volatile unsigned int backup_bus_pms_monitor_3;
    volatile unsigned int edma_boundary_lock;
    volatile unsigned int edma_boundary_0;
    volatile unsigned int edma_boundary_1;
    volatile unsigned int edma_boundary_2;
    volatile unsigned int edma_pms_spi2_lock;
    volatile unsigned int edma_pms_spi2;
    volatile unsigned int edma_pms_spi3_lock;
    volatile unsigned int edma_pms_spi3;
    volatile unsigned int edma_pms_uhci0_lock;
    volatile unsigned int edma_pms_uhci0;
    volatile unsigned int edma_pms_i2s0_lock;
    volatile unsigned int edma_pms_i2s0;
    volatile unsigned int edma_pms_i2s1_lock;
    volatile unsigned int edma_pms_i2s1;
    volatile unsigned int edma_pms_lcd_cam_lock;
    volatile unsigned int edma_pms_lcd_cam;
    volatile unsigned int edma_pms_aes_lock;
    volatile unsigned int edma_pms_aes;
    volatile unsigned int edma_pms_sha_lock;
    volatile unsigned int edma_pms_sha;
    volatile unsigned int edma_pms_adc_dac_lock;
    volatile unsigned int edma_pms_adc_dac;
    volatile unsigned int edma_pms_rmt_lock;
    volatile unsigned int edma_pms_rmt;
    volatile unsigned int clock_gate;
    volatile unsigned int rtc_pms;
    unsigned int reserved_310[827];
    volatile unsigned int reg_date;
};

struct MemoryProtectionIramMonitor {
    MemoryProtectionMonitor common;
    volatile unsigned int fault_status_address;
};

struct MemoryProtectionDramMonitor {
    MemoryProtectionMonitor common;
    volatile unsigned int fault_status_address;
    volatile unsigned int fault_write_byte_enables;
};

struct MemoryProtectionPifMonitor {
    MemoryProtectionMonitor common;
    volatile unsigned int fault_status;
    volatile unsigned int fault_address;
    volatile unsigned int nonword_control;
    volatile unsigned int nonword_status;
    volatile unsigned int nonword_address;
};

struct MemoryProtectionPifCoreRegisters {
    volatile unsigned int peripheral_constraints[15];
    volatile unsigned int region_constraints[15];
    MemoryProtectionPifMonitor monitor;
    volatile unsigned int vector_base_override_lock;
    volatile unsigned int vector_base_override[3];
    volatile unsigned int excessive_exception_override[2];
};
#define MEMPROT_SENSITIVE_REGISTERS ((SensitiveRegisters *)0x600c1000U)

#define MEMPROT_CONFIGURATION (*(volatile BootMemoryProtectionConfiguration *)0x3fc9da74U)
#define MEMPROT_SPLIT_LOCK MMIO32(0x600c10c0U)
#define MEMPROT_IRAM_PMS_LOCK MMIO32(0x600c10d8U)
#define MEMPROT_DRAM_PMS_LOCK MMIO32(0x600c10fcU)
#define MEMPROT_RTC_PMS_LOCK0 MMIO32(0x600c1124U)
#define MEMPROT_RTC_PMS_LOCK1 MMIO32(0x600c11d0U)
#define MEMPROT_IRAM_MONITOR0 (&((MemoryProtectionIramMonitor *)&MEMPROT_SENSITIVE_REGISTERS->core_0_iram0_pms_monitor_0)->common)
#define MEMPROT_IRAM_MONITOR1 (&((MemoryProtectionIramMonitor *)&MEMPROT_SENSITIVE_REGISTERS->core_1_iram0_pms_monitor_0)->common)
#define MEMPROT_DRAM_MONITOR0 (&((MemoryProtectionDramMonitor *)&MEMPROT_SENSITIVE_REGISTERS->core_0_dram0_pms_monitor_0)->common)
#define MEMPROT_DRAM_MONITOR1 (&((MemoryProtectionDramMonitor *)&MEMPROT_SENSITIVE_REGISTERS->core_1_dram0_pms_monitor_0)->common)
#define MEMPROT_RTC_MONITOR0 (&((MemoryProtectionPifMonitor *)&MEMPROT_SENSITIVE_REGISTERS->core_0_pif_pms_monitor_0)->common)
#define MEMPROT_RTC_MONITOR1 (&((MemoryProtectionPifMonitor *)&MEMPROT_SENSITIVE_REGISTERS->core_1_pif_pms_monitor_0)->common)
int esp_mprot_set_pms_lock(unsigned int memory_type,int core);
int esp_mprot_set_monitor_lock(unsigned int memory_type,int core);
int esp_mprot_get_monitor_lock(unsigned int memory_type,unsigned char *locked,int core);
int esp_mprot_set_monitor_en(unsigned int memory_type,unsigned char enable,int core);
int esp_mprot_get_monitor_en(unsigned int memory_type,unsigned char *enabled,int core);
int esp_mprot_monitor_clear_intr(unsigned int memory_type,int core);
int esp_mprot_ll_err_to_esp_err(int hal_error);

/* Exact, single memory-protection area IDs; combinations are not accepted. */
enum MemoryProtectionArea {
 MEMPROT_AREA_IRAM0=1,MEMPROT_AREA_IRAM1=2,
 MEMPROT_AREA_IRAM2=4,MEMPROT_AREA_IRAM3=8,
 MEMPROT_AREA_DRAM0=0x10,MEMPROT_AREA_DRAM1=0x20,
 MEMPROT_AREA_DRAM2=0x40,MEMPROT_AREA_DRAM3=0x80,
 MEMPROT_AREA_RTC_LOW=0x100,MEMPROT_AREA_RTC_HIGH=0x200,
 MEMPROT_AREA_ICACHE0=0x400,MEMPROT_AREA_ICACHE1=0x800
};
typedef struct MemoryProtectionRtcRegion {
 volatile unsigned int split_address;
 volatile unsigned int permissions;
} MemoryProtectionRtcRegion; /* RTC-fast split/permission words within the full PIF block. */
#define MEMPROT_IRAM_PERMISSIONS MMIO32(0x600c10e0U)
#define MEMPROT_DRAM_PERMISSIONS MMIO32(0x600c1100U)
#define MEMPROT_RTC_REGION0 ((MemoryProtectionRtcRegion *)&((MemoryProtectionPifCoreRegisters *)&MEMPROT_SENSITIVE_REGISTERS->core_0_pif_pms_constrain_0)->peripheral_constraints[9])
#define MEMPROT_RTC_REGION1 ((MemoryProtectionRtcRegion *)&((MemoryProtectionPifCoreRegisters *)&MEMPROT_SENSITIVE_REGISTERS->core_1_pif_pms_constrain_0)->peripheral_constraints[9])
int esp_mprot_set_pms_area(unsigned int area,unsigned int permissions,int core);
int esp_mprot_get_pms_area(unsigned int area,unsigned int *permissions,int core);

/* SRAM split-line constraint words and native stack workspace. */
enum MemoryProtectionSplitLine {MEMPROT_SPLIT_MAIN=1,MEMPROT_SPLIT_IRAM0=2,
 MEMPROT_SPLIT_IRAM1=4,MEMPROT_SPLIT_DRAM0=8,
 MEMPROT_SPLIT_DRAM1=16};
/* Five complete SRAM split-constraint WORDs at SENSITIVE +0xc4..+0xd4.
 * Each packs seven 2-bit categories at 0..13 and split-address bits at 14..21.
 * This subblock excludes the separate lock WORD at +0xc0.
 */
typedef struct MemoryProtectionSplitRegisters {
    volatile unsigned int main;     /* +0x00: common I/D split */
    volatile unsigned int iram[2];  /* +0x04: instruction-access lines 0 and 1 */
    volatile unsigned int dram[2];  /* +0x0c: data/DMA-access lines 0 and 1 */
} MemoryProtectionSplitRegisters;
/* Complete 56-byte stack workspace, with no pointer or ownership fields. */
typedef struct MemoryProtectionSplitWorkspace {
    unsigned int high_limits[7]; /* +0x00: recopied seven-bank high limits */
    unsigned int categories[7];  /* +0x1c: below=0, containing=2, above=3 */
} MemoryProtectionSplitWorkspace;
#define MEMPROT_SPLIT_REGISTERS ((MemoryProtectionSplitRegisters *)0x600c10c4U)
int esp_mprot_set_split_addr(unsigned int memory_type,unsigned int line_type,const void *line_address,int core);
#define MEMPROT_SPLIT_DEFAULTS ((const unsigned int *)0x3c045690U)
#define MEMPROT_SPLIT_HIGH_LIMITS ((const unsigned int *)0x3c0456acU)

#define MEMPROT_DEFAULT_SRAM_SPLIT 0x4038da00U
void software_reset(void); /* ROM 0x400006d8; fault path follows with ILL. */

/* Native Xtensa va_list storage used by the positional-format scanners. */
typedef struct XtensaVaListCursor {
 unsigned char *stack_base;   /* +0: stack pointer biased for register spill */
 unsigned char *register_save; /* +4: six saved argument registers */
 unsigned int offset;         /* +8: native signed comparisons, wrapping bits */
} XtensaVaListCursor;
enum NewlibArgumentType {
 NEWLIB_ARG_INT,NEWLIB_ARG_LONG,NEWLIB_ARG_QUAD,
 NEWLIB_ARG_POINTER,NEWLIB_ARG_DOUBLE,
 NEWLIB_ARG_LONG_DOUBLE,NEWLIB_ARG_WIDE_CHAR
};
typedef union NewlibArgumentValue {
 int integer;
 unsigned int unsigned_integer;
 unsigned long unsigned_long_integer;
 unsigned long long unsigned_quad_integer;
 void *pointer;
 int *integer_pointer;
 short *short_pointer;
 long *long_pointer;
 long long *quad_pointer;
 long long_integer;
 long long quad_integer;
 char *string;
 double floating;
 float single_floating;
 long double extended_floating;
 unsigned int wide_character;
 unsigned int words[2];
} NewlibArgumentValue;
NewlibArgumentValue *newlib_get_string_argument(int requested_index,const unsigned char *format,XtensaVaListCursor *arguments,unsigned int *consumed,NewlibArgumentValue *cache,int *types,const unsigned char **resume);
NewlibArgumentValue *newlib_get_stream_argument(int requested_index,const unsigned char *format,XtensaVaListCursor *arguments,unsigned int *consumed,NewlibArgumentValue *cache,int *types,const unsigned char **resume);





/* Native VFS registry; the exported table registration keeps its existing
 * address-symbol binding used by the console/UART driver declarations. */
int esp_vfs_register_fs_common(const char *base_path,unsigned int prefix_length,const volatile VfsOperations *operations,int flags,void *context,int *registered_index);
int esp_vfs_register_fs(const char *base_path,const volatile VfsOperations *operations,int flags,void *context) __asm__("FUN_4203274c");

/* NVS Page::SEC_SIZE, initialized by the native global constructor. */
#define NVS_SECTOR_SIZE (*(volatile unsigned int *)0x3fccbbb0U)
void nvs_page_initialize_sector_size(void);

/* Reviewed host USB shutdown and root-hub request boundaries. */
#define HOST_HCD_CONTEXT(controller) ((volatile Dwc2HostController *)(0x3fca7c24U+(unsigned int)(controller)*668U))
#define HOST_HCD_CHANNEL(controller,channel) ((volatile HostChannel *)(0x3fca7c80U+(unsigned int)(controller)*668U+(unsigned int)(channel)*36U))
#define HOST_USB_INTERRUPT (*(InterruptHandle *volatile *)0x3fca7ec0U)
#define HOST_USB_PHY (*(UsbPhyContext *volatile *)0x3fca7ec4U)
#define HOST_CAPTURED_PORT (*(HostHubPort *volatile *)0x3fca97ecU)
int usbh_roothub_control(HostBusPrefix *bus,unsigned char *setup,unsigned char *status_bytes);
int usb_hc_deinit(HostBusPrefix *bus);
void usb_hc_low_level_deinit(HostBusPrefix *ignored_bus);
void usb_osal_sem_delete(void *handle);
HostHubPort *usbh_find_hubport(unsigned char bus_id,unsigned char hub_index,unsigned char port_number);
void usb_host_event_callback(unsigned char bus_id,unsigned char hub_id,unsigned char port_number,unsigned char interface_index,unsigned char event_code);

/* Empty native entry views; original prototypes are not implied. */
void return_without_work_4038b230(void);
void return_without_work_4201e748(void);
void return_without_work_4201e758(void);
void return_without_work_4201e7bc(void);
void return_without_work_4201e7dc(void);
void return_without_work_4201e7e4(void);
void return_without_work_4201e7ec(void);
void return_without_work_4201e7f4(void);
void return_without_work_4201e808(void);
void return_without_work_4201e810(void);
void return_without_work_4201e818(void);
void return_without_work_4201e820(void);
void return_without_work_4201e828(void);
void return_without_work_4201e830(void);
void return_without_work_4201e838(void);
void return_without_work_4201e840(void);
void return_without_work_4201e848(void);
void return_without_work_4201e850(void);
void return_without_work_4201e858(void);
void return_without_work_4201e860(void);
void return_without_work_4201e868(void);
void return_without_work_42022724(void);
void return_without_work_4203315c(void);

/* Mutable32-byte lazy version/hash cache, separate from the ELF SHA text cache. */
typedef char FirmwareLabelBuffer[32];
#define FIRMWARE_LABEL_BUFFER ((FirmwareLabelBuffer *)0x3fccba5cU)

#define HOST_LOG_RECURSION_GUARD (*(volatile unsigned char *)0x3fca96e0U)
int format_bounded_current_context(char *output_buffer,unsigned int output_capacity,
    const char *format_string,XtensaVaListDescriptor argument_list);
int host_log_hook(const char *format_string,XtensaVaListDescriptor argument_list);

int xPortStartScheduler(void) __attribute__((noreturn));

unsigned int bootloader_flash_execute_command_common(unsigned char command,unsigned int address_bits,unsigned int address,unsigned char dummy_bits,unsigned char mosi_bits,unsigned int mosi_data,unsigned char miso_bits);

unsigned int bootloader_read_flash_id(void);

int bootloader_flash_reset_chip(void);

/* Flash IPC handshake: raw bytes accept every nonzero native value. */
#define FLASH_OPERATION_COMPLETE (*(volatile unsigned char *)0x3fccbb6aU)
#define FLASH_OPERATION_PEER_READY (*(volatile unsigned char *)0x3fccbb6bU)
#define FLASH_OPERATION_OWNER (*(volatile int *)0x3fc9e2bcU)
void spi_flash_disable_cache(void);
void spi_flash_op_lock(void);
void spi_flash_op_unlock(void);
void spi_flash_op_block_func(void *unused_cpu_argument);
void spi_flash_disable_interrupts_caches_and_other_cpu(void);
void spi_flash_enable_interrupts_caches_and_other_cpu(void);
int esp_ipc_call_nonblocking(unsigned int cpu_id,IpcCallback callback,void *argument);
int spi_flash_os_yield(FlashOsContext *flash_context,unsigned int *unused_status_out);
int spi_flash_os_check_yield(FlashOsContext *flash_context,
    unsigned int chip_status,unsigned int *yield_requested);

int xTaskResumeAll(void);

#define FLASH_ERASE_IN_PROGRESS (*(volatile unsigned char *)0x3fccbb68U)
#define FLASH_BROWNOUT_RESET_NEEDED (*(volatile unsigned char *)0x3fccbb69U)
#define FLASH_OPERATION_MUTEX (*(RtosQueue *volatile *)0x3fccbb6cU)
int flash_os_delay_us(void *unused_context,unsigned int microseconds);
void main_flash_op_status(unsigned int flags);
int main_flash_region_protected(FlashOsContext *flash_context,
    unsigned int flash_address,unsigned int region_size_bytes);
void flash_os_cache_disable(void);
void flash_os_cache_enable(void);
int spi1_start(FlashOsContext *unused_context);
int spi1_end(FlashOsContext *flash_context);
void spi_flash_needs_reset_check(void);
void spi_flash_set_erasing_flag(unsigned char erasing_state);
unsigned char spi_flash_brownout_need_reset(void);
void flash_update_rom_chip_id(void);
void spi_flash_init_lock(void);

/* IPC submission boundaries: full-width scheduler/priority and explicit wait mode. */
unsigned int uxTaskPriorityGet(RtosTask *task);
int esp_ipc_call_and_wait(unsigned int cpu_id,IpcCallback callback,
    void *argument,unsigned int wait_for);

void vListInsertEnd(RtosList *list,RtosListItem *item);

/* Native scheduler lists and counters; ready array contains25 lists. */
#define RTOS_READY_LISTS ((RtosList *)0x3fca74d4U)
#define RTOS_DELAYED_LIST1 ((RtosList *)0x3fca74c0U)
#define RTOS_DELAYED_LIST2 ((RtosList *)0x3fca74acU)
#define RTOS_PENDING_READY_LISTS ((RtosList *)0x3fca747cU)
#define RTOS_TASK_COUNT (*(volatile unsigned int *)0x3fca744cU)
#define RTOS_TASK_NUMBER (*(volatile unsigned int *)0x3fca742cU)
#define RTOS_TOP_READY_PRIORITY (*(volatile unsigned int *)0x3fca7444U)
int prvIsYieldRequiredSMP(RtosTask *task,unsigned int priority,int yield_equal_priority);
void prvAddNewTaskToReadyList(RtosTask *task);

/* Native scheduler overflow, pending-yield and deferred-tick WORDs. */
#define RTOS_TICK_OVERFLOWS (*(volatile unsigned int *)0x3fca7430U)
#define RTOS_YIELD_PENDING ((volatile unsigned int *)0x3fca7434U)
#define RTOS_PENDED_TICKS (*(volatile unsigned int *)0x3fca743cU)
void vTaskSwitchContext(void);

/* Native idle-task slots and the read-only OpenOCD priority-list bound. */
#define RTOS_IDLE_TASK_HANDLES ((RtosTask * volatile *)0x3fca7420U)
#define RTOS_DEBUGGER_TOP_USED_PRIORITY (*(const volatile unsigned int *)0x3c0458f0U)
void prvInitialiseNewTask(TaskEntry entry,const char *name,unsigned int stack_bytes,void *argument,unsigned int priority,RtosTask **created_task,RtosTask *task,int core_id);
RtosTask *xTaskCreateStaticPinnedToCore(TaskEntry entry,const char *name,unsigned int stack_bytes,void *argument,unsigned int priority,unsigned int *stack,RtosTask *task_buffer,int core_id);
void vTaskStartScheduler(void);
void vApplicationGetIdleTaskMemory(RtosTask **task_buffer,unsigned int **stack_buffer,unsigned int *stack_bytes);

/* Host capture storage: native access views, with shared borrowed lifetimes. */
#define snapshot_section_packet (*(SnapshotSectionPacket *)0x3fccaa60U)
#define snapshot_sequence (*(volatile SnapshotSequenceByte *)0x3fcaff1eU)
#define hid_descriptor_packet (*(HidDescriptorPacket *)0x3fca95d8U)
#define hid_descriptor_blob (*(HidDescriptorBlob *)0x3fcab608U)
#define string_descriptor_archive_used (*(volatile unsigned short *)0x3fcaae80U)
#define string_descriptor_archive (*(StringDescriptorArchive *)0x3fcaae84U)
#define string_descriptor_scratch (*(StringDescriptorScratch *)0x3fca07e8U)
/* Copied device descriptor's manufacturer/product/serial ID bytes14..16. */
#define CAPTURE_DEVICE_STRING_IDS ((const volatile unsigned char *)0x3fcad62aU)
void snapshot_emit_section(unsigned int section,unsigned char *data,unsigned int length,
    unsigned int maximum_chunk,FragmentCallback callback,void *context);
void snapshot_emit_commit_marker(FragmentCallback callback,void *context);
void snapshot_send_section_frame(const unsigned char *packet,unsigned short length,void *ignored_context);
void send_hid_descriptor_fragments(unsigned int configuration,unsigned int interface_index,const unsigned char *descriptor,unsigned int length);
void publish_hid_descriptor_blob(unsigned int configuration,unsigned int available_bytes);
unsigned int cached_string_ascii(unsigned int string_index,unsigned short language,char *output);
int capture_string_descriptor(HostHubPort *port,StringCaptureBudget *budget,unsigned int string_index,unsigned int language_id,int requested_length);
unsigned int collect_string_ids(const unsigned char *descriptors,unsigned int length,unsigned char *ids);

/* Host descriptor archive: data pointer, capacity HALFWORD, used HALFWORD. */
#define hid_descriptor_archive (*(volatile HidDescriptorArchive *)0x3fc9dde0U)
int merge_hid_descriptor_blob(unsigned int configuration,unsigned int available_bytes,unsigned int protected_configuration);
unsigned int classify_control_probe(HostHubPort *port,unsigned int request_type,unsigned int request,unsigned int value,unsigned int index,unsigned int length,int *result,unsigned int timeout);
unsigned int probe_response_padding(HostHubPort *port,unsigned int request_type,unsigned int request,unsigned int index,unsigned int expected_length);

/* Native comparison access view of the first nine configuration bytes.
 * The final three C alignment bytes are padding and are never compared. */
typedef struct HostConfigurationHeaderView {
    unsigned int first_word;           /* Descriptor bytes0..3, one native load. */
    unsigned int second_word;          /* Descriptor bytes4..7, one native load. */
    unsigned char final_byte;          /* Descriptor byte8. */
    unsigned char alignment_padding[3]; /* Never compared. */
} HostConfigurationHeaderView;
#define HOST_CONTROL_CONFIGURATION_HEADER ((const volatile HostConfigurationHeaderView *)HOST_ENUMERATION_DATA)
#define HOST_CAPTURED_CONFIGURATION_HEADER ((const volatile HostConfigurationHeaderView *)0x3fcace18U)
#define HOST_CAPTURED_CONFIGURATION_LENGTH (*(volatile unsigned short *)0x3fcace14U)
#define HOST_CAPTURE_CONFIGURATION_RESULT (*(volatile int *)0x3fca9724U)
#define HOST_CAPTURE_CONFIGURATION_VALUE (*(volatile unsigned char *)0x3fca9720U)
unsigned char select_enumeration_configuration(HostHubPort *port);
unsigned int fetch_configuration_descriptor(HostHubPort *port,unsigned int configuration_index);

/* Capture scheduling reads these independent BYTE/HALFWORD globals in native order. */
#define HOST_CAPTURE_CONFIGURATION_COUNT (*(volatile unsigned char *)0x3fcace10U)
#define HOST_CAPTURE_ARCHIVE_VENDOR (*(volatile unsigned short *)0x3fcadefaU)
#define HOST_CAPTURE_ARCHIVE_PRODUCT (*(volatile unsigned short *)0x3fcadef8U)
#define HOST_OTHER_CONFIGURATION_LENGTH (*(volatile unsigned short *)0x3fcace12U)
/* Flat image-byte views retain unchecked advertised-span arithmetic. */
#define HOST_FIRST_CONFIGURATION_BYTES ((const volatile unsigned char *)0x3fcace18U)
#define HOST_OTHER_CONFIGURATION_BYTES ((const volatile unsigned char *)0x3fca1a30U)
#define hid_descriptor_blob_used (*(volatile unsigned short *)0x3fcab604U)
int prepare_configuration_capture(void);
void snapshot_timer_callback(void *ignored_context);
long long __divdi3(long long numerator,long long denominator);

/* Host snapshot storage. Lengths are independent native observations; the
 * pointer views do not validate advertised spans or create a coherent snapshot. */
#define HOST_DEVICE_DESCRIPTOR_LENGTH (*(volatile unsigned short *)0x3fcad618U)
#define HOST_DEVICE_DESCRIPTOR_BYTES ((unsigned char *)0x3fcad61cU)
#define HOST_MANUFACTURER_ASCII_LENGTH (*(volatile unsigned short *)0x3fcaa820U)
#define HOST_PRODUCT_ASCII_LENGTH (*(volatile unsigned short *)0x3fcaa81eU)
#define HOST_SERIAL_ASCII_LENGTH (*(volatile unsigned short *)0x3fcaa81cU)
#define HOST_BOS_DESCRIPTOR_LENGTH (*(volatile unsigned short *)0x3fcaa81aU)
#define HOST_SPEED_DESCRIPTOR_RECORD_LENGTH (*(volatile unsigned short *)0x3fcaaa6cU)
#define HOST_CLONE_METADATA_IDENTITY (*(volatile unsigned int *)0x3fcaaa68U)
#define HOST_CLONE_METADATA_LENGTH (*(volatile unsigned short *)0x3fcaa822U)
#define HOST_CAPTURED_SPEED (*(volatile unsigned char *)0x3fcaa818U)
#define HOST_ENDPOINT_ANOMALY_AVAILABLE (*(volatile unsigned char *)0x3fcace08U)
#define HOST_MANUFACTURER_ASCII ((unsigned char *)0x3fcab584U)
#define HOST_PRODUCT_ASCII ((unsigned char *)0x3fcab504U)
#define HOST_SERIAL_ASCII ((unsigned char *)0x3fcab484U)
#define HOST_BOS_DESCRIPTOR_BYTES ((unsigned char *)0x3fca1130U)
#define HOST_SPEED_DESCRIPTOR_RECORD ((unsigned char *)0x3fcaaa70U)
/* Source67 bytes, output512 bytes, anomaly3 bytes; callers trust published lengths. */
#define clone_metadata_source ((unsigned char *)0x3fcaaa24U)
#define clone_metadata_buffer ((unsigned char *)0x3fcaa824U)
#define clone_endpoint_anomaly_data ((unsigned char *)0x3fcace0cU)
/* Eight native allocation/owner pairs; producer count and indices are trusted. */
#define retired_descriptors (*(RetiredDescriptors *)0x3fca7eccU)
#define retired_descriptor_count (*(volatile RetiredDescriptorCount *)0x3fca7ec8U)
void usbh_retire_descriptor_storage(HostHubPort *owner,void *allocation);

/* DWC2 interrupt notifications. SOF and resume helpers consume no bus argument. */
void usbh_notify_hub(HostHubState *hub);
void host_publish_resume_event(void);

int host_recent_phase_within_tolerance(void);

/* Host enumeration storage, separate from the control/capture scratch at
 * 0x3fc9ffe8. The setup pool ends at the enumeration scratch base. */
#define HOST_ENUMERATION_SETUP_POOL ((unsigned char *)0x3fc9f73cU)
#define HOST_ENUMERATION_SCRATCH ((unsigned char *)0x3fc9f77cU)
#define HOST_ENUMERATION_RETRY_DELAYS ((const volatile unsigned short *)0x3c045c34U)
#define HOST_BUS_LIST (*(HostBusPrefix *volatile *)0x3fca8248U)
#define HOST_CLASS_MATCH_BEGIN (*(const HostClassMatchEntry *volatile *)0x3fca8250U)
#define HOST_CLASS_MATCH_END (*(const HostClassMatchEntry *volatile *)0x3fca824cU)
int usbh_hub_initialize(HostBusPrefix *bus);
int usbh_hub_shutdown(HostBusPrefix *bus);
int usbh_hub_disconnect(HostHubPort *port,unsigned char interface_index);
void usbh_default_event_handler(unsigned char bus,unsigned char hub,
    unsigned char port,unsigned char interface_index,unsigned char event);
HostHubPort *usbh_find_port_in_hub(HostHubState *hub,
    unsigned int hub_index,unsigned int port_number);
int usbh_enumerate(HostHubPort *port);
int parse_configuration(HostHubPort *port,unsigned char *data,
    unsigned int length);
unsigned char select_enumeration_configuration(HostHubPort *port);
void host_enumeration_timer_restart(HostHubPort *port);
void host_report_enumeration_limit(HostHubPort *port,
    unsigned char reason,unsigned short detail);
void *usb_osal_malloc(unsigned int size);
void usb_osal_free(void *pointer);

/* One external hub slot and per-bus hub control/interrupt scratch storage. */
#define HOST_EXTERNAL_HUB_SLOTS (*(volatile unsigned int *)0x3fca8254U)
#define HOST_EXTERNAL_HUB ((HostHubState *)0x3fca8258U)
#define HOST_HUB_STATUS_SCRATCH ((unsigned char *)0x3fc9ff84U)
#define HOST_HUB_INTERRUPT_BUFFERS ((unsigned char *)0x3fc9ff7cU)
void usbh_hubport_release(HostHubPort *port);
void usbh_hub_poll(HostHubState *hub);
void usbh_hub_interrupt_complete(void *context,int result);
int usbh_hub_get_port_status(HostHubState *hub,unsigned short port,
    unsigned char *status);
int usbh_hub_clear_port_feature(HostHubState *hub,unsigned char port,
    unsigned char feature);
void usbh_hub_thread(HostBusPrefix *bus);
void *usb_osal_thread_create(char *name,unsigned int stack_bytes,unsigned int priority,
    TaskEntry task_entry,void *argument);
void usb_osal_thread_delete(void *thread);
void *usb_osal_mutex_create(void);
void usb_osal_mutex_delete(void *mutex);
void *usb_osal_mq_create(unsigned int length);
void usb_osal_mq_delete(void *queue);
int usbh_queue_send_value(void *queue,unsigned int value);
int usb_osal_mq_recv(void *queue,unsigned int *value,unsigned int milliseconds);
UsbOsalTimer *usb_osal_timer_create(char *name,unsigned int milliseconds,
    EspTimerCallback callback,void *argument,unsigned char periodic);
void usb_osal_timer_delete(UsbOsalTimer *timer);
void usb_osal_timer_start(UsbOsalTimer *timer);

/* SDK timer callback adapter owned by the USB OS abstraction wrapper. */
void usb_osal_timer_dispatch(void *timer_argument);

int usbh_hub_attach(HostHubPort *port,unsigned char interface_index);
