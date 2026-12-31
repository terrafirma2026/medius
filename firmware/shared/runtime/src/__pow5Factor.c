/* Native v3.6.2 source identity:
 * host: 0x420255c4, 48 bytes, SHA-256 1cb1b49ce38dba5a7a41cadd82d0dc062d7f53f3815b81844b4aa25a91907936
 * device: 0x42027a30, 48 bytes, SHA-256 88f166438816300de8286d8ca233a7689159d55c7432d4930ee3cf1ef2f1948f
 */
#include "runtime.h"

unsigned int __pow5Factor(uint64_t value) {
    unsigned int count = 0;
    for (;;) {
        value *= UINT64_C(0xcccccccccccccccd);
        if (value > UINT64_C(0x3333333333333333)) return count;
        count++;
    }
}
