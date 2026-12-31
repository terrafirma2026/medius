/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cfbc FUN_4038cfbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038cfbc(int param_1)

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
    FUN_403967c0();
  }
  FUN_40000600(3);
  return;
}
