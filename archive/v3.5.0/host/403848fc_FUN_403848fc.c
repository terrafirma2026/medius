/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403848fc FUN_403848fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403848fc(uint param_1,undefined4 param_2,char param_3)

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
    uVar1 = 0x80000000;
    memw();
    DAT_60003014 = 0x80000000;
  }
  else {
    uVar1 = ((uVar1 >> 1) - 1) * 0x100 | (uVar1 - 1) * 0x10001;
    memw();
    DAT_60003014 = uVar1;
  }
  if (param_3 != '\0') {
    memw();
    DAT_60002014 = uVar1;
  }
  return;
}
