/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403922c4 FUN_403922c4 */

char FUN_403922c4(void)

{
  char cVar1;

  FUN_40386b38(&DAT_3fca5134,0xffffffff);
  memw();
  cVar1 = DAT_3fcc34ea;
  if (DAT_3fcc34ea == '\0') {
    memw();
    memw();
    if (DAT_3fcc2c40 == DAT_3fcc2c44) {
      if (DAT_3fcc3498 + DAT_3fcc3494 != 0 || DAT_3fcc349c + DAT_3fcc34a0 != 0) {
        cVar1 = '\x01';
      }
    }
    else {
      cVar1 = '\x01';
    }
  }
  FUN_40386c40(&DAT_3fca5134);
  return cVar1;
}
