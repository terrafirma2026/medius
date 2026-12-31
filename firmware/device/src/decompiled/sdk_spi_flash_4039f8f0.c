/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4039f8f0. 1 conflicting call view(s).
 * SHA-256 58a66859a944c9e8b48856128cf7bc29bae5440781ab9f65344da3d8b9a7a004 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f8f0 FUN_4039f8f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_chip_generic_read(undefined4 *param_1, void *param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      int iStack_68;
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar2 = *(undefined4 *)(param_1[1] + 0x4c);
  iVar1 = (**(code **)(param_1[1] + 0x78))(param_1,0x1000000 < (uint)(param_3 + param_4));
  if (iVar1 == 0x106) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,s_chip_generic_3fcc6508,s_E___lu___s__configure_host_io_mo_3fcc5f47,uVar2,
                 s_chip_generic_3fcc6508);
  }
  else {
    while ((iVar1 == 0 && (param_4 != 0))) {
      memset(frame.auStack_64,0xff,0x40);
      iVar1 = (**(code **)(*(int *)*param_1 + 0x34))
                        ((int *)*param_1,param_3,param_4,&frame.iStack_68,uVar2);
      uVar3 = frame.iStack_68 + iVar1;
      uVar6 = param_4 + param_3;
      iVar4 = (uVar3 < uVar6) * uVar3 + (uVar3 >= uVar6) * uVar6;
      iVar5 = param_3 - frame.iStack_68;
      iVar1 = (**(code **)(*(int *)*param_1 + 0x2c))((int *)*param_1,frame.auStack_64,frame.iStack_68,iVar1);
      memcpy(param_2,frame.auStack_64 + iVar5,iVar4 - param_3);
      param_2 = (void *)((int)param_2 + (iVar4 - param_3));
      param_3 = iVar4;
      param_4 = uVar6 - iVar4;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4039f9c0. 0 conflicting call view(s).
 * SHA-256 3d5db191601da0a690bbe19d8baf31d156c354b37eb8c79ae6039ffc26c70f04 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f9c0 FUN_4039f9c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_write(undefined4 *param_1, void *param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      int iStack_68;
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  memw();
  iVar4 = param_1[1];
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar5 = *(undefined4 *)(iVar4 + 0x4c);
  iVar4 = 0;
  while ((iVar4 == 0 && (param_4 != 0))) {
    memset(frame.auStack_64,0xff,0x40);
    iVar1 = (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,param_3,param_4,&frame.iStack_68,uVar5)
    ;
    uVar2 = param_3 + param_4;
    uVar6 = frame.iStack_68 + iVar1;
    iVar3 = (uVar6 < uVar2) * uVar6 + (uVar6 >= uVar2) * uVar2;
    memcpy(frame.auStack_64 + (param_3 - frame.iStack_68),param_2,iVar3 - param_3);
    iVar4 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
    if (iVar4 != 0) break;
    iVar4 = (**(code **)(param_1[1] + 0x48))(param_1,frame.auStack_64,frame.iStack_68,iVar1);
    param_2 = (void *)((int)param_2 + (iVar3 - param_3));
    param_3 = iVar3;
    param_4 = uVar2 - iVar3;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x4039fa74. 0 conflicting call view(s).
 * SHA-256 15f3a44cbfabbf7502f68f52367d28c0cc3c21135e66e562d1343d13ec770c65 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039fa74 FUN_4039fa74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_yield(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      uint uStack_2c;
      undefined1 auStack_28[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x18);
  if (pcVar3 != (code *)0x0) {
    iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0xc),param_2 != 0,&frame.uStack_2c);
    if (iVar1 == 0) {
      uVar2 = 0;
      if ((frame.uStack_2c & 1) != 0) {
        uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x1c))
                          (*(undefined4 *)(param_1 + 0xc),frame.auStack_28);
      }
      goto LAB_4039fab7;
    }
    if (iVar1 != 0x107) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
  }
  uVar2 = 0;
LAB_4039fab7:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4039fadc. 0 conflicting call view(s).
 * SHA-256 9f3e5e5727692b6930357647d31271f1af3845b00bc70e89ee942168f94ac0c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039fadc FUN_4039fadc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_read_unique_id(undefined4 *param_1, undefined8 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      int local_48;
      int iStack_44;
      undefined1 auStack_40[2];
      undefined1 uStack_3e;
      byte pad_1_piStack_34[9];
      int *piStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      undefined1 uStack_2a;
      byte pad_1_local_24[5];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_48 = 0;
  frame.iStack_44 = 0;
  memset(frame.auStack_40,0,0x1c);
  frame.uStack_3e = 8;
  frame.uStack_2c = 0x4b;
  frame.uStack_2a = 0x20;
  frame.piStack_34 = &frame.local_48;
  uVar1 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,frame.auStack_40);
  iVar2 = frame.iStack_44 + -1;
  if (frame.local_48 != 0) {
    iVar2 = frame.iStack_44;
  }
  if ((iVar2 == -1) && (0xfffffffd < frame.local_48 - 1U)) {
    if (DAT_3fcb71dc != 0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf(s_E___lu___s__No_response_from_dev_3fcc5f80,uVar1,s_chip_generic_3fcc6508);
    }
    uVar3 = CONCAT44(frame.iStack_44,frame.local_48);
    uVar1 = 0x106;
  }
  else {
    uVar3 = __bswapdi2();
  }
  iVar2 = DAT_3fcc68c8;
  memw();
  memw();
  *param_2 = uVar3;
  if (frame.local_24 != iVar2) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4039fb7c. 0 conflicting call view(s).
 * SHA-256 168339cc5089f8f26d7bf78ed2a514e36ab764d61116a867f972a3a221e8876f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039fb7c FUN_4039fb7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_write_encrypted(int param_1, int param_2, uint param_3, uint param_4)
{
  int iVar1;
  int iVar2;

  if ((DAT_3fcc6838 == param_1) &&
     (iVar2 = (*(code *)PTR_FUN_3fcb8c4c)(param_3,param_4), iVar2 != 0)) {
    (*(code *)PTR_FUN_3fcb8c38)();
    for (; param_4 != 0; param_4 = param_4 - iVar2) {
      if ((param_3 & 0x3f) == 0) {
        iVar2 = 0x40;
        if (param_4 < 0x40) {
LAB_4039fbba:
          iVar2 = 0x20;
          if (param_4 < 0x20) {
            iVar2 = 0x10;
          }
        }
      }
      else {
        iVar2 = 0x10;
        if ((param_3 & 0x1f) == 0) goto LAB_4039fbba;
      }
      (*(code *)PTR_FUN_3fcb8c40)(param_3,param_2,iVar2);
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x2c))(param_1,0);
      if (iVar1 != 0) {
LAB_4039fc1c:
        (*(code *)PTR_FUN_3fcb8c48)();
        (*(code *)PTR_FUN_3fcb8c3c)();
        return iVar1;
      }
      (*(code *)PTR_FUN_3fcb8c44)();
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x44))(param_1,param_2,param_3,param_4);
      if ((iVar1 != 0) ||
         (iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x54))
                            (param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x10)),
         iVar1 != 0)) goto LAB_4039fc1c;
      (*(code *)PTR_FUN_3fcb8c48)();
      param_2 = param_2 + iVar2;
      param_3 = param_3 + iVar2;
    }
    (*(code *)PTR_FUN_3fcb8c3c)();
    iVar2 = 0;
  }
  else {
    iVar2 = 0x106;
  }
  return iVar2;
}

