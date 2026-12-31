/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a744 FUN_4201a744 */

int FUN_4201a744(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  iVar1 = 0x110b;
  if (param_1[5] != 0) {
    if (param_1[5] == 1) {
      piVar5 = (int *)*param_1;
      if (piVar5 == (int *)0x0) {
        iVar1 = 0x1105;
      }
      else {
        piVar3 = (int *)0x0;
        uVar6 = 0;
        do {
          if (uVar6 < -(*(ushort *)(piVar5 + 0x10) - 0x7e)) {
            piVar3 = piVar5;
            uVar6 = -(*(ushort *)(piVar5 + 0x10) - 0x7e);
          }
          piVar5 = (int *)piVar5[1];
        } while (piVar5 != (int *)0x0);
        iVar1 = 0x1105;
        if (uVar6 != 0) {
          iVar4 = piVar3[0x10];
          iVar1 = FUN_4201a5e4(piVar3);
          if ((iVar1 == 0) && (iVar1 = FUN_4201a6d4(param_1), iVar1 == 0)) {
            iVar2 = param_1[1];
            iVar1 = FUN_4201949c(piVar3,iVar2);
            if (((iVar1 == 0) || (iVar1 == 0x1102)) && (iVar1 = FUN_4201a5ac(piVar3), iVar1 == 0)) {
              if (*(short *)(iVar2 + 0x40) == (short)iVar4) {
                iVar4 = *piVar3;
                piVar5 = (int *)piVar3[1];
                if (iVar4 == 0) {
                  *param_1 = piVar5;
                }
                else {
                  *(int **)(iVar4 + 4) = piVar5;
                }
                if (piVar5 == (int *)0x0) {
                  param_1[1] = iVar4;
                }
                else {
                  *piVar5 = iVar4;
                }
                iVar4 = param_1[4];
                param_1[2] = param_1[2] + -1;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 4) = piVar3;
                }
                piVar3[1] = 0;
                *piVar3 = iVar4;
                param_1[4] = piVar3;
                if (param_1[3] == 0) {
                  param_1[3] = piVar3;
                }
                param_1[5] = param_1[5] + 1;
              }
              else {
                iVar1 = -1;
              }
            }
          }
        }
      }
    }
    else {
      iVar1 = FUN_4201a6d4(param_1);
    }
  }
  return iVar1;
}
