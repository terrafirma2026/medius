/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376928 FUN_40376928 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40376928(undefined4 *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined8 uVar7;

  if (param_1 == (undefined4 *)0x0) {
LAB_403769a7:
    uVar1 = 0x102;
  }
  else {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb116c,0xffffffff);
    puVar2 = (uint *)param_1[1];
    puVar6 = (uint *)*param_1;
    if (puVar2 == (uint *)0x0) {
      iVar4 = (int)(short)puVar6[1];
      if (-1 < iVar4) goto LAB_4037697f;
LAB_40376990:
      uVar5 = rsr_prid();
      if ((*puVar6 >> 0x10 & 1) != (uVar5 >> 0xd & 1)) {
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb116c);
        goto LAB_403769a7;
      }
      FUN_403a0ff0(1 << 0x20 - (0x20 - (*puVar6 >> 0x11 & 0x1f)),iVar4);
    }
    else {
      uVar5 = *puVar2;
      *puVar2 = uVar5 | 1;
      puVar3 = (uint *)puVar6[2];
      puVar2 = (uint *)((int)((uVar5 | 1) << 0xf) >> 0x10);
      uVar7 = CONCAT44(puVar2,puVar3);
      if (puVar3 == (uint *)0x0) {
        puVar6 = puVar3;
        uVar7 = FUN_40396858(0,0);
        puVar2 = puVar3;
      }
      do {
        iVar4 = (int)((ulonglong)uVar7 >> 0x20);
        uVar5 = *(uint *)uVar7;
        if ((puVar2 == (uint *)((int)(uVar5 << 0xf) >> 0x10)) && ((uVar5 & 1) == 0)) {
          if ((int)puVar2 < 0) goto LAB_40376990;
          goto LAB_403769c1;
        }
        uVar5 = ((uint *)uVar7)[5];
        uVar7 = CONCAT44(iVar4,uVar5);
      } while (uVar5 != 0);
      if ((int)puVar2 < 0) goto LAB_40376990;
LAB_4037697f:
      intr_matrix_set(*puVar6 >> 0x10 & 1,iVar4,6);
    }
LAB_403769c1:
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb116c);
    uVar1 = 0;
  }
  return uVar1;
}
