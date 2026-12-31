/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201d438. 0 conflicting call view(s).
 * SHA-256 c6c53a5a4f132f1fa2854ae3ab0d3704af398d1ef7c68da91e3a5e4b8105f85f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d438 FUN_4201d438 */

void fw_esp_ota_init_entry(int param_1)
{
  int *piVar1;

  piVar1 = (int *)fw_calloc(1,0x34);
  if (piVar1 != (int *)0x0) {
    piVar1[0xb] = (int)DAT_3fcd5d48;
    if (DAT_3fcd5d48 != (int *)0x0) {
      DAT_3fcd5d48__ptr[0xc] = (int)(piVar1 + 0xb);
    }
    DAT_3fcd5d48 = piVar1;
    piVar1[0xc] = (int)&DAT_3fcd5d48;
    DAT_3fcd5d44 = DAT_3fcd5d44 + 1;
    piVar1[1] = param_1;
    piVar1[2] = param_1;
    *(undefined1 *)(piVar1 + 3) = 0;
    *piVar1 = DAT_3fcd5d44;
  }
  return;
}

/* Native entry 0x4201d474. 2 conflicting call view(s).
 * SHA-256 6482b16a8ccee4ec3ff515b3175c35d492c091d5ac765a025ccc93a7c14c8f53 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d474 FUN_4201d474 */

int fw_read_otadata(void *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      void *local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_esp_partition_find_first__gh_args2(1,0);
  if (iVar1 == 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,"esp_ota_ops","E (%lu) %s: not found otadata\n",uVar2,"esp_ota_ops");
  }
  else {
    frame.local_28 = (void *)0x0;
    iVar3 = fw_esp_partition_mmap(iVar1,0,*(undefined4 *)(iVar1 + 0x10),2,&frame.local_28,&frame.uStack_2c);
    if (iVar3 == 0) {
      memcpy(param_1,frame.local_28,0x20);
      memcpy((void *)((int)param_1 + 0x20),(void *)((int)frame.local_28 + *(int *)(iVar1 + 0x14)),0x20);
      fw_esp_partition_munmap(frame.uStack_2c);
      goto LAB_4201d50e;
    }
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log(1,"esp_ota_ops","E (%lu) %s: mmap otadata filed. Err=0x%8x\n",uVar2,"esp_ota_ops",
                 iVar3);
  }
  iVar1 = 0;
LAB_4201d50e:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4201d528. 1 conflicting call view(s).
 * SHA-256 00c5e537e7a1a1da5c0e51505923af88d86f6c121d3b138cc4b4a8bad406f95a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d528 FUN_4201d528 */

int fw_rewrite_ota_seq(int param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  puVar1 = (undefined4 *)(param_1 + param_3 * 0x20);
  *puVar1 = param_2;
  uVar2 = fw_bootloader_common_ota_select_crc(puVar1);
  puVar1[7] = uVar2;
  iVar3 = fw_esp_partition_erase_range__gh_args2(param_4,-param_3 & *(uint *)(param_4 + 0x14));
  if (iVar3 == 0) {
    iVar3 = fw_esp_partition_write(param_4,-param_3 & *(uint *)(param_4 + 0x14),puVar1,0x20);
  }
  return iVar3;
}

/* Native entry 0x4201d55c. 3 conflicting call view(s).
 * SHA-256 d244d0bfa4bf5ffd11794f91cf57a7f4019a76191cd8cdcf45132b5391863f54 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d55c FUN_4201d55c */

