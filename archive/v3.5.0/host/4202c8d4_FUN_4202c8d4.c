/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c8d4 FUN_4202c8d4 */

void FUN_4202c8d4(int param_1)

{
  undefined4 extraout_a3;

  FUN_40382418(*(undefined4 *)(param_1 + 0x10));
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_40382308(*(undefined4 *)(param_1 + 0x10),extraout_a3,*(uint *)(param_1 + 0xc) * 1000,
                 (int)((ulonglong)*(uint *)(param_1 + 0xc) * 1000 >> 0x20));
  }
  else {
    FUN_40382384();
  }
  return;
}
