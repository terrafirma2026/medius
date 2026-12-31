/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007224 FUN_42007224 */

int FUN_42007224(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  FUN_4038ebd0(&DAT_3fcb2a7c,0xffffffff);
  if (DAT_3fcc241c == 0) {
    memw();
    DAT_60008040 = 0;
    memw();
    DAT_6000804c = 0xffffffff;
    iVar1 = FUN_42006bfc(0x27,0x400,FUN_40376abc,0,&DAT_3fcc241c);
    if (iVar1 != 0) {
      FUN_4038ecd8(&DAT_3fcb2a7c);
      return iVar1;
    }
    DAT_3fcb2a88 = FUN_42025748(DAT_3fcc241c);
    FUN_4038ecd8(&DAT_3fcb2a7c);
  }
  else {
    FUN_4038ecd8(&DAT_3fcb2a7c);
  }
  puVar2 = (uint *)FUN_420045c4(0x14,0x800);
  if (puVar2 == (uint *)0x0) {
    iVar1 = 0x101;
  }
  else {
    *puVar2 = param_3;
    puVar2[3] = param_4;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    FUN_4038ebd0(&DAT_3fcb2a7c,0xffffffff);
    uVar3 = DAT_3fcb2a90 | param_3;
    DAT_3fcb2a90 = param_3 & DAT_3fcb2a90 ^ DAT_3fcb2a90;
    if ((param_4 & 1) != 0) {
      DAT_3fcb2a90 = uVar3;
    }
    puVar2[4] = (uint)DAT_3fcb2a84;
    DAT_3fcb2a84 = puVar2;
    FUN_4038ecd8(&DAT_3fcb2a7c);
    iVar1 = 0;
  }
  return iVar1;
}
