/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cc24 FUN_4203cc24 */

undefined1 FUN_4203cc24(char param_1)

{
  byte bVar1;
  char *pcVar2;

  memw();
  if (DAT_3fcc4cab != 0) {
    pcVar2 = &DAT_3fcc4cac;
    bVar1 = 0;
    do {
      bVar1 = bVar1 + 1;
      if (*pcVar2 == param_1) {
        return 1;
      }
      memw();
      pcVar2 = pcVar2 + 2;
    } while (bVar1 < DAT_3fcc4cab);
  }
  return 0;
}
