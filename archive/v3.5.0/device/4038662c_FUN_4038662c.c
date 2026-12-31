/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038662c FUN_4038662c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4038662c(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;

  uVar4 = *(undefined4 *)(param_1 + 0x18);
  piVar5 = (int *)PTR_PTR_3fcb26bc;
  while( true ) {
    iVar2 = *piVar5;
    iVar3 = FUN_403875d4(param_1);
    puVar1 = PTR_PTR_3fcc1424;
    if (iVar2 == 0) break;
    if (iVar3 != 0) goto LAB_4038668d;
    *(int *)(param_1 + 4) = iVar2;
    iVar2 = (**(code **)puVar1)(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar5 = piVar5 + 1;
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,uVar4);
    puVar1 = PTR_PTR_3fcc1424;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    iVar2 = (**(code **)(puVar1 + 4))(param_1,0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (iVar3 == 0) {
    return 0x105;
  }
LAB_4038668d:
  if (2 < DAT_3fcb1150) {
    uVar4 = FUN_403960b4();
    ets_printf("I (%lu) %s: detected chip: %s\n",uVar4,s_e8_spi_flash_3fcc1435 + 3,
               **(undefined4 **)(param_1 + 4));
  }
  return 0;
}
