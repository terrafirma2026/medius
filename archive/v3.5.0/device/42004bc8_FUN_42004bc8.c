/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004bc8 FUN_42004bc8 */

void FUN_42004bc8(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = FUN_42025708(*(undefined4 *)(param_1 + 0x10));
  if ((param_2 + 8U < uVar1) || (uVar1 + *(int *)(param_1 + 0xc) <= param_2 + 8U)) {
    FUN_403967c0();
  }
  return;
}
