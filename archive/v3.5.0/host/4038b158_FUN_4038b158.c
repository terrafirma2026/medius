/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b158 FUN_4038b158 */

void FUN_4038b158(int *param_1,uint param_2)

{
  memw();
  memw();
  *(uint *)(*param_1 + 100) = 1 << 0x20 - (0x20 - (param_2 & 0x1f)) | *(uint *)(*param_1 + 100);
  return;
}
