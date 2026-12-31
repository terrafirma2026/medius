/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042bec FUN_42042bec */

int FUN_42042bec(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  memw();
  if ((DAT_3fcc5178 != '\0') &&
     (iVar1 = FUN_42025920(&DAT_3fcc9018,&DAT_3fcca464,DAT_3fcca4c0), iVar1 == 0)) {
    uVar2 = 0;
    if (PTR_DAT_3fcb215c + -0x3fcb6880 < (undefined *)0x2000) {
      uVar2 = -(int)(PTR_DAT_3fcb215c + -0x3fcb8880) & 0xffff;
      if ((uint)DAT_3fccdb3a <= (uint)-(int)(PTR_DAT_3fcb215c + -0x3fcb8880)) {
        uVar2 = (uint)DAT_3fccdb3a;
      }
    }
    iVar1 = FUN_420259d8(PTR_DAT_3fcb215c,uVar2);
  }
  return iVar1;
}
