/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384d44 FUN_40384d44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40384d44(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    memw();
    uVar1 = DAT_60008074;
    memw();
    DAT_60008074 = uVar1 & 0xdfffffff;
  }
  else if (param_1 == 1) {
    memw();
    uVar1 = DAT_60008074;
    memw();
    DAT_60008074 = uVar1 | 0x20000000;
  }
  else {
    FUN_40391e18();
  }
  FUN_40000600(3);
  return;
}
