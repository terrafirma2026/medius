/* Medius v3.6.2 host | bootloader_common_select_otadata
 * Native entry: 0x42026648. Function-byte SHA-256:
 * 1f3daa1e4ab614b1957d3167fdbf3e872c7425150309731f2654b3e6820bf707
 * Reviewed source: v3.4.7 host/platform/boot_metadata.c, 0x4201ea68.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d10740f09a6688e83eabe9b7e17dff1294bab01b59cdf003bb86438ee43997ba. */
/* Select OTA copy index using caller-supplied validity BYTES; no CRC or
 * state check here. Either NULL pointer returns-1 before reading flags. Cache
 * flags0 then1, treating every nonzero BYTE as true. Neither valid returns-1;
 * a single valid flag selects its index without reading sequences. Both valid
 * reads sequence0 then sequence1 and chooses unsigned min/max according to
 * the LOW BYTE select_maximum!=0. Equal sequences choose0. Numeric order has
 * no rollover handling; no record mutation, lock, log or signature check.
 */
int bootloader_common_select_otadata(const OtaSelectEntry entries[2],const unsigned char validity[2],unsigned char select_maximum)
{
    if (entries == 0 || validity == 0)
        return -1;
    unsigned char valid_first = *(const volatile unsigned char *)&validity[0];
    unsigned char valid_second = *(const volatile unsigned char *)&validity[1];
    if (valid_first == 0)
        return valid_second != 0 ? 1 : -1;
    if (valid_second == 0)
        return 0;
    unsigned int first = entries[0].sequence;
    unsigned int second = entries[1].sequence;
    unsigned int chosen = select_maximum != 0 ?
        (first > second ? first : second) : (first < second ? first : second);
    return chosen != first;
}
