/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c76c FUN_4037c76c */

int FUN_4037c76c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  if (param_3 == 0 && param_4 == 0) {
    return -0x40000;
  }
  if (param_4 == 0) {
    uVar2 = -(LZCOUNT(param_3) + -0x1f);
    if (uVar2 < 0x18) {
      uVar3 = LZCOUNT(param_3) - 7;
      uVar1 = param_3 << 0x20 - (0x20 - (uVar3 & 0x1f));
      if ((uVar3 >> 5 & 1) != 0) {
        uVar1 = 0;
      }
      goto LAB_4037c7cb;
    }
  }
  else {
    uVar2 = -(LZCOUNT(param_4) + -0x3f);
  }
  uVar3 = uVar2 - 0x18;
  uVar1 = param_4 * 2 << 0x20 - (0x20 - ((uVar3 ^ 0xffffffff) & 0x1f)) | param_3 >> (uVar3 & 0x1f);
  if ((uVar3 >> 5 & 1) != 0) {
    uVar1 = param_4 >> (uVar3 & 0x1f);
  }
LAB_4037c7cb:
  uVar3 = uVar1 - 0x1000000 >> 0x10;
  if (uVar3 < 0x100) {
    psVar5 = (short *)(uVar3 * 2 + *(int *)(param_1 + 0x68));
    uVar3 = (uint)psVar5[1];
    uVar8 = (uint)*psVar5;
    uVar1 = uVar1 - 0x1000000 & 0xffff;
    uVar7 = (uVar3 - uVar8) * uVar1;
    iVar4 = ((((int)uVar3 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar3 < uVar8)) * uVar1 +
            (int)((ulonglong)(uVar3 - uVar8) * (ulonglong)uVar1 >> 0x20);
    if (iVar4 < 0) {
      uVar1 = -uVar7;
      iVar6 = -iVar4;
      if (uVar7 != 0) {
        iVar6 = -iVar4 + -1;
      }
      iVar4 = -((int)(CONCAT44(iVar6,uVar1) >> 0x10) +
               ((uint)((uVar1 & 0xffff) == 0x8000) & uVar1 >> 0x10 & 1 |
               (uint)(0x8000 < (uVar1 & 0xffff))));
    }
    else {
      iVar4 = (int)(CONCAT44(iVar4,uVar7) >> 0x10) +
              ((uint)((uVar7 & 0xffff) == 0x8000) & uVar7 >> 0x10 & 1 |
              (uint)(0x8000 < (uVar7 & 0xffff)));
    }
    iVar4 = uVar8 + iVar4;
  }
  else {
    iVar4 = (int)*(short *)(*(int *)(param_1 + 0x68) + 0x200);
  }
  return (uVar2 - 0x14) * 0x2c5d + iVar4;
}
