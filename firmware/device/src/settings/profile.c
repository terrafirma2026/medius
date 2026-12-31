/* Per-device profile fields. The one-character storage tags are literal native
 * format identifiers. Their unknown semantics are not guessed here. */
#include "config.h"

/* Native entry: 0x4200ec74. Native bytes: 29.
 * SHA-256: 0955b40b71d798a719773d800e4b4a86196b5f9a2f1ac10ef689c876169a09b0. */
uint32_t sub_4200ec74(uint16_t vendor, uint16_t product, void *data,
                    uint16_t *length, uint16_t capacity)
{
    return sub_4200e234('b', vendor, product, data, length, capacity);
}

/* Native entry: 0x4200ecb0. Native bytes: 29.
 * SHA-256: a1f0db61ae84c708cd37bbf2dd77e7a1d47224aea23ce0b8f87a4a8381a4a120. */
uint32_t sub_4200ecb0(uint16_t vendor, uint16_t product, void *data,
                    uint16_t *length, uint16_t capacity)
{
    return sub_4200e234('m', vendor, product, data, length, capacity);
}

/* Native entry: 0x4200eeec. Native bytes: 94.
 * SHA-256: 417c6afc148c87fd30473db93eb1effed87a5c17a9b4da2bbab458c3b6dcd760. */
int sub_4200eeec(uint16_t vendor, uint16_t product, uint16_t *value)
{
    if (!value)
        return 0;
    uint16_t length = 0;
    uint16_t stored;
    int result = sub_4200e234('p', vendor, product, &stored, &length, 2);
    if (!result || length != 2)
        return 0;
    *value = stored;
    return result;
}

/* Native entry: 0x4200ef4c. Native bytes: 71.
 * SHA-256: 203f6b2cf60ac175abb608aca78d046b463806727ceffff0476d55d3e4e83463. */
uint32_t sub_4200ef4c(uint16_t vendor, uint16_t product, uint32_t value)
{
    uint8_t stored[2] = { (uint8_t)value, (uint8_t)(value >> 8) };
    return store_open_device_record('p', vendor, product, stored, 2);
}

/* Native entry: 0x4200ef94. Native bytes: 94.
 * SHA-256: 0f48ee225589c2f758256b7f5436caab4abb4701d9ee9405b5d2ead4c22c0ec8. */
int sub_4200ef94(uint16_t vendor, uint16_t product, uint16_t *value)
{
    if (!value)
        return 0;
    uint16_t length = 0;
    uint16_t stored;
    int result = sub_4200e234('o', vendor, product, &stored, &length, 2);
    if (!result || length != 2)
        return 0;
    *value = stored;
    return result;
}

/* Native entry: 0x4200eff4. Native bytes: 71.
 * SHA-256: 420cbc9bd14685950e8d794af34c513d027b2356560b90f11b10a36402e126e5. */
uint32_t sub_4200eff4(uint16_t vendor, uint16_t product, uint32_t value)
{
    uint8_t stored[2] = { (uint8_t)value, (uint8_t)(value >> 8) };
    return store_open_device_record('o', vendor, product, stored, 2);
}

/* Native entry: 0x4200f03c. Native bytes: 93.
 * SHA-256: 72acad8ad0f45b52ddf1ee945502463b21812923ae0c19abc6a1b53a23931489. */
uint16_t sub_4200f03c(uint16_t vendor, uint16_t product)
{
    uint8_t stored = 0;
    uint16_t length = 0;
    return sub_4200e234('g', vendor, product, &stored, &length, 1) &&
           length == 1 && stored != 0;
}

/* Native entry: 0x4200f09c. Native bytes: 67.
 * SHA-256: 86ed07e0c28c7cdc085edf73c04a7a7c2fbdbb7af3c44da106de576645b461ba. */
uint32_t sub_4200f09c(uint16_t vendor, uint16_t product)
{
    uint8_t stored = 1;
    return store_open_device_record('g', vendor, product, &stored, 1);
}

/* Native entry: 0x4200f0e0. Native bytes: 96.
 * SHA-256: 9383dcf14f2a6cc392cbcd04f99e1c1b43570896b0c4b2b8c08ced50f83c495a. */
uint16_t sub_4200f0e0(uint16_t vendor, uint16_t product)
{
    uint8_t stored = 0;
    uint16_t length = 0;
    return sub_4200e234('e', vendor, product, &stored, &length, 1) &&
           length == 1 && stored == 2;
}

/* Native entry: 0x4200f140. Native bytes: 67.
 * SHA-256: c6cd600c692678dbeb4d9eb40818e4059b0fbfcbbb94d4f3680c524e2b849f4a. */
uint32_t sub_4200f140(uint16_t vendor, uint16_t product)
{
    uint8_t stored = 2;
    return store_open_device_record('e', vendor, product, &stored, 1);
}

/* Native entry: 0x4200f184. Native bytes: 101.
 * SHA-256: ba22dfbdf24c890138864375dcfe41d71fb67b82cfbb8ad00c565c619365859f. */
int sub_4200f184(uint16_t vendor, uint16_t product, uint8_t *value)
{
    uint8_t stored = 0;
    uint16_t length = 0;
    if (!value)
        return 0;
    int result = sub_4200e234('k', vendor, product, &stored, &length, 1);
    if (!result || length != 1)
        return 0;
    *value = stored;
    return result;
}

/* Native entry: 0x4200f1ec. Native bytes: 29.
 * SHA-256: cd86cc18251cd845ed0437626483a4cfe181066b503a67e48946d9e2b4f900af. */
uint32_t sub_4200f1ec(uint16_t vendor, uint16_t product, uint8_t value)
{
    return store_open_device_record('k', vendor, product, &value, 1);
}
