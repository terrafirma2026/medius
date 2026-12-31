/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037dca8 FUN_4037dca8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037dca8(uint param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6,
                 uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iStack_2c;
  uint uStack_24;

  param_1 = param_1 & 0xf;
  uVar2 = *(uint *)(&DAT_3fcc4b20 + param_1 * 8);
  iVar5 = param_1 * 8;
  uVar3 = 0;
  if (uVar2 == 0 && *(int *)(&DAT_3fcc4b24 + param_1 * 8) == 0) goto LAB_4037ddf1;
  uVar9 = (uint)(param_3 < *(uint *)(&DAT_3fcc4bb0 + iVar5));
  uVar6 = param_3 - *(uint *)(&DAT_3fcc4bb0 + iVar5);
  uVar3 = param_4 - *(int *)(&DAT_3fcc4bb4 + iVar5);
  iVar1 = (param_4 - *(int *)(&DAT_3fcc4b24 + param_1 * 8)) - (uint)(param_3 < uVar2);
  uVar2 = param_3 - uVar2;
  iVar4 = uVar3 - uVar9;
  if ((*(int *)(&DAT_3fcc4adc + param_1 * 4) - 0x2bdU < 599) && (-1 < iVar4)) {
    uVar7 = ((param_7 < 0x40) * param_7 + (uint)(param_7 >= 0x40) * 0x40 & 0xffff) * 0x58 + 0x181;
    if (DAT_3fcc9a10 == '\x01') {
      uStack_24 = ((uVar7 / 10 + 0x3c & 0xffff) * 2) / 3;
    }
    else {
      uStack_24 = uVar7 / 0x78 + 5;
    }
    iStack_2c = iVar1 + -1;
    if (uVar2 - 0x5dd < 0xfffffa23) {
      iStack_2c = iVar1;
    }
    if ((iStack_2c == 0) && (uVar2 - 0x5dd < 1099)) {
      if ((0 < iVar4) || ((uVar3 == uVar9 && (600 < uVar6)))) {
        uVar3 = (int)(CONCAT44(iVar1,uVar2) >> 1) + uStack_24;
        uVar6 = uVar3 + 0xe;
        iVar4 = (param_4 - param_6) - (uint)(param_3 < param_5);
        iVar1 = (iVar1 >> 1) + (uint)(uVar3 < uStack_24) + (uint)(uVar6 < 0xe);
        if ((iVar4 <= iVar1) && ((iVar4 != iVar1 || (param_3 - param_5 <= uVar6))))
        goto LAB_4037ddd4;
      }
    }
    else {
      iVar8 = iVar1 + -1;
      if (uVar2 - 0x2bd < 0xfffffd43) {
        iVar8 = iVar1;
      }
      if ((((iVar8 != 0) || (0x256 < uVar2 - 0x2bd)) || (0 < iVar4)) ||
         ((uVar3 == uVar9 && (0x95 < uVar6)))) goto LAB_4037dde1;
LAB_4037ddd4:
      (&DAT_3fcc4ba0)[param_1] = 1;
    }
  }
  else {
LAB_4037dde1:
    uVar3 = 0x7fffffff;
    if ((0 < iVar1) || ((iVar1 == 0 && (0x7fffffff < uVar2)))) goto LAB_4037ddf1;
  }
  uVar3 = uVar2;
LAB_4037ddf1:
  *(uint *)(&DAT_3fcc4adc + param_1 * 4) = uVar3;
  *(uint *)(&DAT_3fcc4b20 + iVar5) = param_3;
  *(int *)(&DAT_3fcc4b24 + iVar5) = param_4;
  return;
}
