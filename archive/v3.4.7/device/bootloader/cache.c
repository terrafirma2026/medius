#include "include/types.h"

/* Native bootloader entry: 0x403cd30c | s_cache_hal_init_ctx
 * Original-byte SHA-256: f3fe975b40a83d61bbed172441750876ae3249573b14cf1730aec7931a47489b
 */
/* Snapshots data then instruction autoload bit 2 into L1 byte fields, then
 * repeats fresh reads of the same hardware registers for L2 fields. No args,
 * result or cache enable/disable. Each hardware read has MEMW; SRAM byte stores
 * have no added barrier. L2 snapshots are retained even though this S3 path
 * subsequently uses L1. */
void s_cache_hal_init_ctx(void)
{
    bootloader_cache_context.l1.data_autoload=(boot_reg_read(0x600c404cU)>>2)&1U;
    bootloader_cache_context.l1.instruction_autoload=(boot_reg_read(0x600c40a0U)>>2)&1U;
    bootloader_cache_context.l2.data_autoload=(boot_reg_read(0x600c404cU)>>2)&1U;
    bootloader_cache_context.l2.instruction_autoload=(boot_reg_read(0x600c40a0U)>>2)&1U;
}

/* Native bootloader entry: 0x403cd348 | cache_hal_init
 * Original-byte SHA-256: 00cf721309464ad4303e08f7f8d94abed365d8cfed2362d959a416888b484c0b
 */
/* Refreshes the autoload context, captures instruction byte then data byte,
 * and enables ROM I-cache then D-cache with each captured byte shifted by two.
 * Performs eight native read/write bus-control updates, retaining writes that
 * leave a register unchanged. These enable both cores' instruction/data buses.
 * No arguments, result, cache invalidation or extra synchronization/readback. */
void cache_hal_init(void)
{
    s_cache_hal_init_ctx();
    uint32_t instruction=bootloader_cache_context.l1.instruction_autoload;
    uint32_t data=bootloader_cache_context.l1.data_autoload;
    Cache_Enable_ICache(instruction<<2);
    Cache_Enable_DCache(data<<2);
    uint32_t value=boot_reg_read(0x600c4064U);
    boot_reg_write(0x600c4064U,value);
    value=boot_reg_read(0x600c4004U);
    boot_reg_write(0x600c4004U,value&~2U);
    value=boot_reg_read(0x600c4064U);
    boot_reg_write(0x600c4064U,value&~1U);
    value=boot_reg_read(0x600c4004U);
    boot_reg_write(0x600c4004U,value);
    value=boot_reg_read(0x600c4064U);
    boot_reg_write(0x600c4064U,value);
    value=boot_reg_read(0x600c4004U);
    boot_reg_write(0x600c4004U,value&~1U);
    value=boot_reg_read(0x600c4064U);
    boot_reg_write(0x600c4064U,value&~2U);
    value=boot_reg_read(0x600c4004U);
    boot_reg_write(0x600c4004U,value);
}

/* Native bootloader entry: 0x403cd3d4 | cache_hal_disable
 * Original-byte SHA-256: aac4603caa751949968ac3a382252adfe7b6c1272cdc9559583d9dbfbe70a777
 */
/* Requires level 1 or aborts. types=0 disables only D-cache, types=1 only
 * I-cache, and every other word disables I-cache followed by D-cache. Ignores
 * both ROM return values. No saved-state update, lock or status return. */
void cache_hal_disable(unsigned int level,unsigned int types)
{
    if (level!=1U) abort();
    if (types!=0) {
        (void)Cache_Disable_ICache();
        if (types==1U) return;
    }
    (void)Cache_Disable_DCache();
}

/* Native bootloader entry: 0x403cd3fc | cache_hal_enable
 * Original-byte SHA-256: 35c08a465bbce064fcf1db5065c309f4d7dc53c5b986c3d27b9a2409054cf8f6
 */
/* Requires level 1 or aborts. Captures the data-autoload byte before testing
 * types, even for an instruction-only call. types=0 enables D-cache only;
 * types=1 enables I-cache only; every other word enables I then D. Passes the
 * saved bytes shifted by two to ROM. No context refresh, lock or status return. */
void cache_hal_enable(unsigned int level,unsigned int types)
{
    if (level!=1U) abort();
    uint32_t data=bootloader_cache_context.l1.data_autoload;
    if (types!=0) {
        uint32_t instruction=bootloader_cache_context.l1.instruction_autoload;
        Cache_Enable_ICache(instruction<<2);
        if (types==1U) return;
    }
    Cache_Enable_DCache(data<<2);
}
