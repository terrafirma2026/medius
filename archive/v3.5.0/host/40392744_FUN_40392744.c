/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392744 FUN_40392744 */

void FUN_40392744(void)

{
  int iVar1;

  memw();
  memw();
  if (DAT_3fcc2c40 != DAT_3fcc2c44) {
    do {
      memw();
      memw();
      if (DAT_3fcc34f0 != (code *)0x0) {
        iVar1 = DAT_3fcc2c40 * 8;
        (*DAT_3fcc34f0)((int)*(short *)(&DAT_3fcc2c48 + iVar1),
                        (int)*(short *)(&DAT_3fcc2c4a + iVar1),
                        *(undefined4 *)(&DAT_3fcc2c4c + iVar1));
      }
      memw();
      memw();
      DAT_3fcc2c40 = DAT_3fcc2c40 + 1 & 7;
      memw();
      memw();
      memw();
    } while (DAT_3fcc2c40 != DAT_3fcc2c44);
  }
  return;
}
