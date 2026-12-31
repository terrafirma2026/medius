/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203018c FUN_4203018c */

void FUN_4203018c(void)

{
  uint uVar1;

  memw();
  uVar1 = DAT_60008904;
  memw();
  DAT_60008904 = uVar1 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  memw();
  uVar1 = DAT_6000883c;
  memw();
  DAT_6000883c = uVar1 & 0x9fffffff;
  return;
}
