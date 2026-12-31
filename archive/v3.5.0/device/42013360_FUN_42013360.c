/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013360 FUN_42013360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42013360(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = _DAT_3fceffe4;
  uVar2 = FUN_403860cc();
  *puVar1 = uVar2;
  return;
}
