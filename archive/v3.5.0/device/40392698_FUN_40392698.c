/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392698 FUN_40392698 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40392698(int *param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = (param_2 + 0xc) * 4 + *param_1;
    memw();
    memw();
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xbfffffff;
  }
  else if (param_3 == 1) {
    iVar1 = (param_2 + 0xc) * 4 + *param_1;
    memw();
    memw();
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
  return;
}
