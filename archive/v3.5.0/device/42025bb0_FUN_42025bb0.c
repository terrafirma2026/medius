/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025bb0 FUN_42025bb0 */

void FUN_42025bb0(int *param_1)

{
  if (((short)param_1[3] != 0) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
    (**(code **)(*param_1 + 0xc))(param_1[2]);
  }
  *(undefined2 *)(param_1 + 3) = 0;
  return;
}
