/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201ee74. 0 conflicting call view(s).
 * SHA-256 0267ae3476c12536c50d6812fde3c83b194b3d6f52b38d4d2fbff9d84f2a5034 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ee74 FUN_4201ee74 */

undefined4 fw_esp_ota_check_partition_conflict(int param_1)
{
  int iVar1;

  iVar1 = DAT_3fcd67e4;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(iVar1 + 4) == param_1) || (*(int *)(iVar1 + 8) == param_1)) break;
    iVar1 = *(int *)(iVar1 + 0x2c);
  }
  return 1;
}

/* Native entry 0x4201ee98. 0 conflicting call view(s).
 * SHA-256 05b625fed965866b9fceb09810c38c0aedbfb1ea1e62292cfb6979e2675fac3f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ee98 FUN_4201ee98 */

void fw_get_ota_ops_entry(int param_1)
{
  int *piVar1;

  for (piVar1 = DAT_3fcd67e4; (piVar1 != (int *)0x0 && (*piVar1 != param_1));
      piVar1 = (int *)piVar1[0xb]) {
  }
  return;
}

/* Native entry 0x4201eeb0. 0 conflicting call view(s).
 * SHA-256 d3140a6a13d06f022cc1181a34bc6055142f387e924c9405e525857a4b9824c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eeb0 FUN_4201eeb0 */

void fw_esp_ota_init_entry(int param_1)
{
  int *piVar1;

  piVar1 = (int *)fw_calloc(1,0x34);
  if (piVar1 != (int *)0x0) {
    piVar1[0xb] = (int)DAT_3fcd67e4;
    if (DAT_3fcd67e4 != (int *)0x0) {
      DAT_3fcd67e4__ptr[0xc] = (int)(piVar1 + 0xb);
    }
    DAT_3fcd67e4 = piVar1;
    piVar1[0xc] = (int)&DAT_3fcd67e4;
    *(undefined1 *)(piVar1 + 3) = 0;
    piVar1[1] = param_1;
    DAT_3fcd67e0 = DAT_3fcd67e0 + 1;
    piVar1[2] = param_1;
    *piVar1 = DAT_3fcd67e0;
  }
  return;
}

/* Native entry 0x4201eeec. 0 conflicting call view(s).
 * SHA-256 80364b11ed257e3f892994389d9158f0fb648fb398b87d72a6df70cfe7bf8e48 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eeec FUN_4201eeec */

