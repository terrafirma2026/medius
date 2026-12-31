/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043304 FUN_42043304 */

int FUN_42043304(char *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  void *__dest;
  void *__dest_00;
  void *__dest_01;
  void *pvStack_7c;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_2 == (undefined4 *)0x0) {
    iVar2 = 0x102;
    goto LAB_42043460;
  }
  if ((param_3 & 8) != 0) {
    sVar1 = strlen(param_1);
    iVar2 = FUN_420431f8(param_1,sVar1,param_2,param_3,param_4,0);
    goto LAB_42043460;
  }
  __dest = (void *)0x0;
  if (param_2[0xb] == 0) {
LAB_4204335a:
    __dest_00 = (void *)0x0;
    if (param_2[0xc] != 0) {
      __dest_00 = (void *)FUN_420045c4(0x1c,0x804);
      if (__dest_00 == (void *)0x0) {
        pvStack_7c = (void *)0x0;
        goto LAB_4204342f;
      }
      memcpy(__dest_00,(void *)param_2[0xc],0x1c);
    }
    pvStack_7c = (void *)param_2[0xd];
    if (pvStack_7c != (void *)0x0) {
      pvStack_7c = (void *)FUN_420045c4(0x18,0x804);
      if (pvStack_7c == (void *)0x0) goto LAB_4204342f;
      memcpy(pvStack_7c,(void *)param_2[0xd],0x18);
    }
    uStack_4c = param_2[4];
    uStack_50 = param_2[3];
    uStack_48 = param_2[5];
    uStack_44 = param_2[6];
    uStack_3c = param_2[8];
    uStack_40 = param_2[7];
    uStack_5c = *param_2;
    uStack_38 = param_2[9];
    uStack_58 = param_2[1];
    uStack_54 = param_2[2];
    uStack_34 = param_2[10];
    pvStack_28 = pvStack_7c;
    pvStack_30 = __dest;
    pvStack_2c = __dest_00;
    __dest_01 = (void *)FUN_420045c4(0x38,0x804);
    if (__dest_01 != (void *)0x0) {
      memcpy(__dest_01,&uStack_5c,0x38);
      sVar1 = strlen(param_1);
      iVar2 = FUN_420431f8(param_1,sVar1,__dest_01,param_3,param_4,0);
      if (iVar2 != 0) {
        FUN_4200951c(*(undefined4 *)((int)__dest_01 + 0x30));
        FUN_4200951c(*(undefined4 *)((int)__dest_01 + 0x2c));
        FUN_4200951c(*(undefined4 *)((int)__dest_01 + 0x34));
        FUN_4200951c(__dest_01);
      }
      goto LAB_42043460;
    }
  }
  else {
    __dest = (void *)FUN_420045c4(0x40,0x804);
    if (__dest != (void *)0x0) {
      memcpy(__dest,(void *)param_2[0xb],0x40);
      goto LAB_4204335a;
    }
    __dest_00 = (void *)0x0;
    pvStack_7c = (void *)0x0;
  }
LAB_4204342f:
  FUN_4200951c(__dest);
  FUN_4200951c(__dest_00);
  FUN_4200951c(pvStack_7c);
  iVar2 = 0x101;
LAB_42043460:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar2;
}
