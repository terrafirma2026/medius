/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c340 FUN_4201c340 */

void FUN_4201c340(int *param_1,uint param_2)

{
  memw();
  memw();
  *(uint *)(*param_1 + 0x48) = *(uint *)(*param_1 + 0x48) & 0xfff003ff | (param_2 & 0x3ff) << 10;
  return;
}
