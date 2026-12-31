/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377c1c FUN_40377c1c */

/* WARNING: Removing unreachable block (ram,0x40377c74) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377c1c(uint param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  uint local_48;
  int iStack_44;
  uint local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcc4ad4 != 0) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    lVar3 = FUN_4037709c();
    bVar2 = true;
    if ((DAT_3fcc4abc <= param_2) && ((DAT_3fcc4abc != param_2 || (DAT_3fcc4ab8 <= param_1)))) {
      bVar2 = false;
    }
    if ((DAT_3fcc4ab8 == 0 && DAT_3fcc4abc == 0 || bVar2) ||
       (CONCAT44(DAT_3fcc4abc,DAT_3fcc4ab8) <= lVar3)) {
      local_48 = 0;
      iStack_44 = 0;
      DAT_3fcc4ab8 = param_1;
      DAT_3fcc4abc = param_2;
      FUN_4038c750(DAT_3fcc4ad4,&local_48);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      param_1 = param_1 - 5;
      iVar1 = param_2 + -1;
      if (param_1 < 0xfffffffb) {
        iVar1 = param_2;
      }
      iVar1 = (iVar1 - (int)((ulonglong)lVar3 >> 0x20)) - (uint)(param_1 < (uint)lVar3);
      param_1 = param_1 - (uint)lVar3;
      if ((iVar1 < 0) || ((iVar1 == 0 && (param_1 < 2)))) {
        param_1 = 2;
        iVar1 = 0;
      }
      local_40 = param_1 + local_48;
      iStack_3c = iVar1 + iStack_44 + (uint)(local_40 < local_48);
      FUN_4038c790(DAT_3fcc4ad4);
    }
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2118);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
