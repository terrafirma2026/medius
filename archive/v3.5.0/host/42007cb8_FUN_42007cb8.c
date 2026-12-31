/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007cb8 FUN_42007cb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42007cb8(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)FUN_40391f10(0xc);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xc;
  }
  else {
    FUN_40386b38(&DAT_3fca4eac,0xffffffff);
    iVar3 = 1;
    if (DAT_3fcb18f8 != (int *)0x0) {
      iVar3 = *DAT_3fcb18f8 + 1;
    }
    *param_1 = iVar3;
    *piVar1 = iVar3;
    piVar1[1] = param_2;
    piVar1[2] = (int)DAT_3fcb18f8;
    DAT_3fcb18f8 = piVar1;
    FUN_40386c40(&DAT_3fca4eac);
    uVar2 = 0;
  }
  return uVar2;
}
