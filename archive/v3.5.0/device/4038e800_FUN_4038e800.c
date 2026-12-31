/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e800 FUN_4038e800 */

void FUN_4038e800(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  *(undefined4 *)(&DAT_3fcc26f0 + (uVar1 >> 0xd & 1) * 4) = 1;
  return;
}
