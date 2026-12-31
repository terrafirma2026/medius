/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379ff0 FUN_40379ff0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40379ff0(void)

{
  int iVar1;

  iVar1 = FUN_40383ca8(DAT_3fcc29fc,DAT_3fcc2a00,*(undefined1 *)(DAT_3fcc2a08 + 2),0,DAT_3fcc29fe,
                       *(undefined1 *)(DAT_3fcc2a08 + 3),3,&DAT_3fcadc38,8);
  memw();
  DAT_3fcc29a4 = iVar1 == 0;
  return;
}
