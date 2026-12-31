/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201ff8c. 1 conflicting call view(s).
 * SHA-256 0b3237e7db34b7b9a4eabfc8c13d014f422b9d103d49dff3bb588f0ed2a0d63d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ff8c FUN_4201ff8c */

undefined4 fw_bootloader_common_check_chip_revision_validity(int param_1, char param_2)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;

  if (param_1 != 0) {
    uVar1 = fw_efuse_hal_chip_revision();
    uVar4 = (uint)*(ushort *)(param_1 + 0xf);
    if (uVar1 < uVar4) {
      uVar2 = fw_esp_log_timestamp();
      pcVar5 = "E (%lu) %s: chip revision check failed. Required >= v%d.%d, found v%d.%d.\n";
    }
    else {
      if ((((param_2 == '\0') ||
           (uVar4 = (uint)*(ushort *)(param_1 + 0x11), 0xfffd < (uVar4 - 1 & 0xffff))) ||
          (uVar1 <= uVar4)) || (iVar3 = fw_efuse_hal_get_disable_wafer_version_major(), iVar3 != 0)) {
        return 1;
      }
      uVar2 = fw_esp_log_timestamp();
      pcVar5 = "E (%lu) %s: chip revision check failed. Required <= v%d.%d, found v%d.%d.\n";
    }
    fw_esp_log__gh_args9(1,"boot_comm",pcVar5,uVar2,"boot_comm",uVar4 / 100,uVar4 % 100,uVar1 / 100,
                 uVar1 % 100);
  }
  return 0;
}

/* Native entry 0x42020078. 0 conflicting call view(s).
 * SHA-256 ec22712dad9ea887184aa4558262c746246d0f1448694f315e1ffad4480b796e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020078 FUN_42020078 */

undefined4 fw_bootloader_common_ota_select_crc(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1,4);
  return uVar1;
}

/* Native entry 0x4202008c. 0 conflicting call view(s).
 * SHA-256 a3cff33d8f9b0143487241064a7949abc6f0fe7bd5ffcf2e11b800be54a3c1d2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202008c FUN_4202008c */

bool fw_bootloader_common_ota_select_valid(int *param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  if ((*param_1 != -1) && (1 < param_1[6] - 3U)) {
    iVar2 = param_1[7];
    iVar3 = r_lld_con_frm_isr_hook(0xffffffff,param_1,4);
    bVar1 = iVar2 == iVar3;
  }
  return bVar1;
}

/* Native entry 0x420200b8. 0 conflicting call view(s).
 * SHA-256 aa0d9f04449ae084d24a2f1fc2b0d71561be359cf9445650b790777882928117 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420200b8 FUN_420200b8 */

uint fw_bootloader_common_get_active_otadata(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == (uint *)0x0) {
LAB_420200bd:
    uVar1 = 0xffffffff;
  }
  else {
    if (((*param_1 == 0xffffffff) || (param_1[6] - 3 < 2)) ||
       (uVar2 = param_1[7], uVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1,4), uVar2 != uVar1)) {
      if (param_1[8] == 0xffffffff) goto LAB_420200bd;
      iVar3 = 0;
    }
    else {
      if (param_1[8] == 0xffffffff) {
        return 0;
      }
      iVar3 = 1;
    }
    if ((param_1[0xe] - 3 < 2) ||
       (uVar2 = param_1[0xf], uVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1 + 8,4),
       uVar2 != uVar1)) {
      uVar1 = iVar3 - 1;
    }
    else {
      uVar1 = 1;
      if (iVar3 != 0) {
        uVar1 = (uint)(*param_1 < param_1[8]);
      }
    }
  }
  return uVar1;
}

/* Native entry 0x42020134. 2 conflicting call view(s).
 * SHA-256 0a3e64949f0c25b945f46df86cf0bebd1409294a472163dbef29c8cba8534754 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020134 FUN_42020134 */

