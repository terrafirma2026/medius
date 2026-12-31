/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017d4c FUN_42017d4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42017d4c(int param_1,undefined1 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int in_t0;
  int local_48;
  undefined1 auStack_44 [3];
  byte bStack_41;
  uint uStack_2c;
  byte bStack_28;
  byte bStack_27;
  int iStack_24;

  memw();
  iVar1 = *(int *)(param_1 + 0x10);
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (iVar1 != 0) {
    do {
      local_48 = 0;
      iVar2 = FUN_42019b28(iVar1,param_2,0x48,param_3,&local_48,auStack_44,0xff,0xff);
      if (iVar2 == 0) {
        uVar4 = (uint)bStack_27;
        if (uStack_2c != param_5) goto LAB_42017dad;
        uVar5 = bStack_28 + uVar4;
        uVar6 = 0;
        if (bStack_28 != 0) goto LAB_42017dca;
        iVar1 = 0;
        goto LAB_42017e5c;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  iVar1 = 0x1102;
  goto LAB_42017e7c;
  while( true ) {
    while( true ) {
      local_48 = iVar2;
      iVar3 = FUN_42019b28(iVar1,param_2,0x42,param_3,&local_48,auStack_44,uVar4 & 0xff,0xff);
      if (iVar3 == 0) break;
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0) goto LAB_42017e64;
    }
    if (param_5 - uVar6 < (uStack_2c & 0xffff)) {
      iVar1 = 0x110c;
      goto LAB_42017e6f;
    }
    iVar1 = FUN_42019a54(iVar1,auStack_44,local_48,param_4 + uVar6);
    if (iVar1 != 0) goto LAB_42017e7c;
    if (bStack_41 != uVar4) goto LAB_42017dad;
    uVar4 = uVar4 + 1;
    uVar6 = uVar6 + (uStack_2c & 0xffff);
    if (uVar5 == uVar4) break;
LAB_42017dca:
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
LAB_42017e64:
      iVar1 = 0x1102;
LAB_42017e6f:
      if (*(int *)(param_1 + 100) == 1) {
        FUN_42017318(param_1,param_2,param_3,0xff);
      }
      break;
    }
  }
LAB_42017e5c:
  if (param_5 != uVar6) {
LAB_42017dad:
    iVar1 = -1;
  }
LAB_42017e7c:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    iVar1 = in_t0;
    FUN_403758c4();
  }
  return iVar1;
}
