/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42021464. 1 conflicting call view(s).
 * SHA-256 e1a0a8557eff00ef67b495ded774b9566bf56380709e95c3db69c779b91a8026 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021464 FUN_42021464 */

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

/* Native entry 0x42021544. 0 conflicting call view(s).
 * SHA-256 9e9c20c30d841f9247b2bf5dc1320306ef9b6243ec07e616afc29374777fb333 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021544 FUN_42021544 */

undefined4 fw_bootloader_common_ota_select_crc(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1,4);
  return uVar1;
}

/* Native entry 0x42021558. 0 conflicting call view(s).
 * SHA-256 d20f36ec4d1ca176d1e0b9b306ba7a807ca4fe46326e3b8090ed833635b6dbba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021558 FUN_42021558 */

bool fw_bootloader_common_ota_select_valid(int param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = fw_bootloader_common_ota_select_invalid(param_1);
  bVar1 = false;
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x1c);
    iVar3 = fw_bootloader_common_ota_select_crc(param_1);
    bVar1 = iVar2 == iVar3;
  }
  return bVar1;
}

/* Native entry 0x4202157c. 2 conflicting call view(s).
 * SHA-256 c783f735860aff050aa760b84d82f55e096819d3ba735051a2f4aacbf00068da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202157c FUN_4202157c */