undefined4 fw_bootloader_common_check_efuse_blk_validity(uint param_1, uint param_2)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = fw_efuse_hal_blk_version();
  if ((param_1 == 0xffff) || (param_1 <= uVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args9(1,"boot_comm",
                 "E (%lu) %s: Image requires efuse blk rev >= v%lu.%lu, but chip is v%lu.%lu\n",
                 uVar2,"boot_comm",param_1 / 100,param_1 % 100,uVar1 / 100,uVar1 % 100);
    uVar2 = 0xffffffff;
  }
  if (((param_2 != 0xffff && param_2 != 0) && (param_2 < uVar1)) &&
     (iVar3 = fw_efuse_hal_get_disable_blk_version_major(), iVar3 == 0)) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args9(1,"boot_comm",
                 "E (%lu) %s: Image requires efuse blk rev <= v%lu.%lu, but chip is v%lu.%lu\n",
                 uVar2,"boot_comm",param_2 / 100,param_2 % 100,uVar1 / 100,uVar1 % 100);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

/* Native entry 0x42020204. 1 conflicting call view(s).
 * SHA-256 4f6f2183eb43206ababee4827f3996f9e675d1da221a56f6811bf17bf9a1e79c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020204 FUN_42020204 */

int fw_bootloader_common_check_chip_validity(int param_1, int param_2)
{
  undefined4 uVar1;
  int iVar2;

  if (*(short *)(param_1 + 0xc) == 9) {
    if (param_2 == 1) {
      iVar2 = fw_bootloader_common_check_chip_revision_validity(param_1,1);
      iVar2 = iVar2 + -1;
    }
    else {
      iVar2 = 0;
      if (param_2 == 0) {
        iVar2 = fw_bootloader_common_check_chip_revision_validity(param_1,0);
        iVar2 = iVar2 + -1;
      }
    }
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"boot_comm","E (%lu) %s: mismatch chip ID, expected %d, found %d\n",uVar1,
                 "boot_comm",9,*(undefined2 *)(param_1 + 0xc));
    iVar2 = -1;
  }
  return iVar2;
}

/* Native entry 0x42020278. 0 conflicting call view(s).
 * SHA-256 166f5aef8d14a62cbc63a5ef87f52d7d67ab29d92f6c994c4bd6e684f7dc84df */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020278 FUN_42020278 */

undefined4 fw_bootloader_mmap_get_free_pages(void)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_mmap_get_free_pages(0);
  return uVar1;
}

/* Native entry 0x42020284. 1 conflicting call view(s).
 * SHA-256 c8aa3e785455f84b740077e7f256f5c55cde1558022b7956f92dd7edb754012e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020284 FUN_42020284 */