undefined4 fw_image_validate(int param_1, undefined4 param_2)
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
  frame.local_24 = DAT_3fcc68c8;
  frame.local_134 = *(undefined4 *)(param_1 + 0xc);
  frame.uStack_130 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = fw_esp_image_verify(param_2,&frame.local_134,frame.auStack_12c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0x1503;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4201ef34. 0 conflicting call view(s).
 * SHA-256 42bc3f529cfd83c70d3ee1c582e4409353aa36b29c43da859941da82d35eb8ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ef34 FUN_4201ef34 */

int fw_ota_verify_partition(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x140. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_13c[4];
      undefined4 uStack_13c;
      undefined4 uStack_138;
      undefined4 local_134;
      undefined4 uStack_130;
      undefined1 auStack_12c[264];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar3 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if ((uVar3 & 0xfffffffd) == 0) {
    frame.local_134 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
    frame.uStack_130 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x10);
    iVar1 = fw_esp_image_verify(0,&frame.local_134,frame.auStack_12c);
    if (iVar1 != 0) {
LAB_4201efbd:
      iVar1 = 0x1503;
      goto LAB_4201ef6e;
    }
  }
  else if (uVar3 == 3) {
    frame.uStack_13c = 0;
    iVar1 = fw_esp_partition_mmap(*(undefined4 *)(param_1 + 4),0,0xc00,2,&frame.uStack_13c,&frame.uStack_138);
    if (iVar1 != 0) goto LAB_4201ef6e;
    iVar2 = fw_esp_partition_table_verify(frame.uStack_13c,1,&frame.local_134);
    if (iVar2 == 0) {
      fw_esp_partition_munmap(frame.uStack_138);
      goto LAB_4201ef6e;
    }
    fw_esp_partition_munmap(frame.uStack_138);
    goto LAB_4201efbd;
  }
  iVar1 = 0;
LAB_4201ef6e:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4201efd0. 1 conflicting call view(s).
 * SHA-256 29b820d35da4161b17728b20685773b08f3ef1ec2bde40c3f1c6cf3813d79dcd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201efd0 FUN_4201efd0 */

int fw_read_otadata(void *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      undefined4 local_2c;
      void *local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_esp_partition_find_first(1,0,0);
  if (iVar1 == 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,"esp_ota_ops","E (%lu) %s: not found otadata\n",uVar2,"esp_ota_ops");
  }
  else {
    frame.local_28 = (void *)0x0;
    iVar3 = fw_esp_partition_mmap(iVar1,0,*(undefined4 *)(iVar1 + 0x10),2,&frame.local_28,&frame.local_2c);
    if (iVar3 == 0) {
      memcpy(param_1,frame.local_28,0x20);
      memcpy((void *)((int)param_1 + 0x20),(void *)((int)frame.local_28 + *(int *)(iVar1 + 0x14)),0x20);
      fw_esp_partition_munmap(frame.local_2c);
      goto LAB_4201f00f;
    }
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log(1,"esp_ota_ops","E (%lu) %s: mmap otadata filed. Err=0x%8x\n",uVar2,"esp_ota_ops",
                 iVar3);
  }
  iVar1 = 0;
LAB_4201f00f:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4201f08c. 1 conflicting call view(s).
 * SHA-256 7db6c125d9d7dccbcd6dfbf042f602485fb22ab04409a5e7bdcd4708fecd8750 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f08c FUN_4201f08c */

int fw_rewrite_ota_seq(int param_1, undefined4 param_2, uint param_3, int param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = 0x102;
  if (param_3 < 2) {
    puVar3 = (undefined4 *)(param_1 + param_3 * 0x20);
    *puVar3 = param_2;
    uVar2 = fw_bootloader_common_ota_select_crc(puVar3);
    puVar3[7] = uVar2;
    iVar1 = fw_esp_partition_erase_range__gh_args2(param_4,-param_3 & *(uint *)(param_4 + 0x14));
    if (iVar1 == 0) {
      iVar1 = fw_esp_partition_write(param_4,-param_3 & *(uint *)(param_4 + 0x14),puVar3,0x20);
    }
  }
  return iVar1;
}

/* Native entry 0x4201f0d0. 2 conflicting call view(s).
 * SHA-256 b0048d4ccb1b7898fcc7a95a0686d4ff09ef05ab79729538f4302feb2376ec8e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f0d0 FUN_4201f0d0 */

int fw_esp_ota_get_running_partition(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (DAT_3fcd67dc == 0) {
    uVar1 = fw_spi_flash_cache2phys(fw_esp_ota_get_running_partition);
    if ((uVar1 == 0xffffffff) || (iVar2 = fw_esp_partition_find(0,0xff,0), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    while( true ) {
      iVar3 = fw_esp_partition_get(iVar2);
      if ((*(uint *)(iVar3 + 0xc) <= uVar1) &&
         (uVar1 < *(uint *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10))) break;
      iVar2 = fw_esp_partition_next(iVar2);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
    }
    fw_esp_partition_iterator_release__gh_args0();
    DAT_3fcd67dc = iVar3;
  }
  return DAT_3fcd67dc;
}

/* Native entry 0x4201f138. 1 conflicting call view(s).
 * SHA-256 de5722c0d0ddfadb952003290db88671e8bae58332a8e78c3cd241ed61327deb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f138 FUN_4201f138 */

/* Non-returning call at 0x4201f133 to abort followed by an aligned windowed ENTRY at 0x4201f138. */

int fw_esp_ota_write(int param_1, ushort *param_2, uint param_3)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *__s;
  uint uVar5;
  size_t __n;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  ushort uVar10;

  if (param_2 == (ushort *)0x0) {
    uVar2 = fw_esp_log_timestamp();
    pcVar8 = "E (%lu) %s: write data is invalid\n";
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    for (piVar4 = DAT_3fcd67e4; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xb]) {
      if (*piVar4 == param_1) {
        if ((char)piVar4[4] != '\0') {
          uVar7 = piVar4[5];
          uVar6 = *(uint *)(piVar4[1] + 0x14);
          uVar5 = uVar7 / uVar6;
          uVar9 = ((param_3 - 1) + uVar7) / uVar6;
          if (uVar7 % uVar6 == 0) {
            iVar3 = (uVar9 + 1) - uVar5;
          }
          else {
            if (uVar5 == uVar9) goto LAB_4201f194;
            iVar3 = uVar9 - uVar5;
            uVar7 = (uVar5 + 1) * uVar6;
          }
          iVar3 = fw_esp_partition_erase_range(piVar4[1],uVar7,iVar3 * uVar6);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        if ((piVar4[5] == 0) && ((char)piVar4[6] == '\0')) {
          if ((*(uint *)(piVar4[2] + 4) & 0xfffffffd) == 0) {
            if ((byte)*param_2 != 0xe9) {
              uVar2 = fw_esp_log_timestamp();
              uVar10 = (ushort)(byte)*param_2;
              pcVar8 = "E (%lu) %s: OTA image has invalid magic byte (expected 0xE9, saw 0x%02x)\n";
LAB_4201f28d:
              fw_esp_log(1,"esp_ota_ops",pcVar8,uVar2,"esp_ota_ops",uVar10);
              return 0x1503;
            }
          }
          else if (((param_3 != 1) && (*(uint *)(piVar4[2] + 4) == 3)) && (*param_2 != 0x50aa)) {
            uVar2 = fw_esp_log_timestamp();
            uVar10 = *param_2;
            pcVar8 =
            "E (%lu) %s: Partition table image has invalid magic word (expected 0x50AA, saw 0x%04x)\n"
            ;
            goto LAB_4201f28d;
          }
        }
LAB_4201f194:
        iVar3 = fw_esp_efuse_is_flash_encryption_enabled();
        if (iVar3 != 0) {
          uVar6 = (uint)*(byte *)(piVar4 + 6);
          if (uVar6 != 0) {
            uVar5 = -(uVar6 - 0x10);
            __n = (uVar5 < param_3) * uVar5 + (uVar5 >= param_3) * param_3;
            __s = piVar4 + 7;
            memcpy((void *)((int)__s + uVar6),param_2,__n);
            bVar1 = *(byte *)(piVar4 + 6);
            *(char *)(piVar4 + 6) = (char)(__n + bVar1);
            if ((__n + bVar1 & 0xff) != 0x10) {
              return 0;
            }
            iVar3 = fw_esp_partition_write(piVar4[1],piVar4[5],__s,0x10);
            if (iVar3 != 0) {
              return iVar3;
            }
            *(undefined1 *)(piVar4 + 6) = 0;
            memset(__s,0xff,0x10);
            param_2 = (ushort *)((int)param_2 + __n);
            piVar4[5] = piVar4[5] + 0x10;
            param_3 = param_3 - __n;
          }
          uVar6 = param_3 & 0xf;
          *(char *)(piVar4 + 6) = (char)uVar6;
          if (uVar6 != 0) {
            param_3 = param_3 - uVar6;
            memcpy(piVar4 + 7,(byte *)((int)param_2 + param_3),uVar6);
          }
        }
        iVar3 = fw_esp_partition_write(piVar4[1],piVar4[5],param_2,param_3);
        if (iVar3 == 0) {
          piVar4[5] = piVar4[5] + param_3;
          return 0;
        }
        return iVar3;
      }
    }
    uVar2 = fw_esp_log_timestamp();
    pcVar8 = "E (%lu) %s: not found the handle\n";
  }
  fw_esp_log__gh_args5(1,"esp_ota_ops",pcVar8,uVar2,"esp_ota_ops");
  return 0x102;
}

/* Native entry 0x4201f2dc. 2 conflicting call view(s).
 * SHA-256 53c92ebe218d5079ef23f83ea302de425a3aa90f9b29cfca8a666ee6e9643cfc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f2dc FUN_4201f2dc */

undefined4 fw_esp_ota_abort(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = fw_get_ota_ops_entry__gh_args1_r32(param_1);
  uVar2 = 0x105;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x2c);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
    }
    **(int **)(iVar1 + 0x30) = iVar3;
    fw_free__gh_args0();
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x4201f304. 3 conflicting call view(s).
 * SHA-256 0660639307228dd0058160902604c3e5ab470394bb1cd82b1a4538af72ecccd4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f304 FUN_4201f304 */

int fw_esp_ota_end(undefined4 param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = fw_get_ota_ops_entry__gh_args1_r32(param_1);
  if (iVar1 == 0) {
    return 0x105;
  }
  iVar4 = 0x102;
  if (*(int *)(iVar1 + 0x14) != 0) {
    if (*(char *)(iVar1 + 0x18) != '\0') {
      iVar2 = fw_esp_partition_write(*(undefined4 *)(iVar1 + 4),*(int *)(iVar1 + 0x14),iVar1 + 0x1c,0x10);
      iVar4 = 0x103;
      if (iVar2 != 0) goto LAB_4201f360;
      *(undefined1 *)(iVar1 + 0x18) = 0;
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 0x10;
    }
    iVar4 = fw_ota_verify_partition(iVar1);
    if (iVar4 == 0) {
      if (*(char *)(iVar1 + 0xc) != '\0') {
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(3,"esp_ota_ops","I (%lu) %s: Copy from <%s> staging partition to <%s>...\n",
                     uVar3,"esp_ota_ops",*(int *)(iVar1 + 4) + 0x18,*(int *)(iVar1 + 8) + 0x18);
        iVar4 = fw_esp_partition_copy(*(int *)(iVar1 + 8),0,*(undefined4 *)(iVar1 + 4),0,
                             *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10));
      }
    }
    else {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(1,"esp_ota_ops","E (%lu) %s: New image failed verification\n",uVar3,"esp_ota_ops"
                  );
    }
  }
LAB_4201f360:
  if (*(int *)(*(int *)(iVar1 + 8) + 4) == 2) {
    fw_esp_image_bootloader_offset_set(0);
  }
  iVar2 = *(int *)(iVar1 + 0x2c);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
  }
  **(int **)(iVar1 + 0x30) = iVar2;
  fw_free(iVar1);
  return iVar4;
}

