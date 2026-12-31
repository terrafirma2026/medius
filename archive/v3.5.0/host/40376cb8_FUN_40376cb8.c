/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376cb8 FUN_40376cb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40376cb8(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int local_28;
  int local_24;

  memw();
  puVar2 = (undefined *)*param_1;
  memw();
  local_24 = DAT_3fcb12a0;
  if (puVar2 != (undefined *)0x0) goto LAB_40376d10;
  iVar1 = FUN_4038864c();
  if (iVar1 == 1) {
LAB_40376cd8:
    iVar1 = 0;
  }
  else {
    FUN_40386b38(&DAT_3fca4e08,0xffffffff);
    puVar2 = &DAT_3fca4e08;
    if (*param_1 != 0) goto LAB_40376cfc;
    iVar1 = FUN_4038643c(param_3);
    puVar2 = &DAT_3fca4e08;
    if (iVar1 != 0) goto LAB_40376cfa;
    do {
      do {
        iVar1 = FUN_40391e18();
LAB_40376cfa:
        *param_1 = iVar1;
LAB_40376cfc:
        FUN_40386c40(puVar2);
        puVar2 = (undefined *)*param_1;
        if (puVar2 == (undefined *)0x0) {
          FUN_40391eb0(0,0,0,0);
        }
LAB_40376d10:
        iVar1 = FUN_4038864c();
        if (iVar1 == 1) goto LAB_40376cd8;
        uVar3 = rsr_ps();
        if ((uVar3 & 0xf) == 0) {
          if (param_3 == (int *)0x4) {
            iVar1 = FUN_40386864();
          }
          else {
            iVar1 = FUN_40386754(puVar2,param_2);
          }
          goto LAB_40376d5e;
        }
      } while (param_3 == (int *)0x4);
      param_3 = &local_28;
      local_28 = 0;
      iVar1 = FUN_40386994(puVar2,0,param_3);
    } while ((iVar1 == 0) && (param_2 != 0));
    if (local_28 != 0) {
      FUN_40386d54();
    }
LAB_40376d5e:
    iVar1 = -(uint)(iVar1 != 1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
