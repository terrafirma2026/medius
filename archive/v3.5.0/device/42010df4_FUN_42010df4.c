/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010df4 FUN_42010df4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42010df4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 == 0xffffffff) {
LAB_42010dfa:
    uVar1 = 0;
  }
  else {
    if (-1 < (int)param_1) {
      uVar2 = -0x40000 << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f)) |
              0x3c00000U >> (param_1 & 0x1f);
      if ((param_1 >> 5 & 1) != 0) {
        uVar2 = -0x20000 >> (param_1 & 0x1f);
      }
      if ((uVar2 & 1) == 0) {
        gpio_pad_select_gpio(param_1);
        gpio_matrix_in(param_1,param_2,uVar2 & 1);
        FUN_4201188c(param_1);
        gpio_pad_unhold(param_1);
        goto LAB_42010dfa;
      }
    }
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,"usb_phy","E (%lu) %s: %s(%d): io_num argument is invalid\n",uVar1,"usb_phy",
                 "phy_configure_pin_input",0x47);
    uVar1 = 0x102;
  }
  return uVar1;
}
