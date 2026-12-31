/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376318 FUN_40376318 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40376318(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_1[2];
  *param_1 = uVar4;
  param_1[2] = *(uint *)(param_1[1] - 0x10);
  uVar3 = *(uint *)(param_1[1] - 0xc);
  param_1[1] = uVar3;
  if (uVar3 + 0xc0377ff0 < 0x77fe1) {
    if ((uVar3 & 0xf) == 0) goto LAB_40376358;
    iVar1 = FUN_4038ca84(uVar3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_4038ca84(uVar3);
    if ((iVar1 == 0) && (0x1fff < uVar3 + 0x9ff02000)) {
      return 0;
    }
  }
  uVar4 = *param_1;
LAB_40376358:
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
  uVar2 = FUN_4038c9dc(uVar4 - 3);
  return uVar2;
}