uint fw_bootloader_mmap(uint param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  iVar1 = DAT_3fcb3174;
  memw();
  memw();
  if (DAT_3fcd5d88 == 0) {
    uVar3 = param_1 & 0xffff;
    iVar4 = fw_spi_flash_mmap__gh_args3(param_1 & 0xffff0000,uVar3 + param_2,2);
    if (iVar4 == 0) goto LAB_42020312;
    if (DAT_3fca5bc0 != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: spi_flash_mmap failed: 0x%x\n",uVar2,"bootloader_mmap",iVar4);
    }
  }
  else if (DAT_3fca5bc0 != 0) {
    uVar2 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: tried to bootloader_mmap twice\n",uVar2,"bootloader_mmap");
  }
  uVar3 = 0;
LAB_42020312:
  memw();
  memw();
  if (iVar1 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x4202032c. 1 conflicting call view(s).
 * SHA-256 eee10cac0f04a2f1531d07913ef35445b30af89f086a982f7fb0be49ec8dab07 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202032c FUN_4202032c */

void fw_bootloader_munmap(int param_1)
{
  if ((param_1 != 0) && (DAT_3fcd5d88 != 0)) {
    fw_spi_flash_munmap__gh_args0();
  }
  DAT_3fcd5d88 = 0;
  return;
}

/* Native entry 0x42020348. 0 conflicting call view(s).
 * SHA-256 c3a823801b41fc5f6768ec668008a181ebd50119e86f5920f40cded80fd5d5a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020348 FUN_42020348 */

undefined4 fw_bootloader_flash_read(undefined4 param_1, undefined4 param_2, undefined4 param_3, char param_4)
{
  int iVar1;
  undefined4 uVar2;

  if ((param_4 == '\0') || (iVar1 = fw_esp_efuse_is_flash_encryption_enabled(), iVar1 == 0)) {
    uVar2 = fw_esp_flash_read(0,param_2,param_1,param_3);
  }
  else {
    uVar2 = fw_esp_flash_read_encrypted(0,param_1,param_2,param_3);
  }
  return uVar2;
}

/* Native entry 0x42020380. 0 conflicting call view(s).
 * SHA-256 554ee56ce070f383cf88988dff75592780ab0faeda0e6d9e693ed36e114e7ba3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020380 FUN_42020380 */

void fw_bootloader_flash_update_id(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = DAT_3fceffe4;
  uVar2 = fw_bootloader_read_flash_id();
  *puVar1 = uVar2;
  return;
}

/* Native entry 0x42020394. 5 conflicting call view(s).
 * SHA-256 a29240a902b7257fce0abedb21c86e33bea6b46a38cb22fdb1b60e29493b8368 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020394 FUN_42020394 */

undefined4 fw_esp_partition_table_verify(short *param_1, char param_2, int *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_8c[4];
      undefined1 auStack_8c[88];
      undefined1 auStack_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;

  memw();
  uVar3 = *(uint *)(DAT_3fceffe4 + 4);
  uVar5 = 0;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  *param_3 = 0;
  iVar6 = 0;
  psVar4 = param_1;
  do {
    sVar1 = *psVar4;
    if (sVar1 == 0x50aa) {
      if ((uVar3 < *(uint *)(psVar4 + 2)) || (uVar3 - *(uint *)(psVar4 + 2) < *(uint *)(psVar4 + 4))
         ) {
        if (param_2 != '\0') {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args9(1,"flash_parts",
                       "E (%lu) %s: partition %d invalid - offset 0x%lx size 0x%lx exceeds flash chip size 0x%lx\n"
                       ,uVar2,"flash_parts",uVar5,*(undefined4 *)(psVar4 + 2),
                       *(undefined4 *)(psVar4 + 4),uVar3);
        }
        uVar2 = 0x104;
        goto LAB_4202051f;
      }
    }
    else {
      if (sVar1 != -0x1415) {
        if ((((uVar5 == 0) || (sVar1 != -1)) || ((char)psVar4[1] != -1)) ||
           (*(char *)((int)psVar4 + 3) != -1)) {
          if (param_2 != '\0') {
            uVar2 = fw_esp_log_timestamp();
            fw_esp_log__gh_args7(1,"flash_parts","E (%lu) %s: partition %d invalid magic number 0x%x\n",
                         uVar2,"flash_parts",uVar5,*psVar4);
          }
          goto LAB_420204e5;
        }
        *param_3 = uVar5 - iVar6;
        uVar2 = 0;
        goto LAB_4202051f;
      }
      if (iVar6 != 0) {
        if (param_2 != '\0') {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(1,"flash_parts","E (%lu) %s: Only one MD5 checksum is allowed\n",uVar2,
                       "flash_parts");
        }
        goto LAB_420204e5;
      }
      MD5Init(frame.auStack_8c);
      r_llc_rem_phy_upd_proc_continue_hook(frame.auStack_8c,param_1,(uVar5 & 0xffff) << 5);
      MD5Final(frame.auStack_34,frame.auStack_8c);
      iVar6 = memcmp(psVar4 + 8,frame.auStack_34,0x10);
      if (iVar6 != 0) {
        if (param_2 != '\0') {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(1,"flash_parts","E (%lu) %s: Incorrect MD5 checksum\n",uVar2,"flash_parts");
        }
        goto LAB_420204e5;
      }
      iVar6 = 1;
    }
    uVar5 = uVar5 + 1;
    psVar4 = psVar4 + 0x10;
  } while (uVar5 != 0x60);
  if (param_2 != '\0') {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,"flash_parts","E (%lu) %s: partition table has no terminating entry, not valid\n"
                 ,uVar2,"flash_parts");
  }
LAB_420204e5:
  uVar2 = 0x103;
LAB_4202051f:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42020538. 1 conflicting call view(s).
 * SHA-256 476a236f9c6a7ea54b148925c88584079024ab6127ea09f4995e8726f1546511 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020538 FUN_42020538 */

int fw_process_checksum(int param_1, uint param_2, int *param_3, int param_4, uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_35[3];
      byte bStack_35;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  memw();
  iVar4 = param_3[0x37];
  frame.uStack_34 = 0;
  frame.uStack_30 = 0;
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  uVar5 = iVar4 + 0x10U & 0xfffffff0;
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((param_1 != 0) || ((param_5 ^ 1) != 0)) {
    iVar3 = uVar5 - iVar4;
    iVar4 = fw_bootloader_flash_read(iVar4 + *param_3,&frame.uStack_34,iVar3,1);
    if (iVar4 != 0) goto LAB_420205fd;
    bVar1 = (&frame.bStack_35)[iVar3];
    uVar5 = (param_2 >> 0x18 ^ param_2 >> 0x10 ^ param_2 ^ param_2 >> 8) & 0xff;
    if ((bVar1 != uVar5) && ((param_5 ^ 1) != 0)) {
      if (param_4 == 0) {
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,"esp_image","E (%lu) %s: Checksum failed. Calculated 0x%x read 0x%x\n",uVar2,
                     "esp_image",uVar5,(uint)bVar1);
      }
      iVar4 = 0x2002;
      goto LAB_420205fd;
    }
    if (param_1 != 0) {
      fw_bootloader_sha256_data(param_1,&frame.uStack_34,iVar3);
    }
    uVar5 = iVar3 + param_3[0x37];
  }
  param_3[0x37] = uVar5;
  iVar4 = 0;
LAB_420205fd:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x42020618. 1 conflicting call view(s).
 * SHA-256 e7b42e98bf93dee8fceade97f7508bef14893b745a4ba858d49354b7be459092 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020618 FUN_42020618 */

int fw_process_image_header(int *param_1, int param_2, int *param_3, int param_4, int param_5)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  bzero(param_1,0x108);
  piVar4 = param_1 + 1;
  *param_1 = param_2;
  iVar1 = fw_bootloader_flash_read(param_2,piVar4,0x18,1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_4 == 0) {
LAB_420206ce:
    param_1[0x37] = 0x18;
    iVar1 = 0;
  }
  else {
    if ((*(char *)((int)param_1 + 0x1b) != '\0') && (param_3 != (int *)0x0)) {
      iVar1 = fw_bootloader_sha256_start();
      *param_3 = iVar1;
      if (iVar1 == 0) {
        return 0x101;
      }
      fw_bootloader_sha256_data(iVar1,piVar4,0x18);
    }
    iVar1 = *param_1;
    if ((char)param_1[1] == -0x17) {
      uVar2 = 0;
      if ((iVar1 != 0) && (uVar2 = 1, DAT_3fcd5d8c == iVar1)) {
        uVar2 = 0;
      }
      iVar3 = fw_bootloader_common_check_chip_validity(piVar4,uVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*(byte *)((int)param_1 + 5) < 0x11) goto LAB_420206ce;
      if (param_5 == 0) {
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,"esp_image","E (%lu) %s: image at 0x%lx segment count %d exceeds max %d\n",
                     uVar2,"esp_image",iVar1,*(undefined1 *)((int)param_1 + 5),0x10);
      }
    }
    else if (param_5 == 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log(1,"esp_image",
                   "E (%lu) %s: image at 0x%lx has invalid magic byte (nothing flashed here?)\n",
                   uVar2,"esp_image",iVar1);
    }
    iVar1 = 0x2002;
  }
  return iVar1;
}

