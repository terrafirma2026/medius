/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009620 FUN_42009620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42009620(void)

{
  undefined4 *puVar1;

  _DAT_3fceffd4 = &PTR_FUN_3fcb1230;
  memset(&DAT_3fcb27cc,0,0xc);
  _DAT_3fceffd0 = &DAT_3fcb27dc;
  DAT_3fcb2804 = FUN_420095dc;
  DAT_3fcb27f4 = 1;
  puVar1 = (undefined4 *)FUN_420094e4(4);
  PTR_DAT_3fcb27c8 = (undefined *)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_403967c0();
  }
  *puVar1 = 0;
  FUN_42009578();
  return;
}
