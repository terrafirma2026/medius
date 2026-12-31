/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a5c4 FUN_4202a5c4 */

void FUN_4202a5c4(undefined4 *param_1,int *param_2)

{
  uint *puVar1;

  puVar1 = &DR_REG_GDMA_BASE;
  if (*param_2 != 0) {
    puVar1 = (uint *)0x0;
  }
  *param_1 = puVar1;
  param_1[2] = FUN_40391478;
  param_1[3] = FUN_403914e4;
  param_1[4] = FUN_4039135c;
  param_1[5] = FUN_40391424;
  param_1[6] = FUN_4202a628;
  param_1[7] = FUN_4202a7b0;
  param_1[8] = FUN_4202a66c;
  param_1[9] = FUN_4202a6b8;
  param_1[0xb] = FUN_4202a4c8;
  param_1[0xd] = FUN_4202a758;
  param_1[0xe] = FUN_40391398;
  param_1[0xf] = FUN_403913ec;
  param_1[0xc] = FUN_4202a738;
  param_1[0x10] = FUN_403913b8;
  param_1[10] = FUN_4202a550;
  param_1[1] = &DAT_3fcb27c0;
  return;
}
