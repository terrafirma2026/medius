/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376c3c FUN_40376c3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40376c3c(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int local_28;
  int local_24;

  memw();
  puVar2 = (undefined *)*param_1;
  memw();
  local_24 = DAT_3fcc21a4;
  if (puVar2 != (undefined *)0x0) goto LAB_40376c98;
  iVar1 = FUN_403905f0();
  if (iVar1 == 1) {
LAB_40376c5c:
    iVar1 = 0;
  }
  else {
    FUN_4038ebd0(&DAT_3fcb1228,0xffffffff);
    puVar2 = &DAT_3fcb1228;
    if (*param_1 != 0) goto LAB_40376c84;
    iVar1 = FUN_42029cc0(param_3);
    puVar2 = &DAT_3fcb1228;
    if (iVar1 != 0) goto LAB_40376c82;
    do {
      do {
        iVar1 = FUN_403967c0();
LAB_40376c82:
        *param_1 = iVar1;
LAB_40376c84:
        FUN_4038ecd8(puVar2);
        puVar2 = (undefined *)*param_1;
        if (puVar2 == (undefined *)0x0) {
          FUN_40396858(0,0,0,0);
        }
LAB_40376c98:
        iVar1 = FUN_403905f0();
        if (iVar1 == 1) goto LAB_40376c5c;
        uVar3 = rsr_ps();
        if ((uVar3 & 0xf) == 0) {
          if (param_3 == (int *)0x4) {
            iVar1 = FUN_4038f494();
          }
          else {
            iVar1 = FUN_4038f384(puVar2,param_2);
          }
          goto LAB_40376ce6;
        }
      } while (param_3 == (int *)0x4);
      param_3 = &local_28;
      local_28 = 0;
      iVar1 = FUN_4038f5c4(puVar2,0,param_3);
    } while ((iVar1 == 0) && (param_2 != 0));
    if (local_28 != 0) {
      FUN_4038e800();
    }
LAB_40376ce6:
    iVar1 = -(uint)(iVar1 != 1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