undefined4 fw_bootloader_common_check_efuse_blk_validity(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = fw_efuse_hal_blk_version();
  if ((param_1 == 0xffff) || (param_1 <= uVar1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args9(1,"boot_comm",
                 "E (%lu) %s: Image requires efuse blk rev >= v%lu.%lu, but chip is v%lu.%lu\n",
                 uVar3,"boot_comm",param_1 / 100,param_1 % 100,uVar1 / 100,uVar1 % 100);
    uVar3 = 0xffffffff;
  }
  if (((param_2 != 0xffff && param_2 != 0) && (param_2 < uVar1)) &&
     (iVar2 = fw_efuse_hal_get_disable_blk_version_major(), iVar2 == 0)) {
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args9(1,"boot_comm",
                 "E (%lu) %s: Image requires efuse blk rev <= v%lu.%lu, but chip is v%lu.%lu\n",
                 uVar3,"boot_comm",param_2 / 100,param_2 % 100,uVar1 / 100,uVar1 % 100);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

/* Native entry 0x4202163c. 1 conflicting call view(s).
 * SHA-256 8e241e57be66c2002377b1c6ecc17492540eaa17dbd1ee3ddd990615529d1cd7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202163c FUN_4202163c */

int fw_bootloader_common_check_chip_validity(int param_1, int param_2)
{
  undefined4 uVar1;
  int iVar2;

  if (*(short *)(param_1 + 0xc) == 9) {
    uVar1 = 1;
    if (param_2 != 1) {
      if (param_2 != 0) {
        return 0;
      }
      uVar1 = 0;
    }
    iVar2 = fw_bootloader_common_check_chip_revision_validity(param_1,uVar1);
    iVar2 = iVar2 + -1;
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"boot_comm","E (%lu) %s: mismatch chip ID, expected %d, found %d\n",uVar1,
                 "boot_comm",9,*(undefined2 *)(param_1 + 0xc));
    iVar2 = -1;
  }
  return iVar2;
}

/* Native entry 0x42021694. 0 conflicting call view(s).
 * SHA-256 9a1ca7f77c1e5d3c29942ebb8f97ca79b3d18f06092f7410f21974c65aa41b89 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021694 FUN_42021694 */

undefined4 fw_bootloader_common_get_active_otadata(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_26[2];
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  uVar1 = 0xffffffff;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 != 0) {
    frame.uStack_26 = fw_bootloader_common_ota_select_valid(param_1);
    frame.uStack_25 = fw_bootloader_common_ota_select_valid(param_1 + 0x20);
    uVar1 = fw_bootloader_common_select_otadata(param_1,&frame.uStack_26,1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x420216e8. 0 conflicting call view(s).
 * SHA-256 dc3ffaf2d007d7b451d2119cca8dea3fcfb0199257694518fc56db5c8ca12dd0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420216e8 FUN_420216e8 */

undefined4 fw_bootloader_mmap_get_free_pages(void)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_mmap_get_free_pages(0);
  return uVar1;
}

/* Native entry 0x420216f8. 1 conflicting call view(s).
 * SHA-256 65f2c5be7c2fba949638a925f390cc38e420ab571f4056a1101f578335cff76a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420216f8 FUN_420216f8 */

uint fw_bootloader_mmap(uint param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  iVar1 = DAT_3fcc68c8;
  memw();
  memw();
  if (DAT_3fcd6824 == 0) {
    uVar3 = param_1 & 0xffff;
    iVar4 = fw_spi_flash_mmap__gh_args3(param_1 & 0xffff0000,uVar3 + param_2,2);
    if (iVar4 == 0) goto LAB_4202172e;
    if (DAT_3fcb71dc != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: spi_flash_mmap failed: 0x%x\n",uVar2,"bootloader_mmap",iVar4);
    }
  }
  else if (DAT_3fcb71dc != 0) {
    uVar2 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: tried to bootloader_mmap twice\n",uVar2,"bootloader_mmap");
  }
  uVar3 = 0;
LAB_4202172e:
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x4202178c. 1 conflicting call view(s).
 * SHA-256 fb666928e695036255fe048ad9c088536df41d2cc54fbe7250684c69046bb7a9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202178c FUN_4202178c */

void fw_bootloader_munmap(int param_1)
{
  if ((param_1 != 0) && (DAT_3fcd6824 != 0)) {
    fw_spi_flash_munmap__gh_args0();
  }
  DAT_3fcd6824 = 0;
  return;
}

/* Native entry 0x420217a8. 0 conflicting call view(s).
 * SHA-256 f2111355f9206aadc72bc004be06b6da3006b3ec6e9960bb1a28074690c5ba08 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420217a8 FUN_420217a8 */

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

/* Native entry 0x420217dc. 0 conflicting call view(s).
 * SHA-256 a8cf7e7d446065dac856d8ecc040a406f491890adc31f735ee6badfa23786a61 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420217dc FUN_420217dc */

void fw_bootloader_flash_update_id(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = DAT_3fceffe4;
  uVar2 = fw_bootloader_read_flash_id();
  *puVar1 = uVar2;
  return;
}

/* Native entry 0x420217f0. 3 conflicting call view(s).
 * SHA-256 68d2f28c3bd93cdae6b95d8bf34a4638d9bd125e71e01e6abcc766da674922c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420217f0 FUN_420217f0 */

undefined4 fw_esp_partition_table_verify(short *param_1, char param_2, int *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_8c[4];
      undefined1 auStack_8c[88];
      undefined1 auStack_34[16];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  short sVar1;
  undefined4 uVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar5 = *(uint *)(DAT_3fceffe4 + 4);
  iVar6 = 0;
  *param_3 = 0;
  uVar4 = 0;
  psVar3 = param_1;
  do {
    sVar1 = *psVar3;
    if (sVar1 == 0x50aa) {
      if ((uVar5 < *(uint *)(psVar3 + 2)) || (uVar5 - *(uint *)(psVar3 + 2) < *(uint *)(psVar3 + 4))
         ) {
        if (param_2 != '\0') {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args9(1,"flash_parts",
                       "E (%lu) %s: partition %d invalid - offset 0x%lx size 0x%lx exceeds flash chip size 0x%lx\n"
                       ,uVar2,"flash_parts",uVar4,*(undefined4 *)(psVar3 + 2),
                       *(undefined4 *)(psVar3 + 4),uVar5);
        }
        uVar2 = 0x104;
        goto LAB_4202191c;
      }
    }
    else {
      if (sVar1 != -0x1415) {
        if ((uVar4 != 0) && (sVar1 == -1)) {
          if (((char)psVar3[1] == -1) && (*(char *)((int)psVar3 + 3) == -1)) {
            *param_3 = uVar4 - iVar6;
            uVar2 = 0;
            goto LAB_4202191c;
          }
        }
        if (param_2 != '\0') {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args7(1,"flash_parts","E (%lu) %s: partition %d invalid magic number 0x%x\n",uVar2,
                       "flash_parts",uVar4,*psVar3);
        }
        goto LAB_4202189f;
      }
      if (iVar6 != 0) {
        if (param_2 == '\0') goto LAB_4202189f;
        uVar2 = fw_esp_log_timestamp();
        pcVar7 = "E (%lu) %s: Only one MD5 checksum is allowed\n";
        goto LAB_42021897;
      }
      MD5Init(frame.auStack_8c);
      r_llc_rem_phy_upd_proc_continue_hook(frame.auStack_8c,param_1,(uVar4 & 0xffff) << 5);
      MD5Final(frame.auStack_34,frame.auStack_8c);
      iVar6 = memcmp(psVar3 + 8,frame.auStack_34,0x10);
      if (iVar6 != 0) {
        if (param_2 == '\0') goto LAB_4202189f;
        uVar2 = fw_esp_log_timestamp();
        pcVar7 = "E (%lu) %s: Incorrect MD5 checksum\n";
        goto LAB_42021897;
      }
      iVar6 = 1;
    }
    uVar4 = uVar4 + 1;
    psVar3 = psVar3 + 0x10;
  } while (uVar4 != 0x60);
  if (param_2 != '\0') {
    uVar2 = fw_esp_log_timestamp();
    pcVar7 = "E (%lu) %s: partition table has no terminating entry, not valid\n";
LAB_42021897:
    fw_esp_log__gh_args5(1,"flash_parts",pcVar7,uVar2,"flash_parts");
  }
LAB_4202189f:
  uVar2 = 0x103;
LAB_4202191c:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4202195c. 1 conflicting call view(s).
 * SHA-256 a5046690bc297116b1babfaf84ce06d5bb533fd10e5f155244a5dca979207b48 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202195c FUN_4202195c */

int fw_process_checksum(int param_1, uint param_2, int *param_3, int param_4, uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_abStack_35[3];
      byte abStack_35[17];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined4 uVar2;
  byte *__s;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar4 = param_3[0x37];
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  __s = frame.abStack_35 + 1;
  iVar3 = (iVar4 + 0x10U & 0xfffffff0) - iVar4;
  memset(__s,0,0x10);
  if ((param_1 != 0) || ((param_5 ^ 1) != 0)) {
    iVar4 = fw_bootloader_flash_read(iVar4 + *param_3,__s,iVar3,1);
    if (iVar4 != 0) goto LAB_42021a07;
  }
  bVar1 = frame.abStack_35[iVar3];
  uVar5 = (param_2 >> 0x18 ^ param_2 >> 0x10 ^ param_2 ^ param_2 >> 8) & 0xff;
  if ((bVar1 == uVar5) || ((param_5 ^ 1) == 0)) {
    if (param_1 != 0) {
      fw_bootloader_sha256_data(param_1,__s,iVar3);
    }
    iVar4 = 0;
    param_3[0x37] = param_3[0x37] + iVar3;
  }
  else {
    if (param_4 == 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"esp_image","E (%lu) %s: Checksum failed. Calculated 0x%x read 0x%x\n",uVar2,
                   "esp_image",uVar5,(uint)bVar1);
    }
    iVar4 = 0x2002;
  }
LAB_42021a07:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x42021a3c. 1 conflicting call view(s).
 * SHA-256 32892b60f4d09f147fe26b4f198ddabb20d823e713d668294454f661467ab403 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021a3c FUN_42021a3c */

int fw_process_image_header(int *param_1, int param_2, int *param_3, uint param_4, int param_5)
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
LAB_42021af6:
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
      if (iVar1 != 0) {
        param_4 = (uint)(DAT_3fcd6828 == iVar1);
      }
      iVar3 = fw_bootloader_common_check_chip_validity(piVar4,param_4 ^ 1);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*(byte *)((int)param_1 + 5) < 0x11) goto LAB_42021af6;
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

/* Native entry 0x42021b0c. 1 conflicting call view(s).
 * SHA-256 81d91d6f5ba31b3df2856acfe2d5e81725bfbc4293d48b01dee7fde6cd9c3cda */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021b0c FUN_42021b0c */

int fw_process_appended_hash_and_sig(int *param_1, uint param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (*(char *)((int)param_1 + 0x1b) != '\0') {
    iVar1 = fw_bootloader_flash_read(*param_1 + param_1[0x37],param_1 + 0x38,0x20,1);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_1[0x37] = param_1[0x37] + 0x20;
  }
  uVar2 = param_1[0x37];
  iVar1 = 0;
  if (param_2 < uVar2) {
    if (param_3 == 0) {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"esp_image",
                   "E (%lu) %s: Image length %lu doesn\'t fit in partition length %lu\n",uVar3,
                   "esp_image",uVar2,param_2);
    }
    iVar1 = 0x2002;
  }
  return iVar1;
}

/* Native entry 0x42021b64. 5 conflicting call view(s).
 * SHA-256 766abfa899ac2b8b509009ac2474595ac6cc2feef584da3ddb22c029a1c36e43 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021b64 FUN_42021b64 */

int fw_process_segments(uint *param_1, int param_2, int param_3, uint *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      uint uStack_44;
      byte pad_1_puStack_38[8];
      uint *puStack_38;
    };
  } __attribute__((aligned(8))) frame;
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint uVar17;

  uVar15 = *param_1;
  uVar12 = param_1[0x37];
  frame.puStack_38 = param_1 + 0x27;
  puVar6 = param_1 + 7;
  iVar7 = 0;
  uVar10 = uVar15 + uVar12;
  do {
    if ((int)(uint)*(byte *)((int)param_1 + 5) <= iVar7) {
      if (uVar10 < *param_1) {
        if (param_2 == 0) {
          uVar3 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(1,"esp_image","E (%lu) %s: image offset has wrapped\n",uVar3,"esp_image");
        }
LAB_42021c1d:
        iVar7 = 0x2002;
      }
      else {
        param_1[0x37] = (param_1[0x37] - (uVar15 + uVar12)) + uVar10;
        iVar7 = 0;
      }
      return iVar7;
    }
    iVar4 = fw_bootloader_flash_read(uVar10,puVar6,8,1);
    if (iVar4 != 0) {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log(1,"esp_image","E (%lu) %s: bootloader_flash_read failed at 0x%08lx\n",uVar3,
                   "esp_image",uVar10);
      return iVar4;
    }
    if (param_3 != 0) {
      fw_bootloader_sha256_data(param_3,puVar6,8);
    }
    uVar11 = puVar6[1];
    if ((uVar11 & 3) != 0) {
      if (param_2 == 0) {
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log(1,"esp_image","E (%lu) %s: invalid segment length 0x%lx\n",uVar3,"esp_image",
                     param_1[iVar7 * 2 + 8]);
      }
      goto LAB_42021c1d;
    }
    uVar8 = *puVar6;
    bVar16 = uVar8 + 0xbe000000 < 0x2000000;
    bVar2 = uVar8 + 0xc4000000 < 0x2000000;
    param_1[0x41] = 0x10000;
    uVar10 = uVar10 + 8;
    if ((bVar16 || bVar2) && (((uVar8 ^ uVar10) & 0xffff) != 0)) {
      if (param_2 == 0) {
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,"esp_image",
                     "E (%lu) %s: Segment %d load address 0x%08lx, doesn\'t match data 0x%08lx\n",
                     uVar3,"esp_image",iVar7,uVar8,uVar10);
      }
      goto LAB_42021c1d;
    }
    if (param_2 == 0) {
      uVar3 = fw_esp_log_timestamp();
      pcVar13 = "";
      if (bVar16 || bVar2) {
        pcVar13 = "map";
      }
      fw_esp_log__gh_args11(3,"esp_image",
                   "I (%lu) %s: segment %d: paddr=%08lx vaddr=%08x size=%05lxh (%6lu) %s\n",uVar3,
                   "esp_image",iVar7,uVar10,uVar8,uVar11,uVar11,pcVar13);
    }
    uVar8 = fw_bootloader_mmap_get_free_pages();
    bVar16 = true;
    frame.uStack_44 = uVar10;
    for (; uVar11 != 0; uVar11 = uVar11 - uVar14) {
      uVar14 = (uint)((frame.uStack_44 & 0xffff) != 0);
      if (uVar8 <= uVar14) {
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(1,"esp_image","E (%lu) %s: No free MMU pages are available\n",uVar3,"esp_image"
                    );
        return 0x101;
      }
      uVar14 = uVar8 - uVar14;
      uVar9 = uVar14 * 0x10000;
      if (uVar14 >> 0x10 != 0) {
        uVar9 = 0xffffffff;
      }
      uVar14 = (uVar9 < uVar11) * uVar9 + (uVar9 >= uVar11) * uVar11;
      if (param_4 != (uint *)0x0) {
        iVar4 = fw_bootloader_mmap(frame.uStack_44,uVar14);
        if (iVar4 == 0) {
          uVar3 = fw_esp_log_timestamp();
          fw_esp_log__gh_args7(1,"esp_image","E (%lu) %s: bootloader_mmap(0x%lx, 0x%lx) failed\n",uVar3,
                       "esp_image",frame.uStack_44,uVar14);
          return -1;
        }
        if ((((iVar7 == 0) && (bVar16)) && (*param_1 != 0)) &&
           ((*param_1 != DAT_3fcd6828 &&
            (iVar5 = fw_bootloader_common_check_efuse_blk_validity(*(undefined2 *)(iVar4 + 0xb0),*(undefined2 *)(iVar4 + 0xb2)),
            iVar5 != 0)))) {
          fw_bootloader_munmap(iVar4);
          return iVar5;
        }
        for (uVar9 = 0; uVar9 < uVar14; uVar9 = uVar9 + 4) {
          *param_4 = *param_4 ^ *(uint *)(iVar4 + uVar9);
          if ((param_3 != 0) && ((uVar9 & 0x3ff) == 0)) {
            uVar17 = uVar14 - uVar9;
            fw_bootloader_sha256_data(param_3,(uint *)(iVar4 + uVar9),
                         (uVar17 < 0x400) * uVar17 + (uint)(uVar17 >= 0x400) * 0x400);
          }
        }
        fw_bootloader_munmap(iVar4);
      }
      frame.uStack_44 = frame.uStack_44 + uVar14;
      bVar16 = false;
    }
    iVar7 = iVar7 + 1;
    *frame.puStack_38 = uVar10;
    puVar1 = puVar6 + 1;
    puVar6 = puVar6 + 2;
    uVar10 = uVar10 + *puVar1;
    frame.puStack_38 = frame.puStack_38 + 1;
  } while( true );
}

