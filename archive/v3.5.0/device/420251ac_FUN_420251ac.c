/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420251ac FUN_420251ac */

void FUN_420251ac(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *in_t0;
  uint uVar13;
  ulonglong uVar14;

  iVar1 = (int)param_3 >> 5;
  iVar3 = iVar1 + *(int *)(param_2 + 0x10);
  iVar10 = *(int *)(param_2 + 4);
  iVar2 = iVar3 + 1;
  for (iVar4 = *(int *)(param_2 + 8); iVar4 < iVar2; iVar4 = iVar4 * 2) {
    iVar10 = iVar10 + 1;
  }
  uVar13 = 0;
  iVar4 = FUN_42024df0(param_1,iVar10);
  puVar9 = (undefined4 *)(iVar4 + 0x14);
  puVar5 = (undefined4 *)0x0;
  uVar14 = ZEXT48(puVar9);
  if (iVar4 != 0) goto LAB_420251fd;
  param_3 = "Balloc succeeded";
  uVar13 = uVar13 & 0xffffcfff;
  puVar5 = in_t0;
  uVar14 = FUN_40396858("/builds/idf/crosstool-NG/.build/xtensa-esp-elf/src/newlib/newlib/libc/stdlib/mprec.c"
                        ,0x1de,0);
  puVar9 = puVar5;
  do {
    *puVar9 = (int)(uVar14 >> 0x20);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar9 = puVar9 + 1;
LAB_420251fd:
  } while ((int)puVar5 < iVar1);
  puVar8 = (uint *)((int)uVar14 + (uint)(-1 < iVar1) * iVar1 * 4);
  puVar6 = (uint *)(param_2 + 0x14);
  puVar11 = puVar6 + *(int *)(param_2 + 0x10);
  if (((uint)param_3 & 0x1f) == 0) {
    iVar2 = ((int)puVar11 + ((uint)puVar6 ^ 0xffffffff) >> 2) + 1;
    if (((int)puVar11 + 3U < param_2 + 0x18U) || (puVar11 == (uint *)0x0)) {
      iVar2 = 1;
    }
    do {
      iVar2 = iVar2 + -1;
      uVar12 = *puVar6;
      puVar6 = puVar6 + 1;
      *puVar8 = uVar12;
      puVar8 = puVar8 + 1;
    } while (iVar2 != 0 && !(bool)((byte)(uVar13 >> 4) & 1));
  }
  else {
    uVar12 = 0;
    iVar1 = ((int)puVar11 + ((uint)puVar6 ^ 0xffffffff) >> 2) + 1;
    puVar7 = puVar8;
    if (((int)puVar11 + 3U < param_2 + 0x18U) || (puVar11 == (uint *)0x0)) {
      iVar1 = 1;
    }
    do {
      iVar1 = iVar1 + -1;
      *puVar7 = *puVar6 << 0x20 - (0x20 - ((uint)param_3 & 0x1f)) | uVar12;
      puVar7 = puVar7 + 1;
      uVar12 = *puVar6 >> (-(((uint)param_3 & 0x1f) - 0x20) & 0x1f);
      puVar6 = puVar6 + 1;
    } while (iVar1 != 0 && !(bool)((byte)(uVar13 >> 4) & 1));
    uVar13 = 0;
    if ((uint *)(param_2 + 0x15U) <= puVar11) {
      uVar13 = (int)puVar11 - (param_2 + 0x15) & 0xfffffffc;
    }
    *(uint *)((int)puVar8 + uVar13 + 4) = uVar12;
    if (uVar12 != 0) goto LAB_420252ac;
  }
  iVar2 = iVar3;
LAB_420252ac:
  *(int *)(iVar4 + 0x10) = iVar2;
  FUN_42024e78(param_1,param_2);
  return;
}
