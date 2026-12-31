/* Medius device. The record offsets describe the native application ABI. */
#include <stdint.h>
#include <stddef.h>
#include <string.h>
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;

extern void publish_record(void *, u32);
extern void initialize_record(void *);
extern void merge_bits(void *);
extern void write_le32(void *, u32);
extern u32 profile_read(u32, u16, u16, void *, u32, u16);
extern int advance_4200f744(void *, u32);
extern u32 select_420170b8(u32, u32, u32);
extern void initialize_4203526c(void *);
extern void load_42036030(void *, u32);
extern void set_pending(void *);
extern void remove_4203792c(void *, u32);
extern void reset_420379c8(void *);

/* 0x403786b8 */
void clear_record_pair(void)
{
    memset((void *)0x3fcb7a60, 0, 16);
    memset((void *)0x3fcb7a70, 0, 32);
}

/* 0x4039c2e4 */
void export_record_blocks(const u8 *state, u8 *record)
{
    memcpy(record, state + 0x194, 32);
    memcpy(record + 32, state + 0x220, 128);
}

/* 0x42036cc0 */
void import_record_blocks(u8 *state, const u8 *record)
{
    memcpy(state + 0x194, record, 32);
    memcpy(state + 0x220, record + 32, 128);
}

/* 0x4039cc88 */
void publish_record_3(u8 *state, u32 reserved, u32 first, u32 second, const void *data)
{
    (void)reserved;
    *(u32 *)(state + 0x680) = first;
    *(u32 *)(state + 0x684) = second;
    memcpy(state + 0x690, data, 64);
    publish_record(state, 3);
}

/* 0x4039ccb0 */
void publish_record_4(u8 *state, const void *data)
{
    memcpy(state + 0x6d0, data, 48);
    publish_record(state, 4);
}

/* 0x4200ec74 */
u32 profile_read_baseline(u16 key, u16 index, void *data, u32 size, u16 flags)
{
    return profile_read('b', key, index, data, size, flags);
}

/* 0x4200ecb0 */
u32 profile_read_normalization(u16 key, u16 index, void *data, u32 size, u16 flags)
{
    return profile_read('m', key, index, data, size, flags);
}

/* 0x4200f798 */
int advance_record(u32 *record, u32 units)
{
    int count = advance_4200f744(record, units);
    if (count <= 0) return count;
    record[4] += count;
    return 1;
}

/* 0x420101ec */
void reset_record(u8 *state, u8 clear)
{
    if (clear) memset(state, 0, 0x1e0);
    initialize_record(state);
    state[0x150] = 0;
    *(u32 *)(state + 0x1d8) = 0;
}

/* 0x42010620 */
void reset_record_flags(u8 *state)
{
    *(u32 *)(state + 0x170) = 0;
    *(u32 *)(state + 0x174) = 0;
    merge_bits(state);
}

/* 0x42017260 */
u32 select_first(u32 first, u32 second)
{
    return select_420170b8(first, second, 0);
}

/* 0x42017274 */
u32 select_second(u32 first, u32 second)
{
    return select_420170b8(first, second, 1);
}

/* 0x420186dc */
u32 encode_record_words(u8 *output, u32 id, const u32 *state)
{
    write_le32(output, id);
    output[4] = 0;
    output[5] = 14;
    output[6] = 0;
    const u32 *word = state + 8;
    output += 7;
    do {
        write_le32(output, *word++);
        output += 4;
    } while (word != state + 14);
    return 31;
}

/* 0x42036144 */
void reset_and_load_record(void *state, u32 input)
{
    memset(state, 0, 0x380);
    initialize_4203526c(state);
    load_42036030(state, input);
}

/* 0x42037b30 */
void clear_collection(u8 *state)
{
    while (state[0x600])
        remove_4203792c(state, state[0x600] - 1);
    state[0x601] = 0;
    memset(state + 0x7c8, 0, 32);
    reset_420379c8(state);
}

/* 0x4203c7e8 */
void mark_all_pending(void)
{
    set_pending((void *)0x3fcb7670);
    set_pending((void *)0x3fcb7ae0);
    set_pending((void *)0x3fcb7f50);
}

/* 0x4203da68 */
void copy_text_128(char *dest, const char *source)
{
    if (!source) {
        *dest = 0;
        return;
    }
    size_t length = strnlen(source, 127);
    memcpy(dest, source, length);
    dest[length] = 0;
}

/* 0x4203ea68 */
void clear_record_workspace(void)
{
    memset((void *)0x3fccce50, 0, 0xe08);
}

/* 0x4204dc4c */
u32 record_limit(void)
{
    return 0x2aa0;
}
