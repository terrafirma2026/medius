/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403813f8 FUN_403813f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_403813f8(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;

  uVar4 = *(undefined4 *)(param_1 + 0x18);
  piVar5 = (int *)PTR_PTR_3fca562c;
  while( true ) {
    iVar2 = *piVar5;
    iVar3 = FUN_40382628(param_1);
    puVar1 = PTR_PTR_3fcb0834;
    if (iVar2 == 0) break;
    if (iVar3 != 0) goto LAB_40381459;
    *(int *)(param_1 + 4) = iVar2;
    iVar2 = (**(code **)puVar1)(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar5 = piVar5 + 1;
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,uVar4);
    puVar1 = PTR_PTR_3fcb0834;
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
LAB_40381459:
  if (2 < DAT_3fca4d38) {
    uVar4 = FUN_4038c340();
    ets_printf("I (%lu) %s: detected chip: %s\n",uVar4,s_8_spi_flash_3fcb0846 + 2,
               **(undefined4 **)(param_1 + 4));
  }
  return 0;
}
