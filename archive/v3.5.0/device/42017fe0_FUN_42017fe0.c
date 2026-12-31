/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017fe0 FUN_42017fe0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_42017fe0(int param_1,undefined1 param_2,char param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 *puStack_64;
  int iStack_54;
  int iStack_4c;
  int local_48;
  undefined1 uStack_44;
  char cStack_43;
  byte bStack_27;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (*(int *)(param_1 + 100) == 1) {
    iStack_4c = -1;
    iVar3 = *(int *)(param_1 + 0x10);
    if (param_3 == 'A') {
      if (iVar3 != 0) {
        do {
          puStack_64 = &uStack_44;
          local_48 = 0;
          iVar1 = FUN_42019b28(iVar3,param_2,0x48,param_4,&local_48,puStack_64,0xff,0xff);
          if (iVar1 == 0) {
            iStack_54 = local_48;
            iVar1 = FUN_42017e98(param_1,param_2,param_4,param_5,param_6);
            if (iVar1 == 0) goto LAB_42018065;
            if ((bStack_27 & 0x7f) == 0) {
              iVar1 = (uint)(bStack_27 != 0x80) << 7;
              goto LAB_4201817f;
            }
            iVar1 = -1;
            goto LAB_42018301;
          }
          iVar3 = *(int *)(iVar3 + 4);
        } while (iVar3 != 0);
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) goto LAB_420180ce;
      }
LAB_4201815a:
      iVar1 = 0;
      iStack_54 = 0;
      iVar3 = 0;
LAB_4201817f:
      iVar1 = FUN_42017af8(param_1,param_2,param_4,param_5,param_6,iVar1);
joined_r0x4201820d:
      if (iVar1 == 0x110a) {
        iVar1 = 0x1105;
        goto LAB_42018301;
      }
    }
    else {
      if (iVar3 != 0) {
        do {
          puStack_64 = &uStack_44;
          local_48 = 0;
          iVar1 = FUN_42019b28(iVar3,param_2,param_3,param_4,&local_48,puStack_64,0xff,0xff);
          if (iVar1 == 0) {
            iStack_54 = local_48;
            iVar1 = FUN_4201a56c(iVar3,&iStack_4c);
            if (iVar1 != 0) goto LAB_42018301;
            iVar1 = FUN_42019e70(iVar3,param_2,param_3,param_4,param_5,param_6,0xff,0xff);
            if (iVar1 == 0) goto LAB_42018065;
            goto LAB_4201819e;
          }
          iVar3 = *(int *)(iVar3 + 4);
        } while (iVar3 != 0);
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
LAB_420180ce:
          do {
            puStack_64 = &uStack_44;
            local_48 = 0;
            iVar1 = FUN_42019b28(iVar3,param_2,0xff,param_4,&local_48,puStack_64,0xff,0xff);
            if (iVar1 == 0) {
              iStack_54 = local_48;
              iVar1 = FUN_4201a56c(iVar3,&iStack_4c);
              if (iVar1 != 0) goto LAB_42018301;
              if (param_3 != 'A') goto LAB_4201819e;
              iVar1 = 0;
              goto LAB_4201817f;
            }
            iVar3 = *(int *)(iVar3 + 4);
          } while (iVar3 != 0);
          if (param_3 == 'A') goto LAB_4201815a;
        }
      }
      iStack_54 = 0;
      iVar3 = 0;
LAB_4201819e:
      iVar2 = *(int *)(param_1 + 0x14);
      iVar1 = FUN_420196e4(iVar2,param_2,param_3,param_4,param_5,param_6,0xff);
      if (iVar1 == 0x110a) {
        if (((*(int *)(iVar2 + 0xc) != -4) && (iVar1 = FUN_4201a640(iVar2), iVar1 != 0)) ||
           (iVar1 = FUN_4201a744(param_1 + 0x10), iVar1 != 0)) goto LAB_42018301;
        iVar1 = FUN_420196e4(*(undefined4 *)(param_1 + 0x14),param_2,param_3,param_4,param_5,param_6
                             ,0xff);
        goto joined_r0x4201820d;
      }
    }
    if (iVar1 != 0) goto LAB_42018301;
    if (iVar3 == 0) {
LAB_42018065:
      iVar1 = 0;
      goto LAB_42018301;
    }
    if (cStack_43 != 'H') {
      cVar4 = cStack_43;
      if ((*(uint *)(iVar3 + 0xc) & 0xfffffffd) == 0xfffffffc) {
        iVar1 = FUN_4201a56c(iVar3,&local_48);
        if (iVar1 != 0) goto LAB_42018301;
        if (local_48 == iStack_4c) {
LAB_420182ce:
          iVar1 = FUN_420198d8(iVar3,iStack_54);
          goto joined_r0x420182dd;
        }
        cVar4 = cStack_43;
      }
      iVar3 = *(int *)(param_1 + 0x10);
      if (iVar3 != 0) {
        do {
          local_48 = 0;
          iVar1 = FUN_42019b28(iVar3,param_2,cVar4,param_4,&local_48,&uStack_44,0xff,0xff);
          if (iVar1 == 0) {
            iStack_54 = local_48;
            goto LAB_420182ce;
          }
          iVar3 = *(int *)(iVar3 + 4);
        } while (iVar3 != 0);
      }
      iVar1 = 0x1102;
      goto LAB_42018301;
    }
    if (*(int *)(param_1 + 100) == 1) {
      iVar1 = FUN_42017318(param_1,param_2,param_4,bStack_27);
joined_r0x420182dd:
      if (iVar1 == 0x6001) {
        iVar1 = 0x1108;
      }
      goto LAB_42018301;
    }
  }
  iVar1 = 0x1101;
LAB_42018301:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
