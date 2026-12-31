/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203041c FUN_4203041c */

void FUN_4203041c(undefined4 *param_1,int *param_2)

{
  uint *puVar1;

  puVar1 = &DR_REG_GDMA_BASE;
  if (*param_2 != 0) {
    puVar1 = (uint *)0x0;
  }
  *param_1 = puVar1;
  param_1[2] = FUN_40389714;
  param_1[3] = FUN_40389780;
  param_1[4] = FUN_403895f8;
  param_1[5] = FUN_403896c0;
  param_1[6] = FUN_42030480;
  param_1[7] = FUN_42030608;
  param_1[8] = FUN_420304c4;
  param_1[9] = FUN_42030510;
  param_1[0xb] = 0x42030320;
  param_1[0xd] = FUN_420305b0;
  param_1[0xe] = FUN_40389634;
  param_1[0xf] = FUN_40389688;
  param_1[0xc] = FUN_42030590;
  param_1[0x10] = FUN_40389654;
  param_1[10] = FUN_420303a8;
  param_1[1] = &DAT_3fca56a0;
  return;
}
