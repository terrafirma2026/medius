/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016ae4 FUN_42016ae4 */

undefined4 FUN_42016ae4(char *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = DAT_3fcd7cc4;
  do {
    if (piVar5 == (int *)0x0) {
LAB_42016b46:
      uVar4 = FUN_42018c40();
      uVar4 = FUN_42018e3c(uVar4,param_1);
      return uVar4;
    }
    pcVar2 = (char *)FUN_42025c40(piVar5[2]);
    iVar3 = strncmp(pcVar2,param_1,0x10);
    if (iVar3 == 0) {
      do {
        piVar1 = DAT_3fcd7cc4;
        iVar3 = *piVar5;
        piVar6 = (int *)piVar5[1];
        if (iVar3 == 0) {
          piVar5 = piVar6;
          DAT_3fcd7cc4 = piVar6;
        }
        else {
          *(int **)(iVar3 + 4) = piVar6;
          piVar5 = piVar1;
        }
        if (piVar6 == (int *)0x0) {
          DAT_3fcd7cc8 = iVar3;
        }
        else {
          *piVar6 = iVar3;
        }
        DAT_3fcd7ccc = DAT_3fcd7ccc + -1;
        while( true ) {
          if (piVar5 == (int *)0x0) goto LAB_42016b46;
          pcVar2 = (char *)FUN_42025c40(piVar5[2]);
          iVar3 = strncmp(pcVar2,param_1,0x10);
          if (iVar3 == 0) break;
          piVar5 = (int *)piVar5[1];
        }
      } while( true );
    }
    piVar5 = (int *)piVar5[1];
  } while( true );
}
