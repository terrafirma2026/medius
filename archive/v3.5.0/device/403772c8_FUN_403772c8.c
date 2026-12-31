/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403772c8 FUN_403772c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403772c8(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 != 0) {
    uVar2 = DAT_3fcccf0b - 2;
    if (((uVar2 & 0xff) < 2) || (DAT_3fcccf0b == 0)) {
      puVar1 = (uint *)((param_1 + 0x3004048) * 0x20);
      memw();
      uVar3 = *puVar1;
      if (((uVar3 & 0x80208000) == 0x8000) && ((uVar3 >> 0x12 & 3) != 2)) {
        memw();
        *puVar1 = (uint)(uVar2 == 0) << 0x15 | uVar3 & 0xb7f3ffff | 0x8080000;
      }
    }
  }
  return;
}
