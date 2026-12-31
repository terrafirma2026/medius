/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d338 FUN_4201d338 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201d338(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = _DAT_3fceffe4;
  uVar2 = FUN_40380de8();
  *puVar1 = uVar2;
  return;
}
