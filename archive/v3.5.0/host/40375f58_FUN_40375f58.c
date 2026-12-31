/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375f58 FUN_40375f58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40375f58(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[2];
  *param_1 = uVar3;
  param_1[2] = *(uint *)(param_1[1] - 0x10);
  uVar2 = *(uint *)(param_1[1] - 0xc);
  param_1[1] = uVar2;
  if (uVar2 + 0xc0377ff0 < 0x77fe1) {
    if ((uVar2 & 0xf) != 0) {
      return 0;
    }
  }
  else if (0x1fff < uVar2 + 0x9ff02000) {
    return 0;
  }
  if ((int)uVar3 < 0) {
    uVar3 = uVar3 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
  uVar1 = FUN_403847f4(uVar3 - 3);
  return uVar1;
}
