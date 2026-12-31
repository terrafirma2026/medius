/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009a00 FUN_42009a00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42009a00(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = (int *)*param_1;
  do {
    if (piVar1 == (int *)0x0) {
      FUN_4200951c(param_1);
      return;
    }
    *param_1 = piVar1[2];
    iVar2 = *piVar1;
    FUN_4038ebd0(&DAT_3fcb12cc,0xffffffff);
    for (piVar3 = DAT_3fcc27f8; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
      if (iVar2 == *piVar3) {
        FUN_4038ecd8(&DAT_3fcb12cc);
        if ((code *)piVar3[1] != (code *)0x0) {
          (*(code *)piVar3[1])(piVar1[1]);
        }
        goto LAB_42009a34;
      }
    }
    FUN_4038ecd8(&DAT_3fcb12cc);
LAB_42009a34:
    FUN_4200951c(piVar1);
    piVar1 = (int *)*param_1;
  } while( true );
}
