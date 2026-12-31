/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393bb0 FUN_40393bb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40393bb0(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar1 = FUN_40393774(param_1,&uStack_28);
  if (iVar1 == 0) {
    *param_2 = (uStack_28 >> 6 & 1) << 2;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
