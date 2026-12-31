/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a49c FUN_4201a49c */

void FUN_4201a49c(void)

{
  int iVar1;

  if (DAT_3fcd4e00 == '\0') {
    iVar1 = FUN_42002514();
    FUN_420223b4(&DAT_3fcd4e00,0x20,"%.15s+%02x%02x%02x%02x%s",iVar1 + 0x10,
                 *(undefined1 *)(iVar1 + 0x90),*(undefined1 *)(iVar1 + 0x91),
                 *(undefined1 *)(iVar1 + 0x92),*(undefined1 *)(iVar1 + 0x93),&DAT_3c050dcc);
  }
  return;
}
