/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b184 FUN_4201b184 */

undefined4 FUN_4201b184(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (2 < param_1) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"usb_phy","E (%lu) %s: %s(%d): argument is invalid\n",uVar1,"usb_phy",
                 "usb_phy_get_phy_status",0x1cf);
    return 0x102;
  }
  if (DAT_3fcd4f18 == (int *)0x0) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"usb_phy","E (%lu) %s: %s(%d): USB_PHY is not initialized\n",uVar1,"usb_phy",
                 "usb_phy_get_phy_status",0x1d0);
    return 0x103;
  }
  if (param_1 == 2) {
    iVar2 = DAT_3fcd4f18[2];
  }
  else if (param_1 == 0) {
    iVar2 = *DAT_3fcd4f18;
  }
  else {
    iVar2 = DAT_3fcd4f18[1];
  }
  if (iVar2 == 0) {
    *param_2 = 0;
  }
  else {
    *param_2 = *(undefined4 *)(iVar2 + 8);
  }
  return 0;
}
