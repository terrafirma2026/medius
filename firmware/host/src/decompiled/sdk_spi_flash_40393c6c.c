/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40393c6c. 0 conflicting call view(s).
 * SHA-256 6e4694d988f1b92b164fb2a64512fb87b28294ba4d8906021f5106b59448897c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393c6c FUN_40393c6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_suspend_cmd_conf(undefined4 *param_1)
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
  int iVar2;
  code *pcVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  frame.uStack_28 = 0x7a7535;
  iVar2 = *piVar4;
  memw();
  pcVar3 = *(code **)(iVar2 + 0x54);
  frame.uStack_2c = 0x80;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar1 = (*pcVar3)(piVar4,&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x40393cac. 1 conflicting call view(s).
 * SHA-256 25e7a50035defa4e86ea09f784c867b6ec71023da7bf2cee3d34b065a5d07886 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393cac FUN_40393cac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_read(undefined4 *param_1, void *param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      int local_68;
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;

  iVar4 = param_1[1];
  memw();
  pcVar6 = *(code **)(iVar4 + 0x78);
  uVar3 = *(undefined4 *)(iVar4 + 0x4c);
  uVar1 = param_3 + param_4;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar4 = (*pcVar6)(param_1,0x1000000 < uVar1);
  if (iVar4 == 0x106) {
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,s_chip_generic_3fcb2dbc,s_E___lu___s__configure_host_io_mo_3fcb289c,uVar3,
                 s_chip_generic_3fcb2dbc);
  }
  else if ((iVar4 == 0) && (param_4 != 0)) {
    while( true ) {
      memset(frame.auStack_64,0xff,0x40);
      iVar4 = (**(code **)(*(int *)*param_1 + 0x34))
                        ((int *)*param_1,param_3,param_4,&frame.local_68,uVar3);
      uVar5 = frame.local_68 + iVar4;
      iVar7 = param_3 - frame.local_68;
      iVar2 = (uVar5 < uVar1) * uVar5 + (uVar5 >= uVar1) * uVar1;
      iVar4 = (**(code **)(*(int *)*param_1 + 0x2c))((int *)*param_1,frame.auStack_64,frame.local_68,iVar4);
      memcpy(param_2,frame.auStack_64 + iVar7,iVar2 - param_3);
      param_2 = (void *)((int)param_2 + (iVar2 - param_3));
      param_4 = uVar1 - iVar2;
      if ((iVar4 != 0) || (param_4 == 0)) break;
      uVar1 = iVar2 + param_4;
      param_3 = iVar2;
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x40393d88. 0 conflicting call view(s).
 * SHA-256 d57b7bfc3b5b848bbdbb195dcdcd7dcd3df3d9359c626eb674a0b5a46a951c8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393d88 FUN_40393d88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_write(undefined4 *param_1, void *param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pvStack_7c[4];
      void *pvStack_7c;
      byte pad_1_local_68[16];
      int local_68;
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = param_1[1];
  memw();
  uVar6 = *(undefined4 *)(iVar5 + 0x4c);
  iVar5 = 0;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.pvStack_7c = param_2;
  while ((iVar5 == 0 && (param_4 != 0))) {
    memset(frame.auStack_64,0xff,0x40);
    iVar1 = (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,param_3,param_4,&frame.local_68,uVar6);
    uVar3 = param_3 + param_4;
    uVar4 = frame.local_68 + iVar1;
    iVar2 = (uVar4 < uVar3) * uVar4 + (uVar4 >= uVar3) * uVar3;
    memcpy(frame.auStack_64 + (param_3 - frame.local_68),frame.pvStack_7c,iVar2 - param_3);
    iVar5 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
    if (iVar5 != 0) break;
    iVar5 = (**(code **)(param_1[1] + 0x48))(param_1,frame.auStack_64,frame.local_68,iVar1);
    frame.pvStack_7c = (void *)((int)frame.pvStack_7c + (iVar2 - param_3));
    param_3 = iVar2;
    param_4 = uVar3 - iVar2;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar5;
}

/* Native entry 0x40393e3c. 0 conflicting call view(s).
 * SHA-256 16419d034b923fe402da2459c5d0119a6f5d72ee1d8b3ba02ee1631d780a695c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393e3c FUN_40393e3c */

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
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  memw();
  pcVar1 = *(code **)(iVar3 + 0x18);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar2 = 0;
  if (pcVar1 != (code *)0x0) {
    iVar3 = (*pcVar1)(*(undefined4 *)(param_1 + 0xc),param_2 != 0,&frame.uStack_2c);
    if (iVar3 == 0) {
      uVar2 = 0;
      if ((frame.uStack_2c & 1) != 0) {
        uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x1c))
                          (*(undefined4 *)(param_1 + 0xc),frame.auStack_28);
      }
    }
    else {
      if (iVar3 != 0x107) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      uVar2 = 0;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x40393eac. 0 conflicting call view(s).
 * SHA-256 d4c3571fe04284e8c9983dfd8ef5aed8600c004be283567a78999a66d0a8f37d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393eac FUN_40393eac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_read_unique_id(undefined4 *param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint local_48;
      uint uStack_44;
      undefined4 local_40;
      byte pad_1_puStack_34[8];
      uint *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      undefined1 uStack_2a;
      byte pad_1_local_24[5];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;

  memw();
  puVar4 = &frame.local_40;
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_48 = 0;
  frame.uStack_44 = 0;
  iVar6 = 6;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  frame.uStack_2a = 0x20;
  GH_SLICE1(frame.local_40,2) = 8;
  frame.uStack_2c = 0x4b;
  frame.puStack_34 = &frame.local_48;
  uVar2 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&frame.local_40);
  uVar3 = frame.uStack_44 - 1;
  if (frame.local_48 != 0) {
    uVar3 = frame.uStack_44;
  }
  if ((uVar3 == 0xffffffff) && (0xfffffffd < frame.local_48 - 1)) {
    if (DAT_3fca5bc0 != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf(s_E___lu___s__No_response_from_dev_3fcb28d8,uVar2,s_chip_generic_3fcb2dbc);
    }
    uVar2 = 0x106;
    uVar3 = frame.uStack_44;
    uVar5 = frame.local_48;
  }
  else {
    uVar1 = (undefined4)(CONCAT44(frame.local_48 >> 0x10,frame.local_48) >> 8);
    uVar3 = (uint)(CONCAT44(frame.local_48,(int)(CONCAT44(uVar1,uVar1) >> 8)) >> 8);
    uVar1 = (undefined4)(CONCAT44(frame.uStack_44 >> 0x10,frame.uStack_44) >> 8);
    uVar5 = (uint)(CONCAT44(frame.uStack_44,(int)(CONCAT44(uVar1,uVar1) >> 8)) >> 8);
  }
  iVar6 = DAT_3fcb3174;
  memw();
  memw();
  param_2[1] = uVar3;
  *param_2 = uVar5;
  if (frame.local_24 != iVar6) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x40393f6c. 0 conflicting call view(s).
 * SHA-256 510de4d0db019c9e4bfc28a5cc7ccd4473e05f74e3f6b2cf6141f1b07de67346 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393f6c FUN_40393f6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_write_encrypted(int param_1, int param_2, uint param_3, uint param_4)
{
  int iVar1;
  int iVar2;

  if ((DAT_3fcb30e4 == param_1) &&
     (iVar2 = (*(code *)PTR_FUN_3fca6738)(param_3,param_4), iVar2 != 0)) {
    (*(code *)PTR_FUN_3fca6724)();
    for (; param_4 != 0; param_4 = param_4 - iVar2) {
      if ((param_3 & 0x3f) == 0) {
        iVar2 = 0x40;
        if (param_4 < 0x40) {
LAB_40393fc1:
          iVar2 = 0x20;
          if (param_4 < 0x20) {
            iVar2 = 0x10;
          }
        }
      }
      else {
        iVar2 = 0x10;
        if ((param_3 & 0x1f) == 0) goto LAB_40393fc1;
      }
      (*(code *)PTR_FUN_3fca672c)(param_3,param_2,iVar2);
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x2c))(param_1,0);
      if (iVar1 != 0) {
LAB_40394022:
        (*(code *)PTR_FUN_3fca6734)();
        (*(code *)PTR_FUN_3fca6728)();
        return iVar1;
      }
      (*(code *)PTR_FUN_3fca6730)();
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x44))(param_1,param_2,param_3,param_4);
      if ((iVar1 != 0) ||
         (iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x54))
                            (param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x10)),
         iVar1 != 0)) goto LAB_40394022;
      (*(code *)PTR_FUN_3fca6734)();
      param_2 = param_2 + iVar2;
      param_3 = param_3 + iVar2;
    }
    (*(code *)PTR_FUN_3fca6728)();
    iVar2 = 0;
  }
  else {
    iVar2 = 0x106;
  }
  return iVar2;
}

