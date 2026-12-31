/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009af0 FUN_42009af0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009af0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  FUN_4038ebd0(&DAT_3fcb12cc,0xffffffff);
  piVar1 = DAT_3fcc27f8;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_4038ecd8(&DAT_3fcb12cc);
      return 2;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)piVar1[2];
  }
  FUN_4038ecd8(&DAT_3fcb12cc);
  piVar1 = (int *)FUN_403905a0(0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_420094f0(1,4);
    if (piVar1 == (int *)0x0) {
      return 0xc;
    }
    FUN_4202a204(0,0,piVar1,FUN_42009a64);
  }
  piVar4 = (int *)*piVar1;
  if (piVar4 != (int *)0x0) {
    piVar5 = piVar4;
    do {
      if (param_1 == *piVar5) {
        if (param_2 != 0) {
          piVar5[1] = param_2;
          return 0;
        }
        if (piVar4 == piVar5) {
          *piVar1 = piVar5[2];
        }
        else {
          do {
            piVar1 = piVar4;
            piVar4 = (int *)piVar1[2];
          } while (piVar4 != piVar5);
          piVar1[2] = piVar5[2];
        }
        FUN_4200951c();
        return 0;
      }
      piVar5 = (int *)piVar5[2];
    } while (piVar5 != (int *)0x0);
  }
  if (param_2 != 0) {
    piVar4 = (int *)FUN_420094e4(0xc);
    if (piVar4 == (int *)0x0) {
      return 0xc;
    }
    iVar2 = *piVar1;
    *piVar4 = param_1;
    piVar4[1] = param_2;
    if (iVar2 == 0) {
      piVar4[2] = 0;
      *piVar1 = (int)piVar4;
    }
    else {
      do {
        iVar3 = iVar2;
        iVar2 = *(int *)(iVar3 + 8);
      } while (iVar2 != 0);
      piVar4[2] = 0;
      *(int **)(iVar3 + 8) = piVar4;
    }
  }
  return 0;
}
