/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403850c8 FUN_403850c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_403850c8(uint param_1)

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
  iStack_24 = DAT_3fcc21a4;
  xthal_set_intclear(DAT_3fcbdad4);
  iStack_28 = 0;
  while( true ) {
    memw();
    memw();
    memw();
    if (DAT_3fcd7a64 == DAT_3fcd7a60) break;
    memw();
    uVar5 = DAT_3fcd7a60 & 3;
    if ((DAT_3fcbdb18 == (code *)0x0) || (iVar4 = FUN_40386474(), iVar4 == 0)) {
LAB_40385108:
      FUN_4038ebd0(&DAT_3fcb21e4,0xffffffff);
      uVar3 = DAT_3fcd7a64;
      uVar5 = DAT_3fcd7a60;
      memw();
      memw();
      memw();
      DAT_3fcd7a58 = (DAT_3fcd7a58 + DAT_3fcd7a64) - DAT_3fcd7a60;
      memw();
      FUN_4038ecd8(&DAT_3fcb21e4);
      param_1 = uVar3;
      uVar6 = uVar3;
      if (uVar3 == uVar5) goto LAB_40385269;
      goto LAB_4038518d;
    }
    iVar4 = uVar5 * 0x4c;
    iVar4 = (*DAT_3fcbdb18)((&DAT_3fcbdb1c)[iVar4],iVar4 + 0x3fcbdb20,
                            *(undefined2 *)(&DAT_3fcbdb1e + iVar4));
    if (iVar4 == 0) goto LAB_40385108;
    memw();
    DAT_3fcd7a60 = DAT_3fcd7a60 + 1;
    memw();
  }
  goto LAB_40385288;
LAB_4038518d:
  do {
    uVar6 = uVar6 - 1;
    param_1 = uVar6 & 3;
    uVar2 = *(ushort *)(&DAT_3fcbdb1e + param_1 * 0x4c);
    if ((uVar2 < 0x49) && (DAT_3fcd7a70 != 0)) {
      DAT_3fcbda6c = (&DAT_3fcbdb1c)[param_1 * 0x4c];
      DAT_3fcbda6d = 0;
      DAT_3fcbda70 = 1;
      DAT_3fcbda6e = uVar2;
      memcpy(&DAT_3fcbda71,(void *)(param_1 * 0x4c + 0x3fcbdb20),(uint)uVar2);
      iVar4 = FUN_4038f150(DAT_3fcd7a70,&DAT_3fcbda6c,&iStack_28,1);
      if (iVar4 != 1) goto LAB_403851a8;
    }
    else {
LAB_403851a8:
      FUN_4038ebd0(&DAT_3fcb21e4,0xffffffff);
      memw();
      DAT_3fcd7a58 = DAT_3fcd7a58 + -1;
      memw();
      FUN_4038ecd8(&DAT_3fcb21e4);
      cVar1 = (&DAT_3fcbdb1c)[param_1 * 0x4c];
      if (((cVar1 == '\x10') || (cVar1 == '6' || cVar1 == '\x10')) || ((byte)(cVar1 - 0x39U) < 2)) {
        memw();
        DAT_3fcd7a80 = DAT_3fcd7a80 + 1;
        memw();
      }
      else {
        memw();
        DAT_3fcd7a7c = DAT_3fcd7a7c + 1;
        memw();
      }
    }
  } while (uVar5 != uVar6);
LAB_40385269:
  memw();
  DAT_3fcd7a60 = uVar3;
  if (DAT_3fcd7a6c != 0) {
    FUN_40390db4(DAT_3fcd7a6c,0,&iStack_28);
  }
  if (iStack_28 != 0) {
    FUN_4038e800();
  }
LAB_40385288:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return param_1;
}
