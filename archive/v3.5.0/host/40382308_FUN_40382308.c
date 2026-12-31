/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382308 FUN_40382308 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40382308(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  longlong lVar3;

  if (param_1 == (longlong *)0x0) {
    uVar2 = 0x102;
  }
  else if (DAT_3fcd4fa4 == 0) {
    uVar2 = 0x103;
  }
  else {
    lVar3 = FUN_40377140();
    bVar1 = *(byte *)((int)param_1 + 0xf);
    FUN_40386b14();
    FUN_40386b38(&DAT_3fca5680 + (bVar1 & 1) * 8,0xffffffff);
    uVar2 = 0x103;
    if ((int)*param_1 == 0 && *(int *)((int)param_1 + 4) == 0) {
      *param_1 = lVar3 + CONCAT44(param_4,param_3);
      *(undefined4 *)(param_1 + 1) = 0;
      *(uint *)((int)param_1 + 0xc) = *(uint *)((int)param_1 + 0xc) & 0xff000000;
      FUN_4038222c(param_1,0);
      uVar2 = 0;
    }
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca5680 + (bVar1 & 1) * 8);
  }
  return uVar2;
}
