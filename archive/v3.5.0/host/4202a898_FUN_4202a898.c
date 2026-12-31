/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a898 FUN_4202a898 */

void FUN_4202a898(int *param_1)

{
  if (((short)param_1[3] != 0) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
    (**(code **)(*param_1 + 0xc))(param_1[2]);
  }
  *(undefined2 *)(param_1 + 3) = 0;
  return;
}