/* Native entry 0x420206e4. 5 conflicting call view(s).
 * SHA-256 83909d8bbad5edc2da2d50f50fc9196a7de466942e6092a738919dbeb7d07b95 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420206e4 FUN_420206e4 */

int fw_process_segments(uint *param_1, int param_2, int param_3, uint *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_44[4];
      int iStack_44;
      byte pad_1_puStack_34[12];
      uint *puStack_34;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  uVar14 = *param_1;
  uVar7 = uVar14 + param_1[0x37];
  uVar13 = uVar7;
  if (*(char *)((int)param_1 + 5) != '\0') {
    frame.puStack_34 = param_1 + 0x27;
    puVar8 = param_1 + 7;
    frame.iStack_44 = 0;
    do {
      iVar2 = fw_bootloader_flash_read(uVar13,puVar8,8,1);
      if (iVar2 != 0) {
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log(1,"esp_image","E (%lu) %s: bootloader_flash_read failed at 0x%08lx\n",uVar3,
                     "esp_image",uVar13);
        return iVar2;
      }
      if (param_3 != 0) {
        fw_bootloader_sha256_data(param_3,puVar8,8);
      }
      uVar14 = puVar8[1];
      if ((uVar14 & 3) != 0) {
        if (param_2 == 0) {
          uVar3 = fw_esp_log_timestamp();
          fw_esp_log(1,"esp_image","E (%lu) %s: invalid segment length 0x%lx\n",uVar3,"esp_image",
                       param_1[frame.iStack_44 * 2 + 8]);
        }
        goto LAB_420209c4;
      }
      uVar5 = *puVar8;
      param_1[0x41] = 0x10000;
      uVar13 = uVar13 + 8;
      if ((uVar5 + 0xbe000000 < 0x2000000) || (uVar5 + 0xc4000000 < 0x2000000)) {
        if (((uVar5 ^ uVar13) & 0xffff) != 0) {
          if (param_2 == 0) {
            uVar3 = fw_esp_log_timestamp();
            fw_esp_log__gh_args8(1,"esp_image",
                         "E (%lu) %s: Segment %d load address 0x%08lx, doesn\'t match data 0x%08lx\n"
                         ,uVar3,"esp_image",frame.iStack_44,uVar5,uVar13);
          }
          goto LAB_420209c4;
        }
        if (param_2 == 0) {
          uVar3 = fw_esp_log_timestamp();
          pcVar12 = "map";
          goto LAB_420207f4;
        }
      }
      else if (param_2 == 0) {
        uVar3 = fw_esp_log_timestamp();
        pcVar12 = "";
LAB_420207f4:
        fw_esp_log__gh_args11(3,"esp_image",
                     "I (%lu) %s: segment %d: paddr=%08lx vaddr=%08x size=%05lxh (%6lu) %s\n",uVar3,
                     "esp_image",frame.iStack_44,uVar13,uVar5,uVar14,uVar14,pcVar12);
      }
      uVar5 = fw_bootloader_mmap_get_free_pages();
      if (uVar14 != 0) {
        bVar1 = true;
        uVar10 = uVar13;
        do {
          uVar11 = (uint)((uVar10 & 0xffff) != 0);
          if (uVar5 <= uVar11) {
LAB_42020854:
            uVar3 = fw_esp_log_timestamp();
            fw_esp_log__gh_args5(1,"esp_image","E (%lu) %s: No free MMU pages are available\n",uVar3,
                         "esp_image");
            return 0x101;
          }
          uVar11 = uVar5 - uVar11;
          if (uVar11 >> 0x10 != 0) {
            if (param_4 != (uint *)0x0) {
              uVar11 = uVar14;
              goto LAB_42020886;
            }
            break;
          }
LAB_42020872:
          uVar11 = uVar11 * 0x10000;
          uVar11 = (uVar11 < uVar14) * uVar11 + (uVar11 >= uVar14) * uVar14;
          if (param_4 != (uint *)0x0) {
LAB_42020886:
            puVar4 = (uint *)fw_bootloader_mmap(uVar10,uVar11);
            if (puVar4 == (uint *)0x0) {
              uVar3 = fw_esp_log_timestamp();
              fw_esp_log__gh_args7(1,"esp_image","E (%lu) %s: bootloader_mmap(0x%lx, 0x%lx) failed\n",uVar3,
                           "esp_image",uVar10,uVar11);
              return -1;
            }
            if ((((frame.iStack_44 == 0) && (bVar1)) && (*param_1 != 0)) &&
               ((*param_1 != DAT_3fcd5d8c &&
                (iVar2 = fw_bootloader_common_check_efuse_blk_validity((short)puVar4[0x2c],*(undefined2 *)((int)puVar4 + 0xb2)),
                iVar2 != 0)))) {
              fw_bootloader_munmap(puVar4);
              return iVar2;
            }
            if (uVar11 != 0) {
              uVar9 = 0;
              puVar6 = puVar4;
              do {
                *param_4 = *param_4 ^ *puVar6;
                if ((param_3 != 0) && ((uVar9 & 0x3ff) == 0)) {
                  uVar15 = uVar11 - uVar9;
                  fw_bootloader_sha256_data(param_3,puVar6,
                               (uVar15 < 0x400) * uVar15 + (uint)(uVar15 >= 0x400) * 0x400);
                }
                uVar9 = uVar9 + 4;
                puVar6 = puVar6 + 1;
              } while (uVar9 < uVar11);
              fw_bootloader_munmap(puVar4);
              goto LAB_42020960;
            }
            fw_bootloader_munmap(puVar4);
            uVar11 = (uint)((uVar10 & 0xffff) != 0);
            if (uVar5 <= uVar11) goto LAB_42020854;
            uVar11 = uVar5 - uVar11;
            bVar1 = false;
            if (uVar11 >> 0x10 != 0) goto LAB_4202087a;
            goto LAB_42020872;
          }
LAB_42020960:
          uVar14 = uVar14 - uVar11;
          uVar10 = uVar10 + uVar11;
          bVar1 = false;
        } while (uVar14 != 0);
      }
      *frame.puStack_34 = uVar13;
      frame.iStack_44 = frame.iStack_44 + 1;
      uVar13 = uVar13 + puVar8[1];
      frame.puStack_34 = frame.puStack_34 + 1;
      puVar8 = puVar8 + 2;
    } while (frame.iStack_44 < (int)(uint)*(byte *)((int)param_1 + 5));
    uVar14 = *param_1;
  }
  if (uVar13 < uVar14) {
    if (param_2 == 0) {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(1,"esp_image","E (%lu) %s: image offset has wrapped\n",uVar3,"esp_image");
    }
LAB_420209c4:
    iVar2 = 0x2002;
  }
  else {
    iVar2 = 0;
    param_1[0x37] = (param_1[0x37] - uVar7) + uVar13;
  }
  return iVar2;
LAB_4202087a:
  uVar11 = uVar14;
  goto LAB_42020886;
}

