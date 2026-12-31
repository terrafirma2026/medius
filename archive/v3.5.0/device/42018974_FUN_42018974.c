/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018974 FUN_42018974 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42018974(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_28;
  int local_24;

  local_24 = DAT_3fcc21a4;
  memw();
  *param_2 = 0;
  memw();
  iVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x12) != '\0') &&
     (iVar1 = FUN_42018770(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),&uStack_28
                          ), iVar1 == 0)) {
    *param_2 = uStack_28;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
