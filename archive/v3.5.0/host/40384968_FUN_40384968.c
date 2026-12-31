/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384968 FUN_40384968 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40384968(uint param_1)

{
  uint uVar1;
  uint in_t0;

  memw();
  uVar1 = DAT_600030ec;
  memw();
  DAT_600030ec = uVar1 & 0xfffffffc;
  uVar1 = 0x50 / param_1;
  if (0x50 < param_1) {
    uVar1 = in_t0;
    FUN_40391eb0(0,0,0);
  }
  if (uVar1 == 1) {
    memw();
    DAT_60003050 = 0x80000000;
  }
  else {
    memw();
    DAT_60003050 = ((uVar1 >> 1) - 1) * 0x100 | (uVar1 - 1) * 0x10001;
  }
  return;
}
