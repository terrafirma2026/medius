/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020d8c FUN_42020d8c */

undefined4 FUN_42020d8c(void *param_1,int param_2)

{
  memset(param_1,0,0x74);
  *(uint *)((int)param_1 + 0x6c) = (param_2 == 0) + 1;
  return 0;
}