/* Native entry 0x4201f3c4. 1 conflicting call view(s).
 * SHA-256 758b521af560c9eeb0aaa3b2db2be47f0f4b9a6415360ba2d724c70d24af32d6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f3c4 FUN_4201f3c4 */

uint fw_esp_ota_get_app_partition_count(void)
{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  do {
    iVar2 = fw_esp_partition_find_first(0,uVar1 + 0x10,0);
    if (iVar2 == 0) {
      return uVar1 & 0xff;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x11);
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x4201f3f4. 0 conflicting call view(s).
 * SHA-256 8522ae87e2240af6802dac7eb322f20f3190f13c80ae447714d7f6d049a4e989 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f3f4 FUN_4201f3f4 */

/* Non-returning call at 0x4201f3ef to medius_assert_abort followed by an aligned windowed ENTRY at
   0x4201f3f4. */

undefined4 fw_esp_ota_set_boot_partition_internal(int param_1)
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
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = 0x102;
  if (*(int *)(param_1 + 4) == 0) {
    uVar5 = *(uint *)(param_1 + 8);
    if (uVar5 == 0) {
      iVar2 = fw_esp_partition_find_first(1,0,0);
      uVar1 = 0x105;
      if (iVar2 != 0) {
        uVar1 = fw_esp_partition_erase_range(iVar2,0,*(undefined4 *)(iVar2 + 0x10));
      }
    }
    else {
      iVar2 = fw_read_otadata(frame.auStack_64);
      if (iVar2 == 0) {
        uVar1 = 0x105;
      }
      else {
        uVar3 = fw_esp_ota_get_app_partition_count();
        uVar1 = 0x102;
        uVar5 = uVar5 & 0xf;
        if (uVar5 < uVar3) {
          uVar4 = fw_bootloader_common_get_active_otadata(frame.auStack_64);
          if (uVar4 == 0xffffffff) {
            uVar7 = uVar5 + 1;
            uVar4 = 0;
          }
          else {
            uVar6 = frame.auStack_64[uVar4 * 8];
            uVar7 = uVar6;
            if (uVar5 != (uVar6 - 1) % uVar3) {
              uVar4 = (uVar4 ^ 0xffffffff) & 1;
              for (uVar7 = (uVar5 + 1) % uVar3; uVar7 < uVar6; uVar7 = uVar7 + uVar3) {
              }
            }
          }
          frame.auStack_4c[uVar4 * 8] = 0;
          uVar1 = fw_rewrite_ota_seq(frame.auStack_64,uVar7,uVar4 & 0xff,iVar2);
        }
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4201f4b0. 1 conflicting call view(s).
 * SHA-256 a5b8e6917160110fc759677447970646570046ccd6ba13723c005274e93e256a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f4b0 FUN_4201f4b0 */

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
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_read_otadata(frame.aiStack_64);
  if (iVar1 != 0) {
    uVar2 = fw_bootloader_common_get_active_otadata(frame.aiStack_64);
    uVar3 = fw_esp_ota_get_app_partition_count();
    if ((uVar2 != 0xffffffff) && (uVar3 != 0 && uVar2 != 0xffffffff)) {
      uVar2 = (uVar2 ^ 0xffffffff) & 1;
      piVar4 = frame.aiStack_64 + uVar2 * 8;
      if ((*piVar4 != -1) &&
         (((iVar5 = frame.aiStack_48[uVar2 * 8], iVar6 = fw_bootloader_common_ota_select_crc(piVar4), iVar5 == iVar6 &&
           (iVar6 = fw_esp_partition_find_first(0,(*piVar4 - 1U) % uVar3 + 0x10,0), iVar6 != 0)) &&
          (iVar5 = fw_esp_ota_get_running_partition(), iVar5 != iVar6)))) {
        if ((param_1 != 0) ||
           (iVar6 = fw_esp_partition_erase_range(iVar6,0,*(undefined4 *)(iVar6 + 0x10)), iVar6 == 0)) {
          iVar6 = fw_esp_partition_erase_range__gh_args2(iVar1,-uVar2 & *(uint *)(iVar1 + 0x14));
        }
        goto LAB_4201f4d7;
      }
    }
  }
  iVar6 = -1;
LAB_4201f4d7:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar6;
}

/* Native entry 0x4201f580. 0 conflicting call view(s).
 * SHA-256 c4001bb6262239340fc1f9d633db3c140adb09c361ece97e4e915c4058e8d4cf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f580 FUN_4201f580 */

undefined4 fw_esp_ota_set_boot_partition(int param_1)
{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0x102;
  if (param_1 != 0) {
    iVar2 = fw_image_validate(param_1,0);
    uVar1 = 0x1503;
    if (iVar2 == 0) {
      uVar1 = fw_esp_ota_set_boot_partition_internal(param_1);
    }
  }
  return uVar1;
}

/* Native entry 0x4201f5a4. 1 conflicting call view(s).
 * SHA-256 76e115542600ef35abb95a9cbe860c1a3741af7cad84f81657bb940d56cb1958 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f5a4 FUN_4201f5a4 */

int fw_esp_ota_get_next_update_partition(int param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    iVar2 = fw_esp_ota_get_running_partition();
  }
  else {
    iVar2 = fw_esp_partition_verify(param_1);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
  }
  iVar5 = 0x10;
  bVar1 = false;
  iVar4 = 0;
  do {
    iVar3 = fw_esp_partition_find_first(0,iVar5,0);
    if (iVar3 != 0) {
      if (iVar4 == 0) {
        iVar4 = iVar3;
      }
      if (iVar2 == iVar3) {
        bVar1 = true;
      }
      else if (bVar1) {
        return iVar3;
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x20);
  return iVar4;
}

/* Native entry 0x4201f5fc. 0 conflicting call view(s).
 * SHA-256 7e86d2a69d93c850c6590f2a78dc8c0864373d4619437192825de8cf50568873 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f5fc FUN_4201f5fc */

bool fw_esp_ota_check_rollback_is_possible(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_acStack_66[2];
      char acStack_66[2];
      int aiStack_64[8];
      undefined1 auStack_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_read_otadata(frame.aiStack_64);
  if ((iVar1 != 0) && (uVar2 = fw_esp_ota_get_app_partition_count(), uVar2 != 0)) {
    frame.acStack_66[0] = fw_bootloader_common_ota_select_valid(frame.aiStack_64);
    frame.acStack_66[1] = fw_bootloader_common_ota_select_valid(frame.auStack_44);
    uVar3 = fw_bootloader_common_select_otadata(frame.aiStack_64,frame.acStack_66,1);
    if (uVar3 != 0xffffffff) {
      uVar3 = (uVar3 ^ 0xffffffff) & 1;
      if (frame.acStack_66[uVar3] == '\0') {
        iVar1 = fw_esp_partition_find_first(0,0,0);
        if (iVar1 != 0) {
          iVar1 = fw_image_validate(iVar1,1);
          bVar4 = true;
          if (iVar1 == 0) goto LAB_4201f61b;
        }
        if (frame.acStack_66[uVar3] == '\0') goto LAB_4201f619;
      }
      iVar1 = fw_esp_partition_find_first(0,(frame.aiStack_64[uVar3 * 8] - 1U) % uVar2 + 0x10,0);
      if (iVar1 != 0) {
        iVar1 = fw_image_validate(iVar1,1);
        bVar4 = iVar1 == 0;
        goto LAB_4201f61b;
      }
    }
  }
LAB_4201f619:
  bVar4 = false;
LAB_4201f61b:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar4;
}

/* Native entry 0x4201f6c0. 3 conflicting call view(s).
 * SHA-256 c1bd85729bbbfa7b9a3dd157993e1111f042590f8b8093f06b6a87ca5b01daa0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f6c0 FUN_4201f6c0 */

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
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_read_otadata(frame.auStack_64);
  iVar2 = 0x105;
  if (iVar1 != 0) {
    uVar3 = fw_bootloader_common_get_active_otadata(frame.auStack_64);
    if ((uVar3 == 0xffffffff) || (iVar2 = fw_esp_ota_get_app_partition_count(), iVar2 == 0)) {
      uVar4 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(1,"esp_ota_ops","E (%lu) %s: Running firmware is factory\n",uVar4,"esp_ota_ops");
      iVar2 = -1;
    }
    else if (param_1 == 0) {
      iVar2 = fw_esp_ota_check_rollback_is_possible();
      if (iVar2 == 0) {
        uVar4 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(1,"esp_ota_ops",
                     "E (%lu) %s: Rollback is not possible, do not have any suitable apps in slots\n"
                     ,uVar4,"esp_ota_ops");
        iVar2 = 0x1505;
      }
      else {
        frame.aiStack_4c[uVar3 * 8] = 3;
        iVar2 = fw_rewrite_ota_seq(frame.auStack_64,frame.auStack_64[uVar3 * 8],uVar3 & 0xff,iVar1);
        if (iVar2 == 0) {
          uVar4 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(3,"esp_ota_ops","I (%lu) %s: Rollback to previously worked partition.\n",
                       uVar4,"esp_ota_ops");
        }
      }
    }
    else {
      iVar2 = 0;
      if (frame.aiStack_4c[uVar3 * 8] != 2) {
        frame.aiStack_4c[uVar3 * 8] = 2;
        iVar2 = fw_rewrite_ota_seq(frame.auStack_64,frame.auStack_64[uVar3 * 8],uVar3 & 0xff,iVar1);
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4201f7b0. 0 conflicting call view(s).
 * SHA-256 47dfb2ebf95bab5e537b22dc1ee316213633c8ffc4412d78f6c4fa57d28e6a9e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f7b0 FUN_4201f7b0 */

undefined4 fw_esp_ota_mark_app_valid_cancel_rollback(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_ota_current_ota_is_workable(1);
  return uVar1;
}

/* Native entry 0x4201f7c0. 0 conflicting call view(s).
 * SHA-256 aecb3c84d0f7efeb91cdc9f08a9e657c37c75cb067585105a5c4f3b2550dc68d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f7c0 FUN_4201f7c0 */

undefined4 fw_esp_ota_mark_app_invalid_rollback(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_ota_current_ota_is_workable(0);
  return uVar1;
}

/* Native entry 0x4201f7d0. 0 conflicting call view(s).
 * SHA-256 7af40b7e8a3cc879c25d662f61bce022f6a32cc9af0a47c48eba59f0d9076652 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f7d0 FUN_4201f7d0 */

int fw_esp_ota_mark_app_invalid_rollback_and_reboot(void)
{
  int iVar1;

  iVar1 = fw_esp_ota_mark_app_invalid_rollback();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw_esp_restart();
  }
  return iVar1;
}

/* Native entry 0x4201f7e4. 0 conflicting call view(s).
 * SHA-256 3489fa02767278ae7f4589a5c343b5e36af40a33225b9a3f9b3baadca5328ff8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f7e4 FUN_4201f7e4 */

undefined4 fw_esp_ota_get_state_partition(int param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_64[4];
      int local_64[6];
      int aiStack_4c[10];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((param_1 == 0) || (param_2 == (int *)0x0 || param_1 == 0)) {
    uVar3 = 0x102;
  }
  else {
    iVar2 = fw_is_ota_partition(param_1);
    uVar3 = 0x106;
    if (iVar2 != 0) {
      uVar4 = fw_esp_ota_get_app_partition_count();
      piVar6 = frame.local_64;
      iVar2 = fw_read_otadata(piVar6);
      if ((iVar2 != 0) && (uVar4 != 0)) {
        iVar8 = *(int *)(param_1 + 8);
        iVar2 = 0;
        do {
          if ((iVar8 - 0x10U == (*piVar6 - 1U) % uVar4) &&
             (iVar7 = piVar6[7], iVar5 = fw_bootloader_common_ota_select_crc(piVar6), iVar7 == iVar5)) {
            uVar3 = 0;
            *param_2 = frame.aiStack_4c[iVar2 * 8];
            goto LAB_4201f867;
          }
          piVar6 = piVar6 + 8;
          bVar1 = iVar2 != 1;
          iVar2 = 1;
        } while (bVar1);
      }
      uVar3 = 0x105;
    }
  }
LAB_4201f867:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x4201f8a8. 3 conflicting call view(s).
 * SHA-256 f3d2edb633842a25f413626e2800a50c1f3c99c0eea5c2cde2dd625fd12daa45 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f8a8 FUN_4201f8a8 */

int fw_esp_ota_begin(int param_1, int param_2, undefined4 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0 || param_1 == 0)) {
    iVar2 = 0x102;
  }
  else {
    iVar1 = fw_esp_partition_verify(param_1);
    iVar2 = 0x105;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 4) == 0) {
        iVar3 = fw_is_ota_partition__gh_args0();
        iVar2 = 0x102;
        if (iVar3 == 0) goto LAB_4201f91d;
        iVar3 = fw_esp_ota_get_running_partition();
        iVar2 = 0x1501;
        if (iVar3 == iVar1) goto LAB_4201f91d;
        iVar2 = fw_esp_ota_get_state_partition(iVar3,&frame.iStack_28);
        if ((iVar2 == 0) && (frame.iStack_28 == 1)) {
          uVar4 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(1,"esp_ota_ops",
                       "E (%lu) %s: Running app has not confirmed state (ESP_OTA_IMG_PENDING_VERIFY)\n"
                       ,uVar4,"esp_ota_ops");
          iVar2 = 0x1506;
          goto LAB_4201f91d;
        }
      }
      iVar2 = fw_esp_ota_check_partition_conflict(iVar1);
      if (iVar2 == 0) {
        puVar5 = (undefined4 *)fw_esp_ota_init_entry__gh_args1_r32(iVar1);
        iVar2 = 0x101;
        if (puVar5 != (undefined4 *)0x0) {
          *(bool *)(puVar5 + 4) = param_2 == -2;
          *param_3 = *puVar5;
          if (*(int *)(iVar1 + 4) == 2) {
            fw_esp_image_bootloader_offset_set(*(undefined4 *)(iVar1 + 0xc));
          }
          if (*(int *)(iVar1 + 4) - 2U < 2) {
            fw_esp_flash_set_dangerous_write_protection(DAT_3fcc6838,0);
          }
          if (param_2 != -2) {
            if (param_2 - 1U < 0xfffffffe) {
              uVar6 = (param_2 - 1U) + *(int *)(iVar1 + 0x14) & -*(int *)(iVar1 + 0x14);
            }
            else {
              uVar6 = *(uint *)(iVar1 + 0x10);
            }
            iVar2 = fw_esp_partition_erase_range(iVar1,0,uVar6);
            if (iVar2 != 0) goto LAB_4201f91d;
          }
          iVar1 = fw_is_ota_partition(iVar1);
          if (iVar1 != 0) {
            fw_sub_4201f898();
          }
          iVar2 = 0;
        }
      }
      else {
        uVar4 = fw_esp_log_timestamp();
        fw_esp_log(1,"esp_ota_ops",
                     "E (%lu) %s: OTA operation already in progress on partition %s\n",uVar4,
                     "esp_ota_ops",iVar1 + 0x18);
        iVar2 = 0x1507;
      }
    }
  }
LAB_4201f91d:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42029084. 0 conflicting call view(s).
 * SHA-256 1579f25c8110ebd3033aa6117c646678a73b8c39b31afaf77f4501eebfab1be9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029084 FUN_42029084 */

byte fw_is_ota_partition(int param_1)
{
  byte bVar1;

  bVar1 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 4) == 0)) {
    bVar1 = -((0xf < *(int *)(param_1 + 8) - 0x10U) + -1);
  }
  return bVar1 & 1;
}

