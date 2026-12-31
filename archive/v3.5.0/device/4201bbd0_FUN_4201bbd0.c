/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bbd0 FUN_4201bbd0 */

undefined4 FUN_4201bbd0(void *param_1,int param_2)

{
  memset(param_1,0,0x74);
  *(uint *)((int)param_1 + 0x6c) = (param_2 == 0) + 1;
  return 0;
}
