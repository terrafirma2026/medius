/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420078d8 FUN_420078d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420078d8(void)

{
  undefined4 *puVar1;

  _DAT_3fceffd4 = &PTR_FUN_3fca4e10;
  memset(&DAT_3fca56a8,0,0xc);
  _DAT_3fceffd0 = &DAT_3fca56b8;
  DAT_3fca56e0 = FUN_42007894;
  DAT_3fca56d0 = 1;
  puVar1 = (undefined4 *)FUN_40391f10(4);
  PTR_DAT_3fca56a4 = (undefined *)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_40391e18();
  }
  *puVar1 = 0;
  FUN_42007828();
  return;
}
