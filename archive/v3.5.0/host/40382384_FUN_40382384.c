/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382384 FUN_40382384 */

/* WARNING: Removing unreachable block (ram,0x4038239e) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40382384(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  else if (DAT_3fcd4fa4 == 0) {
    uVar2 = 0x103;
  }
  else {
    uVar3 = FUN_4038246c();
    if (uVar4 <= uVar3) {
      uVar4 = FUN_4038246c();
    }
    lVar5 = FUN_40377140();
    bVar1 = *(byte *)((int)param_1 + 0xf);
    FUN_40386b14();
    FUN_40386b38(&DAT_3fca5680 + (bVar1 & 1) * 8,0xffffffff);
    uVar2 = 0x103;
    if ((int)*param_1 == 0 && *(int *)((int)param_1 + 4) == 0) {
      *(int *)(param_1 + 1) = (int)uVar4;
      *(int *)((int)param_1 + 0xc) =
           (int)(CONCAT44(*(uint *)((int)param_1 + 0xc) >> 0x18,(int)(uVar4 >> 0x20) << 8) >> 8);
      *param_1 = uVar4 + lVar5;
      FUN_4038222c(param_1);
      uVar2 = 0;
    }
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca5680 + (bVar1 & 1) * 8);
  }
  return uVar2;
}
