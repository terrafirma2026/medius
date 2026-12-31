/* Medius v3.4.7 host — app/motion_decoder.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries. */
/* Execute native ROUND.S with scale8 or scale0; current callers use only
 * those two values. Keep the hardware operation and floating-point state. */
static int motion_decoder_round(float input_value,unsigned int fractional_bits)
{
    int rounded_value;
    if (fractional_bits == 8)
        __asm__ volatile("round.s %0, %1, 8" : "=a"(rounded_value) : "f"(input_value));
    else
        __asm__ volatile("round.s %0, %1, 0" : "=a"(rounded_value) : "f"(input_value));
    return rounded_value;
}

/* Convert the software-rounded binary32 result with native TRUNC.S scale0. */
static int motion_decoder_trunc(float rounded_value)
{
    int integer_value;
    __asm__ volatile("trunc.s %0, %1, 0" : "=a"(integer_value) : "f"(rounded_value));
    return integer_value;
}

/* Reinterpret a native binary32 bit pattern without numeric conversion. */
union MotionDecoderFloatBits { unsigned int bits; float value; };

static float motion_decoder_float(unsigned int float_bits)
{
    union MotionDecoderFloatBits representation = { .bits = float_bits };
    return representation.value;
}

/* Read a little-endian HALF as high byte then low byte, without alignment
 * or bounds checks. Volatile reads retain the native access sequence. */
static unsigned int motion_decoder_read_u16_le(const unsigned char *serialized_halfword)
{
    const volatile unsigned char *halfword_bytes = serialized_halfword;
    unsigned int high_byte = halfword_bytes[1],low_byte = halfword_bytes[0];
    return low_byte | (high_byte << 8);
}

/* Read a little-endian WORD using byte order1,0,2,3. Do not replace these
 * accesses with an aligned load or a snapshot of the whole input record. */
static unsigned int motion_decoder_read_u32_le(const unsigned char *serialized_word)
{
    const volatile unsigned char *word_bytes = serialized_word;
    unsigned int byte1 = word_bytes[1],byte0 = word_bytes[0];
    unsigned int byte2 = word_bytes[2],byte3 = word_bytes[3];
    return byte0 | (byte1 << 8) | (byte2 << 16) | (byte3 << 24);
}

/* Native entry: 0x4200d570. */
/*
 * Medius v3.4.7 — host application; 0x4200d570.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 8e9882b9a686c6cd10f5b5a4e6e8b078fbafeea224fa01701abb644e01f21c4f.
 */

/*
 * Validate and decode the fixed 39,512-byte ABCFIX1-NUL base motion image.
 * First check hardware ROUND.S against fixed scaled results and the software
 * rounding routine; this runs even for NULL arguments. A rounding mismatch
 * returns -2 without clearing output. Next NULL output/image returns -1;
 * otherwise clear all 108 output bytes before checking length or contents.
 * Header/layout/reserved-byte failures return -2, either fixed identity block
 * mismatch returns -4, and the stored/payload CRC mismatch returns -3. The
 * payload is image[256..39511], reflected CRC32 0x6be2896c. Failure after the
 * clear leaves the output zero and does not copy tables into global caches.
 *
 * On success publish borrowed image/table pointers and reread the eleven
 * header parameters, then populate six shared caches. The native aligned
 * path copies 128 groups and separate final elements; the fallback copies
 * 257 groups using byte reads. Preserve its exact 32-bit overlap predicate,
 * high-before-low word accesses and interleaved final-element reads. Publish
 * the six cache pointers last, then return 0. No allocation, ownership
 * transfer, input/output overlap rejection, lock or MEMW occurs. Later calls
 * overwrite the same caches; the borrowed image must remain readable.
 * Parameter names identify serialized offsets where downstream meaning has
 * not yet been established; this function only validates and transfers them.
 */