void fw_esp_ota_get_running_partition_part_0(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = fw_spi_flash_cache2phys(fw_esp_ota_get_running_partition);
  if ((uVar1 == 0xffffffff) || (iVar2 = fw_esp_partition_find__gh_args2(0,0xff), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  while( true ) {
    iVar3 = fw_esp_partition_get(iVar2);
    if ((*(uint *)(iVar3 + 0xc) <= uVar1) &&
       (uVar1 < *(uint *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10))) break;
    iVar2 = fw_esp_partition_next__gh_args0();
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
  }
  fw_esp_partition_iterator_release(iVar2);
  DAT_3fcd5d40 = iVar3;
  return;
}

/* Native entry 0x4201d5bc. 1 conflicting call view(s).
 * SHA-256 a29a6b3ca9369fcb243e96e757f4b6526550f45666b288a9f1c1aba65120f772 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d5bc FUN_4201d5bc */

int fw_esp_ota_get_running_partition(void)
{
  int iVar1;

  iVar1 = DAT_3fcd5d40;
  if (DAT_3fcd5d40 == 0) {
    iVar1 = fw_esp_ota_get_running_partition_part_0__gh_args0_r32();
  }
  return iVar1;
}

/* Native entry 0x4201d5d0. 0 conflicting call view(s).
 * SHA-256 c9fc1d081d6f61e72e89100d93c02bff3188a23ca0051b27017ff08964b42679 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d5d0 FUN_4201d5d0 */

int fw_ota_verify_partition(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x140. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_13c[4];
      undefined4 uStack_13c;
      undefined4 uStack_138;
      undefined4 uStack_134;
      undefined4 uStack_130;
      undefined1 auStack_12c[264];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;

  memw();
  uVar3 = *(uint *)(param_2 + 4);
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((uVar3 & 0xfffffffd) == 0) {
    frame.uStack_130 = *(undefined4 *)(param_1 + 0x10);
    frame.uStack_134 = *(undefined4 *)(param_1 + 0xc);
    iVar1 = fw_esp_image_verify(uVar3 & 0xfffffffd,&frame.uStack_134,frame.auStack_12c);
    if (iVar1 == 0) {
LAB_4201d610:
      iVar1 = 0;
      goto LAB_4201d658;
    }
  }
  else {
    if (uVar3 != 3) goto LAB_4201d610;
    frame.uStack_13c = 0;
    iVar1 = fw_esp_partition_mmap(param_1,0,0xc00,2,&frame.uStack_13c,&frame.uStack_138);
    if (iVar1 != 0) goto LAB_4201d658;
    iVar2 = fw_esp_partition_table_verify(frame.uStack_13c,1,&frame.uStack_134);
    if (iVar2 == 0) {
      fw_esp_partition_munmap(frame.uStack_138);
      goto LAB_4201d658;
    }
    fw_esp_partition_munmap(frame.uStack_138);
  }
  iVar1 = 0x1503;
LAB_4201d658:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4201d674. 0 conflicting call view(s).
 * SHA-256 a46d82610465d2a8599f5c0901efc934c2cb3cbefdf078bd18c397158983e4de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d674 FUN_4201d674 */

undefined4 fw_image_validate(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x138. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_134[4];
      undefined4 local_134;
      undefined4 uStack_130;
      undefined1 auStack_12c[264];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_134 = param_1;
  frame.uStack_130 = param_2;
  iVar1 = fw_esp_image_verify(param_3,&frame.local_134,frame.auStack_12c);
  memw();
  memw();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0x1503;
  }
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4201d6b8. 2 conflicting call view(s).
 * SHA-256 ffeeb8bf59963cdbc30e5603eb920c3a4324ebfed2e43b14d3f74ad1c1f71589 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d6b8 FUN_4201d6b8 */

undefined4 fw_esp_rewrite_ota_data(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_64[4];
      uint auStack_64[6];
      undefined4 auStack_4c[10];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_read_otadata(frame.auStack_64);
  if (iVar1 == 0) {
    uVar4 = 0x105;
    goto LAB_4201d796;
  }
  uVar2 = 0;
  while (iVar3 = fw_esp_partition_find_first__gh_args2(0,uVar2 + 0x10), iVar3 != 0) {
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x11) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
  }
  param_1 = param_1 & 0xf;
  if (uVar2 <= param_1) {
LAB_4201d709:
    uVar4 = 0x102;
    goto LAB_4201d796;
  }
  uVar5 = fw_bootloader_common_get_active_otadata(frame.auStack_64);
  if (uVar5 == 0xffffffff) {
    param_1 = param_1 + 1;
    uVar5 = 0;
    frame.auStack_4c[0] = 0;
  }
  else {
    uVar6 = frame.auStack_64[uVar5 * 8];
    if (param_1 == (uVar6 - 1) % uVar2) {
      frame.auStack_4c[uVar5 * 8] = 0;
      if (1 < (uVar5 & 0xff)) goto LAB_4201d709;
    }
    else {
      param_1 = (param_1 + 1) % uVar2;
      uVar5 = (uVar5 ^ 0xffffffff) & 1;
      if (uVar6 <= param_1) {
        frame.auStack_4c[uVar5 * 8] = 0;
        goto LAB_4201d775;
      }
      do {
        param_1 = param_1 + uVar2;
      } while (param_1 < uVar6);
      frame.auStack_4c[uVar5 * 8] = 0;
      uVar6 = param_1;
    }
    uVar5 = uVar5 & 0xff;
    param_1 = uVar6;
  }
LAB_4201d775:
  uVar4 = fw_rewrite_ota_seq(frame.auStack_64,param_1,uVar5,iVar1);
LAB_4201d796:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x4201d7b0. 5 conflicting call view(s).
 * SHA-256 b8abc23775dd09c9bb3e6e401d3ab17254b3a5a36b2fcc0c4c4d9c908508d159 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d7b0 FUN_4201d7b0 */

int fw_erase_last_boot_app_partition(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_aiStack_64[4];
      int aiStack_64[7];
      int aiStack_48[9];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_read_otadata(frame.aiStack_64);
  if (iVar1 != 0) {
    uVar3 = fw_bootloader_common_get_active_otadata(frame.aiStack_64);
    uVar5 = 0;
    while (iVar2 = fw_esp_partition_find_first__gh_args2(0,uVar5 + 0x10), iVar2 != 0) {
      uVar5 = uVar5 + 1;
      if (uVar5 == 0x11) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args3(0,0,0);
      }
    }
    if ((uVar3 != 0xffffffff) && ((uVar5 & 0xffff) != 0 && uVar3 != 0xffffffff)) {
      uVar3 = (uVar3 ^ 0xffffffff) & 1;
      piVar4 = frame.aiStack_64 + uVar3 * 8;
      if ((*piVar4 != -1) &&
         ((iVar6 = frame.aiStack_48[uVar3 * 8], iVar2 = fw_bootloader_common_ota_select_crc(piVar4), iVar6 == iVar2 &&
          (iVar2 = fw_esp_partition_find_first__gh_args2(0,(*piVar4 - 1U) % uVar5 + 0x10), iVar2 != 0)))) {
        iVar6 = DAT_3fcd5d40;
        if (DAT_3fcd5d40 == 0) {
          iVar6 = fw_esp_ota_get_running_partition_part_0__gh_args0_r32();
        }
        if (iVar2 != iVar6) {
          if ((param_1 != 0) ||
             (iVar2 = fw_esp_partition_erase_range(iVar2,0,*(undefined4 *)(iVar2 + 0x10)), iVar2 == 0)) {
            iVar2 = fw_esp_partition_erase_range__gh_args2(iVar1,-uVar3 & *(uint *)(iVar1 + 0x14));
          }
          goto LAB_4201d896;
        }
      }
    }
  }
  iVar2 = -1;
LAB_4201d896:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4201d8b0. 3 conflicting call view(s).
 * SHA-256 364551151fbad4d27bfeb5c6bee836731601fc46cf7f86b4f5ce0d86e366466a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d8b0 FUN_4201d8b0 */

int fw_esp_ota_write(int param_1, short *param_2, uint param_3)
{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  int *__s;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (param_2 == (short *)0x0) {
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,"esp_ota_ops","E (%lu) %s: write data is invalid\n",uVar3,"esp_ota_ops");
  }
  else {
    piVar2 = DAT_3fcd5d48;
    if (param_3 == 0) {
      return 0;
    }
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xb]) {
      if (*piVar2 == param_1) {
        if ((char)piVar2[4] != '\0') {
          iVar4 = piVar2[1];
          uVar5 = piVar2[5];
          uVar8 = *(uint *)(iVar4 + 0x14);
          uVar7 = uVar5 / uVar8;
          uVar6 = ((param_3 - 1) + uVar5) / uVar8;
          if (uVar5 % uVar8 == 0) {
            iVar4 = fw_esp_partition_erase_range(iVar4,uVar5,((uVar6 + 1) - uVar7) * uVar8);
          }
          else {
            if (uVar7 == uVar6) goto LAB_4201d9ca;
            iVar4 = fw_esp_partition_erase_range(iVar4,(uVar7 + 1) * uVar8,(uVar6 - uVar7) * uVar8);
          }
          if (iVar4 != 0) {
            return iVar4;
          }
        }
        if ((piVar2[5] == 0) && ((char)piVar2[6] == '\0')) {
          if ((*(uint *)(piVar2[2] + 4) & 0xfffffffd) == 0) {
            if ((char)*param_2 != -0x17) {
              uVar3 = fw_esp_log_timestamp();
              fw_esp_log(1,"esp_ota_ops",
                           "E (%lu) %s: OTA image has invalid magic byte (expected 0xE9, saw 0x%02x)\n"
                           ,uVar3,"esp_ota_ops",(char)*param_2);
              return 0x1503;
            }
          }
          else if (((param_3 != 1) && (*(uint *)(piVar2[2] + 4) == 3)) && (*param_2 != 0x50aa)) {
            uVar3 = fw_esp_log_timestamp();
            fw_esp_log(1,"esp_ota_ops",
                         "E (%lu) %s: Partition table image has invalid magic word (expected 0x50AA, saw 0x%04x)\n"
                         ,uVar3,"esp_ota_ops",*param_2);
            return 0x1503;
          }
        }
LAB_4201d9ca:
        iVar4 = fw_esp_efuse_is_flash_encryption_enabled();
        if (iVar4 != 0) {
          uVar6 = (uint)*(byte *)(piVar2 + 6);
          if (uVar6 != 0) {
            uVar5 = -(uVar6 - 0x10);
            __n = (uVar5 < param_3) * uVar5 + (uVar5 >= param_3) * param_3;
            __s = piVar2 + 7;
            memcpy((void *)((int)__s + uVar6),param_2,__n);
            bVar1 = *(byte *)(piVar2 + 6);
            *(char *)(piVar2 + 6) = (char)(__n + bVar1);
            if ((__n + bVar1 & 0xff) != 0x10) {
              return 0;
            }
            iVar4 = fw_esp_partition_write__gh_args3(piVar2[1],piVar2[5],__s);
            if (iVar4 != 0) {
              return iVar4;
            }
            *(undefined1 *)(piVar2 + 6) = 0;
            memset(__s,0xff,0x10);
            param_2 = (short *)((int)param_2 + __n);
            piVar2[5] = piVar2[5] + 0x10;
            param_3 = param_3 - __n;
          }
          uVar6 = param_3 & 0xf;
          *(char *)(piVar2 + 6) = (char)uVar6;
          if (uVar6 != 0) {
            param_3 = param_3 - uVar6;
            memcpy(piVar2 + 7,(char *)((int)param_2 + param_3),uVar6);
          }
        }
        iVar4 = fw_esp_partition_write(piVar2[1],piVar2[5],param_2,param_3);
        if (iVar4 == 0) {
          piVar2[5] = piVar2[5] + param_3;
          return 0;
        }
        return iVar4;
      }
    }
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,"esp_ota_ops","E (%lu) %s: not found the handle\n",uVar3,"esp_ota_ops");
  }
  return 0x102;
}

