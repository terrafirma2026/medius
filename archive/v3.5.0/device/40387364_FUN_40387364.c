/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387364 FUN_40387364 */

/* WARNING: Removing unreachable block (ram,0x4038737e) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40387364(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;

  uVar4 = CONCAT44(param_4,param_3);
  if (param_1 == (longlong *)0x0) {
    uVar2 = 0x102;
  }
  else if (DAT_3fcd7ca8 == 0) {
    uVar2 = 0x103;
  }
  else {
    uVar3 = FUN_4038744c();
    if (uVar4 <= uVar3) {
      uVar4 = FUN_4038744c();
    }
    lVar5 = FUN_4037709c();
    bVar1 = *(byte *)((int)param_1 + 0xf);
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2708 + (bVar1 & 1) * 8,0xffffffff);
    uVar2 = 0x103;
    if ((int)*param_1 == 0 && *(int *)((int)param_1 + 4) == 0) {
      *(int *)(param_1 + 1) = (int)uVar4;
      *(int *)((int)param_1 + 0xc) =
           (int)(CONCAT44(*(uint *)((int)param_1 + 0xc) >> 0x18,(int)(uVar4 >> 0x20) << 8) >> 8);
      *param_1 = uVar4 + lVar5;
      FUN_4038720c(param_1);
      uVar2 = 0;
    }
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2708 + (bVar1 & 1) * 8);
  }
  return uVar2;
}
