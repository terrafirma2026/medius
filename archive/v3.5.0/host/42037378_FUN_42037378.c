/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037378 FUN_42037378 */

void FUN_42037378(uint param_1)

{
  uint uVar1;

  FUN_40386b38(&DAT_3fca511c,0xffffffff);
  if (DAT_3fca5118 == 0) {
    memw();
    uVar1 = USB_GINTMSK_REG;
    if ((uVar1 >> 3 & 1) != (param_1 & 0xff)) {
      memw();
      USB_GINTMSK_REG = uVar1 & 0xfffffff7 | (param_1 & 1) << 3;
    }
  }
  FUN_40386c40(&DAT_3fca511c);
  return;
}
