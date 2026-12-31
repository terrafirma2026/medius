/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010394 FUN_42010394 */

void FUN_42010394(void)

{
  int iVar1;

  FUN_4038f96c(0x3c);
  memw();
  DAT_6000812c = 1;
  FUN_42002e50();
  FUN_4038f96c(0x3c);
  FUN_42002e50();
  cust0();
  if (DAT_0000002c == '\0') {
    iVar1 = FUN_42002a1c();
    FUN_4201d3ec(0x2c,0x20,"%.15s+%02x%02x%02x%02x%s",iVar1 + 0x10,*(undefined1 *)(iVar1 + 0x90),
                 *(undefined1 *)(iVar1 + 0x91),*(undefined1 *)(iVar1 + 0x92),
                 *(undefined1 *)(iVar1 + 0x93),&DAT_3c050d70);
  }
  return;
}
