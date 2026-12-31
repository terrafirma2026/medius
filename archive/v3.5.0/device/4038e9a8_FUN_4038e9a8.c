/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e9a8 FUN_4038e9a8 */

void FUN_4038e9a8(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  if ((((&DAT_3fcc2710)[uVar1] == 0) || (*(int *)(&DAT_3fcc2708 + uVar1 * 4) != 0)) ||
     ((&DAT_3fcc26e8)[uVar1] == 0)) {
    return;
  }
  return;
}
