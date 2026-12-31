/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002b34 FUN_42002b34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_42002b34(void)

{
  uint uVar1;
  uint uVar2;

  memw();
  uVar1 = DAT_600080c8;
  uVar2 = uVar1 & 0x7fff;
  if (((uVar1 >> 0x10 & 0x7fff) != uVar2) || (-1 < (int)uVar1)) {
    uVar2 = 0;
  }
  return uVar2;
}