/* Native entry 0x4201daa0. 1 conflicting call view(s).
 * SHA-256 6d624f4f2396b5767f7877a440c9fc49f7c3736e917a4c1ffe194a6a6d18b0a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201daa0 FUN_4201daa0 */

undefined4 fw_esp_ota_abort(int param_1)
{
  int iVar1;
  int *piVar2;

  piVar2 = DAT_3fcd5d48;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0x105;
    }
    if (param_1 == *piVar2) break;
    piVar2 = (int *)piVar2[0xb];
  }
  iVar1 = piVar2[0xb];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x30) = piVar2[0xc];
  }
  *(int *)piVar2[0xc] = iVar1;
  fw_free__gh_args0();
  return 0;
}

/* Native entry 0x4201dadc. 2 conflicting call view(s).
 * SHA-256 7766918316e6eadc9ae5c0bb9fb95a6d9aa22023715852ce2f879dd20b4549b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dadc FUN_4201dadc */

int fw_esp_ota_end(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = DAT_3fcd5d48;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0x105;
    }
    if (*piVar3 == param_1) break;
    piVar3 = (int *)piVar3[0xb];
  }
  iVar2 = 0x102;
  if (piVar3[5] != 0) {
    if ((char)piVar3[6] != '\0') {
      iVar4 = fw_esp_partition_write(piVar3[1],piVar3[5],piVar3 + 7,0x10);
      iVar2 = 0x103;
      if (iVar4 != 0) goto LAB_4201db7a;
      *(undefined1 *)(piVar3 + 6) = 0;
      piVar3[5] = piVar3[5] + 0x10;
    }
    iVar2 = fw_ota_verify_partition(piVar3[1],piVar3[2]);
    if (iVar2 == 0) {
      if ((char)piVar3[3] != '\0') {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(3,"esp_ota_ops","I (%lu) %s: Copy from <%s> staging partition to <%s>...\n",
                     uVar1,"esp_ota_ops",piVar3[1] + 0x18,piVar3[2] + 0x18);
        iVar2 = fw_esp_partition_copy(piVar3[2],0,piVar3[1],0,*(undefined4 *)(piVar3[2] + 0x10));
      }
    }
    else {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(1,"esp_ota_ops","E (%lu) %s: New image failed verification\n",uVar1,"esp_ota_ops"
                  );
    }
  }
