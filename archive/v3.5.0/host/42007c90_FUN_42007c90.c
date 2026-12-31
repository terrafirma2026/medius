/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007c90 FUN_42007c90 */

void FUN_42007c90(void)

{
  longlong lVar1;
  longlong lVar2;

  lVar1 = FUN_42004818();
  lVar2 = FUN_403770fc();
  DAT_3fcb18f0 = (int)(lVar1 - lVar2);
  DAT_3fcb18f4 = (int)((ulonglong)(lVar1 - lVar2) >> 0x20);
  return;
}
