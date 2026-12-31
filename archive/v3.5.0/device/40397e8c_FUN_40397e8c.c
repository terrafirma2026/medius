/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397e8c FUN_40397e8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40397e8c(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = FUN_40397a50(param_1,&uStack_28);
  if (iVar1 == 0) {
    *param_2 = (uStack_28 >> 6 & 1) << 2;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
