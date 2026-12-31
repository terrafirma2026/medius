/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038fbcc FUN_4038fbcc */

void FUN_4038fbcc(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  uVar2 = rsr_prid();
  if ((uVar2 >> 0xd & 1) == 0) goto LAB_4038fbe6;
  do {
    FUN_40396858(0,0,0);
LAB_4038fbe6:
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
    piVar1 = DAT_3fcc24c8;
    piVar4 = DAT_3fcc24c4;
    memw();
    if (DAT_3fcc2438 != 0) {
      memw();
      DAT_3fcc245c = DAT_3fcc245c + 1;
      memw();
      goto LAB_4038fe89;
    }
    memw();
    uVar2 = DAT_3fcc2468 + 1;
    memw();
    DAT_3fcc2468 = uVar2;
    if (uVar2 != 0) goto LAB_4038fc78;
    memw();
    memw();
  } while (*DAT_3fcc24c8 != 0);
  memw();
  memw();
  memw();
  DAT_3fcc24c8 = DAT_3fcc24c4;
  memw();
  DAT_3fcc24c4 = piVar1;
  memw();
  DAT_3fcc2450 = DAT_3fcc2450 + 1;
  memw();
  memw();
  memw();
  if (*piVar4 == 0) {
    memw();
    DAT_3fcc2448 = 0xffffffff;
  }
  else {
    memw();
    memw();
    memw();
    DAT_3fcc2448 = *(uint *)piVar4[3];
    memw();
  }
LAB_4038fc78:
  memw();
  if (DAT_3fcc2448 <= uVar2) {
    memw();
    memw();
    iVar3 = *DAT_3fcc24c8;
    while (iVar3 != 0) {
      memw();
      memw();
      iVar3 = *(int *)(DAT_3fcc24c8[3] + 0xc);
      memw();
      DAT_3fcc2448 = *(uint *)(iVar3 + 4);
      if (uVar2 < DAT_3fcc2448) {
        memw();
        goto LAB_4038fe48;
      }
      memw();
      piVar4 = *(int **)(iVar3 + 0x14);
      memw();
      memw();
      iVar7 = iVar3 + 4;
      memw();
      *(undefined4 *)(*(int *)(iVar3 + 8) + 8) = *(undefined4 *)(iVar3 + 0xc);
      memw();
      memw();
      memw();
      *(undefined4 *)(*(int *)(iVar3 + 0xc) + 4) = *(undefined4 *)(iVar3 + 8);
      memw();
      if (piVar4[1] == iVar7) {
        memw();
        memw();
        piVar4[1] = *(int *)(iVar3 + 0xc);
      }
      memw();
      *(undefined4 *)(iVar3 + 0x14) = 0;
      memw();
      memw();
      *piVar4 = *piVar4 + -1;
      memw();
      if (*(int *)(iVar3 + 0x28) != 0) {
        memw();
        piVar4 = *(int **)(iVar3 + 0x28);
        memw();
        memw();
        memw();
        *(undefined4 *)(*(int *)(iVar3 + 0x1c) + 8) = *(undefined4 *)(iVar3 + 0x20);
        memw();
        memw();
        memw();
        *(undefined4 *)(*(int *)(iVar3 + 0x20) + 4) = *(undefined4 *)(iVar3 + 0x1c);
        memw();
        if (piVar4[1] == iVar3 + 0x18) {
          memw();
          memw();
          piVar4[1] = *(int *)(iVar3 + 0x20);
        }
        memw();
        *(undefined4 *)(iVar3 + 0x28) = 0;
        memw();
        memw();
        *piVar4 = *piVar4 + -1;
      }
      uVar5 = *(uint *)(iVar3 + 0x2c);
      memw();
      if (DAT_3fcc2464 < uVar5) {
        memw();
        DAT_3fcc2464 = uVar5;
      }
      piVar4 = &DAT_3fcc24f4 + uVar5 * 5;
      memw();
      iVar6 = (&DAT_3fcc24f8)[uVar5 * 5];
      iVar8 = *(int *)(iVar3 + 0x44);
      memw();
      *(int *)(iVar3 + 8) = iVar6;
      memw();
      memw();
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar6 + 8);
      memw();
      memw();
      *(int *)(*(int *)(iVar6 + 8) + 4) = iVar7;
      memw();
      *(int *)(iVar6 + 8) = iVar7;
      memw();
      *(int **)(iVar3 + 0x14) = piVar4;
      memw();
      memw();
      *piVar4 = *piVar4 + 1;
      if ((iVar8 == 0) || (iVar8 == 0x7fffffff || iVar8 == 0)) {
        memw();
        if ((uVar5 <= *(uint *)(DAT_3fcc26e8 + 0x2c)) &&
           ((iVar8 == 0x7fffffff && (memw(), *(uint *)(DAT_3fcc26ec + 0x2c) < uVar5)))) {
          memw();
          DAT_3fcc2458 = 1;
        }
      }
      else {
        memw();
        if (*(uint *)(DAT_3fcc26ec + 0x2c) < uVar5) {
          memw();
          DAT_3fcc2458 = 1;
        }
      }
      memw();
      memw();
      iVar3 = *DAT_3fcc24c8;
    }
    memw();
    DAT_3fcc2448 = 0xffffffff;
  }
LAB_4038fe48:
  memw();
  memw();
  memw();
LAB_4038fe89:
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb1220);
  return;
}
