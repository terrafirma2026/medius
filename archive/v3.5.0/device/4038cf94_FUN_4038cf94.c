/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cf94 FUN_4038cf94 */

undefined4 FUN_4038cf94(void)

{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  uVar1 = uVar1 >> 0x1e;
  if (uVar1 != 1) {
    if (uVar1 == 2) {
      return 0x10b07;
    }
    if (uVar1 == 0) {
      return 0x21340;
    }
    FUN_403967c0();
  }
  return 0x8000;
}
