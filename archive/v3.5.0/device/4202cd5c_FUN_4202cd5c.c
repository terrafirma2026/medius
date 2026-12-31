/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cd5c FUN_4202cd5c */

void FUN_4202cd5c(int param_1,void *param_2)

{
  memcpy((void *)(param_1 + 0x130),param_2,0x20);
  memcpy((void *)(param_1 + 0x1bc),(void *)((int)param_2 + 0x20),0x80);
  return;
}
