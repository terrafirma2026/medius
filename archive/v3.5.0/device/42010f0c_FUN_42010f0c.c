/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010f0c FUN_42010f0c */

/* WARNING: Removing unreachable block (ram,0x42010f8c) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42010f0c(int *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  char *pcVar4;

  if (param_1 == (int *)0x0) {
    uVar1 = FUN_403960b4();
    pcVar4 = "E (%lu) %s: %s(%d): handle argument is invalid\n";
    uVar2 = 0x8a;
  }
  else {
    if (param_2 < 3) {
      if (param_1[1] != 0) {
        uVar1 = FUN_403960b4();
        FUN_4039611c(1,"usb_phy","E (%lu) %s: %s(%d): phy source is not USB_OTG\n",uVar1,"usb_phy",
                     "usb_phy_otg_set_mode",0x8c);
        return 0xffffffff;
      }
      param_1[3] = param_2;
      if (*param_1 != 1) {
        if (param_2 == 1) {
          gpio_matrix_in(0x3c,0x3a,0);
          gpio_matrix_in(0x3c,0x3c,0);
          gpio_matrix_in(0x38,0x3d,0);
          gpio_matrix_in(0x38,0x3b,0);
          if (*param_1 == 0) {
            puVar3 = (uint *)param_1[5];
            memw();
            memw();
            *puVar3 = *puVar3 & 0xffffdfff;
            memw();
            memw();
            *puVar3 = *puVar3 | 0x4000;
            memw();
            memw();
            *puVar3 = *puVar3 & 0xffff7fff;
            memw();
            memw();
            *puVar3 = *puVar3 | 0x10000;
            memw();
            memw();
            *puVar3 = *puVar3 | 0x1000;
          }
        }
        else if (param_2 == 2) {
          gpio_matrix_in(0x38,0x3a,0);
          gpio_matrix_in(0x38,0x3c,0);
          gpio_matrix_in(0x38,0x3d,0);
          gpio_matrix_in(0x3c,0x3b,0);
        }
      }
      return 0;
    }
    uVar1 = FUN_403960b4();
    pcVar4 = "E (%lu) %s: %s(%d): mode argument is invalid\n";
    uVar2 = 0x8b;
  }
  FUN_4039611c(1,"usb_phy",pcVar4,uVar1,"usb_phy","usb_phy_otg_set_mode",uVar2);
  return 0x102;
}
