#include "include/types.h"

/* Native bootloader entry: 0x403cd21c | mmu_hal_unmap_all
 * Original-byte SHA-256: 466ccccf4265e5b744199915153379ec00c61d48153c4098193a7324d8564489
 */
/* Invalidates all 512 flash-MMU entries by writing attribute 0x4000, then
 * repeats the same 512-entry pass at the same base, as this dual-core native
 * build does. The second pass is intentional. Each original hardware LOOP has
 * exactly 512 stores. No parameters, result, MEMW/ISYNC/DSYNC or cache flush;
 * these are volatile table writes, not boot_reg_write accesses. */
void mmu_hal_unmap_all(void)
{
    volatile uint32_t *table = (volatile uint32_t *)0x600c5000U;
    for (unsigned int entry = 0; entry < 512; ++entry) {
        table[entry] = 0x4000U;
    }
    for (unsigned int entry = 0; entry < 512; ++entry) {
        table[entry] = 0x4000U;
    }
}

/* Native bootloader entry: 0x403cd240 | mmu_hal_init
 * Original-byte SHA-256: ffb3ffcea8b3b843964ce8e2aa530e687f29f99fe66378cf9c8a4b8a90098c43
 */
/* Runs the ROM boot-cache initializer, then invalidates both native MMU
 * passes. The target's page-size setter compiles to no instructions here.
 * No parameters/result, local error check or application mapping is supplied. */
void mmu_hal_init(void)
{
    ROM_Boot_Cache_Init();
    mmu_hal_unmap_all();
}

/* Native bootloader entry: 0x403cd250 | mmu_hal_check_valid_ext_vaddr_region
 * Original-byte SHA-256: 168ee11b70e18a4fcd74442826904e6de080e35fe992d6b6e25e0cab834a5967
 */
/* Returns whether a wrapping unsigned span fits an admitted virtual window.
 * types bit 1 admits instruction [0x42000000,0x44000000), bit 0 admits data
 * [0x3c000000,0x3e000000); other bits are ignored. Tests start and last byte in
 * each enabled window and ORs the results. mmu_id is unused. Zero length has
 * the native start-1 behavior; no independent nonzero/overflow check or writes. */
bool mmu_hal_check_valid_ext_vaddr_region(uint32_t mmu_id,uint32_t address,uint32_t length,uint32_t types)
{
    (void)mmu_id;
    uint32_t last=address+length-1U;
    bool valid=false;
    if ((types&2U)!=0 && address-0x42000000U<0x02000000U) {
        valid=last-0x42000000U<=0x01ffffffU;
    }
    if ((types&1U)!=0) {
        bool data=address-0x3c000000U<0x02000000U && last-0x3c000000U<=0x01ffffffU;
        valid=valid|data;
    }
    return valid;
}

/* Native bootloader entry: 0x403cd2a0 | mmu_hal_map_region
 * Original-byte SHA-256: 96fa978e7e827f3792b97aa1dea159b080985f6a6b7ea6560f9558ab8937c089
 */
/* Maps aligned 64-KiB pages in the shared 512-entry MMU table at 0x600c5000.
 * Requires aligned virtual/physical bases, physical base/length/last-byte words
 * within 30 bits, and a valid instruction/data virtual span; failure aborts.
 * Writes rounded-up length to the required output pointer BEFORE table writes.
 * target=1 uses flash attributes; every other target sets bit 15. Ignores mmu_id
 * beyond forwarding it to the validator. Uses virtual bits 16..24 as entry ID,
 * increments physical page numbers and writes volatile words without MEMW.
 * No capacity/target-enum check, lock, cache operation or status result. */
void mmu_hal_map_region(unsigned int mmu_id,unsigned int target,uint32_t virtual_address,
                         uint32_t physical_address,uint32_t length,uint32_t *actual_length)
{
    if (((virtual_address|physical_address)&0xffffU)!=0) abort();
    uint32_t physical_last=physical_address+length-1U;
    if ((physical_last|physical_address|length)>0x3fffffffU) abort();
    if (!mmu_hal_check_valid_ext_vaddr_region(mmu_id,virtual_address,length,3)) abort();
    uint32_t rounded=(length+0xffffU)&0xffff0000U;
    *(volatile uint32_t *)actual_length=rounded;
    uint32_t physical_page=physical_address>>16;
    uint32_t attributes=target==1U ? 0 : 0x8000U;
    uint32_t end=virtual_address+rounded;
    volatile uint32_t *table=(volatile uint32_t *)0x600c5000U;
    while (virtual_address!=end) {
        table[(virtual_address>>16)&0x1ffU]=attributes|physical_page;
        virtual_address+=0x10000U;
        physical_page+=1U;
    }
}
