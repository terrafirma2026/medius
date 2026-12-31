#include <stddef.h>
#include <stdint.h>

/* 0x42026560. Apply this image's partition type and subtype rules. */
unsigned is_partition_encrypted(unsigned encrypted, unsigned type, unsigned subtype)
{
    
    if (type == 0 || type == 2 || type == 3) return 1;
    unsigned required = type == 1 && (subtype == 0 || subtype == 4 || subtype == 0x90);
    return encrypted | required;
}
