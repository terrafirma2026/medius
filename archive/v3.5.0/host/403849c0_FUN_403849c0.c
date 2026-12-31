/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403849c0 FUN_403849c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403849c0(char param_1)

{
  FUN_40385aa8();
  if (param_1 == '\0') {
    FUN_403848fc(0x50,1,0);
  }
  else {
    FUN_403848fc(0x14,0);
    FUN_40384968(0x14,0);
  }
  FUN_40385ab8();
  return;
}
