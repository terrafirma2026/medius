/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003d6c FUN_42003d6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42003d6c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0x102;
  if (param_1 < 2) {
    if ((*(int *)(&DAT_3fcb132c + param_1 * 4) == 0) || (iVar2 = FUN_4038864c(), iVar2 != 2)) {
      uVar1 = 0x103;
    }
    else {
      FUN_42003c0c(param_1,param_2,param_3,2);
      uVar1 = 0;
    }
  }
  return uVar1;
}
