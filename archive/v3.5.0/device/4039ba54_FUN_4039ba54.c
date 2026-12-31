/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ba54 FUN_4039ba54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4039ba54(uint param_1)

{
  uint uVar1;

  memw();
  if (DAT_3fcc9a68 < param_1) {
    FUN_40377458(param_1,0);
  }
  if (DAT_3fcc9a64 == 0) {
    memw();
    uVar1 = (uint)(DAT_3fcc9a6c == param_1);
  }
  else {
    uVar1 = FUN_4039c960();
    if (uVar1 != 0) {
      memw();
      if (param_1 == DAT_3fcc9a6c) {
        return uVar1;
      }
      FUN_4038eff4(DAT_3fcc9a64,0,0);
    }
    uVar1 = 0;
  }
  return uVar1;
}