/* Native entry 0x40394034. 1 conflicting call view(s).
 * SHA-256 8a8d455f85bff181a19d332a993e1fd61de6de8919d06edb69dc399a7a5c846b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394034 FUN_40394034 */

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
  frame.local_24 = DAT_3fcb3174;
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
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039408c. 0 conflicting call view(s).
 * SHA-256 d56dde86a9122767f740311bced6055dba352112b92ab9417f96229d0b440898 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039408c FUN_4039408c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_erase_block(undefined4 *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      uint uStack_3c;
      byte pad_1_uStack_30[8];
      undefined4 uStack_30;
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;

  puVar3 = &frame.local_40;
  iVar1 = param_1[1];
  memw();
  pcVar2 = *(code **)(iVar1 + 0x2c);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar5 = 0;
  iVar1 = (*pcVar2)(param_1,0);
  if (iVar1 == 0) {
    uVar5 = uVar5 & 0xffffcfff;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      uVar5 = uVar5 & 0xffffcfff;
      (**(code **)(param_1[2] + 0x24))(1);
    }
    piVar4 = (int *)*param_1;
    if (param_2 < 0x1000000) {
      (**(code **)(*piVar4 + 0x14))(piVar4,param_2);
    }
    else {
      iVar1 = 6;
      while( true ) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
        if (iVar1 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
        iVar1 = iVar1 + -1;
      }
      GH_SLICE1(frame.local_40,3) = 0x20;
      frame.uStack_30 = 8;
      frame.uStack_2c = 0xdc;
      frame.uStack_3c = param_2;
      (**(code **)(*piVar4 + 4))(piVar4,&frame.local_40);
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
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40394170. 0 conflicting call view(s).
 * SHA-256 ea32da717824a52f32ad7778ba43eb630eb2dc1144255a63d220ef43c8157f7c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394170 FUN_40394170 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_erase_sector(undefined4 *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      uint uStack_3c;
      byte pad_1_uStack_30[8];
      undefined4 uStack_30;
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;

  puVar3 = &frame.local_40;
  iVar1 = param_1[1];
  memw();
  pcVar2 = *(code **)(iVar1 + 0x2c);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar5 = 0;
  iVar1 = (*pcVar2)(param_1,0);
  if (iVar1 == 0) {
    uVar5 = uVar5 & 0xffffcfff;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      uVar5 = uVar5 & 0xffffcfff;
      (**(code **)(param_1[2] + 0x24))(1);
    }
    piVar4 = (int *)*param_1;
    if (param_2 < 0x1000000) {
      (**(code **)(*piVar4 + 0x10))(piVar4,param_2);
    }
    else {
      iVar1 = 6;
      while( true ) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
        if (iVar1 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
        iVar1 = iVar1 + -1;
      }
      GH_SLICE1(frame.local_40,3) = 0x20;
      frame.uStack_30 = 8;
      frame.uStack_2c = 0x21;
      frame.uStack_3c = param_2;
      (**(code **)(*piVar4 + 4))(piVar4,&frame.local_40);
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
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40394254. 0 conflicting call view(s).
 * SHA-256 869133bee7065e8883f637526c0d4df0567218e7ccdf17ca6f1a19b1d75b4b98 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394254 FUN_40394254 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_page_program(undefined4 *param_1, undefined4 param_2, uint param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      uint uStack_3c;
      undefined4 uStack_38;
      byte pad_1_uStack_30[4];
      undefined4 uStack_30;
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar1 = param_1[1];
  puVar3 = *(undefined4 **)(iVar1 + 4);
  memw();
  pcVar2 = *(code **)(iVar1 + 0x54);
  uVar5 = *puVar3;
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar6 = 0;
  iVar1 = (*pcVar2)(param_1,uVar5);
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (param_3 < 0x1000000) {
      (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,param_2,param_3,param_4);
    }
    else {
      puVar3 = &frame.local_40;
      piVar4 = (int *)*param_1;
      iVar1 = 6;
      while( true ) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
        if (iVar1 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
        iVar1 = iVar1 + -1;
      }
      GH_SLICE1(frame.local_40,1) = (undefined1)param_4;
      GH_SLICE1(frame.local_40,3) = 0x20;
      frame.uStack_30 = 8;
      frame.uStack_2c = 0x12;
      frame.uStack_3c = param_3;
      frame.uStack_38 = param_2;
      (**(code **)(*piVar4 + 4))();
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
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40394324. 0 conflicting call view(s).
 * SHA-256 4bd20d22355b7659c975032b4a7a899e8bf0f6cfffc744560082bbd4177553c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394324 FUN_40394324 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_common_write_status_16b_wrsr(undefined4 *param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      undefined4 local_44;
      undefined4 local_40;
      byte pad_1_puStack_38[4];
      undefined4 *puStack_38;
      byte pad_1_uStack_2c[8];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)*param_1;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  puVar2 = &frame.local_40;
  iVar4 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  GH_SLICE1(frame.local_40,1) = 2;
  frame.uStack_2c = 1;
  frame.local_44 = param_2;
  frame.puStack_38 = &frame.local_44;
  uVar1 = (**(code **)(*piVar3 + 4))(piVar3,&frame.local_40);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x40394378. 0 conflicting call view(s).
 * SHA-256 24f4cf99a929c98205a5dee5a2e804f7d1a172656d0ff3d10f3219c3e4ba49b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394378 FUN_40394378 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_get_io_mode(undefined4 *param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      uint local_44;
      undefined4 local_40;
      byte pad_1_puStack_34[8];
      uint *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;

  memw();
  piVar2 = (int *)*param_1;
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_44 = 0;
  puVar1 = &frame.local_40;
  iVar3 = 6;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  GH_SLICE1(frame.local_40,2) = 1;
  frame.uStack_2c = 0x35;
  frame.puStack_34 = &frame.local_44;
  iVar3 = (**(code **)(*piVar2 + 4))(piVar2,&frame.local_40);
  if (iVar3 == 0) {
    *param_2 = (frame.local_44 >> 1 & 1) << 2;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x403943dc. 0 conflicting call view(s).
 * SHA-256 bf69c59f087afdec11e8b28a4f2525c58b3755f86c7f8445cac34d83764220d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403943dc FUN_403943dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_spi_flash_common_read_status_16b_rdsr_rdsr2(undefined4 *param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      uint local_44;
      undefined4 local_40;
      byte pad_1_puStack_34[8];
      uint *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;

  memw();
  piVar3 = (int *)*param_1;
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_44 = 0;
  puVar4 = &frame.local_40;
  iVar5 = 6;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  GH_SLICE1(frame.local_40,2) = 1;
  frame.uStack_2c = 0x35;
  uVar6 = 0;
  frame.puStack_34 = &frame.local_44;
  uVar2 = (**(code **)(*piVar3 + 4))(piVar3,&frame.local_40);
  uVar1 = frame.local_44;
  if (uVar2 == 0) {
    piVar3 = (int *)*param_1;
    puVar4 = &frame.local_40;
    iVar5 = 6;
    while( true ) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
      iVar5 = iVar5 + -1;
    }
    GH_SLICE1(frame.local_40,2) = 1;
    frame.uStack_2c = 5;
    frame.local_44 = uVar2;
    frame.puStack_34 = &frame.local_44;
    uVar2 = (**(code **)(*piVar3 + 4))(piVar3,&frame.local_40);
    if (uVar2 == 0) {
      *param_2 = (uVar1 & 0xff) << 8 | frame.local_44 & 0xff;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x40394488. 0 conflicting call view(s).
 * SHA-256 ea926e3447c395391fe5eefe99b746e57640f3b8ffe355ed707a183776066158 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394488 FUN_40394488 */

undefined4 fw_spi_flash_common_read_status_8b_rdsr2(undefined4 *param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      undefined4 local_44;
      undefined4 local_40;
      byte pad_1_puStack_34[8];
      undefined4 *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  memw();
  piVar3 = (int *)*param_1;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.local_44 = 0;
  puVar2 = &frame.local_40;
  iVar4 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  GH_SLICE1(frame.local_40,2) = 1;
  frame.uStack_2c = 0x35;
  frame.puStack_34 = &frame.local_44;
  uVar1 = (**(code **)(*piVar3 + 4))(piVar3,&frame.local_40);
  iVar4 = DAT_3fcb3174;
  memw();
  memw();
  *param_2 = frame.local_44;
  if (frame.iStack_24 != iVar4) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x403944e0. 0 conflicting call view(s).
 * SHA-256 f590200572113c069c6930fd25d4acdc9264006c478960974ac3faf34b2c13c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403944e0 FUN_403944e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_common_read_status_8b_rdsr(undefined4 *param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      undefined4 local_44;
      undefined4 local_40;
      byte pad_1_puStack_34[8];
      undefined4 *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  memw();
  piVar3 = (int *)*param_1;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.local_44 = 0;
  puVar2 = &frame.local_40;
  iVar4 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  GH_SLICE1(frame.local_40,2) = 1;
  frame.uStack_2c = 5;
  frame.puStack_34 = &frame.local_44;
  uVar1 = (**(code **)(*piVar3 + 4))(piVar3,&frame.local_40);
  iVar4 = DAT_3fcb3174;
  memw();
  memw();
  *param_2 = frame.local_44;
  if (frame.iStack_24 != iVar4) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x40394538. 0 conflicting call view(s).
 * SHA-256 aaf594673fa511f3b4a46882bec4dea12465659ceaa4d9100a5e568120b3f37e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394538 FUN_40394538 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_common_write_status_8b_wrsr(undefined4 *param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      undefined4 local_44;
      undefined4 local_40;
      byte pad_1_puStack_38[4];
      undefined4 *puStack_38;
      byte pad_1_uStack_2c[8];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)*param_1;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  puVar2 = &frame.local_40;
  iVar4 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  GH_SLICE1(frame.local_40,1) = 1;
  frame.uStack_2c = 1;
  frame.local_44 = param_2;
  frame.puStack_38 = &frame.local_44;
  uVar1 = (**(code **)(*piVar3 + 4))(piVar3,&frame.local_40);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4039458c. 0 conflicting call view(s).
 * SHA-256 ba3b4b774d383e6c215df14fbc8ea0b44c64220114dfe0b2729b52f36f9c7d95 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039458c FUN_4039458c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_common_write_status_8b_wrsr2(undefined4 *param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      undefined4 local_44;
      undefined4 local_40;
      byte pad_1_puStack_38[4];
      undefined4 *puStack_38;
      byte pad_1_uStack_2c[8];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)*param_1;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  puVar2 = &frame.local_40;
  iVar4 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  GH_SLICE1(frame.local_40,1) = 1;
  frame.uStack_2c = 0x31;
  frame.local_44 = param_2;
  frame.puStack_38 = &frame.local_44;
  uVar1 = (**(code **)(*piVar3 + 4))(piVar3,&frame.local_40);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x403945e0. 0 conflicting call view(s).
 * SHA-256 9a1ede2b9e5d96da784361fc6a8344654f9a0399950e840ca35bd9b9d06b55b1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403945e0 FUN_403945e0 */

int fw_spi_flash_common_set_io_mode(int param_1, code *param_2, code *param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_esp_flash_is_quad_mode(param_1);
  if (iVar1 != 0) {
    iVar1 = (*param_3)(param_1,&frame.uStack_28);
    if (iVar1 != 0) goto LAB_40394679;
    uVar2 = frame.uStack_28 | param_4;
    if ((~frame.uStack_28 & param_4) != 0) {
      (**(code **)(*(int *)(param_1 + 4) + 0x2c))(param_1,0);
      iVar1 = (*param_2)(param_1,uVar2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(iVar3 + 0x54))(param_1,**(undefined4 **)(iVar3 + 4));
        if (iVar1 == 0x106) {
          (**(code **)(*(int *)(param_1 + 4) + 0x2c))(param_1,1);
        }
        else if (iVar1 != 0) goto LAB_40394679;
        iVar1 = (*param_3)(param_1,&frame.uStack_28);
        if ((iVar1 == 0) && (frame.uStack_28 != uVar2)) {
          iVar1 = 0x108;
        }
      }
      else {
        (**(code **)(iVar3 + 0x2c))(param_1,1);
      }
      goto LAB_40394679;
    }
  }
  iVar1 = 0;
LAB_40394679:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40394690. 0 conflicting call view(s).
 * SHA-256 14d43c04e216aae94d1ec83be7ac8130e439c8e760ec8117cecf75c826094f9b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394690 FUN_40394690 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_set_io_mode(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_common_set_io_mode(param_1,fw_spi_flash_common_write_status_16b_wrsr,fw_spi_flash_common_read_status_16b_rdsr_rdsr2,0x200);
  return uVar1;
}

/* Native entry 0x403946a8. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403946a8 FUN_403946a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_probe(void)
{
  return 0;
}

/* Native entry 0x403946b0. 0 conflicting call view(s).
 * SHA-256 ea296cfe3b9a132b39ab913233b50b89fe3aa21f2da6cfa15eac41ca8fdafad0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403946b0 FUN_403946b0 */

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

/* Native entry 0x40394738. 0 conflicting call view(s).
 * SHA-256 bd309e94530854c14a959e9bcd8359553e1dcc184aec0ea9aea7ae7192c9d524 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394738 FUN_40394738 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_read_reg(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,param_3);
  return uVar1;
}

/* Native entry 0x4039474c. 0 conflicting call view(s).
 * SHA-256 47f4a5a620aba814440cfaf6a1ad1852ea9a3dc52d642e04d909ce5361a9ecef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039474c FUN_4039474c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_read_unique_id_none(void)
{
  return 0x106;
}

/* Native entry 0x40394754. 0 conflicting call view(s).
 * SHA-256 78b91082120409fc5e2a991572d086de3c9c94ce36468b9a6d683a09aaf7d12a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394754 FUN_40394754 */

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

/* Native entry 0x40394770. 0 conflicting call view(s).
 * SHA-256 2ad1ddb3dfeb17eb8670b0fdba7cd6666ef18fb94a3a50b2f9b75ee6aae41819 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394770 FUN_40394770 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_issi_set_io_mode(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_spi_flash_common_set_io_mode(param_1,fw_spi_flash_common_write_status_8b_wrsr,fw_spi_flash_common_read_status_8b_rdsr,0x40);
  return uVar1;
}

/* Native entry 0x40394784. 0 conflicting call view(s).
 * SHA-256 82b871d547c0637fd95eef965259ec2bd49af67dac1ee9b16962d7e176fa1219 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394784 FUN_40394784 */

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
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_spi_flash_common_read_status_8b_rdsr(param_1,&frame.uStack_28);
  if (iVar1 == 0) {
    *param_2 = (frame.uStack_28 >> 6 & 1) << 2;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403947c4. 0 conflicting call view(s).
 * SHA-256 cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403947c4 FUN_403947c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_issi_get_caps(void)
{
  return 4;
}

/* Native entry 0x403947cc. 0 conflicting call view(s).
 * SHA-256 d58f2971d966e1dca04c103a5419ba1e8d9002882054575a288bb7513d144f8c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403947cc FUN_403947cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_detect_size(int param_1, uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x18) & 0xffff;
  if ((uVar2 == 0) || (uVar2 == 0xffff || uVar2 == 0)) {
    uVar1 = 0x6005;
    uVar2 = 0;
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

/* Native entry 0x4039480c. 0 conflicting call view(s).
 * SHA-256 494ef102cb8e0dd454f46f64073c8ade410a54100382c200e4a699955b1f2e4d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039480c FUN_4039480c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_spi_flash_chip_mxic_probe(int param_1, uint param_2)
{
  uint uVar1;

  uVar1 = 0x105;
  if (param_2 >> 0x10 == 0xc2) {
    uVar1 = -(uint)(0xf < *(uint *)(param_1 + 0x10)) & 0x105;
  }
  return uVar1;
}

/* Native entry 0x4039482c. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039482c FUN_4039482c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_get_caps(void)
{
  return 0;
}

/* Native entry 0x40394834. 0 conflicting call view(s).
 * SHA-256 a803d848912fe7aec9ed1d07449ca1133c8cc84cf57d7c2c102ae867794788a9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394834 FUN_40394834 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_opi_detect_size(int param_1, uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x18) & 0xffff;
  if ((uVar2 == 0) || (uVar2 == 0xffff || uVar2 == 0)) {
    uVar1 = 0x6005;
    uVar2 = 0;
  }
  else {
    uVar2 = 1U << 0x20 - (0x20 - (*(uint *)(param_1 + 0x18) & 0x1f));
    uVar1 = 0;
  }
  *param_2 = uVar2;
  return uVar1;
}

/* Native entry 0x40394868. 0 conflicting call view(s).
 * SHA-256 460509f0d084677455046727f869b2fe1a9588a844791fedcb18036289836045 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394868 FUN_40394868 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_set_write_protect(undefined4 *param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_41[7];
      char cStack_41;
      undefined4 local_40[5];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar1 = param_1[1];
  puVar3 = *(undefined4 **)(iVar1 + 4);
  memw();
  uVar4 = *puVar3;
  pcVar2 = *(code **)(iVar1 + 0x54);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar6 = 0;
  iVar1 = (*pcVar2)(param_1,uVar4);
  puVar3 = frame.local_40;
  iVar5 = 6;
  while( true ) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    frame.uStack_2c = 0xfb04;
    if (param_2 == '\0') {
      frame.uStack_2c = 0xf906;
    }
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,frame.local_40);
  }
  iVar1 = (**(code **)(param_1[1] + 0x28))(param_1,&frame.cStack_41);
  if ((iVar1 == 0) && (frame.cStack_41 != param_2)) {
    iVar1 = 0x105;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403948fc. 0 conflicting call view(s).
 * SHA-256 d52b2c30d6b1b8e12608d7615745af652463afae95113563f95fc417aea2dc86 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403948fc FUN_403948fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_erase_chip(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40[5];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;

  puVar3 = frame.local_40;
  iVar1 = param_1[1];
  memw();
  pcVar2 = *(code **)(iVar1 + 0x2c);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar4 = 0;
  iVar1 = (*pcVar2)(param_1,0);
  if (iVar1 == 0) {
    uVar4 = uVar4 & 0xffffcfff;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    iVar1 = 6;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    frame.uStack_2c = 0x9f60;
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,frame.local_40);
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 4));
    if (iVar1 == 0x106) {
      (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403949ac. 0 conflicting call view(s).
 * SHA-256 028f1f4856e7f06c4ff1e4087311264a1abcf7461dafdc717c258b99b898b95a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403949ac FUN_403949ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_erase_sector(undefined4 *param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      undefined4 uStack_3c;
      byte pad_1_uStack_30[8];
      undefined4 uStack_30;
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;

  puVar3 = &frame.local_40;
  iVar1 = param_1[1];
  memw();
  pcVar2 = *(code **)(iVar1 + 0x2c);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar4 = 0;
  iVar1 = (*pcVar2)(param_1,0);
  if (iVar1 == 0) {
    uVar4 = uVar4 & 0xffffcfff;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    iVar1 = 6;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    GH_SLICE1(frame.local_40,3) = 0x20;
    frame.uStack_30 = 8;
    frame.uStack_2c = 0xde21;
    frame.uStack_3c = param_2;
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&frame.local_40);
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))
                      (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0xc));
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40394a68. 0 conflicting call view(s).
 * SHA-256 1d5a38c41a618559cf51e41ea641df99ce1b683cda68bad1672115a84056750a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394a68 FUN_40394a68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_erase_block(undefined4 *param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      undefined4 uStack_3c;
      byte pad_1_uStack_30[8];
      undefined4 uStack_30;
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;

  puVar3 = &frame.local_40;
  iVar1 = param_1[1];
  memw();
  pcVar2 = *(code **)(iVar1 + 0x2c);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar4 = 0;
  iVar1 = (*pcVar2)(param_1,0);
  if (iVar1 == 0) {
    uVar4 = uVar4 & 0xffffcfff;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    iVar1 = 6;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    GH_SLICE1(frame.local_40,3) = 0x20;
    frame.uStack_30 = 8;
    frame.uStack_2c = 0x23dc;
    frame.uStack_3c = param_2;
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&frame.local_40);
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 8));
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40394b24. 0 conflicting call view(s).
 * SHA-256 a72431be1e489f6138ffa7ce483cc8a14c170f09d203e27e9115eb8a8876eef5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394b24 FUN_40394b24 */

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

/* Native entry 0x40394b58. 0 conflicting call view(s).
 * SHA-256 f947ab8e41a87ed44b7a809406175a39626b0349bd41f96fafb54bd874bac98d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394b58 FUN_40394b58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_write(undefined4 *param_1, void *param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pvStack_7c[4];
      void *pvStack_7c;
      byte pad_1_local_68[16];
      int local_68;
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = param_1[1];
  memw();
  uVar6 = *(undefined4 *)(iVar5 + 0x4c);
  iVar5 = 0;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.pvStack_7c = param_2;
  while ((iVar5 == 0 && (param_4 != 0))) {
    memset(frame.auStack_64,0xff,0x40);
    iVar1 = (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,param_3,param_4,&frame.local_68,uVar6);
    uVar3 = param_3 + param_4;
    uVar4 = frame.local_68 + iVar1;
    iVar2 = (uVar4 < uVar3) * uVar4 + (uVar4 >= uVar3) * uVar3;
    memcpy(frame.auStack_64 + (param_3 - frame.local_68),frame.pvStack_7c,iVar2 - param_3);
    iVar5 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
    if (iVar5 != 0) break;
    iVar5 = (**(code **)(param_1[1] + 0x48))(param_1,frame.auStack_64,frame.local_68,iVar1);
    frame.pvStack_7c = (void *)((int)frame.pvStack_7c + (iVar2 - param_3));
    param_3 = iVar2;
    param_4 = uVar3 - iVar2;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar5;
}

/* Native entry 0x40394c0c. 0 conflicting call view(s).
 * SHA-256 653ed039fb0c054ad7dd89b546df540d9c3e965b48c40fab216752826b9858b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394c0c FUN_40394c0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_page_program(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      undefined4 uStack_3c;
      undefined4 uStack_38;
      byte pad_1_uStack_30[4];
      undefined4 uStack_30;
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;

  puVar3 = &frame.local_40;
  iVar1 = param_1[1];
  puVar4 = *(undefined4 **)(iVar1 + 4);
  memw();
  pcVar2 = *(code **)(iVar1 + 0x54);
  uVar5 = *puVar4;
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar6 = 0;
  iVar1 = (*pcVar2)(param_1,uVar5);
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    iVar1 = 6;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    GH_SLICE1(frame.local_40,3) = 0x20;
    frame.uStack_30 = 8;
    frame.uStack_2c = 0xed12;
    GH_SLICE1(frame.local_40,1) = param_4;
    frame.uStack_3c = param_3;
    frame.uStack_38 = param_2;
    (**(code **)(*(int *)*param_1 + 4))();
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))
                      (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0x10));
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40394cc0. 1 conflicting call view(s).
 * SHA-256 45becbdf19e9e64f1a8c77ed64f3f3bd8888fd1fdd07c2eb2c3655088065a0e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394cc0 FUN_40394cc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_opi_read_id(undefined4 *param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint local_48;
      undefined4 uStack_44;
      undefined4 local_40;
      byte pad_1_puStack_34[8];
      uint *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      undefined1 uStack_2a;
      byte pad_1_local_24[5];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;

  iVar2 = param_1[4];
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_48 = 0;
  frame.uStack_44 = 0;
  if (1 < iVar2 - 0x10U) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  uVar5 = 8;
  uVar4 = 6;
  if (iVar2 == 0x10) {
    uVar5 = 4;
    uVar4 = 3;
  }
  puVar3 = &frame.local_40;
  iVar2 = 6;
  while( true ) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  GH_SLICE1(frame.local_40,3) = 0x20;
  frame.uStack_2c = 0x609f;
  GH_SLICE1(frame.local_40,2) = uVar4;
  frame.puStack_34 = &frame.local_48;
  frame.uStack_2a = uVar5;
  (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&frame.local_40);
  if (param_1[4] == 0x11) {
    frame.local_48 = ((uint)(CONCAT44(frame.uStack_44,frame.local_48) >> 8) >> 8 & 0xff) << 8 |
               ((uint)(CONCAT44(frame.uStack_44,frame.local_48) >> 0x10) >> 0x10 & 0xff) << 0x10 |
               frame.local_48 & 0xff;
    frame.uStack_44 = 0;
  }
  if ((frame.local_48 == 0xffffff00) || (frame.local_48 == 0 || frame.local_48 == 0xffffff00)) {
    if (DAT_3fca5bc0 != 0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf(s_E___lu___s__no_response_3fcb2920,uVar1,
                 s_N9___9_l_9_LG9_dO9__K9_mxic__opi_3fcb2f39 + 0x17);
    }
    uVar1 = 0x108;
  }
  else {
    uVar1 = (undefined4)(CONCAT44(frame.local_48 >> 0x10,frame.local_48) >> 8);
    *param_2 = (uint)(CONCAT44(frame.local_48,(int)(CONCAT44(uVar1,uVar1) >> 8)) >> 8) >> 8;
    uVar1 = 0;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x40394dc4. 1 conflicting call view(s).
 * SHA-256 383b535649c4e0ab94ef7ee1dfc662478ede16b23877cf6eebf9b087fd6d8d3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394dc4 FUN_40394dc4 */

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
  frame.local_24 = DAT_3fcb3174;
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
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40394e1c. 1 conflicting call view(s).
 * SHA-256 d6b399f1f37c247fc325c57c53dfa1803f6c73fc9912c1a719a4d564a1e4fc91 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394e1c FUN_40394e1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_mxic_opi_read_reg(undefined4 *param_1, undefined4 param_2, uint *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      uint local_44;
      undefined4 local_40;
      byte pad_1_puStack_34[8];
      uint *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      undefined1 uStack_2a;
      byte pad_1_local_24[5];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;

  iVar1 = param_1[4];
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_44 = 0;
  if (1 < iVar1 - 0x10U) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar4 = 8;
  uVar3 = 2;
  if (iVar1 == 0x10) {
    uVar4 = 4;
    uVar3 = 1;
  }
  puVar2 = &frame.local_40;
  iVar1 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
  }
  GH_SLICE1(frame.local_40,3) = 0x20;
  frame.uStack_2c = 0xfa05;
  GH_SLICE1(frame.local_40,2) = uVar3;
  frame.puStack_34 = &frame.local_44;
  frame.uStack_2a = uVar4;
  iVar1 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&frame.local_40);
  if (iVar1 == 0) {
    *param_3 = frame.local_44 & 0xff;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40394ea0. 1 conflicting call view(s).
 * SHA-256 d917cd3876902725365d47b8e3547fe6a34fc8858e40354e20829f1f840f83f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394ea0 FUN_40394ea0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_chip_mxic_opi_get_io_mode(undefined4 *param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      uint local_44;
      undefined4 local_40;
      byte pad_1_puStack_34[8];
      uint *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      undefined1 uStack_2a;
      byte pad_1_local_24[5];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;

  iVar3 = param_1[4];
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_44 = 0;
  if (1 < iVar3 - 0x10U) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar1 = 8;
  uVar5 = 2;
  if (iVar3 == 0x10) {
    uVar1 = 4;
    uVar5 = 1;
  }
  puVar4 = &frame.local_40;
  iVar3 = 6;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  GH_SLICE1(frame.local_40,3) = 0x20;
  frame.uStack_2c = 0x8e71;
  GH_SLICE1(frame.local_40,2) = uVar5;
  frame.puStack_34 = &frame.local_44;
  frame.uStack_2a = uVar1;
  iVar3 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&frame.local_40);
  if (iVar3 == 0) {
    iVar3 = 0x10;
    if (((frame.local_44 & 0xff) != 1) && (iVar3 = 0x11, (frame.local_44 & 0xff) != 2)) {
      iVar3 = 0;
    }
    *param_2 = iVar3;
    iVar2 = 0;
    if (param_1[4] == iVar3) {
      iVar2 = iVar3;
    }
    *param_2 = iVar2;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40394f48. 0 conflicting call view(s).
 * SHA-256 a325963414c31e71d977e49ecd32e4c289629fa31867c68e94bd81ad11abf3d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394f48 FUN_40394f48 */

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

/* Native entry 0x40394f64. 0 conflicting call view(s).
 * SHA-256 a0a4dc14817060d93ac40e7f5fcb491e942f8c8e0d79f35313475348f6f37b9d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394f64 FUN_40394f64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_mxic_opi_get_caps(void)
{
  return 2;
}

/* Native entry 0x40394f6c. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394f6c FUN_40394f6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_xmic_opi_set_io_mode(void)
{
  return 0;
}

/* Native entry 0x40394f74. 0 conflicting call view(s).
 * SHA-256 732a6eede2afa53c65c7b65407173cba3aacbbb97ef2c7ff12ba1a0b60881e3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394f74 FUN_40394f74 */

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

/* Native entry 0x40394f90. 0 conflicting call view(s).
 * SHA-256 cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394f90 FUN_40394f90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_th_get_caps(void)
{
  return 4;
}

/* Native entry 0x40394f98. 0 conflicting call view(s).
 * SHA-256 5af7b4e0716d7ab26df738454a7c03c99641d1ba78ee7fa3954333e8ec658017 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394f98 FUN_40394f98 */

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
  int iVar2;
  code *pcVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  frame.uStack_28 = 0x7a7535;
  iVar2 = *piVar4;
  memw();
  pcVar3 = *(code **)(iVar2 + 0x54);
  frame.uStack_2c = 0x80;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar1 = (*pcVar3)(piVar4,&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x40394fd8. 1 conflicting call view(s).
 * SHA-256 be253c74ee9539828fd690a1a65552d0548dfc8cbab3ed967f4c5b36cd9f5544 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394fd8 FUN_40394fd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_winbond_read(undefined4 *param_1, void *param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      int local_68;
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;

  iVar4 = param_1[1];
  memw();
  pcVar6 = *(code **)(iVar4 + 0x78);
  uVar3 = *(undefined4 *)(iVar4 + 0x4c);
  uVar1 = param_3 + param_4;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar4 = (*pcVar6)(param_1,0x1000000 < uVar1);
  if (iVar4 == 0x106) {
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,s_chip_wb_3fcb3060,s_E___lu___s__configure_host_io_mo_3fcb289c,uVar3,
                 s_chip_wb_3fcb3060);
  }
  else if ((iVar4 == 0) && (param_4 != 0)) {
    while( true ) {
      memset(frame.auStack_64,0xff,0x40);
      iVar4 = (**(code **)(*(int *)*param_1 + 0x34))
                        ((int *)*param_1,param_3,param_4,&frame.local_68,uVar3);
      uVar5 = frame.local_68 + iVar4;
      iVar7 = param_3 - frame.local_68;
      iVar2 = (uVar5 < uVar1) * uVar5 + (uVar5 >= uVar1) * uVar1;
      iVar4 = (**(code **)(*(int *)*param_1 + 0x2c))((int *)*param_1,frame.auStack_64,frame.local_68,iVar4);
      memcpy(param_2,frame.auStack_64 + iVar7,iVar2 - param_3);
      param_2 = (void *)((int)param_2 + (iVar2 - param_3));
      param_4 = uVar1 - iVar2;
      if ((iVar4 != 0) || (param_4 == 0)) break;
      uVar1 = iVar2 + param_4;
      param_3 = iVar2;
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x403950b4. 0 conflicting call view(s).
 * SHA-256 4492549a118410846e8123595ea27c5a2664cf1d0bda2253a82f9d1d3785df7d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403950b4 FUN_403950b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_winbond_erase_block(undefined4 *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      uint uStack_3c;
      byte pad_1_uStack_30[8];
      undefined4 uStack_30;
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  uint uVar7;

  puVar3 = &frame.local_40;
  iVar1 = param_1[1];
  memw();
  pcVar2 = *(code **)(iVar1 + 0x2c);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar7 = 0;
  iVar1 = (*pcVar2)(param_1,0);
  if (iVar1 == 0) {
    uVar7 = uVar7 & 0xffffcfff;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      uVar7 = uVar7 & 0xffffcfff;
      (**(code **)(param_1[2] + 0x24))(1);
    }
    piVar4 = (int *)*param_1;
    if (param_2 < 0x1000000) {
      uVar6 = 0x18;
      uVar5 = 0xd8;
    }
    else {
      uVar6 = 0x20;
      uVar5 = 0xdc;
    }
    iVar1 = 6;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    frame.uStack_30 = 8;
    GH_SLICE1(frame.local_40,3) = uVar6;
    frame.uStack_3c = param_2;
    frame.uStack_2c = uVar5;
    iVar1 = (**(code **)(*piVar4 + 4))();
    if (iVar1 == 0) {
      param_1[7] = param_1[7] | 1;
      pcVar2 = *(code **)(*(int *)*param_1 + 0x44);
      if ((pcVar2 == (code *)0x0) ||
         (iVar1 = (*pcVar2)((int *)*param_1,param_2,*(undefined4 *)(param_1[1] + 0x24)), iVar1 == 0)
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
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403951b8. 0 conflicting call view(s).
 * SHA-256 11d53e5d1dceb50d01cd9e03a9bc353200f7f8837cd771fb79e53a7b6601b3cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403951b8 FUN_403951b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_winbond_erase_sector(undefined4 *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      uint uStack_3c;
      byte pad_1_uStack_30[8];
      undefined4 uStack_30;
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  uint uVar7;

  puVar3 = &frame.local_40;
  iVar1 = param_1[1];
  memw();
  pcVar2 = *(code **)(iVar1 + 0x2c);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar7 = 0;
  iVar1 = (*pcVar2)(param_1,0);
  if (iVar1 == 0) {
    uVar7 = uVar7 & 0xffffcfff;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    if (*(code **)(param_1[2] + 0x24) != (code *)0x0) {
      uVar7 = uVar7 & 0xffffcfff;
      (**(code **)(param_1[2] + 0x24))(1);
    }
    piVar4 = (int *)*param_1;
    if (param_2 < 0x1000000) {
      uVar6 = 0x18;
      uVar5 = 0x20;
    }
    else {
      uVar6 = 0x20;
      uVar5 = 0x21;
    }
    iVar1 = 6;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    frame.uStack_30 = 8;
    GH_SLICE1(frame.local_40,3) = uVar6;
    frame.uStack_3c = param_2;
    frame.uStack_2c = uVar5;
    iVar1 = (**(code **)(*piVar4 + 4))();
    if (iVar1 == 0) {
      param_1[7] = param_1[7] | 1;
      pcVar2 = *(code **)(*(int *)*param_1 + 0x44);
      if ((pcVar2 == (code *)0x0) ||
         (iVar1 = (*pcVar2)((int *)*param_1,param_2,*(undefined4 *)(param_1[1] + 0x20)), iVar1 == 0)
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
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403952bc. 0 conflicting call view(s).
 * SHA-256 95070b980411940e9b8957c8936c41fbbc0c5d3d9e39f96b4a1ce1817a27b8d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403952bc FUN_403952bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_winbond_page_program(undefined4 *param_1, undefined4 param_2, uint param_3, undefined1 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      uint uStack_3c;
      undefined4 uStack_38;
      byte pad_1_uStack_30[4];
      undefined4 uStack_30;
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined1 uVar8;
  uint uVar9;

  puVar3 = &frame.local_40;
  iVar1 = param_1[1];
  puVar4 = *(undefined4 **)(iVar1 + 4);
  memw();
  pcVar2 = *(code **)(iVar1 + 0x54);
  uVar6 = *puVar4;
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar9 = 0;
  iVar1 = (*pcVar2)(param_1,uVar6);
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    piVar5 = (int *)*param_1;
    if (param_3 < 0x1000000) {
      uVar8 = 0x18;
      uVar7 = 2;
    }
    else {
      uVar8 = 0x20;
      uVar7 = 0x12;
    }
    iVar1 = 6;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    frame.uStack_30 = 8;
    GH_SLICE1(frame.local_40,1) = param_4;
    GH_SLICE1(frame.local_40,3) = uVar8;
    frame.uStack_3c = param_3;
    frame.uStack_38 = param_2;
    frame.uStack_2c = uVar7;
    iVar1 = (**(code **)(*piVar5 + 4))();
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
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039537c. 0 conflicting call view(s).
 * SHA-256 824a4f36bfee72109ce19f494739bbc4d56f6fddb153953bc6ded9c02fab8518 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039537c FUN_4039537c */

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

/* Native entry 0x40395394. 0 conflicting call view(s).
 * SHA-256 9130864638c7389d11e9fc9898aec52a3d2b704358d6404f822ead60fe357266 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395394 FUN_40395394 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_spi_flash_chip_winbond_get_caps(int param_1)
{
  return (0x18 < *(byte *)(param_1 + 0x18)) * '\x02' | 4;
}

/* Native entry 0x403953a8. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403953a8 FUN_403953a8 */

undefined4 fw_spi_flash_enable_high_performance_mode(void)
{
  return 0;
}

/* Native entry 0x403953b0. 0 conflicting call view(s).
 * SHA-256 f5fef964efc4d47758232a623e4c83567396450610407d3a4ecda3d0d261ab75 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403953b0 FUN_403953b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_s_probe_mxic_chip(uint param_1, undefined1 *param_2)
{
  undefined4 uVar1;

  if (param_1 >> 0x10 == 0xc2) {
    if ((param_1 >> 0xc & 0xf) == 8) {
      *param_2 = 0xc2;
      return 0;
    }
    if (DAT_3fca5bc0 != 0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf(s_E___lu___s__Detected_MXIC_Flash__3fcb2948,uVar1,s_Octal_Flash_3fcb293c);
    }
  }
  return 0x105;
}

/* Native entry 0x403953f4. 0 conflicting call view(s).
 * SHA-256 807fa978e5f1396338595a17104d1476ed40d7f59b1bd868da5e89514e8c53ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403953f4 FUN_403953f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_mxic_set_required_regs(void)
{
  FUN_4000093c(0,0);
  FUN_4000093c(1,0);
  return;
}

/* Native entry 0x40395414. 0 conflicting call view(s).
 * SHA-256 781a9d821e026900e96c4192bcfaa94b0ec84e26747c4bf774cc6983c91a389a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395414 FUN_40395414 */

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
  frame.iStack_24 = DAT_3fcb3174;
  FUN_40000954(&DAT_3fcb3068);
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
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4039557c. 0 conflicting call view(s).
 * SHA-256 09739f3f5c623ae0b46fbb8b6eaf0379af2705b3df766c748c1a49dfc07adf20 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039557c FUN_4039557c */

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
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;

  ppuVar3 = &PTR_PTR_3fca5b80;
  memw();
  memw();
  frame.uStack_25 = 0;
  frame.local_24 = DAT_3fcb3174;
  puVar4 = (undefined4 *)PTR_PTR_3fca5b80;
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) {
      DAT_3fcb3114 = ppuVar3;
      if (DAT_3fca5bc0 != 0) {
        uVar2 = fw_esp_log_timestamp();
        ets_printf(s_E___lu___s__No_detected_Flash_ch_3fcb2988,uVar2,s_Octal_Flash_3fcb293c);
      }
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    iVar1 = (*(code *)*puVar4)(param_1,&frame.uStack_25);
    if (iVar1 == 0) break;
    puVar4 = (undefined4 *)ppuVar3[1];
    ppuVar3 = ppuVar3 + 1;
  }
  DAT_3fcb3118 = param_1;
  (**(code **)(*ppuVar3 + 4))(6);
  DAT_3fceffe8 = &DAT_3fca5b4c;
  memw();
  memw();
  DAT_3fcb3114 = ppuVar3;
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x40395608. 0 conflicting call view(s).
 * SHA-256 d3f1f7290e01f867cabbdacdd272da67ba7c7615b7b5474d40c5b1c19b3727ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395608 FUN_40395608 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_delay_us(undefined4 param_1, undefined4 param_2)
{
  FUN_40000600(param_2);
  return 0;
}

/* Native entry 0x40395618. 0 conflicting call view(s).
 * SHA-256 cc404e9bc455a951795fd12edae4aba849edfdaa0a42ba86d570c59f7e34dffd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395618 FUN_40395618 */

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
    iVar3 = iVar3 + -1;
    if (iVar2 != 0) goto LAB_4039564c;
  } while (iVar3 != 0);
  param_2 = 0;
LAB_4039564c:
  *param_3 = param_2;
  return iVar2;
}

/* Native entry 0x40395654. 0 conflicting call view(s).
 * SHA-256 95f4dfeb3317ef6321e2ab3f622b6d25948598fb2004f8b84cd46323848635d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395654 FUN_40395654 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_main_flash_op_status(uint param_1)
{
  fw_spi_flash_set_erasing_flag(param_1 & 1);
  return;
}

/* Native entry 0x40395660. 0 conflicting call view(s).
 * SHA-256 94075feb1d88a6f8457743a7708a93900b28be43c05115cfba9fd52906a6659c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395660 FUN_40395660 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_main_flash_region_protected(int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_esp_partition_is_flash_region_writable(param_2,param_3);
  uVar2 = 0x10d;
  if (iVar1 != 0) {
    if (((*(uint *)(param_1 + 4) & 1) == 0) && (iVar1 = fw_esp_partition_main_flash_region_safe(param_2,param_3), iVar1 == 0))
    {
      return 0x106;
    }
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x4039568c. 0 conflicting call view(s).
 * SHA-256 f4ee51b1e0f01eb73847164ab2c824f4e8abd6267ca24698b5477b0d6c7c214e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039568c FUN_4039568c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_release_buffer_malloc(undefined4 param_1, undefined4 param_2)
{
  fw_free(param_2);
  return;
}

