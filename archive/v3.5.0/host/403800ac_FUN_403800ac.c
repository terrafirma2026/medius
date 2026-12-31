/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403800ac FUN_403800ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_403800ac(undefined2 *param_1,char param_2,undefined1 param_3,undefined4 param_4,
            undefined2 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;

  iVar3 = 0;
  if ((param_2 != '\x10') && (iVar3 = 2, param_2 != '\x1c')) {
    iVar3 = 1;
  }
  if ((&DAT_3fcd4b4c)[iVar3] != 0) {
    piVar4 = &DAT_3fcd4b5c + iVar3;
    memw();
    iVar2 = *piVar4;
    do {
      iVar8 = *piVar4;
      if (iVar8 == iVar2) {
        *piVar4 = iVar2 + 1;
      }
      iVar5 = iVar8 - iVar2;
      bVar1 = iVar8 != iVar2;
      iVar2 = iVar8;
    } while (bVar1);
    iVar2 = FUN_403802b4(param_1 + 1,0x208,param_2,param_3,param_4,param_5);
    if (iVar2 < 0) {
      memw();
      iVar3 = *piVar4;
      do {
        iVar2 = iVar3 + -1;
        bVar1 = *piVar4 != iVar3;
        iVar3 = *piVar4;
      } while (bVar1);
      *piVar4 = iVar2;
    }
    else {
      uVar7 = (&DAT_3fcd4b4c)[iVar3];
      *param_1 = (short)iVar2;
      iVar2 = FUN_40386520(uVar7,param_1,param_6,iVar5);
      if (iVar2 == 1) {
        piVar6 = &DAT_3fcd4b74 + iVar3;
        memw();
        iVar3 = *piVar6;
        do {
          iVar2 = iVar3 + 1;
          bVar1 = *piVar6 != iVar3;
          iVar3 = *piVar6;
        } while (bVar1);
        *piVar6 = iVar2;
        memw();
        iVar3 = *piVar4;
        do {
          iVar2 = *piVar4;
          if (iVar2 == iVar3) {
            *piVar4 = iVar3 + -1;
          }
          iVar8 = iVar2 - iVar3;
          bVar1 = iVar2 != iVar3;
          iVar3 = iVar2;
        } while (bVar1);
        if (DAT_3fcd4b48 != 0) {
          FUN_40388e10(DAT_3fcd4b48,iVar8,param_6);
        }
        return 1;
      }
      memw();
      iVar3 = *piVar4;
      do {
        iVar2 = iVar3 + -1;
        bVar1 = *piVar4 != iVar3;
        iVar3 = *piVar4;
      } while (bVar1);
      *piVar4 = iVar2;
    }
  }
  return 0;
}
