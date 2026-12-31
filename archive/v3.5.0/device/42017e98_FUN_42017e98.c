/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017e98 FUN_42017e98 */

int FUN_42017e98(int param_1,undefined1 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_68;
  uint uStack_64;
  int iStack_48;
  undefined1 auStack_44 [3];
  byte bStack_41;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;

  memw();
  iVar1 = *(int *)(param_1 + 0x10);
  memw();
  iStack_24 = DAT_3fcc21a4;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iStack_48 = 0;
    iVar2 = FUN_42019b28(iVar1,param_2,0x48,param_3,&iStack_48,auStack_44,0xff,0xff);
    if (iVar2 == 0) {
      if (uStack_2c != param_5) goto LAB_42017eec;
      uStack_68 = 0;
      if ((uStack_28 & 0xff) != 0) {
        uStack_64 = uStack_28 >> 8 & 0xff;
        uVar5 = (uStack_28 & 0xff) + uStack_64;
        goto LAB_42017f1a;
      }
      iVar1 = 0;
      goto LAB_42017fbc;
    }
  }
  iVar1 = 0x1102;
  goto LAB_42017fc4;
LAB_42017eec:
  iVar1 = 0x1118;
  goto LAB_42017fc4;
  while( true ) {
    while( true ) {
      iStack_48 = iVar2;
      iVar3 = FUN_42019b28(iVar1,param_2,0x42,param_3,&iStack_48,auStack_44,uStack_64 & 0xff,0xff);
      if (iVar3 == 0) break;
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0) goto LAB_42017fb9;
    }
    if ((param_5 - uStack_68 < (uStack_2c & 0xffff)) ||
       (uVar4 = FUN_42019038(param_4,uStack_2c & 0xffff,0), uVar4 != uStack_28)) goto LAB_42017eec;
    iVar1 = FUN_42019e70(iVar1,param_2,0x42,param_3,param_4 + uStack_68,uStack_2c & 0xffff,
                         uStack_64 & 0xff,0xff);
    if (iVar1 != 0) goto LAB_42017fc4;
    if (bStack_41 != uStack_64) goto LAB_42017f98;
    uStack_68 = uStack_68 + (uStack_2c & 0xffff);
    uStack_64 = uStack_64 + 1;
    if (uVar5 == uStack_64) break;
LAB_42017f1a:
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
LAB_42017fb9:
      iVar1 = 0x1102;
      break;
    }
  }
LAB_42017fbc:
  if (param_5 != uStack_68) {
LAB_42017f98:
    iVar1 = -1;
  }
LAB_42017fc4:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    iVar1 = FUN_403758c4();
  }
  return iVar1;
}
