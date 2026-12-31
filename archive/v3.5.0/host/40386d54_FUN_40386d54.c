/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386d54 FUN_40386d54 */

void FUN_40386d54(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  *(undefined4 *)(&DAT_3fcb17ec + (uVar1 >> 0xd & 1) * 4) = 1;
  return;
}
