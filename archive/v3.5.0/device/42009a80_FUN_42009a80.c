/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009a80 FUN_42009a80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009a80(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)FUN_420094e4(0xc);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xc;
  }
  else {
    FUN_4038ebd0(&DAT_3fcb12cc,0xffffffff);
    iVar3 = 1;
    if (DAT_3fcc27f8 != (int *)0x0) {
      iVar3 = *DAT_3fcc27f8 + 1;
    }
    *param_1 = iVar3;
    *piVar1 = iVar3;
    piVar1[1] = param_2;
    piVar1[2] = (int)DAT_3fcc27f8;
    DAT_3fcc27f8 = piVar1;
    FUN_4038ecd8(&DAT_3fcb12cc);
    uVar2 = 0;
  }
  return uVar2;
}
