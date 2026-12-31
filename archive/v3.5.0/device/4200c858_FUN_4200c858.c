/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c858 FUN_4200c858 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 FUN_4200c858(void)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (DAT_3fccfc40 != '\0') {
    uVar1 = 1;
    if (DAT_3fccfc0c == '\0') {
      uVar1 = 0;
    }
  }
  return uVar1;
}
