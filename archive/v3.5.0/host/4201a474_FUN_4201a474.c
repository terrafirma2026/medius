/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a474 FUN_4201a474 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201a474(char *param_1)

{
  int iVar1;

  FUN_403879c0(0x3c);
  memw();
  DAT_6000812c = 1;
  FUN_42002600();
  FUN_403879c0(0x3c);
  FUN_42002600();
  cust0();
  if (*param_1 == '\0') {
    iVar1 = FUN_42002514();
    FUN_420223b4(param_1,0x20,"%.15s+%02x%02x%02x%02x%s",iVar1 + 0x10,*(undefined1 *)(iVar1 + 0x90),
                 *(undefined1 *)(iVar1 + 0x91),*(undefined1 *)(iVar1 + 0x92),
                 *(undefined1 *)(iVar1 + 0x93),&DAT_3c050dcc);
  }
  return;
}
