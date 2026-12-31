/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403839d4 FUN_403839d4 */

uint FUN_403839d4(uint param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;

  FUN_403840cc();
  puVar2 = (uint *)(param_2 * 0x20 + 0x500 + (&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3]);
  memw();
  uVar1 = *puVar2;
  if ((int)uVar1 < 0) {
    memw();
    puVar2[3] = 2;
    memw();
    *puVar2 = uVar1 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
  FUN_403840e0();
  return uVar1 >> 0x1f;
}