int motion_decode_base(MotionDecodedConfiguration *output_configuration,
    const unsigned char *configuration_image, unsigned int image_length)
{
    const unsigned int half_integer_bits[6] = {
        0x3f000000U, 0x3fc00000U, 0x40200000U,
        0xbf000000U, 0xbfc00000U, 0xc0200000U
    };
    const int expected_scaled_values[6] = {128, 384, 640, -128, -384, -640};
    int first_half_rounded = 0;
    volatile float rounding_result_snapshot;
    for (unsigned int element_index = 0; element_index < 6; ++element_index) {
        float test_value = motion_decoder_float(half_integer_bits[element_index]);
        if (motion_decoder_round(test_value, 8) != expected_scaled_values[element_index]) return -2;
        int hardware_integer = motion_decoder_round(test_value, 0);
        float software_rounded = math_rintf(test_value);
        int software_integer = motion_decoder_trunc(software_rounded);
        rounding_result_snapshot = software_rounded;
        if (software_integer != hardware_integer) return -2;
        if (element_index == 0) first_half_rounded = software_integer;
    }
    float small_test_value = motion_decoder_float(0x3b000000U);
    if (motion_decoder_round(small_test_value, 8) != first_half_rounded) return -2;
    int hardware_integer = motion_decoder_round(small_test_value, 0);
    float software_rounded = math_rintf(small_test_value);
    int software_integer = motion_decoder_trunc(software_rounded);
    rounding_result_snapshot = software_rounded;
    if (software_integer != hardware_integer) return -2;
    const unsigned int scaled_test_bits[2][2] = {
        {0x406ccccdU, 0x446ccccdU}, {0xc06ccccdU, 0xc46ccccdU}
    };
    for (unsigned int element_index = 0; element_index < 2; ++element_index) {
        float test_value = motion_decoder_float(scaled_test_bits[element_index][0]);
        hardware_integer = motion_decoder_round(test_value, 8);
        software_rounded = math_rintf(motion_decoder_float(scaled_test_bits[element_index][1]));
        software_integer = motion_decoder_trunc(software_rounded);
        rounding_result_snapshot = software_rounded;
        if (software_integer != hardware_integer) return -2;
        hardware_integer = motion_decoder_round(test_value, 0);
        software_rounded = math_rintf(test_value);
        software_integer = motion_decoder_trunc(software_rounded);
        rounding_result_snapshot = software_rounded;
        if (software_integer != hardware_integer) return -2;
    }
    (void)sizeof(rounding_result_snapshot);
    if (!output_configuration || !configuration_image) return -1;
    memset(output_configuration, 0, 108);
    if (image_length != 39512) return -2;
    if (memcmp(configuration_image, "ABCFIX1", 8)) return -2;

    if (motion_decoder_read_u16_le(configuration_image + 0x08) != 1) return -2;
    if (motion_decoder_read_u16_le(configuration_image + 0x0a) != 256) return -2;
    if (motion_decoder_read_u16_le(configuration_image + 0x0c) != 80) return -2;
    if (motion_decoder_read_u16_le(configuration_image + 0x0e) != 20) return -2;
    if (motion_decoder_read_u16_le(configuration_image + 0x10) != 5) return -2;
    if (motion_decoder_read_u16_le(configuration_image + 0x12) != 2) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x14) != 15) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x18) != 39512) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x20) != 33760) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x1c) != 256) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x28) != 2408) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x24) != 34016) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x30) != 512) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x2c) != 36424) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x38) != 514) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x34) != 36936) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x40) != 514) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x3c) != 37452) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x48) != 1028) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x44) != 37968) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x4c) != 38996) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x50) != 514) return -2;
    static const unsigned char format_tag[8] = {8,15,14,16,15,20,14,15};
    if (memcmp(configuration_image + 0x58, format_tag, 8)) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x60) != 4800) return -2;
    unsigned int shared_count = motion_decoder_read_u32_le(configuration_image + 0x70);
    if (shared_count != 240) return -2;
    if (motion_decoder_read_u16_le(configuration_image + 0x80) != 3) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x64) != 19200) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x74) != shared_count) return -2;
    if (motion_decoder_read_u16_le(configuration_image + 0x82) != 3) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x68) != 80) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x78) != 1) return -2;
    if (motion_decoder_read_u16_le(configuration_image + 0x84) != 1) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x6c) != 9680) return -2;
    unsigned int final_count = motion_decoder_read_u32_le(configuration_image + 0x7c);
    if (final_count != 121) return -2;
    if (motion_decoder_read_u16_le(configuration_image + 0x86) != final_count) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x88) != 24576) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x8c) != 50412) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x90) != 87381) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x94) != 436907) return -2;
    unsigned int shared_parameter = motion_decoder_read_u32_le(configuration_image + 0x98);
    if (shared_parameter != 32768) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x9c) != 2097152) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0xa0) != 32767) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0xa4) != 0) return -2;
    unsigned int repeated_parameter = motion_decoder_read_u32_le(configuration_image + 0xa8);
    if (repeated_parameter != shared_parameter) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0xac) != 98304) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0xb0) != repeated_parameter) return -2;
    static const unsigned char identity_a[32] = {
        0xe9,0x95,0x1a,0x9b,0xc2,0x5b,0x69,0xbf,0x65,0x2c,0xeb,0xbc,0xa8,0x74,0x9b,0xad,
        0xd0,0x2b,0x8c,0x06,0x75,0xa5,0xf1,0xad,0x4c,0xde,0x7f,0x1a,0x86,0x24,0x13,0x2a
    };
    static const unsigned char identity_b[16] = {
        0x34,0x85,0xfc,0x08,0xbf,0xb9,0xfb,0xc7,0xee,0x7f,0x30,0x73,0x4e,0x9f,0xd0,0xa4
    };
    if (memcmp(configuration_image + 0xb4, identity_a, 32)) return -4;
    if (memcmp(configuration_image + 0xd4, identity_b, 16)) return -4;
    const volatile unsigned char *image_bytes = configuration_image;
    for (unsigned int element_index = 0xe4; element_index < 256; ++element_index)
        if (image_bytes[element_index]) return -2;
    if (motion_decoder_read_u32_le(configuration_image + 0x54) != 1810008428U) return -3;
    unsigned int crc_bits = 0xffffffffU;
    for (unsigned int element_index = 256; element_index < 39512; ++element_index) {
        crc_bits ^= image_bytes[element_index];
        for (unsigned int bit_index = 0; bit_index < 8; ++bit_index)
            crc_bits = (crc_bits >> 1) ^ ((0U - (crc_bits & 1U)) & 0xedb88320U);
    }
    if (crc_bits != 2484958867U) return -3;

    const unsigned char *halfword_table_a = configuration_image + 36936, *halfword_table_b = configuration_image + 37452;
    const unsigned char *word_table = configuration_image + 37968, *halfword_table_d = configuration_image + 38996;
    volatile MotionDecodedConfiguration *output_fields = output_configuration;
    output_fields->image = configuration_image;
    output_fields->length = 39512;
    output_fields->payload = configuration_image + 256;
    output_fields->serialized_words_602 = configuration_image + 34016;
    output_fields->serialized_words_128 = configuration_image + 36424;
    output_fields->serialized_halfwords_a = halfword_table_a;
    output_fields->serialized_halfwords_b = halfword_table_b;
    output_fields->serialized_words_257 = word_table;
    output_fields->serialized_halfwords_d = halfword_table_d;
    for (unsigned int element_index = 0; element_index < 6; ++element_index)
        output_fields->parameters_88_to_9c[element_index] = motion_decoder_read_u32_le(configuration_image + 0x88 + 4 * element_index);
    output_fields->maximum_step = motion_decoder_read_u32_le(configuration_image + 0xa0);
    for (unsigned int element_index = 0; element_index < 4; ++element_index)
        output_fields->parameters_a4_to_b0[element_index] = motion_decoder_read_u32_le(configuration_image + 0xa4 + 4 * element_index);
    output_fields->payload_crc32 = 1810008428U;

    volatile unsigned int *cached_words_602 = MOTION_DECODED_WORDS_602_CACHE;
    volatile unsigned int *cached_words_128 = MOTION_DECODED_WORDS_128_CACHE;
    volatile unsigned short *cached_halfwords_a = MOTION_DECODED_HALFWORDS_A_CACHE;
    volatile unsigned short *cached_halfwords_b = MOTION_DECODED_HALFWORDS_B_CACHE;
    volatile unsigned int *cached_words_257 = MOTION_DECODED_WORDS_257_CACHE;
    volatile unsigned short *cached_halfwords_d = MOTION_DECODED_HALFWORDS_D_CACHE;
    for (unsigned int element_index = 0; element_index < 602; ++element_index)
        cached_words_602[element_index] = motion_decoder_read_u32_le(configuration_image + 34016 + 4 * element_index);
    for (unsigned int element_index = 0; element_index < 128; ++element_index)
        cached_words_128[element_index] = motion_decoder_read_u32_le(configuration_image + 36424 + 4 * element_index);

    unsigned int image_address = (unsigned int)configuration_image;
    unsigned int table_a_address = (unsigned int)halfword_table_a, table_b_address = (unsigned int)halfword_table_b;
    unsigned int word_table_address = (unsigned int)word_table, table_d_address = (unsigned int)halfword_table_d;
    unsigned int cache_a_address = (unsigned int)cached_halfwords_a, cache_b_address = (unsigned int)cached_halfwords_b;
    unsigned int word_cache_address = (unsigned int)cached_words_257, cache_d_address = (unsigned int)cached_halfwords_d;
    bool aligned_copy =
        (unsigned int)(cache_d_address - (image_address + 36938U) + 1U) > 2062U &&
        (unsigned int)(word_cache_address - (image_address + 37972U) + 3U) > 6U &&
        (cache_a_address + 4U <= table_a_address || image_address + 39000U <= cache_a_address) &&
        (table_d_address <= cache_a_address || cache_a_address + 514U <= word_table_address) &&
        (cache_b_address + 4U <= table_a_address || image_address + 39000U <= cache_b_address) &&
        (cache_b_address + 514U <= word_table_address || table_d_address <= cache_b_address) &&
        (image_address + 39510U <= word_cache_address || word_cache_address + 1028U <= table_a_address) &&
        (table_d_address <= cache_d_address || cache_d_address + 514U <= word_table_address) && ((table_a_address | table_b_address | word_table_address | table_d_address) & 3U) == 0;
    if (aligned_copy) {
        volatile unsigned int *cache_a_words = (volatile unsigned int *)cached_halfwords_a;
        volatile unsigned int *cache_b_words = (volatile unsigned int *)cached_halfwords_b;
        volatile unsigned int *cache_d_words = (volatile unsigned int *)cached_halfwords_d;
        const volatile unsigned int *table_a_words = (const volatile unsigned int *)halfword_table_a;
        const volatile unsigned int *table_words = (const volatile unsigned int *)word_table;
        const volatile unsigned int *table_d_words = (const volatile unsigned int *)halfword_table_d;
        for (unsigned int element_index = 0; element_index < 128; ++element_index) {
            cache_a_words[element_index] = table_a_words[element_index];
            cache_b_words[element_index] = table_a_words[element_index + 129];
            unsigned int high_word = table_words[2 * element_index + 1], low_word = table_words[2 * element_index];
            cached_words_257[2 * element_index + 1] = high_word;
            cached_words_257[2 * element_index] = low_word;
            cache_d_words[element_index] = table_d_words[element_index];
        }
        unsigned int c_second = image_bytes[38993], c_first = image_bytes[38992];
        unsigned int c_third = image_bytes[38994], a_high = image_bytes[37449];
        unsigned int c_fourth = image_bytes[38995], a_low = image_bytes[37448];
        unsigned int b_high = image_bytes[37965], d_high = image_bytes[39509];
        unsigned int b_low = image_bytes[37964], d_low = image_bytes[39508];
        cached_halfwords_a[256] = a_low | (a_high << 8);
        cached_halfwords_b[256] = b_low | (b_high << 8);
        cached_words_257[256] = c_first | (c_second << 8) | (c_third << 16) | (c_fourth << 24);
        cached_halfwords_d[256] = d_low | (d_high << 8);
    } else {
        for (unsigned int element_index = 0; element_index < 257; ++element_index) {
            cached_halfwords_a[element_index] = motion_decoder_read_u16_le(halfword_table_a + 2 * element_index);
            cached_halfwords_b[element_index] = motion_decoder_read_u16_le(halfword_table_b + 2 * element_index);
            cached_words_257[element_index] = motion_decoder_read_u32_le(word_table + 4 * element_index);
            cached_halfwords_d[element_index] = motion_decoder_read_u16_le(halfword_table_d + 2 * element_index);
        }
    }
    output_fields->cached_words_602 = cached_words_602;
    output_fields->cached_words_128 = cached_words_128;
    output_fields->cached_halfwords_a = cached_halfwords_a;
    output_fields->cached_halfwords_b = cached_halfwords_b;
    output_fields->cached_words_257 = cached_words_257;
    output_fields->cached_halfwords_d = cached_halfwords_d;
    return 0;
}
