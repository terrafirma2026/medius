/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420127e0 FUN_420127e0 */

undefined4 FUN_420127e0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int local_64 [6];
  int aiStack_4c [9];
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((param_1 == 0) || (param_2 == (int *)0x0 || param_1 == 0)) {
    uVar3 = 0x102;
  }
  else {
    if ((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 8) - 0x10U < 0x10)) {
      do {
        iVar4 = 0x10;
        do {
          iVar1 = FUN_42012ccc(0,iVar4,0);
          if (iVar1 == 0) {
            uVar5 = iVar4 - 0x10U & 0xffff;
            iVar4 = FUN_42012010(local_64);
            if ((iVar4 == 0) || (uVar5 == 0)) {
LAB_4201285c:
              uVar3 = 0x105;
            }
            else {
              uVar2 = *(int *)(param_1 + 8) - 0x10;
              if ((uVar2 == (local_64[0] - 1U) % uVar5) &&
                 (iVar4 = FUN_42012fbc(local_64), aiStack_4c[1] == iVar4)) {
                iVar4 = 0;
              }
              else {
                if ((uVar2 != (aiStack_4c[2] - 1U) % uVar5) ||
                   (iVar4 = FUN_42012fbc(aiStack_4c + 2), iStack_28 != iVar4)) goto LAB_4201285c;
                iVar4 = 1;
              }
              uVar3 = 0;
              *param_2 = aiStack_4c[iVar4 * 8];
            }
            goto LAB_420128c7;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0x21);
        FUN_40396858(0,0,0);
      } while( true );
    }
    uVar3 = 0x106;
  }
LAB_420128c7:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar3;
}
