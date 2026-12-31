/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0f88 FUN_403a0f88 */

void FUN_403a0f88(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_a15;
  undefined1 in_CPENABLE;

  iVar2 = rsr(in_CPENABLE);
  if ((iVar2 != 0) && (uVar1 = FUN_4038e9a8(), in_a15 != 0)) {
    *(undefined2 *)(in_a15 + 4) = uVar1;
  }
  return;
}