/* Native entry 0x42020a28. 1 conflicting call view(s).
 * SHA-256 3e844d1920879fc5fea04cd5ff090095e799d8c4cbd2b03bc30e0d827e841877 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020a28 FUN_42020a28 */

int fw_process_appended_hash_and_sig(int *param_1, uint param_2, int param_3)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = param_1[0x37];
  if (*(char *)((int)param_1 + 0x1b) != '\0') {
    iVar1 = fw_bootloader_flash_read(uVar3 + *param_1,param_1 + 0x38,0x20,1);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar3 = param_1[0x37] + 0x20;
    param_1[0x37] = uVar3;
  }
  iVar1 = 0;
  if (param_2 < uVar3) {
    if (param_3 == 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"esp_image",
                   "E (%lu) %s: Image length %lu doesn\'t fit in partition length %lu\n",uVar2,
                   "esp_image",uVar3,param_2);
    }
    iVar1 = 0x2002;
  }
  return iVar1;
}

/* Native entry 0x42020a7c. 4 conflicting call view(s).
 * SHA-256 c87f9a1d3adea5567d2ecf608d9af3b727b4be1d41e3bf296af84ddc26520987 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020a7c FUN_42020a7c */

int fw_image_load(int param_1, int *param_2, void *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_4c[4];
      undefined4 uStack_4c;
      int iStack_48;
      undefined4 local_44[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.iStack_48 = 0;
  frame.uStack_4c = 0xef;
  iVar1 = 0x102;
  if (param_3 == (void *)0x0 || param_2 == (int *)0x0) goto LAB_42020bb8;
  iVar1 = *param_2;
  uVar5 = (uint)(param_1 == 1);
  piVar4 = (int *)0x0;
  piVar7 = piVar4;
  if ((iVar1 != 0) && (iVar1 != DAT_3fcd5d8c)) {
    piVar4 = (int *)0x1;
    piVar7 = &frame.iStack_48;
  }
  uVar10 = 0;
  uVar8 = uVar5;
  iVar1 = fw_process_image_header__gh_args4(param_3,iVar1,piVar7,1);
  iVar2 = frame.iStack_48;
  if (iVar1 == 0) {
    uVar10 = uVar10 & 0xffffcfff;
    iVar1 = fw_process_segments(param_3,uVar5,frame.iStack_48,&frame.uStack_4c);
    if (iVar1 != 0) goto LAB_42020ba3;
    rer(uVar8);
    uVar10 = uVar10 & 0xffffcfff;
    iVar1 = fw_process_checksum(iVar2,frame.uStack_4c,param_3,uVar5,uVar8 & 1);
    if (iVar1 != 0) goto LAB_42020ba3;
    uVar10 = uVar10 & 0xffffcfff;
    iVar1 = fw_process_appended_hash_and_sig(param_3,param_2[1],uVar5);
    if (iVar1 != 0) goto LAB_42020ba3;
    if (piVar4 == (int *)0x0) {
      if (iVar2 == 0) goto LAB_42020bb8;
LAB_42020b38:
      fw_bootloader_sha256_finish(iVar2,0);
      goto LAB_42020bb8;
    }
    if (iVar2 == 0) goto LAB_42020bb8;
    uVar5 = rer(0x10200c);
    if ((uVar5 & 1) != 0) goto LAB_42020b38;
    puVar6 = frame.local_44;
    iVar9 = 7;
    while( true ) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
      iVar9 = iVar9 + -1;
    }
    fw_bootloader_sha256_finish(iVar2,frame.local_44);
    fw_bootloader_debug_buffer__gh_args3(frame.local_44,0x20,"Calculated hash");
    iVar2 = memcmp((void *)((int)param_3 + 0xe0),frame.local_44,0x20);
    if (iVar2 == 0) goto LAB_42020bb8;
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,"esp_image","E (%lu) %s: Image hash failed - image is corrupt\n",uVar3,
                 "esp_image");
    fw_bootloader_debug_buffer__gh_args3((void *)((int)param_3 + 0xe0),0x20,"Expected hash");
    iVar1 = 0x2002;
  }
  else {
LAB_42020ba3:
    if (iVar2 != 0) {
      fw_bootloader_sha256_finish(iVar2,0);
    }
  }
  bzero(param_3,0x108);
