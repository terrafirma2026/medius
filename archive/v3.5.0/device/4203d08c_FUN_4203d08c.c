/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d08c FUN_4203d08c */

uint FUN_4203d08c(uint param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  FUN_4038ebd0(&DAT_3fcb1428,0xffffffff);
  iVar2 = DAT_3fcc50f4;
  uVar3 = DAT_3fcc50f0;
  cVar1 = DAT_3fcc4d4f;
  if (DAT_3fcc50fa == '\0') {
    FUN_4037709c();
    FUN_4038ecd8(&DAT_3fcb1428);
  }
  else {
    uVar4 = FUN_4037709c();
    iVar2 = (iVar2 - (int)((ulonglong)uVar4 >> 0x20)) - (uint)(uVar3 < (uint)uVar4);
    FUN_4038ecd8(&DAT_3fcb1428);
    if (cVar1 == '\0') {
      if (iVar2 < 0) {
        return 0;
      }
      iVar2 = __divdi3(uVar3 - (uint)uVar4,iVar2,1000,0);
      uVar3 = iVar2 + 1;
      return (uVar3 < param_1) * uVar3 + (uVar3 >= param_1) * param_1;
    }
  }
  return param_1;
}
