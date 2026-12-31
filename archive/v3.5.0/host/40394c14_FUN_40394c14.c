/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394c14 FUN_40394c14 */

void FUN_40394c14(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_a15;
  undefined1 in_CPENABLE;

  iVar2 = rsr(in_CPENABLE);
  if ((iVar2 != 0) && (uVar1 = FUN_40386efc(), in_a15 != 0)) {
    *(undefined2 *)(in_a15 + 4) = uVar1;
  }
  return;
}
