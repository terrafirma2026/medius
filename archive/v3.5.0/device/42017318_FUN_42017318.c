/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017318 FUN_42017318 */

uint FUN_42017318(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint in_t0;
  uint uStack_58;
  uint uStack_4c;
  uint local_48;
  undefined1 auStack_44 [2];
  byte bStack_42;
  byte bStack_28;
  int iStack_24;

  memw();
  iVar1 = *(int *)(param_1 + 0x10);
  memw();
  iStack_24 = DAT_3fcc21a4;
  uStack_4c = 0;
  if (iVar1 != 0) {
    do {
      local_48 = 0;
      iVar2 = FUN_42019b28(iVar1,param_2,0x48,param_3,&local_48,auStack_44,0xff,param_4);
      if (iVar2 == 0) {
        uStack_58 = (uint)bStack_28;
        uStack_4c = local_48;
        uVar3 = FUN_420198d8(iVar1);
        if (uVar3 != 0) goto LAB_420174a5;
        if (param_4 == 0xff) {
          iVar1 = *(int *)(param_1 + 0x10);
          if (iVar1 != 0) goto LAB_4201739e;
          goto LAB_420174a5;
        }
        if (param_4 != 0) {
          if (param_4 != 0x80) goto LAB_420174a5;
          uStack_58 = uStack_58 - 0x80 & 0xff;
        }
        if (param_4 < uStack_58) goto LAB_4201744d;
        goto LAB_420174a5;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
LAB_42017340:
  uVar3 = 0x1102;
  goto LAB_420174a5;
  while (iVar1 = *(int *)(iVar1 + 4), iVar1 != 0) {
LAB_4201739e:
    local_48 = uVar3;
    iVar2 = FUN_42019b28(iVar1,param_2,0x48,param_3,&local_48,auStack_44,0xff,0xff);
    if (iVar2 == 0) {
      uStack_4c = local_48;
      uVar4 = FUN_420198d8(iVar1);
      if (uVar4 != 0) goto LAB_42017496;
      break;
    }
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    do {
      uStack_4c = 0;
      do {
        uVar4 = FUN_42019b28(iVar1,param_2,0x42,param_3,&uStack_4c,auStack_44,0xff,0xff);
        if (uVar4 == 0x1102) break;
        if (uVar4 != 0) goto LAB_42017496;
        uVar4 = FUN_420198d8(iVar1,uStack_4c);
        uStack_4c = bStack_42 + uStack_4c;
        if (uVar4 != 0) {
          uVar3 = uVar4;
          goto LAB_420174a5;
        }
      } while (uStack_4c < 0x7e);
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  goto LAB_420174a5;
LAB_42017496:
  uVar3 = uVar4;
  goto LAB_420174a5;
  while (param_4 = param_4 + 1, (param_4 & 0xff) < uStack_58) {
LAB_4201744d:
    iVar1 = *(int *)(param_1 + 0x10);
    while( true ) {
      if (iVar1 == 0) goto LAB_42017340;
      local_48 = 0;
      iVar2 = FUN_42019b28(iVar1,param_2,0x42,param_3,&local_48,auStack_44,param_4,0xff);
      if (iVar2 == 0) break;
      iVar1 = *(int *)(iVar1 + 4);
    }
    uStack_4c = local_48;
    uVar4 = FUN_420198d8(iVar1);
    if (uVar4 != 0) {
      uVar3 = uVar4;
      goto LAB_420174a5;
    }
  }
LAB_420174a5:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    uVar3 = in_t0;
    FUN_403758c4();
  }
  return uVar3;
}