LAB_4201db7a:
  if (*(int *)(piVar3[2] + 4) == 2) {
    fw_esp_image_bootloader_offset_set(0);
  }
  iVar4 = piVar3[0xb];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x30) = piVar3[0xc];
  }
  *(int *)piVar3[0xc] = iVar4;
  fw_free(piVar3);
  return iVar2;
}

/* Native entry 0x4201dbb4. 0 conflicting call view(s).
 * SHA-256 10597a7c92c8ea85db1b284f245339dc17188168b3ef6c2c103d556cecb2c0bc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dbb4 FUN_4201dbb4 */

undefined4 fw_esp_ota_set_boot_partition(int param_1)
{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    iVar1 = fw_image_validate(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0);
    if (iVar1 != 0) {
      return 0x1503;
    }
    if (*(int *)(param_1 + 4) == 0) {
      if (*(int *)(param_1 + 8) != 0) {
        uVar2 = fw_esp_rewrite_ota_data(*(int *)(param_1 + 8));
        return uVar2;
      }
      iVar1 = fw_esp_partition_find_first(1,0,0);
      if (iVar1 == 0) {
        return 0x105;
      }
      uVar2 = fw_esp_partition_erase_range(iVar1,0,*(undefined4 *)(iVar1 + 0x10));
      return uVar2;
    }
  }
  return 0x102;
}

