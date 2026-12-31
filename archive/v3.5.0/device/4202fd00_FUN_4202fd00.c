/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fd00 FUN_4202fd00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202fd00(short param_1)

{
  uint uVar1;
  uint uVar2;

  FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
  uVar1 = FUN_4037709c();
  uVar2 = DAT_3fcca330 + 1;
  (&DAT_3fcca2b0)[(uVar2 & 0xf) * 2] = uVar1 | 1;
  DAT_3fcca330 = (byte)uVar2;
  *(ushort *)(&DAT_3fcca2b4 + (uVar2 & 0xf) * 8) = (ushort)uVar2 & 0xff | param_1 << 8;
  FUN_4038ecd8(&DAT_3fcb214c);
  return;
}
