/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bb44 FUN_4201bb44 */

void FUN_4201bb44(int param_1,int param_2)

{
  int iVar1;

  iVar1 = (param_2 + 0x54) * 4 + *(int *)PTR_PTR_3fca55b8;
  memw();
  memw();
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xffffff7f;
  memw();
  memw();
  *(uint *)(&DAT_60009004 + param_1 * 4) = *(uint *)(&DAT_60009004 + param_1 * 4) | 0x200;
  return;
}
