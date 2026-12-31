/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377cf4 FUN_40377cf4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377cf4(byte *param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;

  uVar3 = (uint)*(ushort *)(param_1 + 2);
  puVar2 = (&PTR_DAT_3fcb13c8)[*param_1];
  uVar1 = (uint)*(ushort *)(param_1 + 0x12) - (uint)*(ushort *)(param_1 + 0x6a) & 0xffff;
  uVar3 = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
  param_1[0x6f] = 1;
  FUN_4037f82c(0,(uint)*param_1,puVar2 + 0x340,(uVar1 < uVar3) * uVar1 + (uVar1 >= uVar3) * uVar3);
  return;
}
