/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376b38 FUN_40376b38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376b38(void)

{
  uint uVar1;
  uint *puVar2;

  memw();
  uVar1 = DAT_60008048;
  FUN_40386b38(&DAT_3fca5954,0xffffffff);
  for (puVar2 = DAT_3fca595c; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[4]) {
    if ((uVar1 & *puVar2) != 0) {
      FUN_40386c40(&DAT_3fca5954);
      (*(code *)puVar2[1])(puVar2[2]);
      FUN_40386b38(&DAT_3fca5954,0xffffffff);
    }
  }
  FUN_40386c40(&DAT_3fca5954);
  memw();
  DAT_6000804c = uVar1;
  return;
}
