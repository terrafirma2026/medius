/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386efc FUN_40386efc */

void FUN_40386efc(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  if ((((&DAT_3fcb180c)[uVar1] == 0) || (*(int *)(&DAT_3fcb1804 + uVar1 * 4) != 0)) ||
     ((&DAT_3fcb17e4)[uVar1] == 0)) {
    return;
  }
  return;
}
