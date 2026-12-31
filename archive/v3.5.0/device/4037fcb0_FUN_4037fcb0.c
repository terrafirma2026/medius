/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fcb0 FUN_4037fcb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037fcb0(byte *param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;

  if ((2 < param_2) && (uVar2 = (uint)*param_1, uVar2 < 7)) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
    iVar1 = uVar2 * 0x98;
    memw();
    if (((&DAT_3fcc4385)[iVar1] == '\x01') &&
       ((memw(), param_1[1] == (&DAT_3fcc4386)[iVar1] && ((&DAT_3fcc4394)[iVar1] == '\0')))) {
      cVar3 = param_1[2] + 1;
      if (((byte)(cVar3 - (&DAT_3fcc43ed)[iVar1]) <=
           (byte)((&DAT_3fcc43ec)[iVar1] - (&DAT_3fcc43ed)[iVar1])) &&
         ((((&DAT_3fcc43ed)[iVar1] = param_1[2] + 1, (&DAT_3fcc43ee)[iVar1] != '\0' &&
           ((&DAT_3fcc43ef)[iVar1] == '\0')) && ((byte)((&DAT_3fcc43ec)[iVar1] - cVar3) < 0xc)))) {
        FUN_40377cf4(&DAT_3fcc4380 + uVar2 * 0x98);
      }
    }
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb13c0);
  }
  return;
}
