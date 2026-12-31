/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c84c FUN_4201c84c */

undefined4 FUN_4201c84c(int param_1,int *param_2)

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
  local_24 = DAT_3fcb12a0;
  if ((param_1 == 0) || (param_2 == (int *)0x0 || param_1 == 0)) {
    uVar3 = 0x102;
  }
  else {
    if ((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 8) - 0x10U < 0x10)) {
      do {
        iVar4 = 0x10;
        do {
          iVar1 = FUN_4201cd40(0,iVar4,0);
          if (iVar1 == 0) {
            uVar5 = iVar4 - 0x10U & 0xffff;
            iVar4 = FUN_4201c07c(local_64);
            if ((iVar4 == 0) || (uVar5 == 0)) {
LAB_4201c8c8:
              uVar3 = 0x105;
            }
            else {
              uVar2 = *(int *)(param_1 + 8) - 0x10;
              if ((uVar2 == (local_64[0] - 1U) % uVar5) &&
                 (iVar4 = FUN_4201cf94(local_64), aiStack_4c[1] == iVar4)) {
                iVar4 = 0;
              }
              else {
                if ((uVar2 != (aiStack_4c[2] - 1U) % uVar5) ||
                   (iVar4 = FUN_4201cf94(aiStack_4c + 2), iStack_28 != iVar4)) goto LAB_4201c8c8;
                iVar4 = 1;
              }
              uVar3 = 0;
              *param_2 = aiStack_4c[iVar4 * 8];
            }
            goto LAB_4201c933;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0x21);
        FUN_40391eb0(0,0,0);
      } while( true );
    }
    uVar3 = 0x106;
  }
LAB_4201c933:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar3;
}
