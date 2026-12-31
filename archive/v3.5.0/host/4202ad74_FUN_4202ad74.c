/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ad74 FUN_4202ad74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202ad74(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint *puVar2;

  if (param_4 == 0) {
    iVar1 = param_2 * 0x20 + *(int *)(param_1 + 8);
    memw();
    *(undefined4 *)(iVar1 + 0x50c) = 0;
    memw();
    *(undefined4 *)(iVar1 + 0x508) = param_5;
  }
  else {
    if (*(int *)(param_4 + 4) == param_3) {
      return 0;
    }
    iVar1 = param_2 * 0x20 + *(int *)(param_1 + 8);
    puVar2 = (uint *)(iVar1 + 0x500);
    memw();
    *(undefined4 *)(iVar1 + 0x50c) = 0;
    memw();
    if ((int)*puVar2 < 0) {
      memw();
      memw();
      *puVar2 = *puVar2 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
      memw();
      *(undefined4 *)(iVar1 + 0x508) = param_5;
    }
    else {
      memw();
      *(undefined4 *)(iVar1 + 0x508) = param_5;
    }
    *(undefined4 *)(param_3 + 0x14) = 0;
    *(undefined4 *)(param_3 + 0x1c) = 0;
    *(undefined1 *)(param_3 + 0x20) = 0;
    *(undefined1 *)(param_3 + 9) = 0;
  }
  return 1;
}
