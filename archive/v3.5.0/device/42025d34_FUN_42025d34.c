/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025d34 FUN_42025d34 */

void FUN_42025d34(int *param_1,uint param_2)

{
  memw();
  memw();
  *(uint *)(*param_1 + 0x20) = *(uint *)(*param_1 + 0x20) & 0xffffffcf | (param_2 & 3) << 4;
  return;
}
