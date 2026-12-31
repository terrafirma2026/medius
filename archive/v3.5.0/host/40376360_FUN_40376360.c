/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376360 FUN_40376360 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40376360(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar2 = DAT_60007034;
  uVar2 = uVar2 >> 0x12 & 7;
  if (uVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    do {
      uVar3 = uVar2 & 1;
      uVar2 = uVar2 >> 1;
      uVar1 = uVar1 ^ uVar3;
    } while (uVar2 != 0);
  }
  return uVar1;
}
