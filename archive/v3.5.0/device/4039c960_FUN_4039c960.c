/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c960 FUN_4039c960 */

undefined4 FUN_4039c960(void)

{
  int iVar1;

  do {
    iVar1 = FUN_4038f384(DAT_3fcc9a64,10);
    memw();
    if (iVar1 == 1) {
      if (DAT_3fcc99fc == '\0') {
        return 1;
      }
      FUN_4038eff4(DAT_3fcc9a64,0,0);
      return 0;
    }
  } while (DAT_3fcc99fc == '\0');
  return 0;
}