LAB_42020bb8:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x42020bd0. 1 conflicting call view(s).
 * SHA-256 316f43fd09561a364f2b8ac9fbbae1008d51af36a5fe8f395f0899bf3e55c8b1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020bd0 FUN_42020bd0 */

void fw_esp_image_bootloader_offset_set(undefined4 param_1)
{
  undefined4 uVar1;

  DAT_3fcd5d8c = param_1;
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args7(3,"esp_image","I (%lu) %s: Bootloader offsets for PRIMARY: 0x%x, Secondary: 0x%lx\n",
               uVar1,"esp_image",0,DAT_3fcd5d8c);
  return;
}

/* Native entry 0x42020bfc. 0 conflicting call view(s).
 * SHA-256 f5f7e15ead693b4fbfe9bad35dee9f9021e88d13d19648eb13f5e7d42cd1ebba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020bfc FUN_42020bfc */

undefined4 fw_esp_image_verify(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw_image_load(param_1,param_2,param_3);
  return uVar1;
}

/* Native entry 0x42020c0c. 0 conflicting call view(s).
 * SHA-256 91db1e177c28a1bf32972c4574c3afd76101b8fac0c49fb892dc39fde219eff3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020c0c FUN_42020c0c */

undefined4 * fw_bootloader_sha256_start(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  puVar1 = (undefined4 *)fw_malloc(0x60);
  if (puVar1 != (undefined4 *)0x0) {
    iVar3 = 0x17;
    puVar2 = puVar1;
    while( true ) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
      iVar3 = iVar3 + -1;
    }
    iVar3 = fw_psa_hash_setup(puVar1,0x2000009);
    if (iVar3 == 0) {
      return puVar1;
    }
    fw_free(puVar1);
  }
  return (undefined4 *)0x0;
}

