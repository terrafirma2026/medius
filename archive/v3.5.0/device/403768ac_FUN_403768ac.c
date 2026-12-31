/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403768ac FUN_403768ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403768ac(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;

  if (param_1 == (int *)0x0) {
LAB_40376903:
    uVar1 = 0x102;
  }
  else {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb116c,0xffffffff);
    puVar4 = (uint *)param_1[1];
    puVar5 = (uint *)*param_1;
    if (puVar4 == (uint *)0x0) {
      iVar6 = (int)(short)puVar5[1];
    }
    else {
      uVar2 = *puVar4;
      *puVar4 = uVar2 & 0xfffffffe;
      iVar6 = (int)((uVar2 & 0xfffffffe) << 0xf) >> 0x10;
    }
    uVar7 = *puVar5;
    uVar2 = uVar7 >> 0x10 & 1;
    if (iVar6 < 0) {
      uVar3 = rsr_prid();
      if ((uVar3 >> 0xd & 1) != uVar2) {
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb116c);
        goto LAB_40376903;
      }
      FUN_403a0fd8(1 << 0x20 - (0x20 - (uVar7 >> 0x11 & 0x1f)));
    }
    else {
      intr_matrix_set(uVar2,iVar6,uVar7 >> 0x11 & 0x1f);
    }
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb116c);
    uVar1 = 0;
  }
  return uVar1;
}
