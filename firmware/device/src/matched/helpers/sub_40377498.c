/* Native 0x40377498; 49 bytes; SHA-256 28719775ba1007e95cd1a53ada25b66ea608332f72b77a8350c1243115163e44. */
#include "device_extra.h"

unsigned sub_40377498(unsigned slot) {
    if (slot >= 6) return 0;
    struct endpoint_record *record=&endpoint_records_3fccf808[slot];
    return record->field4 || record->field219 || record->field287;
}
