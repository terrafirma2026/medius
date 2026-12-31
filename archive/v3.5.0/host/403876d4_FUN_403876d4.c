/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403876d4 FUN_403876d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403876d4(int param_1)

{
  char cVar1;

  FUN_40386cfc(param_1);
  FUN_42022900(param_1 + 0x5c);
  cVar1 = *(char *)(param_1 + 0x151);
  if (cVar1 == '\0') {
    FUN_40386f80(*(undefined4 *)(param_1 + 0x30));
    FUN_40386f80(param_1);
  }
  else if (cVar1 == '\x01') {
    FUN_40386f80(param_1);
  }
  else if (cVar1 != '\x02') {
    FUN_40391eb0(0,0,0);
  }
  return;
}
