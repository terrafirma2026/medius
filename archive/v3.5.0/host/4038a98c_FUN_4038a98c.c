/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a98c FUN_4038a98c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038a98c(int *param_1,uint param_2)

{
  uint *puVar1;

  puVar1 = (uint *)param_1[1];
  memw();
  memw();
  puVar1[0xf] = puVar1[0xf] & 0xfffffffd;
  memw();
  memw();
  puVar1[7] = puVar1[7] & 0x3ffffff | 0x5c000000;
  memw();
  memw();
  puVar1[6] = puVar1[6] | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  memw();
  puVar1[1] = param_2 & 0xffffff;
  memw();
  puVar1[2] = 0;
  memw();
  memw();
  *puVar1 = *puVar1 | 0x1000000;
  if ((param_1[6] & 1U) == 0) {
    (**(code **)(*param_1 + 0x40))(param_1);
  }
  return;
}
