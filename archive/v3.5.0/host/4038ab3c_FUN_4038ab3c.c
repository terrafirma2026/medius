/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ab3c FUN_4038ab3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038ab3c(int *param_1,char param_2)

{
  uint *puVar1;

  puVar1 = (uint *)param_1[1];
  memw();
  if (param_2 == '\0') {
    memw();
    *puVar1 = *puVar1 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
  else {
    memw();
    *puVar1 = *puVar1 | 0x20000000;
  }
  (**(code **)(*param_1 + 0x40))();
  return 0;
}
