/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ef38 FUN_4202ef38 */

void FUN_4202ef38(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined *in_t0;

  iVar2 = *param_1;
  FUN_40386b38(&DAT_3fca5690,0xffffffff);
  puVar3 = &DAT_3fca5690 + iVar2 * 4;
  iVar4 = (&DAT_3fca569c)[iVar2];
  (&DAT_3fca569c)[iVar2] = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    puVar5 = (undefined *)0x0;
    if ((&DAT_3fca5698)[iVar2] == 0) {
      puVar3 = in_t0;
      FUN_40391eb0(0,0,0,0);
      puVar5 = puVar3;
    }
    *(undefined **)(puVar3 + 8) = puVar5;
    FUN_40386c40(&DAT_3fca5690);
    FUN_420306ac(param_1 + 2);
    FUN_40376b14();
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN1_REG;
    memw();
    SYSTEM_PERIP_CLK_EN1_REG = uVar1 & 0xffffffbf;
    FUN_40376b28();
    FUN_40391f58(param_1);
  }
  else {
    FUN_40386c40(&DAT_3fca5690);
  }
  return;
}
