/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ae98 FUN_4039ae98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4039ae98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 auStack_1a0 [188];
  undefined1 auStack_e4 [192];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4039aee0(8,param_1,param_2,param_3,param_4,param_5,param_6,auStack_1a0,auStack_e4);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
