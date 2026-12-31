/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005560 FUN_42005560 */

int FUN_42005560(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  FUN_40386b38(&DAT_3fca5954,0xffffffff);
  if (DAT_3fcb1518 == 0) {
    memw();
    DAT_60008040 = 0;
    memw();
    DAT_6000804c = 0xffffffff;
    iVar1 = FUN_42004f34(0x27,0x400,FUN_40376b38,0,&DAT_3fcb1518);
    if (iVar1 != 0) {
      FUN_40386c40(&DAT_3fca5954);
      return iVar1;
    }
    DAT_3fca5960 = FUN_4202a644(DAT_3fcb1518);
    FUN_40386c40(&DAT_3fca5954);
  }
  else {
    FUN_40386c40(&DAT_3fca5954);
  }
  puVar2 = (uint *)FUN_4037641c(0x14,0x800);
  if (puVar2 == (uint *)0x0) {
    iVar1 = 0x101;
  }
  else {
    *puVar2 = param_3;
    puVar2[3] = param_4;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    FUN_40386b38(&DAT_3fca5954,0xffffffff);
    uVar3 = DAT_3fca5968 | param_3;
    DAT_3fca5968 = param_3 & DAT_3fca5968 ^ DAT_3fca5968;
    if ((param_4 & 1) != 0) {
      DAT_3fca5968 = uVar3;
    }
    puVar2[4] = (uint)DAT_3fca595c;
    DAT_3fca595c = puVar2;
    FUN_40386c40(&DAT_3fca5954);
    iVar1 = 0;
  }
  return iVar1;
}
