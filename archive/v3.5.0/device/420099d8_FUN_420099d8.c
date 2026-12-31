/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420099d8 FUN_420099d8 */

void FUN_420099d8(void)

{
  longlong lVar1;
  longlong lVar2;

  lVar1 = FUN_420064f0();
  lVar2 = FUN_40377058();
  DAT_3fcc27f0 = (int)(lVar1 - lVar2);
  DAT_3fcc27f4 = (int)((ulonglong)(lVar1 - lVar2) >> 0x20);
  return;
}
