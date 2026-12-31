/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c7b4 FUN_4039c7b4 */

undefined4
FUN_4039c7b4(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_74;
  undefined4 uStack_70;
  char cStack_6a;
  undefined1 uStack_66;
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  DAT_3fcc47c7 = 1;
  memw();
  if ((DAT_3fcc9a54 != '\0') && (iVar1 = FUN_4038b0e0(0), iVar1 != 0)) {
    uVar2 = FUN_420343b0(param_1,param_2,param_4);
    goto LAB_4039c8be;
  }
  memw();
  if ((DAT_3fcc99fc == '\0') && (DAT_3fcca2ac != 0)) {
    memset(&local_74,0,0x50);
    local_74 = FUN_4037709c();
    uStack_66 = (undefined1)param_1;
    uStack_70 = param_4;
    memcpy(auStack_64,param_2,param_3);
    cStack_6a = (char)param_3;
    if (param_5 == 0xffffffff) {
      FUN_403969d4(&DAT_3fcc99f8,1,3);
      iVar1 = FUN_4038eff4(DAT_3fcca2ac,&local_74,0x14,0);
      if (iVar1 != 1) {
        FUN_40396a18(&DAT_3fcc99f8,1,3);
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
        goto LAB_4039c8bc;
      }
    }
    else {
      cStack_6a = cStack_6a + '\x01';
      auStack_64[param_3] = (char)param_5;
      FUN_403969d4(&DAT_3fcc99f8,1,3);
      iVar1 = FUN_4038eff4(DAT_3fcca2ac,&local_74,0x14,0);
      if (iVar1 != 1) {
        FUN_40396a18(&DAT_3fcc99f8,1,3);
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
        FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
        if ((uint)(byte)(&DAT_3fcca2b4)[(param_5 & 0xf) * 8] == (param_5 & 0xff)) {
          (&DAT_3fcca2b0)[(param_5 & 0xf) * 2] = 0;
        }
        goto LAB_4039c874;
      }
    }
    FUN_403969d4(&DAT_3fcca2a8,1,3);
    uVar2 = 1;
  }
  else {
    if (param_5 != 0xffffffff) {
      FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
      if ((uint)(byte)(&DAT_3fcca2b4)[(param_5 & 0xf) * 8] == (param_5 & 0xff)) {
        (&DAT_3fcca2b0)[(param_5 & 0xf) * 2] = 0;
      }
LAB_4039c874:
      FUN_4038ecd8(&DAT_3fcb214c);
    }
LAB_4039c8bc:
    uVar2 = 0;
  }
LAB_4039c8be:
  memw();
  DAT_3fcc47c7 = 0;
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