/* Native entry 0x42020c44. 1 conflicting call view(s).
 * SHA-256 04a7d55a84785c82f9d8db29798cb028adb428179952b21241fe6ca30050b991 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020c44 FUN_42020c44 */

void fw_bootloader_sha256_data(int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = fw_psa_hash_update(param_1,param_2,param_3), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  return;
}

/* Native entry 0x42020c68. 2 conflicting call view(s).
 * SHA-256 001af6f89a80d8d8e5ce76fefaa9a7dfbbd91795cbcecb59e07d30abb99fd89d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020c68 FUN_42020c68 */

void fw_bootloader_sha256_finish(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_1 == 0) {
LAB_42020c7e:
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  if (param_2 == 0) {
    fw_psa_hash_abort__gh_args2(param_1,0);
  }
  else {
    iVar1 = fw_psa_hash_finish(param_1,param_2,0x20,&frame.iStack_28);
    if ((iVar1 != 0) || (frame.iStack_28 != 0x20)) goto LAB_42020c7e;
  }
  fw_free(param_1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42026648. 0 conflicting call view(s).
 * SHA-256 1f3daa1e4ab614b1957d3167fdbf3e872c7425150309731f2654b3e6820bf707 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026648 FUN_42026648 */

uint fw_bootloader_common_select_otadata(uint *param_1, char *param_2, char param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if ((param_1 == (uint *)0x0) || (param_2 == (char *)0x0 || param_1 == (uint *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else if (*param_2 == '\0') {
    uVar1 = 0xffffffff;
    if (param_2[1] != '\0') {
      uVar1 = 1;
    }
  }
  else if (param_2[1] == '\0') {
    uVar1 = 0;
  }
  else {
    uVar3 = *param_1;
    uVar2 = param_1[8];
    uVar1 = (uVar3 < uVar2) * uVar3 + (uVar3 >= uVar2) * uVar2;
    if (param_3 != '\0') {
      uVar1 = (uVar3 < uVar2) * uVar2 + (uVar3 >= uVar2) * uVar3;
    }
    uVar1 = (uint)(uVar1 != uVar3);
  }
  return uVar1;
}

/* Native entry 0x42026694. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026694 FUN_42026694 */

void fw_bootloader_debug_buffer(void)
{
  return;
}

