/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394a44 FUN_40394a44 */

void FUN_40394a44(void)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_a5;

  uVar2 = rsr_ps();
  iVar1 = (uVar2 & 0xfffbfff0) + 3;
  wsr_ps(iVar1);
  rsync();
  FUN_40394930(iVar1);
  wsr_ps(extraout_a5);
  rsync();
  return;
}
