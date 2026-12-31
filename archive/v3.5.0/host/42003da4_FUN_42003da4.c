/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003da4 FUN_42003da4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42003da4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar1 = 0x102;
  if ((param_1 < 2) && (iVar3 = param_1 * 4, *(int *)(&DAT_3fcb132c + param_1 * 4) != 0)) {
    uVar4 = rsr_prid();
    if ((param_1 == (uVar4 >> 0xd & 1)) && (iVar2 = FUN_4038864c(), iVar2 != 2)) {
      return 0x103;
    }
    iVar2 = FUN_4038471c(&DAT_3fcb12fc + iVar3,0,param_2);
    uVar1 = 0xffffffff;
    if (iVar2 != 0) {
      memw();
      *(undefined4 *)(&DAT_3fcb12f0 + iVar3) = param_3;
      memw();
      (&DAT_3fcb12f8)[param_1] = 1;
      iVar2 = FUN_40386b14();
      uVar1 = *(undefined4 *)(&DAT_3fcb132c + iVar3);
      if (iVar2 == 0) {
        FUN_40387a58(uVar1,0x18);
        FUN_40388ad4(*(undefined4 *)(&DAT_3fcb132c + iVar3),0,0,2,0);
      }
      else {
        FUN_40388e10(uVar1,0);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}
