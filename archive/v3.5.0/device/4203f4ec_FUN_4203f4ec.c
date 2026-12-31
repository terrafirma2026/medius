/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f4ec FUN_4203f4ec */

void FUN_4203f4ec(void)

{
  char cVar1;

  memw();
  DAT_3fcc8d10 = 0;
  memw();
  memw();
  DAT_3fcc49e8 = 0;
  cVar1 = DAT_3fcb13f0 + '\x01';
  DAT_3fcb13f0 = (cVar1 == '\0') + (cVar1 != '\0') * cVar1;
  memw();
  DAT_3fcc49fc = 0;
  FUN_4039c20c();
  return;
}