/* Native entry 0x4039fc30. 1 conflicting call view(s).
 * SHA-256 ee84176d159912c7a1bbb7179b9f871f9fd2a2ba3c5ff639055c0618d88139f9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039fc30 FUN_4039fc30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_get_write_protect(int param_1, byte *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 100))(param_1,1,&frame.uStack_28);
  if (iVar1 == 0) {
    *param_2 = (byte)(frame.uStack_28 >> 1) & 1 ^ 1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039fc90. 0 conflicting call view(s).
 * SHA-256 2ecca4bbd106acf010afa4e9feae8fdcf3e97a109471c6b3e79bb2048702c69c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039fc90 FUN_4039fc90 */

undefined4 fw_spi_flash_common_read_qe_sr(int *param_1, undefined2 param_2, undefined4 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      undefined4 uStack_44;
      undefined1 auStack_40[28];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  void *pvVar1;
  undefined4 uVar2;
  code *pcVar3;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_44 = 0;
  pvVar1 = memset(frame.auStack_40,0,0x1c);
  *(undefined1 *)((int)pvVar1 + 2) = 1;
  pcVar3 = *(code **)(*param_1 + 4);
  *(undefined4 **)((int)pvVar1 + 0xc) = &frame.uStack_44;
  *(undefined2 *)((int)pvVar1 + 0x14) = param_2;
  uVar2 = (*pcVar3)(param_1,pvVar1);
  memw();
  *param_3 = frame.uStack_44;
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4039fce8. 0 conflicting call view(s).
 * SHA-256 6b0ef6e3b97f58bc0112717938bf8342fd9888b100e1444b120ffdf54b3d58e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039fce8 FUN_4039fce8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_common_read_status_16b_rdsr_rdsr2(undefined4 *param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_abStack_2c[4];
      byte abStack_2c[4];
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_spi_flash_common_read_qe_sr(uVar2,0x35,&frame.uStack_28);
  if ((iVar1 == 0) && (iVar1 = fw_spi_flash_common_read_qe_sr(*param_1,5,frame.abStack_2c), iVar1 == 0)) {
    *param_2 = (frame.uStack_28 & 0xff) << 8 | (uint)frame.abStack_2c[0];
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039fd40. 0 conflicting call view(s).
 * SHA-256 1d51801227dae992ef85e5a8a162ad851fc6e6d41e5859e98fc2484a64374752 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039fd40 FUN_4039fd40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_common_write_qe_sr(int *param_1, undefined2 param_2, uint param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      undefined4 uStack_44;
      undefined1 auStack_40[28];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  void *pvVar1;
  undefined4 uVar2;
  code *pcVar3;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_44 = param_4;
  pvVar1 = memset(frame.auStack_40,0,0x1c);
  pcVar3 = *(code **)(*param_1 + 4);
  *(char *)((int)pvVar1 + 1) = (char)(param_3 >> 3);
  *(undefined4 **)((int)pvVar1 + 8) = &frame.uStack_44;
  *(undefined2 *)((int)pvVar1 + 0x14) = param_2;
  uVar2 = (*pcVar3)(param_1,pvVar1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4039fd94. 0 conflicting call view(s).
 * SHA-256 c0d9b2cb79d44dc677df3a04e70cd4959051d5e3f806bc80d0a02af34dbefd4a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039fd94 FUN_4039fd94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_common_write_status_16b_wrsr(undefined4 *param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_common_write_qe_sr(*param_1,1,0x10,param_2);
  return uVar1;
}

/* Native entry 0x4039fdac. 0 conflicting call view(s).
 * SHA-256 1b20c3dcfacfe1b70cc8a6962022876b8144973e48e49f93dc0176d22200a867 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039fdac FUN_4039fdac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_erase_block(undefined4 *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *piVar2;
  void *pvVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      (**(code **)(param_1[2] + 0x24))(1);
    }
    if (param_2 < 0x1000000) {
      (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,param_2);
    }
    else {
      piVar2 = (int *)*param_1;
      pvVar3 = memset(frame.auStack_40,0,0x1c);
      *(undefined1 *)((int)pvVar3 + 3) = 0x20;
      *(undefined4 *)((int)pvVar3 + 0x10) = 8;
      *(undefined2 *)((int)pvVar3 + 0x14) = 0xdc;
      iVar1 = *piVar2;
      *(uint *)((int)pvVar3 + 4) = param_2;
      (**(code **)(iVar1 + 4))(piVar2,pvVar3);
    }
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 8));
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      (**(code **)(param_1[2] + 0x24))(0);
    }
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039fe90. 0 conflicting call view(s).
 * SHA-256 c04b65d8ea4ba30dea0b0534a13bafe1e43ed44904a9b6925d2d3ef3b4f453d6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039fe90 FUN_4039fe90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_erase_sector(undefined4 *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *piVar2;
  void *pvVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      (**(code **)(param_1[2] + 0x24))(1);
    }
    if (param_2 < 0x1000000) {
      (**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,param_2);
    }
    else {
      piVar2 = (int *)*param_1;
      pvVar3 = memset(frame.auStack_40,0,0x1c);
      *(undefined1 *)((int)pvVar3 + 3) = 0x20;
      *(undefined4 *)((int)pvVar3 + 0x10) = 8;
      *(undefined2 *)((int)pvVar3 + 0x14) = 0x21;
      iVar1 = *piVar2;
      *(uint *)((int)pvVar3 + 4) = param_2;
      (**(code **)(iVar1 + 4))(piVar2,pvVar3);
    }
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))
                      (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0xc));
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      (**(code **)(param_1[2] + 0x24))(0);
    }
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039ff74. 0 conflicting call view(s).
 * SHA-256 7316604aaa51b957b9e6806b6155d7d98c3a312a067fc5b2207f038ebf00cbdf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ff74 FUN_4039ff74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_page_program(undefined4 *param_1, undefined4 param_2, uint param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  code *pcVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (param_3 < 0x1000000) {
      (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,param_2,param_3,param_4);
    }
    else {
      piVar2 = (int *)*param_1;
      pvVar3 = memset(frame.auStack_40,0,0x1c);
      *(undefined1 *)((int)pvVar3 + 3) = 0x20;
      *(char *)((int)pvVar3 + 1) = (char)param_4;
      *(undefined4 *)((int)pvVar3 + 0x10) = 8;
      *(undefined2 *)((int)pvVar3 + 0x14) = 0x12;
      iVar1 = *piVar2;
      *(uint *)((int)pvVar3 + 4) = param_3;
      pcVar4 = *(code **)(iVar1 + 4);
      *(undefined4 *)((int)pvVar3 + 8) = param_2;
      (*pcVar4)(piVar2,pvVar3);
    }
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))
                      (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0x10));
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a003c. 0 conflicting call view(s).
 * SHA-256 b021f9e8814cc7d6e4e27ff1add25c7416728af13ab886b8b7243968a98f9faa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a003c FUN_403a003c */

undefined4 fw_spi_flash_common_read_status_8b_rdsr2(undefined4 *param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_common_read_qe_sr(*param_1,0x35,param_2);
  return uVar1;
}

/* Native entry 0x403a0050. 0 conflicting call view(s).
 * SHA-256 f5c76510906aa49579d6d8dfb008c865e5f46d98d92f94d5df62fec4246985b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0050 FUN_403a0050 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_get_io_mode(undefined4 param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_spi_flash_common_read_status_8b_rdsr2(param_1,&frame.uStack_28);
  if (iVar1 == 0) {
    *param_2 = (frame.uStack_28 >> 1 & 1) << 2;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a0090. 0 conflicting call view(s).
 * SHA-256 6c3f58c09589e57c6f333be6114ec8a2b690b3972010b11b09804385b148d392 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0090 FUN_403a0090 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_common_read_status_8b_rdsr(undefined4 *param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_common_read_qe_sr(*param_1,5,param_2);
  return uVar1;
}

/* Native entry 0x403a00a4. 0 conflicting call view(s).
 * SHA-256 e06a09b1de4b5f0ade07a9df756e5e438e514520a2b045b5d2f24859197f7048 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a00a4 FUN_403a00a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_common_write_status_8b_wrsr(undefined4 *param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_common_write_qe_sr(*param_1,1,8,param_2);
  return uVar1;
}

/* Native entry 0x403a00bc. 0 conflicting call view(s).
 * SHA-256 d2402838c6e80306e0463020cc9e4b45cb927b383fffb64d7ad3d3881451ea21 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a00bc FUN_403a00bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_common_write_status_8b_wrsr2(undefined4 *param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_common_write_qe_sr(*param_1,0x31,8,param_2);
  return uVar1;
}

/* Native entry 0x403a00d4. 0 conflicting call view(s).
 * SHA-256 144e99c267d51ba0532d644d1edc79098f7f450da094c9247b091a6d5f56c4ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a00d4 FUN_403a00d4 */

int fw_spi_flash_common_set_io_mode(int param_1, code *param_2, code *param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_esp_flash_is_quad_mode(param_1);
  if (iVar1 != 0) {
    iVar1 = (*param_3)(param_1,&frame.local_28);
    if (iVar1 != 0) goto LAB_403a00f5;
    uVar2 = frame.local_28 | param_4;
    if ((~frame.local_28 & param_4) != 0) {
      (**(code **)(*(int *)(param_1 + 4) + 0x2c))(param_1,0);
      iVar1 = (*param_2)(param_1,uVar2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(iVar3 + 0x54))(param_1,**(undefined4 **)(iVar3 + 4));
        if (iVar1 == 0x106) {
          (**(code **)(*(int *)(param_1 + 4) + 0x2c))(param_1,1);
        }
        else if (iVar1 != 0) goto LAB_403a00f5;
        iVar1 = (*param_3)(param_1,&frame.local_28);
        if ((iVar1 == 0) && (frame.local_28 != uVar2)) {
          iVar1 = 0x108;
        }
      }
      else {
        (**(code **)(iVar3 + 0x2c))(param_1,1);
      }
      goto LAB_403a00f5;
    }
  }
  iVar1 = 0;
LAB_403a00f5:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a0190. 0 conflicting call view(s).
 * SHA-256 7bdc412d0c74264fb24b62cc536f1de2e9e859efc58c566598c582df5e426bb6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0190 FUN_403a0190 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_set_io_mode(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_common_set_io_mode(param_1,fw_spi_flash_common_write_status_16b_wrsr,fw_spi_flash_common_read_status_16b_rdsr_rdsr2,0x200);
  return uVar1;
}

/* Native entry 0x403a01a8. 0 conflicting call view(s).
 * SHA-256 0ca5dcb966e8121be5fc824c0f9db988fc6f2d7dad789f6b99f28f31c66f5ee7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a01a8 FUN_403a01a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_detect_size(int param_1, uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x18) & 0xffff;
  if ((uVar2 == 0) || (uVar2 == 0xffff || uVar2 == 0)) {
    uVar2 = 0;
    uVar1 = 0x6005;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x18) & 0xff;
    if (0x19 < uVar2) {
      uVar2 = uVar2 - 6;
    }
    uVar2 = 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
    uVar1 = 0;
  }
  *param_2 = uVar2;
  return uVar1;
}

/* Native entry 0x403a01ec. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a01ec FUN_403a01ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_probe(void)
{
  return 0;
}

/* Native entry 0x403a01f4. 0 conflicting call view(s).
 * SHA-256 93af516de8fc2a7e17486b7e1f7c54df37f749014a476d192a9893e23cd3d1c6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a01f4 FUN_403a01f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_erase_chip(undefined4 *param_1)
{
  int iVar1;

  iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      (**(code **)(param_1[2] + 0x24))(1);
    }
    (**(code **)(*(int *)*param_1 + 0xc))();
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 4));
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      (**(code **)(param_1[2] + 0x24))(0);
    }
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  return iVar1;
}

/* Native entry 0x403a027c. 0 conflicting call view(s).
 * SHA-256 bd309e94530854c14a959e9bcd8359553e1dcc184aec0ea9aea7ae7192c9d524 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a027c FUN_403a027c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_read_reg(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,param_3);
  return uVar1;
}

/* Native entry 0x403a0290. 0 conflicting call view(s).
 * SHA-256 47f4a5a620aba814440cfaf6a1ad1852ea9a3dc52d642e04d909ce5361a9ecef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0290 FUN_403a0290 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_read_unique_id_none(void)
{
  return 0x106;
}

/* Native entry 0x403a0298. 0 conflicting call view(s).
 * SHA-256 aa8850f977dd6d838b97ef3fbccd97bec84348a0496c51499bd16bcbe1509361 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0298 FUN_403a0298 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_issi_set_io_mode(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_common_set_io_mode(param_1,fw_spi_flash_common_write_status_8b_wrsr,fw_spi_flash_common_read_status_8b_rdsr,0x40);
  return uVar1;
}

/* Native entry 0x403a02b0. 0 conflicting call view(s).
 * SHA-256 44d8df1bbf993fae8d83ffcdc2b0c2f112d62e17fb5ea0306d4bfc8ebe5eee70 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a02b0 FUN_403a02b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_issi_get_io_mode(undefined4 param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_spi_flash_common_read_status_8b_rdsr(param_1,&frame.uStack_28);
  if (iVar1 == 0) {
    *param_2 = (frame.uStack_28 >> 6 & 1) << 2;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a02f0. 0 conflicting call view(s).
 * SHA-256 aad9d624d19cb7c54cc2ac43afdc0ea3b2937ef4cfeceeaa6f9b8e1a9d7ee097 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a02f0 FUN_403a02f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_issi_probe(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;

  uVar1 = 0x105;
  if ((param_2 & 0xffffcf00) == 0x9d4000) {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x403a030c. 0 conflicting call view(s).
 * SHA-256 cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a030c FUN_403a030c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_issi_get_caps(void)
{
  return 4;
}

/* Native entry 0x403a0314. 0 conflicting call view(s).
 * SHA-256 8555076d4e59e1601087c27f3659defc235c5f4980056ac8cd2e5c6d8ddc6918 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0314 FUN_403a0314 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_probe(int param_1, uint param_2)
{
  undefined4 uVar1;

  uVar1 = 0x105;
  if ((param_2 >> 0x10 == 0xc2) && (*(uint *)(param_1 + 0x10) < 0x10)) {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x403a0330. 0 conflicting call view(s).
 * SHA-256 1bc8c4438886170b2fb4c3df243db62378d511d7e8da0d228017e31de8130ffb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0330 FUN_403a0330 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_detect_size(int param_1, uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x18) & 0xffff;
  if ((uVar2 == 0) || (uVar2 == 0xffff || uVar2 == 0)) {
    uVar2 = 0;
    uVar1 = 0x6005;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x18) & 0xff;
    if (0x30 < uVar2) {
      uVar2 = uVar2 - 0x20;
    }
    uVar2 = 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
    uVar1 = 0;
  }
  *param_2 = uVar2;
  return uVar1;
}

/* Native entry 0x403a0374. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0374 FUN_403a0374 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_get_caps(void)
{
  return 0;
}

/* Native entry 0x403a037c. 0 conflicting call view(s).
 * SHA-256 0d9b7f4c350d2794079e0f6e0c4877071a51186f7bff013f90893ae6cd1896e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a037c FUN_403a037c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_set_write_protect(undefined4 *param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_41[7];
      char cStack_41;
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  void *pvVar2;
  undefined2 uVar3;
  int *piVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  pvVar2 = memset(frame.auStack_40,0,0x1c);
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    uVar3 = 0xf906;
    if (param_2 != '\0') {
      uVar3 = 0xfb04;
    }
    piVar4 = (int *)*param_1;
    *(undefined2 *)((int)pvVar2 + 0x14) = uVar3;
    (**(code **)(*piVar4 + 4))(piVar4,pvVar2);
  }
  iVar1 = (**(code **)(param_1[1] + 0x28))(param_1,&frame.cStack_41);
  if ((iVar1 == 0) && (frame.cStack_41 != param_2)) {
    iVar1 = 0x105;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a0410. 0 conflicting call view(s).
 * SHA-256 e0beaa033a8d5f0e5c96fbb8999c23d1a92de0c800828f2f898335f359931eb7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0410 FUN_403a0410 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_erase_chip(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[20];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    memset(frame.auStack_40,0,0x1c);
    frame.uStack_2c = 0x9f60;
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,frame.auStack_40);
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 4));
    if (iVar1 == 0x106) {
      (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a04bc. 0 conflicting call view(s).
 * SHA-256 7e46ae776d6ef0115689572b1531eac46e99a5f243d2e9277beac2f6b50999f9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a04bc FUN_403a04bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_erase_sector(undefined4 *param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  void *pvVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    pvVar2 = memset(frame.auStack_40,0,0x1c);
    *(undefined1 *)((int)pvVar2 + 3) = 0x20;
    *(undefined4 *)((int)pvVar2 + 0x10) = 8;
    *(undefined2 *)((int)pvVar2 + 0x14) = 0xde21;
    *(undefined4 *)((int)pvVar2 + 4) = param_2;
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,pvVar2);
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))
                      (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0xc));
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a0570. 0 conflicting call view(s).
 * SHA-256 f6c94df1acd615f0bc08f6a860c0078412b576bee6a9ef8efe2a696c22c11ac1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0570 FUN_403a0570 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_erase_block(undefined4 *param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  void *pvVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    pvVar2 = memset(frame.auStack_40,0,0x1c);
    *(undefined1 *)((int)pvVar2 + 3) = 0x20;
    *(undefined4 *)((int)pvVar2 + 0x10) = 8;
    *(undefined2 *)((int)pvVar2 + 0x14) = 0x23dc;
    *(undefined4 *)((int)pvVar2 + 4) = param_2;
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,pvVar2);
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 8));
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a0624. 0 conflicting call view(s).
 * SHA-256 64f2204a84226fcea845eb6a7b91d0185bebc247555f2a9fc94c0ff24fbd1765 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0624 FUN_403a0624 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_write(undefined4 *param_1, void *param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      int iStack_68;
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  memw();
  iVar4 = param_1[1];
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar5 = *(undefined4 *)(iVar4 + 0x4c);
  iVar4 = 0;
  while ((iVar4 == 0 && (param_4 != 0))) {
    memset(frame.auStack_64,0xff,0x40);
    iVar1 = (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,param_3,param_4,&frame.iStack_68,uVar5)
    ;
    uVar2 = param_3 + param_4;
    uVar6 = frame.iStack_68 + iVar1;
    iVar3 = (uVar6 < uVar2) * uVar6 + (uVar6 >= uVar2) * uVar2;
    memcpy(frame.auStack_64 + (param_3 - frame.iStack_68),param_2,iVar3 - param_3);
    iVar4 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
    if (iVar4 != 0) break;
    iVar4 = (**(code **)(param_1[1] + 0x48))(param_1,frame.auStack_64,frame.iStack_68,iVar1);
    param_2 = (void *)((int)param_2 + (iVar3 - param_3));
    param_3 = iVar3;
    param_4 = uVar2 - iVar3;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x403a06d8. 0 conflicting call view(s).
 * SHA-256 81a70d43b8728a67d867ae505f030def86ba07b1d729b68bf8cb7625f65f3136 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a06d8 FUN_403a06d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_page_program(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  void *pvVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    pvVar2 = memset(frame.auStack_40,0,0x1c);
    *(undefined1 *)((int)pvVar2 + 3) = 0x20;
    *(undefined4 *)((int)pvVar2 + 0x10) = 8;
    *(undefined1 *)((int)pvVar2 + 1) = param_4;
    *(undefined2 *)((int)pvVar2 + 0x14) = 0xed12;
    *(undefined4 *)((int)pvVar2 + 4) = param_3;
    *(undefined4 *)((int)pvVar2 + 8) = param_2;
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,pvVar2);
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))
                      (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0x10));
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a0788. 1 conflicting call view(s).
 * SHA-256 88481ca06b9ff77282aec4d54c8593873c782353a290f41bdd97c6855a288292 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0788 FUN_403a0788 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_chip_mxic_opi_get_write_protect_part_0(void)
{
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x403a079c. 0 conflicting call view(s).
 * SHA-256 e8344e4a2f13136f4cb598e8cd3ec31ba2922c1f9e07cd49d7473721c0611a05 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a079c FUN_403a079c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_opi_read_id(undefined4 *param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint local_48;
      undefined4 uStack_44;
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  void *pvVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int in_t0 = gh_abi.at_403a079c_in_t0;

  memw();
  iVar5 = param_1[4];
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_48 = 0;
  frame.uStack_44 = 0;
  if (1 < iVar5 - 0x10U) {
    iVar5 = in_t0;
    fw_spi_flash_chip_mxic_opi_get_write_protect_part_0();
  }
  bVar3 = 2;
  if (iVar5 == 0x10) {
    bVar3 = 1;
  }
  pvVar1 = memset(frame.auStack_40,0,0x1c);
  *(byte *)((int)pvVar1 + 2) = bVar3 * '\x03';
  *(undefined1 *)((int)pvVar1 + 3) = 0x20;
  *(undefined2 *)((int)pvVar1 + 0x14) = 0x609f;
  piVar6 = (int *)*param_1;
  *(byte *)((int)pvVar1 + 0x16) = bVar3 << 2;
  iVar5 = *piVar6;
  *(uint **)((int)pvVar1 + 0xc) = &frame.local_48;
  (**(code **)(iVar5 + 4))(piVar6,pvVar1);
  if (param_1[4] == 0x11) {
    frame.local_48 = ((uint)(CONCAT44(frame.uStack_44,frame.local_48) >> 8) >> 8 & 0xff) << 8 |
               ((uint)(CONCAT44(frame.uStack_44,frame.local_48) >> 0x10) >> 0x10 & 0xff) << 0x10 |
               frame.local_48 & 0xff;
    frame.uStack_44 = 0;
  }
  if ((frame.local_48 == 0xffffff00) || (frame.local_48 == 0 || frame.local_48 == 0xffffff00)) {
    if (DAT_3fcb71dc != 0) {
      uVar4 = fw_esp_log_timestamp();
      ets_printf(s_E___lu___s__no_response_3fcc5fc8,uVar4,s___mxic__opi__3fcc669a + 2);
    }
    uVar4 = 0x108;
  }
  else {
    uVar2 = __bswapsi2();
    *param_2 = uVar2 >> 8;
    uVar4 = 0;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x403a0898. 1 conflicting call view(s).
 * SHA-256 29596000c17f97db0315f8adb5d3b45cc982d7ec20fa6b9560da12a4355e00cb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0898 FUN_403a0898 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_get_write_protect(int param_1, byte *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = param_1;
  if (param_2 == (byte *)0x0) {
    iVar1 = fw_spi_flash_chip_mxic_opi_get_write_protect_part_0__gh_args1_r32(param_1);
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 100))(iVar1,1,&frame.uStack_28);
  if (iVar1 == 0) {
    *param_2 = (byte)(frame.uStack_28 >> 1) & 1 ^ 1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a08f0. 0 conflicting call view(s).
 * SHA-256 b07b5e2415f5a9c3d1b76a44f8354bf013cac628631a36155fce50cd36c1fb0f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a08f0 FUN_403a08f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_get_io_mode(undefined4 *param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      uint local_44;
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  void *pvVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int in_t0 = gh_abi.at_403a08f0_in_t0;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_44 = 0;
  iVar3 = param_1[4];
  if (1 < iVar3 - 0x10U) {
    iVar3 = in_t0;
    fw_spi_flash_chip_mxic_opi_get_write_protect_part_0();
  }
  bVar2 = 2;
  if (iVar3 == 0x10) {
    bVar2 = 1;
  }
  pvVar1 = memset(frame.auStack_40,0,0x1c);
  *(undefined1 *)((int)pvVar1 + 3) = 0x20;
  *(byte *)((int)pvVar1 + 2) = bVar2;
  *(undefined2 *)((int)pvVar1 + 0x14) = 0x8e71;
  *(byte *)((int)pvVar1 + 0x16) = bVar2 << 2;
  *(uint **)((int)pvVar1 + 0xc) = &frame.local_44;
  iVar3 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,pvVar1);
  if (iVar3 == 0) {
    iVar4 = 0x10;
    if (((frame.local_44 & 0xff) != 1) && (iVar4 = 0x11, (frame.local_44 & 0xff) != 2)) {
      iVar4 = 0;
    }
    *param_2 = iVar4;
    if (param_1[4] != iVar4) {
      *param_2 = 0;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x403a098c. 0 conflicting call view(s).
 * SHA-256 b0e367634d6836f74b3c1ca4d42fbfa53a93b82065f962cb88037fd3056594f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a098c FUN_403a098c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_read_reg(undefined4 *param_1, undefined4 param_2, uint *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      uint local_44;
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  void *pvVar1;
  byte bVar2;
  int iVar3;
  int in_t0 = gh_abi.at_403a098c_in_t0;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_44 = 0;
  iVar3 = param_1[4];
  if (1 < iVar3 - 0x10U) {
    iVar3 = in_t0;
    fw_spi_flash_chip_mxic_opi_get_write_protect_part_0();
  }
  bVar2 = 2;
  if (iVar3 == 0x10) {
    bVar2 = 1;
  }
  pvVar1 = memset(frame.auStack_40,0,0x1c);
  *(byte *)((int)pvVar1 + 2) = bVar2;
  *(undefined1 *)((int)pvVar1 + 3) = 0x20;
  *(undefined2 *)((int)pvVar1 + 0x14) = 0xfa05;
  *(byte *)((int)pvVar1 + 0x16) = bVar2 << 2;
  *(uint **)((int)pvVar1 + 0xc) = &frame.local_44;
  iVar3 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,pvVar1);
  if (iVar3 == 0) {
    *param_3 = frame.local_44 & 0xff;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x403a0a10. 0 conflicting call view(s).
 * SHA-256 a325963414c31e71d977e49ecd32e4c289629fa31867c68e94bd81ad11abf3d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0a10 FUN_403a0a10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_opi_probe(int param_1, uint param_2)
{
  undefined4 uVar1;

  uVar1 = 0x105;
  if ((param_2 >> 0x10 == 0xc2) && (0xf < *(uint *)(param_1 + 0x10))) {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x403a0a2c. 0 conflicting call view(s).
 * SHA-256 fd9e1cec4c135608625592b814caa92b5663f798d0b47dc4aad04d0bdf739094 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0a2c FUN_403a0a2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_opi_detect_size(int param_1, uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x18) & 0xffff;
  if (uVar3 != 0) {
    uVar1 = 0;
    uVar2 = 1U << 0x20 - (0x20 - (*(uint *)(param_1 + 0x18) & 0x1f));
    if (uVar3 != 0xffff && uVar3 != 0) goto LAB_403a0a5a;
  }
  uVar2 = 0;
  uVar1 = 0x6005;
LAB_403a0a5a:
  *param_2 = uVar2;
  return uVar1;
}

/* Native entry 0x403a0a60. 0 conflicting call view(s).
 * SHA-256 a0a4dc14817060d93ac40e7f5fcb491e942f8c8e0d79f35313475348f6f37b9d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0a60 FUN_403a0a60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_opi_get_caps(void)
{
  return 2;
}

/* Native entry 0x403a0a68. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0a68 FUN_403a0a68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_xmic_opi_set_io_mode(void)
{
  return 0;
}

/* Native entry 0x403a0a70. 0 conflicting call view(s).
 * SHA-256 23f2546960bc498934e78e1d7220d5b33721f92d97ace203c8d2e36965e9cf4c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0a70 FUN_403a0a70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_xmic_opi_config_host_io_mode(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_1[4] & 0xffff) == 0x10) {
    uVar1 = 0x13ec;
    uVar2 = 0x14;
  }
  else {
    if ((param_1[4] & 0xffff) != 0x11) {
      return 0x6003;
    }
    uVar1 = 0x11ee;
    uVar2 = 0x28;
  }
  uVar1 = (**(code **)(*(int *)*param_1 + 0x3c))((int *)*param_1,uVar1,0x20,uVar2);
  return uVar1;
}

/* Native entry 0x403a0aa8. 0 conflicting call view(s).
 * SHA-256 3285b3faad07164659a9ecc18cd404a5cfc44c30267cea8a44d5b58304cf3aae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0aa8 FUN_403a0aa8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_th_probe(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;

  uVar1 = 0x105;
  if ((param_2 & 0xffffff00) == 0xcd6000) {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x403a0ac4. 0 conflicting call view(s).
 * SHA-256 cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0ac4 FUN_403a0ac4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_th_get_caps(void)
{
  return 4;
}

/* Native entry 0x403a0acc. 0 conflicting call view(s).
 * SHA-256 44f27bf90cf4bc1d932a2b04d49d41863e8df10f13463cebfade7e2a97fa4cd6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0acc FUN_403a0acc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_winbond_suspend_cmd_conf(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_2c = 0x80;
  frame.uStack_28 = 0x7a7535;
  uVar1 = (**(code **)(*piVar2 + 0x54))(piVar2,&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x403a0b10. 1 conflicting call view(s).
 * SHA-256 b15afac119f5a85ef2c4ad607017cb40f952df110a25a1596984ba04f06aa5dd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0b10 FUN_403a0b10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_chip_winbond_read(undefined4 *param_1, void *param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      int iStack_68;
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar2 = *(undefined4 *)(param_1[1] + 0x4c);
  iVar1 = (**(code **)(param_1[1] + 0x78))(param_1,0x1000000 < (uint)(param_3 + param_4));
  if (iVar1 == 0x106) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,s_chip_wb_3fcc67ac,s_E___lu___s__configure_host_io_mo_3fcc5f47,uVar2,
                 s_chip_wb_3fcc67ac);
  }
  else {
    while ((iVar1 == 0 && (param_4 != 0))) {
      memset(frame.auStack_64,0xff,0x40);
      iVar1 = (**(code **)(*(int *)*param_1 + 0x34))
                        ((int *)*param_1,param_3,param_4,&frame.iStack_68,uVar2);
      uVar3 = frame.iStack_68 + iVar1;
      uVar6 = param_4 + param_3;
      iVar4 = (uVar3 < uVar6) * uVar3 + (uVar3 >= uVar6) * uVar6;
      iVar5 = param_3 - frame.iStack_68;
      iVar1 = (**(code **)(*(int *)*param_1 + 0x2c))((int *)*param_1,frame.auStack_64,frame.iStack_68,iVar1);
      memcpy(param_2,frame.auStack_64 + iVar5,iVar4 - param_3);
      param_2 = (void *)((int)param_2 + (iVar4 - param_3));
      param_3 = iVar4;
      param_4 = uVar6 - iVar4;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403a0be0. 0 conflicting call view(s).
 * SHA-256 fb31926aae86e2d3125c370bd766a4a10397aa094d194904af6dd1931842253a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0be0 FUN_403a0be0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_winbond_erase_block(undefined4 *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  code *pcVar4;
  undefined1 uVar5;
  undefined2 uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      (**(code **)(param_1[2] + 0x24))(1);
    }
    piVar2 = (int *)*param_1;
    pvVar3 = memset(frame.auStack_40,0,0x1c);
    uVar5 = 0x18;
    if (0xffffff < param_2) {
      uVar5 = 0x20;
    }
    *(undefined1 *)((int)pvVar3 + 3) = uVar5;
    *(undefined4 *)((int)pvVar3 + 0x10) = 8;
    *(uint *)((int)pvVar3 + 4) = param_2;
    uVar6 = 0xd8;
    if (0xffffff < param_2) {
      uVar6 = 0xdc;
    }
    *(undefined2 *)((int)pvVar3 + 0x14) = uVar6;
    iVar1 = (**(code **)(*piVar2 + 4))(piVar2,pvVar3);
    if (iVar1 == 0) {
      param_1[7] = param_1[7] | 1;
      pcVar4 = *(code **)(*(int *)*param_1 + 0x44);
      if ((pcVar4 == (code *)0x0) ||
         (iVar1 = (*pcVar4)((int *)*param_1,param_2,*(undefined4 *)(param_1[1] + 0x24)), iVar1 == 0)
         ) {
        iVar1 = (**(code **)(param_1[1] + 0x54))
                          (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 8));
        if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
          (**(code **)(param_1[2] + 0x24))(0);
        }
        if (iVar1 == 0x106) {
          iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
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
  return iVar1;
}

/* Native entry 0x403a0ce4. 0 conflicting call view(s).
 * SHA-256 ea9252a66b6d2786cb9a118bf333015a32fe95dc89c3d7c083064bc2e8fc3702 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0ce4 FUN_403a0ce4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_winbond_erase_sector(undefined4 *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  code *pcVar4;
  undefined1 uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      (**(code **)(param_1[2] + 0x24))(1);
    }
    piVar2 = (int *)*param_1;
    pvVar3 = memset(frame.auStack_40,0,0x1c);
    uVar5 = 0x18;
    if (0xffffff < param_2) {
      uVar5 = 0x20;
    }
    *(undefined1 *)((int)pvVar3 + 3) = uVar5;
    *(ushort *)((int)pvVar3 + 0x14) = (0xffffff < param_2) + 0x20;
    pcVar4 = *(code **)(*piVar2 + 4);
    *(undefined4 *)((int)pvVar3 + 0x10) = 8;
    *(uint *)((int)pvVar3 + 4) = param_2;
    iVar1 = (*pcVar4)(piVar2,pvVar3);
    if (iVar1 == 0) {
      param_1[7] = param_1[7] | 1;
      pcVar4 = *(code **)(*(int *)*param_1 + 0x44);
      if ((pcVar4 == (code *)0x0) ||
         (iVar1 = (*pcVar4)((int *)*param_1,param_2,*(undefined4 *)(param_1[1] + 0x20)), iVar1 == 0)
         ) {
        iVar1 = (**(code **)(param_1[1] + 0x54))
                          (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0xc));
        if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
          (**(code **)(param_1[2] + 0x24))(0);
        }
        if (iVar1 == 0x106) {
          iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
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
  return iVar1;
}

/* Native entry 0x403a0de4. 0 conflicting call view(s).
 * SHA-256 f1debfecf5bb183acfec0a25c36257b51620c6a48c9551e7d9d9a301653bc1ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0de4 FUN_403a0de4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_winbond_page_program(undefined4 *param_1, undefined4 param_2, uint param_3, undefined1 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined1 uVar4;
  undefined2 uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    piVar2 = (int *)*param_1;
    pvVar3 = memset(frame.auStack_40,0,0x1c);
    *(undefined1 *)((int)pvVar3 + 1) = param_4;
    uVar4 = 0x18;
    if (0xffffff < param_3) {
      uVar4 = 0x20;
    }
    *(undefined1 *)((int)pvVar3 + 3) = uVar4;
    *(undefined4 *)((int)pvVar3 + 0x10) = 8;
    *(uint *)((int)pvVar3 + 4) = param_3;
    *(undefined4 *)((int)pvVar3 + 8) = param_2;
    uVar5 = 2;
    if (0xffffff < param_3) {
      uVar5 = 0x12;
    }
    iVar1 = *piVar2;
    *(undefined2 *)((int)pvVar3 + 0x14) = uVar5;
    iVar1 = (**(code **)(iVar1 + 4))(piVar2,pvVar3);
    if (iVar1 == 0) {
      param_1[7] = param_1[7] | 1;
      iVar1 = (**(code **)(param_1[1] + 0x54))
                        (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0x10));
      if (iVar1 == 0x106) {
        iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a0ea8. 0 conflicting call view(s).
 * SHA-256 be43db6d6f8b55f72b211c309a906c982ab74ae599a0f13f88d26d66df18378d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0ea8 FUN_403a0ea8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_winbond_probe(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;

  uVar1 = 0x105;
  if (param_2 >> 0x10 == 0xef) {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x403a0ebc. 0 conflicting call view(s).
 * SHA-256 9130864638c7389d11e9fc9898aec52a3d2b704358d6404f822ead60fe357266 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0ebc FUN_403a0ebc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_spi_flash_chip_winbond_get_caps(int param_1)
{
  return (0x18 < *(byte *)(param_1 + 0x18)) * '\x02' | 4;
}

/* Native entry 0x403a0ed0. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0ed0 FUN_403a0ed0 */

undefined4 fw_spi_flash_enable_high_performance_mode(void)
{
  return 0;
}

/* Native entry 0x403a0ed8. 0 conflicting call view(s).
 * SHA-256 f2b377221a53495c5219bcea2a0c2ea45652fc524b109aa791b7d32eec3f80ac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0ed8 FUN_403a0ed8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_s_probe_mxic_chip(uint param_1, undefined1 *param_2)
{
  undefined4 uVar1;

  if (param_1 >> 0x10 == 0xc2) {
    if ((param_1 >> 0xc & 0xf) == 8) {
      *param_2 = 0xc2;
      return 0;
    }
    if (DAT_3fcb71dc != 0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf(s_E___lu___s__Detected_MXIC_Flash__3fcc5fee,uVar1,s_Octal_Flash_3fcc5fe2);
    }
  }
  return 0x105;
}

/* Native entry 0x403a0f20. 0 conflicting call view(s).
 * SHA-256 f637f527f40dda78e2200edf7dcda3dcc8d5e710e57e452dc785ff43569375f1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0f20 FUN_403a0f20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_mxic_set_required_regs(void)
{
  FUN_4000093c(0,0,0);
  FUN_4000093c(1,0,0);
  return;
}

/* Native entry 0x403a0f40. 0 conflicting call view(s).
 * SHA-256 1f315d434d67c23906fe0d476addbc3ddfd8a85135dd561f7f1dca98a94442e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0f40 FUN_403a0f40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_flash_init_mxic(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte bStack_28;
      byte bStack_27;
      ushort uStack_26;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  FUN_40000954(&DAT_3fcc67b4);
  FUN_40000960(DAT_3fceffe4);
  frame.uStack_26 = 0;
  frame.bStack_28 = 0;
  frame.bStack_27 = 0;
  FUN_400008b8(1,4,5,8,0,0,0,0,0,&frame.bStack_28,8,1,0);
  FUN_400008b8(1,4,0x15,8,0,0,0,0,0,&frame.bStack_27,8,1,0);
  frame.uStack_26 = (ushort)frame.bStack_28 | (frame.bStack_27 | 7) << 8;
  FUN_40000a44(DAT_3fceffe4);
  FUN_400008b8(1,4,1,8,0,0,0,&frame.uStack_26,0x10,0,0,1,0);
  FUN_40000960(DAT_3fceffe4);
  memw();
  uVar1 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar1 | 0xc;
  memw();
  uVar1 = DAT_60009078;
  memw();
  DAT_60009078 = uVar1 | 0xc00;
  frame.uStack_26 = CONCAT11(GH_SLICE1(frame.uStack_26,1),1);
  FUN_40000a44(DAT_3fceffe4);
  FUN_400008b8(1,4,0x72,8,0,0x20,0,&frame.uStack_26,8,0,0,1,0);
  fw_esp_rom_spiflash_cache_mode_config(param_1,DAT_3fcefff4 + 0x54);
  FUN_4000093c(0,0,0);
  FUN_4000093c(1,0,0);
  FUN_400008e8();
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403a10a4. 0 conflicting call view(s).
 * SHA-256 020092e41460be341c9550895b25e4a1f93f07324e1b1a1ffc3d5881babf081a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a10a4 FUN_403a10a4 */

undefined4 fw_esp_opiflash_init(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined **ppuVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  ppuVar1 = &PTR_PTR_3fcb719c;
  frame.uStack_25 = 0;
  while( true ) {
    if ((undefined4 *)*ppuVar1 == (undefined4 *)0x0) {
      DAT_3fcc6868 = ppuVar1;
      if (DAT_3fcb71dc != 0) {
        uVar2 = fw_esp_log_timestamp();
        ets_printf(s_E___lu___s__No_detected_Flash_ch_3fcc602d,uVar2,s_Octal_Flash_3fcc5fe2);
      }
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    iVar3 = (**(code **)*ppuVar1)(param_1,&frame.uStack_25);
    if (iVar3 == 0) break;
    ppuVar1 = ppuVar1 + 1;
  }
  DAT_3fcc686c = param_1;
  (**(code **)(*ppuVar1 + 4))(6);
  DAT_3fceffe8 = &DAT_3fcb7168;
  memw();
  DAT_3fcc6868 = ppuVar1;
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x403a1130. 0 conflicting call view(s).
 * SHA-256 c679cd1f5c9d363152e501b171118b5d75c5d172d64a41d8021e0e61b30bec16 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1130 FUN_403a1130 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_delay_us(undefined4 param_1, undefined4 param_2)
{
  FUN_40000600(param_2);
  return 0;
}

/* Native entry 0x403a1140. 0 conflicting call view(s).
 * SHA-256 df24d0172ab6555de5116507ee4ec26622a6e351ec092c5dfcb5a78a235527a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1140 FUN_403a1140 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_get_buffer_malloc(undefined4 param_1, uint param_2, uint *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 5;
  do {
    uVar1 = fw_heap_caps_get_largest_free_block(0x804);
    param_2 = (uVar1 < param_2) * uVar1 + (uVar1 >= param_2) * param_2 + 3 & 0xfffffffc;
    iVar2 = fw_heap_caps_malloc(param_2,0x804);
    if (iVar2 != 0) {
      uVar1 = param_2;
      break;
    }
    iVar3 = iVar3 + -1;
    uVar1 = 0;
  } while (iVar3 != 0);
  *param_3 = uVar1;
  return iVar2;
}

