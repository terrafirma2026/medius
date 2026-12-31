/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fac0 FUN_4037fac0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4037fac0(uint param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  xthal_set_intclear(DAT_3fcadd00);
  iStack_28 = 0;
  while( true ) {
    memw();
    memw();
    memw();
    if (DAT_3fcd4dd0 == DAT_3fcd4dcc) break;
    memw();
    uVar5 = DAT_3fcd4dcc & 3;
    if ((DAT_3fcadd44 == (code *)0x0) || (iVar4 = FUN_40381240(), iVar4 == 0)) {
LAB_4037fb00:
      FUN_40386b38(&DAT_3fca515c,0xffffffff);
      uVar3 = DAT_3fcd4dd0;
      uVar5 = DAT_3fcd4dcc;
      memw();
      memw();
      memw();
      DAT_3fcd4dc4 = (DAT_3fcd4dc4 + DAT_3fcd4dd0) - DAT_3fcd4dcc;
      memw();
      FUN_40386c40(&DAT_3fca515c);
      param_1 = uVar3;
      uVar6 = uVar3;
      if (uVar3 == uVar5) goto LAB_4037fc61;
      goto LAB_4037fb85;
    }
    iVar4 = uVar5 * 0x4c;
    iVar4 = (*DAT_3fcadd44)((&DAT_3fcadd48)[iVar4],iVar4 + 0x3fcadd4c,
                            *(undefined2 *)(&DAT_3fcadd4a + iVar4));
    if (iVar4 == 0) goto LAB_4037fb00;
    memw();
    DAT_3fcd4dcc = DAT_3fcd4dcc + 1;
    memw();
  }
  goto LAB_4037fc80;
LAB_4037fb85:
  do {
    uVar6 = uVar6 - 1;
    param_1 = uVar6 & 3;
    uVar2 = *(ushort *)(&DAT_3fcadd4a + param_1 * 0x4c);
    if ((uVar2 < 0x49) && (DAT_3fcd4ddc != 0)) {
      DAT_3fcadc98 = (&DAT_3fcadd48)[param_1 * 0x4c];
      DAT_3fcadc99 = 0;
      DAT_3fcadc9c = 1;
      DAT_3fcadc9a = uVar2;
      memcpy(&DAT_3fcadc9d,(void *)(param_1 * 0x4c + 0x3fcadd4c),(uint)uVar2);
      iVar4 = FUN_40386520(DAT_3fcd4ddc,&DAT_3fcadc98,&iStack_28,1);
      if (iVar4 != 1) goto LAB_4037fba0;
    }
    else {
LAB_4037fba0:
      FUN_40386b38(&DAT_3fca515c,0xffffffff);
      memw();
      DAT_3fcd4dc4 = DAT_3fcd4dc4 + -1;
      memw();
      FUN_40386c40(&DAT_3fca515c);
      cVar1 = (&DAT_3fcadd48)[param_1 * 0x4c];
      if (((cVar1 == '\x10') || (cVar1 == '6' || cVar1 == '\x10')) || ((byte)(cVar1 - 0x39U) < 2)) {
        memw();
        DAT_3fcd4dec = DAT_3fcd4dec + 1;
        memw();
      }
      else {
        memw();
        DAT_3fcd4de8 = DAT_3fcd4de8 + 1;
        memw();
      }
    }
  } while (uVar5 != uVar6);
LAB_4037fc61:
  memw();
  DAT_3fcd4dcc = uVar3;
  if (DAT_3fcd4dd8 != 0) {
    FUN_40388e10(DAT_3fcd4dd8,0,&iStack_28);
  }
  if (iStack_28 != 0) {
    FUN_40386d54();
  }
LAB_4037fc80:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return param_1;
}
