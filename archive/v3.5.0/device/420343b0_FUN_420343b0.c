/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420343b0 FUN_420343b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420343b0(int param_1,undefined1 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 uStack_6e;
  undefined1 uStack_6a;
  undefined1 auStack_68 [3];
  undefined1 uStack_65;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uStack_27 = 0;
  uStack_26 = 0;
  uStack_25 = 0;
  uVar1 = *param_2;
  if (param_1 == 0x24) {
    uStack_26 = uVar1;
  }
  else if (param_1 == 0x1f) {
    uStack_27 = 1;
    uStack_26 = uVar1;
    uStack_25 = param_2[1];
  }
  else {
    uStack_27 = 2;
    uStack_25 = uVar1;
  }
  memw();
  if ((DAT_3fcc99fc == '\0') && (DAT_3fcca2ac != 0)) {
    memset(&local_78,0,0x50);
    local_78 = FUN_4037709c();
    uStack_6a = 0x50;
    uStack_74 = param_3;
    memcpy(auStack_68,&uStack_27,3);
    if (param_4 == 0xffffffff) {
      uStack_6e = 3;
      FUN_403969d4(&DAT_3fcc99f8,1,3);
      iVar2 = FUN_4038eff4(DAT_3fcca2ac,&local_78,0x14,0);
      if (iVar2 != 1) {
        FUN_40396a18(&DAT_3fcc99f8,1,3);
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
        goto LAB_420344c0;
      }
    }
    else {
      uStack_6e = 4;
      uStack_65 = (undefined1)param_4;
      FUN_403969d4(&DAT_3fcc99f8,1,3);
      iVar2 = FUN_4038eff4(DAT_3fcca2ac,&local_78,0x14,0);
      if (iVar2 != 1) {
        FUN_40396a18(&DAT_3fcc99f8,1,3);
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
        FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
        if ((uint)(byte)(&DAT_3fcca2b4)[(param_4 & 0xf) * 8] == (param_4 & 0xff)) {
          (&DAT_3fcca2b0)[(param_4 & 0xf) * 2] = 0;
        }
        goto LAB_4203443e;
      }
    }
    FUN_403969d4(&DAT_3fcca2a8,1,3);
    uVar3 = 1;
  }
  else {
    if (param_4 != 0xffffffff) {
      FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
      if ((uint)(byte)(&DAT_3fcca2b4)[(param_4 & 0xf) * 8] == (param_4 & 0xff)) {
        (&DAT_3fcca2b0)[(param_4 & 0xf) * 2] = 0;
      }
LAB_4203443e:
      FUN_4038ecd8(&DAT_3fcb214c);
    }
LAB_420344c0:
    uVar3 = 0;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar3;
}
