/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d97c FUN_4202d97c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_4202d97c(undefined2 *param_1,char param_2,undefined1 param_3,undefined4 param_4,
            undefined2 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;

  iVar4 = 0;
  if ((param_2 != '\x10') && (iVar4 = 2, param_2 != '\x1c')) {
    iVar4 = 1;
  }
  if ((&DAT_3fcd4b4c)[iVar4] != 0) {
    piVar5 = &DAT_3fcd4b5c + iVar4;
    memw();
    iVar2 = *piVar5;
    do {
      iVar8 = *piVar5;
      if (iVar8 == iVar2) {
        *piVar5 = iVar2 + 1;
      }
      iVar3 = iVar8 - iVar2;
      bVar1 = iVar8 != iVar2;
      iVar2 = iVar8;
    } while (bVar1);
    iVar2 = FUN_403802b4(param_1 + 1,0x208,param_2,param_3,param_4,param_5);
    if (iVar2 < 0) {
      memw();
      iVar4 = *piVar5;
      do {
        iVar2 = iVar4 + -1;
        bVar1 = *piVar5 != iVar4;
        iVar4 = *piVar5;
      } while (bVar1);
      *piVar5 = iVar2;
    }
    else {
      uVar7 = (&DAT_3fcd4b4c)[iVar4];
      *param_1 = (short)iVar2;
      iVar2 = FUN_40386324(uVar7,param_1,iVar3,iVar3);
      if (iVar2 == 1) {
        piVar6 = &DAT_3fcd4b74 + iVar4;
        memw();
        iVar4 = *piVar6;
        do {
          iVar2 = iVar4 + 1;
          bVar1 = *piVar6 != iVar4;
          iVar4 = *piVar6;
        } while (bVar1);
        *piVar6 = iVar2;
        memw();
        iVar4 = *piVar5;
        do {
          iVar2 = *piVar5;
          if (iVar2 == iVar4) {
            *piVar5 = iVar4 + -1;
          }
          iVar8 = iVar2 - iVar4;
          bVar1 = iVar2 != iVar4;
          iVar4 = iVar2;
        } while (bVar1);
        if (DAT_3fcd4b48 != 0) {
          FUN_40388ad4(DAT_3fcd4b48,iVar8,iVar8,2,iVar8);
        }
        return 1;
      }
      memw();
      iVar4 = *piVar5;
      do {
        iVar2 = iVar4 + -1;
        bVar1 = *piVar5 != iVar4;
        iVar4 = *piVar5;
      } while (bVar1);
      *piVar5 = iVar2;
    }
  }
  return 0;
}
