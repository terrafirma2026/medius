/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420252bc FUN_420252bc */

void FUN_420252bc(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;

  uVar15 = 0;
  iVar1 = FUN_42025fac(param_2,param_3);
  if (iVar1 == 0) {
    uVar15 = uVar15 & 0xffffcfff;
    iVar1 = FUN_42024df0(param_1,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = 1;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
    uVar8 = 0x237;
    iVar1 = 0;
  }
  else {
    iVar2 = param_2;
    if (iVar1 < 0) {
      iVar2 = param_3;
      param_3 = param_2;
    }
    param_2 = iVar2;
    param_5 = (uint)(iVar1 < 0);
    uVar15 = uVar15 & 0xffffcfff;
    iVar1 = FUN_42024df0(param_1,*(undefined4 *)(param_2 + 4));
    iVar2 = iVar1;
    if (iVar1 != 0) goto LAB_4202531e;
    uVar8 = 0x245;
  }
  uVar15 = uVar15 & 0xffffcfff;
  iVar2 = FUN_40396858("/builds/idf/crosstool-NG/.build/xtensa-esp-elf/src/newlib/newlib/libc/stdlib/mprec.c"
                       ,uVar8,0,"Balloc succeeded");
LAB_4202531e:
  *(uint *)(iVar2 + 0xc) = param_5;
  uVar7 = *(int *)(param_3 + 0x10) * 4 + param_3 + 0x14;
  iVar14 = *(int *)(param_2 + 0x10);
  iVar12 = param_2 + 0x14;
  puVar11 = (uint *)(iVar14 * 4 + iVar12);
  iVar13 = 0x14;
  iVar4 = 0;
  iVar2 = ((uVar7 - 0x15) - param_3 >> 2) + 1;
  if ((uVar7 + 3 < param_3 + 0x18U) || (uVar7 == 0)) {
    iVar2 = 1;
  }
  do {
    iVar2 = iVar2 + -1;
    uVar9 = ((*(uint *)(param_2 + iVar13) & 0xffff) - (*(uint *)(param_3 + iVar13) & 0xffff)) +
            iVar4;
    iVar5 = ((*(uint *)(param_2 + iVar13) >> 0x10) - (*(uint *)(param_3 + iVar13) >> 0x10)) +
            ((int)uVar9 >> 0x10);
    iVar4 = iVar5 >> 0x10;
    *(uint *)(iVar1 + iVar13) = uVar9 & 0xffff | iVar5 * 0x10000;
    iVar13 = iVar13 + 4;
  } while (iVar2 != 0 && !(bool)((byte)(uVar15 >> 4) & 1));
  uVar15 = 0;
  if (param_3 + 0x15U <= uVar7) {
    uVar15 = uVar7 - (param_3 + 0x15) & 0xfffffffc;
  }
  puVar10 = (uint *)(iVar12 + uVar15 + 4);
  for (puVar3 = puVar10; puVar3 < puVar11; puVar3 = puVar3 + 1) {
    uVar7 = *puVar3;
    iVar2 = ((int)((uVar7 & 0xffff) + iVar4) >> 0x10) + (uVar7 >> 0x10);
    uVar7 = uVar7 + iVar4;
    iVar4 = iVar2 >> 0x10;
    *(uint *)((int)puVar3 + ((iVar1 + 0x14) - iVar12)) = uVar7 & 0xffff | iVar2 * 0x10000;
  }
  uVar7 = 0;
  if ((uint *)(iVar12 + uVar15 + 1) <= puVar11) {
    uVar7 = (int)puVar11 + (3 - (int)puVar10) & 0xfffffffc;
  }
  piVar6 = (int *)(uVar7 + iVar1 + 0x14 + uVar15 + 4);
  while (piVar6 = piVar6 + -1, *piVar6 == 0) {
    iVar14 = iVar14 + -1;
  }
  *(int *)(iVar1 + 0x10) = iVar14;
  return;
}
