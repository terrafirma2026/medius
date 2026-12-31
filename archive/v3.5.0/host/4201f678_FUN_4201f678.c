/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f678 FUN_4201f678 */

undefined4 FUN_4201f678(void)

{
  FUN_40386b38(&DAT_3fca5664,0xffffffff);
  if (DAT_3fcd4fa0 == '\0') {
    FUN_403853d8();
    DAT_3fcd4f9c = FUN_42007794(2);
    if (DAT_3fcd4f9c == 0) {
      FUN_403853f8();
      FUN_40386c40(&DAT_3fca5664);
      return 0;
    }
  }
  DAT_3fcd4fa0 = DAT_3fcd4fa0 + '\x01';
  FUN_40386c40(&DAT_3fca5664);
  return 1;
}
