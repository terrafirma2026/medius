/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005018 FUN_42005018 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42005018(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0x102;
  }
  else {
    iVar1 = FUN_4038924c(0);
    uVar2 = *(uint *)*param_1 >> 0x10 & 1;
    if ((iVar1 == 0x7fffffff) || (uVar3 = rsr_prid(), uVar2 != (uVar3 >> 0xd & 1))) {
      iVar1 = FUN_42003d6c(uVar2,FUN_4200500c,param_1);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      FUN_42004f4c(param_1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
