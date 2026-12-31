/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389b58 FUN_40389b58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40389b58(uint param_1,void *param_2,uint param_3)

{
  void *extraout_a3;
  uint uVar1;
  uint in_t0;

  memw();
  DAT_600cc040 = param_3 >> 5;
  uVar1 = param_1 & 0x3f;
  memw();
  DAT_600cc048 = param_1;
  if (0x40 < param_3 + uVar1) {
    uVar1 = in_t0;
    FUN_40391e18();
    param_2 = extraout_a3;
  }
  memcpy(&DAT_600cc000 + uVar1,param_2,param_3);
  memw();
  DAT_600cc04c = 1;
  return;
}