/* Native entry 0x4201dc00. 3 conflicting call view(s).
 * SHA-256 670de3b921dcfa4908e8ec67d4155ff2129337af8496dea755844cc8c840a568 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dc00 FUN_4201dc00 */

int fw_esp_ota_get_next_update_partition(int param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    iVar2 = DAT_3fcd5d40;
    if (DAT_3fcd5d40 == 0) {
      iVar2 = fw_esp_ota_get_running_partition_part_0__gh_args0_r32();
    }
  }
  else {
    iVar2 = fw_esp_partition_verify(param_1);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
  }
  bVar1 = false;
  iVar3 = 0x10;
  iVar5 = 0;
  do {
    iVar4 = fw_esp_partition_find_first__gh_args2(0,iVar3);
    if (iVar4 != 0) {
      if (iVar5 == 0) {
        iVar5 = iVar4;
      }
      if (iVar4 == iVar2) {
        bVar1 = true;
      }
      else if (bVar1) {
        return iVar4;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x20);
  return iVar5;
}

/* Native entry 0x4201dc68. 2 conflicting call view(s).
 * SHA-256 9fa87f8f6fd990de359f95b63acbe65b8daa4bcaad8010a955624af87f178b7e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dc68 FUN_4201dc68 */

undefined4 fw_esp_ota_check_rollback_is_possible(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x178. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_178;
      undefined4 uStack_174;
      byte pad_1_acStack_16e[2];
      char acStack_16e[2];
      int aiStack_16c[8];
      undefined1 auStack_14c[32];
      undefined1 auStack_12c[264];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_read_otadata(frame.aiStack_16c);
  uVar2 = 0;
  if (iVar1 != 0) {
    while (iVar1 = fw_esp_partition_find_first(0,uVar2 + 0x10,0), iVar1 != 0) {
      uVar2 = uVar2 + 1;
      if (uVar2 == 0x11) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args3(0,0,0);
      }
    }
    if ((uVar2 & 0xffff) != 0) {
      frame.acStack_16e[0] = fw_bootloader_common_ota_select_valid(frame.aiStack_16c);
      frame.acStack_16e[1] = fw_bootloader_common_ota_select_valid(frame.auStack_14c);
      uVar3 = fw_bootloader_common_select_otadata(frame.aiStack_16c,frame.acStack_16e,1);
      if (uVar3 != 0xffffffff) {
        uVar3 = (uVar3 ^ 0xffffffff) & 1;
        if (frame.acStack_16e[uVar3] == '\0') {
          iVar1 = fw_esp_partition_find_first(0,0,0);
          if (iVar1 == 0) {
LAB_4201dd39:
            if (frame.acStack_16e[uVar3] == '\0') goto LAB_4201dd5c;
            goto LAB_4201dcf5;
          }
          frame.uStack_174 = *(undefined4 *)(iVar1 + 0x10);
          frame.uStack_178 = *(undefined4 *)(iVar1 + 0xc);
          iVar1 = fw_esp_image_verify(1,&frame.uStack_178,frame.auStack_12c);
          if (iVar1 != 0) goto LAB_4201dd39;
LAB_4201dd34:
          uVar4 = 1;
          goto LAB_4201dd5e;
        }
LAB_4201dcf5:
        iVar1 = fw_esp_partition_find_first__gh_args2(0,(frame.aiStack_16c[uVar3 * 8] - 1U) % uVar2 + 0x10);
        if (iVar1 != 0) {
          frame.uStack_174 = *(undefined4 *)(iVar1 + 0x10);
          frame.uStack_178 = *(undefined4 *)(iVar1 + 0xc);
          iVar1 = fw_esp_image_verify(1,&frame.uStack_178,frame.auStack_12c);
          if (iVar1 == 0) goto LAB_4201dd34;
        }
      }
    }
  }
LAB_4201dd5c:
  uVar4 = 0;
LAB_4201dd5e:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x4201dd78. 4 conflicting call view(s).
 * SHA-256 5fb7f442c7b38692ff9d18ec2399033204f92fb9b4a08d366f73c7afe5a5b44e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dd78 FUN_4201dd78 */

int fw_esp_ota_current_ota_is_workable(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_64[4];
      undefined4 auStack_64[6];
      int aiStack_4c[10];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_read_otadata(frame.auStack_64);
  if (iVar1 == 0) {
    iVar1 = 0x105;
    goto LAB_4201de98;
  }
  uVar2 = fw_bootloader_common_get_active_otadata(frame.auStack_64);
  uVar5 = 0;
  if (uVar2 != 0xffffffff) {
    while (iVar3 = fw_esp_partition_find_first(0,uVar5 + 0x10,0), iVar3 != 0) {
      uVar5 = uVar5 + 1;
      if (uVar5 == 0x11) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args3(0,0,0);
      }
    }
    if ((uVar5 & 0xffff) != 0) {
      if (param_1 == 0) {
        iVar3 = fw_esp_ota_check_rollback_is_possible();
        if (iVar3 == 0) {
          uVar4 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(1,"esp_ota_ops",
                       "E (%lu) %s: Rollback is not possible, do not have any suitable apps in slots\n"
                       ,uVar4,"esp_ota_ops");
          iVar1 = 0x1505;
          goto LAB_4201de98;
        }
        frame.aiStack_4c[uVar2 * 8] = 3;
        if ((uVar2 & 0xff) < 2) {
          iVar1 = fw_rewrite_ota_seq(frame.auStack_64,frame.auStack_64[uVar2 * 8],uVar2 & 0xff,iVar1);
          if (iVar1 == 0) {
            uVar4 = fw_esp_log_timestamp();
            fw_esp_log__gh_args5(3,"esp_ota_ops","I (%lu) %s: Rollback to previously worked partition.\n",
                         uVar4,"esp_ota_ops");
          }
          goto LAB_4201de98;
        }
      }
      else {
        if (frame.aiStack_4c[uVar2 * 8] == 2) {
          iVar1 = 0;
          goto LAB_4201de98;
        }
        frame.aiStack_4c[uVar2 * 8] = 2;
        if ((uVar2 & 0xff) < 2) {
          iVar1 = fw_rewrite_ota_seq(frame.auStack_64,frame.auStack_64[uVar2 * 8],uVar2 & 0xff,iVar1);
          goto LAB_4201de98;
        }
      }
      iVar1 = 0x102;
      goto LAB_4201de98;
    }
  }
  uVar4 = fw_esp_log_timestamp();
  fw_esp_log__gh_args5(1,"esp_ota_ops","E (%lu) %s: Running firmware is factory\n",uVar4,"esp_ota_ops");
  iVar1 = -1;
LAB_4201de98:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4201debc. 0 conflicting call view(s).
 * SHA-256 797a870a89415f2538463fc259ded7b2f81fd12547a9866d7b2e75669c888f0f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201debc FUN_4201debc */

int fw_esp_ota_mark_app_invalid_rollback_and_reboot(void)
{
  int iVar1;

  iVar1 = fw_esp_ota_current_ota_is_workable(0);
  if (iVar1 == 0) {
    fw_esp_restart();
  }
  return iVar1;
}

