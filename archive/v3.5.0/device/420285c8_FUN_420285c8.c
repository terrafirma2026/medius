/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420285c8 FUN_420285c8 */

void FUN_420285c8(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined *in_t0;

  iVar2 = *param_1;
  FUN_4038ebd0(&DAT_3fcb27b0,0xffffffff);
  puVar3 = &DAT_3fcb27b0 + iVar2 * 4;
  iVar4 = (&DAT_3fcb27bc)[iVar2];
  (&DAT_3fcb27bc)[iVar2] = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    puVar5 = (undefined *)0x0;
    if ((&DAT_3fcb27b8)[iVar2] == 0) {
      puVar3 = in_t0;
      FUN_40396858(0,0,0,0);
      puVar5 = puVar3;
    }
    *(undefined **)(puVar3 + 8) = puVar5;
    FUN_4038ecd8(&DAT_3fcb27b0);
    FUN_4202a854(param_1 + 2);
    FUN_40376a98();
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN1_REG;
    memw();
    SYSTEM_PERIP_CLK_EN1_REG = uVar1 & 0xffffffbf;
    FUN_40376aac();
    FUN_4200951c(param_1);
  }
  else {
    FUN_4038ecd8(&DAT_3fcb27b0);
  }
  return;
}
