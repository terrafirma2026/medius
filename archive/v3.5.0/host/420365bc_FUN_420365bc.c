/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420365bc FUN_420365bc */

void FUN_420365bc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  FUN_40386b38(&DAT_3fca511c,0xffffffff);
  if (DAT_3fca5118 == 0) {
    iVar2 = 6000;
    memw();
    uVar1 = USB_HCFG_REG;
    if ((uVar1 & 3) != 2) {
      iVar2 = 48000;
    }
    if (iVar2 == param_1) {
      memw();
      uVar1 = USB_HFIR_REG;
      if ((uVar1 & 0x10000) != 0) {
        uVar3 = iVar2 + -1 + param_2;
        if (uVar3 != (uVar1 & 0xffff)) {
          memw();
          USB_HFIR_REG = uVar1 & 0xffff0000 | uVar3 & 0xffff;
        }
      }
    }
  }
  FUN_40386c40(&DAT_3fca511c);
  return;
}
