/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011908 FUN_42011908 */

uint FUN_42011908(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if (-1 < (int)param_1) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_1 & 0x1f);
    if ((param_1 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar3 & 1) == 0) {
      iVar4 = *(int *)PTR_PTR_3fcb2648;
      if (param_1 < 0x20) {
        memw();
        *(int *)(iVar4 + 0x28) = 1 << 0x20 - (0x20 - (param_1 & 0x1f));
      }
      else {
        memw();
        memw();
        *(int *)(iVar4 + 0x34) =
             (int)(CONCAT44(*(uint *)(iVar4 + 0x34) >> 0x16,
                            (1 << 0x20 - (0x20 - (param_1 & 0x1f))) << 10) >> 10);
      }
      iVar4 = iVar4 + (param_1 & 0xff) * 4 + 0x550;
      memw();
      memw();
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffff7ff;
      memw();
      memw();
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x400;
      if ((param_1 - 0x13 & 0xff) < 2) {
        memw();
        uVar1 = USB_SERIAL_JTAG_CONF0_REG;
        memw();
        USB_SERIAL_JTAG_CONF0_REG = uVar1 & 0xffffbfff;
      }
      memw();
      memw();
      *(uint *)(&DAT_60009004 + (param_1 & 0xff) * 4) =
           *(uint *)(&DAT_60009004 + (param_1 & 0xff) * 4) & 0xffff8fff | 0x1000;
      return uVar3 & 1;
    }
  }
  uVar2 = FUN_403960b4();
  FUN_4039611c(1,&DAT_3c0539b0,"E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c0539b0,"gpio_output_disable",
               0xd7,"GPIO number error");
  return 0x102;
}
