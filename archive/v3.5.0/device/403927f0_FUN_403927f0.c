/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403927f0 FUN_403927f0 */

ulonglong FUN_403927f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1[1];
  iVar3 = *param_1;
  iVar1 = iVar2 * 0x24 + iVar3;
  memw();
  memw();
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x80000000;
  do {
    memw();
  } while (*(int *)(iVar1 + 0xc) < 0);
  memw();
  memw();
  return CONCAT44(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar2 * 0x24 + iVar3 + 4)) &
         0x3fffffffffffff;
}
