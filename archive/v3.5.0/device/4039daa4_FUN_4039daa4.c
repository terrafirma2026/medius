/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039daa4 FUN_4039daa4 */

byte FUN_4039daa4(char param_1)

{
  byte bVar1;
  int iVar2;

  memw();
  bVar1 = param_1 == '\0' | DAT_3fcc5178 ^ 1;
  if ((bVar1 == 0) && (iVar2 = FUN_4039b6b4(), iVar2 != -1)) {
    bVar1 = 1;
  }
  return bVar1;
}
