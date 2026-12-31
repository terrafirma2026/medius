/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393028 FUN_40393028 */

bool FUN_40393028(int param_1)

{
  bool bVar1;

  memw();
  bVar1 = false;
  if (*(char *)(param_1 + 0x2f4) == '\0') {
    bVar1 = 0xffff < *(uint *)(param_1 + 0x2f0);
  }
  return bVar1;
}
