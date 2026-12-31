/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377158 FUN_40377158 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377158(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (1 < param_3) {
    FUN_40391eb0(0,0,0);
  }
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca4ec8,0xffffffff);
  (&DAT_3fca4eb8)[param_3 * 2] = param_1;
  (&DAT_3fca4ebc)[param_3 * 2] = param_2;
  if ((DAT_3fca4ebc < DAT_3fca4ec4) ||
     ((uVar1 = DAT_3fca4ec0, uVar2 = DAT_3fca4ec4, DAT_3fca4ec4 == DAT_3fca4ebc &&
      (DAT_3fca4eb8 < DAT_3fca4ec0)))) {
    uVar1 = DAT_3fca4eb8;
    uVar2 = DAT_3fca4ebc;
  }
  FUN_4038b0f4(&DAT_3fcb1908,2,uVar1,uVar2);
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca4ec8);
  return;
}
