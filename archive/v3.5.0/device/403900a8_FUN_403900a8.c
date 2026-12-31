/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403900a8 FUN_403900a8 */

void FUN_403900a8(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  memw();
  if ((&DAT_3fcc2438)[uVar3] != 0) {
    memw();
    (&DAT_3fcc2454)[uVar3] = 1;
LAB_403902c2:
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb1220);
    return;
  }
  memw();
  (&DAT_3fcc2454)[uVar3] = 0;
  memw();
  piVar4 = *(int **)((&DAT_3fcc26e8)[uVar3] + 0x30);
  if ((((*piVar4 != -0x5a5a5a5b) || (piVar4[1] != -0x5a5a5a5b)) || (piVar4[2] != -0x5a5a5a5b)) ||
     (piVar4[3] != -0x5a5a5a5b)) {
    memw();
    memw();
    FUN_4038ed4c((&DAT_3fcc26e8)[uVar3],(&DAT_3fcc26e8)[uVar3] + 0x34);
  }
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  memw();
  iVar8 = DAT_3fcc2464;
  if (-1 < DAT_3fcc2464) goto LAB_40390139;
  do {
    iVar8 = 0;
    uVar3 = 0;
    FUN_40396858(0,0);
LAB_40390139:
    puVar9 = &DAT_3fcc24fc + iVar8 * 0x14;
    bVar1 = false;
    do {
      memw();
      if ((&DAT_3fcc24f4)[iVar8 * 5] != 0) {
        if (!bVar1) {
          memw();
          DAT_3fcc2464 = iVar8;
        }
        memw();
        (&DAT_3fcc24f8)[iVar8 * 5] = puVar9;
        memw();
        memw();
        memw();
        (&DAT_3fcc24f8)[iVar8 * 5] = *(undefined4 *)((&DAT_3fcc24f8)[iVar8 * 5] + 4);
        memw();
        if (puVar9 == (undefined *)(&DAT_3fcc24f8)[iVar8 * 5]) {
          memw();
          memw();
          memw();
          (&DAT_3fcc24f8)[iVar8 * 5] = *(undefined4 *)((&DAT_3fcc24f8)[iVar8 * 5] + 4);
        }
        memw();
        iVar2 = *(int *)((&DAT_3fcc24f8)[iVar8 * 5] + 0xc);
        iVar6 = iVar2;
        do {
          if (uVar3 == 0) {
LAB_403901b5:
            memw();
            if (iVar6 != DAT_3fcc26ec) {
LAB_403901c1:
              uVar7 = *(uint *)(iVar6 + 0x44);
              if ((uVar3 == uVar7) || (uVar7 == 0x7fffffff || uVar3 == uVar7)) {
                memw();
                (&DAT_3fcc26e8)[uVar3] = iVar6;
                memw();
                (&DAT_3fcc24f8)[iVar8 * 5] = puVar9;
                memw();
                piVar4 = *(int **)(iVar6 + 0x14);
                memw();
                memw();
                iVar2 = iVar6 + 4;
                memw();
                *(undefined4 *)(*(int *)(iVar6 + 8) + 8) = *(undefined4 *)(iVar6 + 0xc);
                memw();
                memw();
                memw();
                *(undefined4 *)(*(int *)(iVar6 + 0xc) + 4) = *(undefined4 *)(iVar6 + 8);
                memw();
                if (piVar4[1] == iVar2) {
                  memw();
                  memw();
                  piVar4[1] = *(int *)(iVar6 + 0xc);
                }
                memw();
                *(undefined4 *)(iVar6 + 0x14) = 0;
                memw();
                memw();
                *piVar4 = *piVar4 + -1;
                memw();
                iVar5 = (&DAT_3fcc24f8)[iVar8 * 5];
                memw();
                *(int *)(iVar6 + 8) = iVar5;
                memw();
                memw();
                *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 8);
                memw();
                memw();
                *(int *)(*(int *)(iVar5 + 8) + 4) = iVar2;
                memw();
                *(int *)(iVar5 + 8) = iVar2;
                memw();
                *(undefined **)(iVar6 + 0x14) = puVar9 + -8;
                memw();
                memw();
                (&DAT_3fcc24f4)[iVar8 * 5] = (&DAT_3fcc24f4)[iVar8 * 5] + 1;
                goto LAB_403902c2;
              }
            }
          }
          else {
            memw();
            if (iVar6 != DAT_3fcc26e8) {
              if (uVar3 != 1) goto LAB_403901b5;
              goto LAB_403901c1;
            }
          }
          memw();
          memw();
          memw();
          (&DAT_3fcc24f8)[iVar8 * 5] = *(undefined4 *)((&DAT_3fcc24f8)[iVar8 * 5] + 4);
          memw();
          if ((undefined *)(&DAT_3fcc24f8)[iVar8 * 5] == puVar9) {
            memw();
            memw();
            memw();
            (&DAT_3fcc24f8)[iVar8 * 5] = *(undefined4 *)((&DAT_3fcc24f8)[iVar8 * 5] + 4);
          }
          memw();
          iVar6 = *(int *)((&DAT_3fcc24f8)[iVar8 * 5] + 0xc);
        } while (iVar2 != iVar6);
        bVar1 = true;
      }
      iVar8 = iVar8 + -1;
      puVar9 = puVar9 + -0x14;
    } while (iVar8 != -1);
  } while( true );
}