/* Native entry 0x42021dfc. 3 conflicting call view(s).
 * SHA-256 448e3e555fbc621c59a9ca2a38efc2089e12693b06a42cf68507b7e5264072c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021dfc FUN_42021dfc */

int fw_image_load(int param_1, int *param_2, void *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_4c[4];
      undefined4 uStack_4c;
      int local_48;
      undefined1 auStack_44[32];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  uint in_t0 = gh_abi.at_42021dfc_in_t0;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_4c = 0xef;
  frame.local_48 = 0;
  iVar4 = 0x102;
  if (param_3 == (void *)0x0 || param_2 == (int *)0x0) goto LAB_42021f26;
  iVar4 = *param_2;
  uVar3 = (uint)(param_1 == 1);
  bVar5 = false;
  piVar6 = (int *)0x0;
  if ((iVar4 != 0) && (iVar4 != DAT_3fcd6828)) {
    bVar5 = true;
    piVar6 = &frame.local_48;
  }
  uVar7 = uVar3;
  iVar4 = fw_process_image_header(param_3,iVar4,piVar6,1,uVar3);
  iVar1 = frame.local_48;
  if ((iVar4 == 0) && (iVar4 = fw_process_segments(param_3,uVar3,frame.local_48,&frame.uStack_4c), iVar4 == 0)) {
    rer(uVar7);
    iVar4 = fw_process_checksum(iVar1,frame.uStack_4c,param_3,uVar3,uVar7 & 1);
    if ((iVar4 == 0) && (iVar4 = fw_process_appended_hash_and_sig(param_3,param_2[1],uVar3), iVar4 == 0)) {
      if (iVar1 == 0) goto LAB_42021f26;
      if (bVar5) {
        rer(in_t0);
        if ((in_t0 & 1) == 0) {
          memset(frame.auStack_44,0,0x20);
          fw_bootloader_sha256_finish(iVar1,frame.auStack_44);
          fw_bootloader_debug_buffer__gh_args3(frame.auStack_44,0x20,"Calculated hash");
          iVar1 = memcmp((void *)((int)param_3 + 0xe0),frame.auStack_44,0x20);
          if (iVar1 == 0) goto LAB_42021f26;
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(1,"esp_image","E (%lu) %s: Image hash failed - image is corrupt\n",uVar2,
                       "esp_image");
          fw_bootloader_debug_buffer__gh_args3((void *)((int)param_3 + 0xe0),0x20,"Expected hash");
          iVar4 = 0x2002;
          frame.local_48 = 0;
          goto LAB_42021f01;
        }
      }
      else if (iVar1 == 0) goto LAB_42021f26;
      fw_bootloader_sha256_finish(iVar1,0);
      goto LAB_42021f26;
    }
  }
LAB_42021f01:
  if (frame.local_48 != 0) {
    fw_bootloader_sha256_finish(frame.local_48,0);
  }
  bzero(param_3,0x108);
LAB_42021f26:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x42021f44. 1 conflicting call view(s).
 * SHA-256 444f24061e7febf684a664c6e26c9270a4c49d21a20d43e788c7bf7ad161e09e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021f44 FUN_42021f44 */

void fw_esp_image_bootloader_offset_set(undefined4 param_1)
{
  undefined4 uVar1;

  DAT_3fcd6828 = param_1;
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args7(3,"esp_image","I (%lu) %s: Bootloader offsets for PRIMARY: 0x%x, Secondary: 0x%lx\n",
               uVar1,"esp_image",0,DAT_3fcd6828);
  return;
}

/* Native entry 0x42021f70. 0 conflicting call view(s).
 * SHA-256 59e4440a07a1ce513511a7b48e04bdac98758147c6a912c83a17933d161f0918 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021f70 FUN_42021f70 */

undefined4 fw_esp_image_verify(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw_image_load(param_1,param_2,param_3);
  return uVar1;
}

/* Native entry 0x42021f84. 0 conflicting call view(s).
 * SHA-256 eeb926e97c1e84ec6f9070952824c8719d2795f917a0a88e197c8592fca06376 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021f84 FUN_42021f84 */

void * fw_bootloader_sha256_start(void)
{
  void *__s;
  int iVar1;

  __s = (void *)fw_malloc(0x60);
  if (__s != (void *)0x0) {
    memset(__s,0,0x60);
    iVar1 = fw_psa_hash_setup(__s,0x2000009);
    if (iVar1 == 0) {
      return __s;
    }
    fw_free(__s);
  }
  return (void *)0x0;
}

/* Native entry 0x42021fb4. 1 conflicting call view(s).
 * SHA-256 74717c07bdd4c6f019d5c1dc4522f8d003d296579db3a6c88870513a62f110be */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021fb4 FUN_42021fb4 */

void fw_bootloader_sha256_data(int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = fw_psa_hash_update(param_1,param_2,param_3), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return;
}

/* Native entry 0x42021fd8. 2 conflicting call view(s).
 * SHA-256 c778c9c4fd06ea49d12c7881dd78d7f9580f63aa694c8c63336d3fe711388e03 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021fd8 FUN_42021fd8 */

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
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 == 0) {
LAB_42021fee:
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (param_2 == 0) {
    fw_psa_hash_abort__gh_args2(param_1,0);
  }
  else {
    iVar1 = fw_psa_hash_finish(param_1,param_2,0x20,&frame.iStack_28);
    if ((iVar1 != 0) || (frame.iStack_28 != 0x20)) goto LAB_42021fee;
  }
  fw_free(param_1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420290c4. 0 conflicting call view(s).
 * SHA-256 135fdbac3bb1bc1d6a5f9e91de0c1f337bd684d5a1db9152634e4387579373a1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420290c4 FUN_420290c4 */

char fw_bootloader_common_ota_select_invalid(int *param_1)
{
  char cVar1;

  cVar1 = '\x01';
  if (*param_1 != -1) {
    cVar1 = -((1 < param_1[6] - 3U) + -1);
  }
  return cVar1;
}

/* Native entry 0x420290e4. 0 conflicting call view(s).
 * SHA-256 ba24dc7d91ae52fa00195f383b7cfe66cb094525a9d802444760781fddcfd47e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420290e4 FUN_420290e4 */

undefined4 fw_bootloader_common_select_otadata(uint *param_1, char *param_2, char param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  if ((param_1 == (uint *)0x0) || (param_2 == (char *)0x0 || param_1 == (uint *)0x0)) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0xffffffff;
    if (param_2[1] != '\0') {
      uVar4 = 1;
    }
    if ((*param_2 != '\0') && (uVar4 = 0, param_2[1] != '\0')) {
      uVar3 = param_1[8];
      uVar2 = *param_1;
      uVar1 = (uVar2 < uVar3) * uVar2 + (uVar2 >= uVar3) * uVar3;
      if (param_3 != '\0') {
        uVar1 = (uVar2 < uVar3) * uVar3 + (uVar2 >= uVar3) * uVar2;
      }
      uVar4 = 1;
      if (uVar1 == uVar2) {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

/* Native entry 0x4202912c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202912c FUN_4202912c */

void fw_bootloader_debug_buffer(void)
{
  return;
}

