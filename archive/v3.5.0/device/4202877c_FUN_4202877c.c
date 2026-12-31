/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202877c FUN_4202877c */

undefined4 FUN_4202877c(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  char *pcVar15;
  undefined4 *puStack_40;
  uint uStack_3c;

  iVar2 = DAT_3fcc21a4;
  memw();
  memw();
  if ((param_1 == (undefined4 *)0x0) ||
     (param_2 == (undefined4 *)0x0 || param_1 == (undefined4 *)0x0)) {
    uVar3 = FUN_403960b4();
    pcVar15 = "E (%lu) %s: %s(%d): invalid argument\n";
    uVar12 = 0x53;
LAB_420287b2:
    FUN_4039611c(1,&DAT_3c055cd0,pcVar15,uVar3,&DAT_3c055cd0,"do_allocate_gdma_channel",uVar12);
LAB_420287c0:
    uVar3 = 0x102;
  }
  else {
    iVar8 = param_1[1];
    uVar11 = 0;
    if ((*(byte *)(param_1 + 2) & 1) != 0) {
      uVar11 = 3;
    }
    if (iVar8 == 0) {
      puVar4 = (undefined4 *)FUN_420046c8(1,0x34,0x804);
      if (puVar4 != (undefined4 *)0x0) {
        puVar13 = (undefined4 *)*param_1;
        if (puVar13 == (undefined4 *)0x0) {
          uStack_3c = uVar11 | 2;
          puStack_40 = (undefined4 *)0x0;
          goto LAB_42028894;
        }
        piVar7 = (int *)*puVar13;
        if (piVar7 == (int *)0x0) {
          uVar3 = FUN_403960b4();
          FUN_4039611c(1,&DAT_3c055cd0,"E (%lu) %s: %s(%d): invalid sibling channel\n",uVar3,
                       &DAT_3c055cd0,"do_allocate_gdma_channel",100);
          FUN_4200951c(puVar4);
        }
        else {
          if (puVar13[4] != param_1[1]) {
            puStack_40 = (undefined4 *)0x0;
            goto LAB_42028862;
          }
          uVar3 = FUN_403960b4();
          FUN_4039611c(1,&DAT_3c055cd0,
                       "E (%lu) %s: %s(%d): sibling channel should have a different direction\n",
                       uVar3,&DAT_3c055cd0,"do_allocate_gdma_channel",0x65);
          FUN_4200951c(puVar4);
          FUN_4202863c(piVar7);
        }
        goto LAB_420287c0;
      }
      uVar3 = FUN_403960b4();
      pcVar15 = "E (%lu) %s: %s(%d): no mem for gdma tx channel\n";
      uVar12 = 0x5b;
    }
    else {
      puVar4 = (undefined4 *)0x0;
      if (iVar8 != 1) {
        puVar13 = (undefined4 *)*param_1;
        if (puVar13 == (undefined4 *)0x0) {
          uStack_3c = 3;
          puVar4 = (undefined4 *)0x0;
          puStack_40 = (undefined4 *)0x0;
          if (uVar11 != 0) goto LAB_42028894;
          FUN_40396858(0,0,0,0);
          puVar4 = (undefined4 *)0x0;
          puStack_40 = (undefined4 *)0x0;
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)*puVar13;
          if (piVar7 == (int *)0x0) {
            uVar3 = FUN_403960b4();
            pcVar15 = "E (%lu) %s: %s(%d): invalid sibling channel\n";
            uVar12 = 100;
            goto LAB_420287b2;
          }
          if (iVar8 == puVar13[4]) {
            uVar3 = FUN_403960b4();
            FUN_4039611c(1,&DAT_3c055cd0,
                         "E (%lu) %s: %s(%d): sibling channel should have a different direction\n",
                         uVar3,&DAT_3c055cd0,"do_allocate_gdma_channel",0x65);
            FUN_4202863c(piVar7);
            goto LAB_420287c0;
          }
          puStack_40 = (undefined4 *)0x0;
        }
LAB_42028862:
        iVar9 = *piVar7;
        iVar8 = iVar9 + 0x4c;
        FUN_4038ebd0(iVar8,0xffffffff);
        iVar9 = piVar7[1] * 4 + iVar9;
        *(int *)(iVar9 + 0x70) = *(int *)(iVar9 + 0x70) + 1;
        FUN_4038ecd8(iVar8);
LAB_42028aae:
        if (puVar4 != (undefined4 *)0x0) {
          uVar11 = param_1[2];
          bVar1 = *(byte *)(puVar4 + 9);
          piVar7[2] = (int)puVar4;
          *(byte *)(puVar4 + 9) = bVar1 & 0xfd | ((byte)(uVar11 >> 1) & 1) * '\x02';
          puVar4[4] = 0;
          puVar4[8] = FUN_42028708;
          *puVar4 = piVar7;
          puVar4[5] = 0x3f;
          *param_2 = puVar4;
        }
        if (puStack_40 == (undefined4 *)0x0) {
          puStack_40 = (undefined4 *)*param_2;
        }
        else {
          uVar11 = param_1[2];
          bVar1 = *(byte *)(puStack_40 + 9);
          piVar7[3] = (int)puStack_40;
          *(byte *)(puStack_40 + 9) = bVar1 & 0xfd | ((byte)(uVar11 >> 1) & 1) * '\x02';
          puStack_40[4] = 1;
          puStack_40[8] = FUN_42028694;
          *puStack_40 = piVar7;
          puStack_40[5] = 0x3f;
          *param_2 = puStack_40;
        }
        uVar3 = 0;
        puStack_40[2] = 0xb33fffff;
        puStack_40[3] = 0;
        goto LAB_42028c98;
      }
      puStack_40 = (undefined4 *)FUN_420046c8(1,0x38,0x804);
      if (puStack_40 != (undefined4 *)0x0) {
        puVar13 = (undefined4 *)*param_1;
        if (puVar13 != (undefined4 *)0x0) {
          piVar7 = (int *)*puVar13;
          if (piVar7 == (int *)0x0) {
            uVar3 = FUN_403960b4();
            FUN_4039611c(1,&DAT_3c055cd0,"E (%lu) %s: %s(%d): invalid sibling channel\n",uVar3,
                         &DAT_3c055cd0,"do_allocate_gdma_channel",100);
            FUN_4200951c(puStack_40);
          }
          else {
            if (param_1[1] != puVar13[4]) goto LAB_42028862;
            uVar3 = FUN_403960b4();
            FUN_4039611c(1,&DAT_3c055cd0,
                         "E (%lu) %s: %s(%d): sibling channel should have a different direction\n",
                         uVar3,&DAT_3c055cd0,"do_allocate_gdma_channel",0x65);
            FUN_4200951c(puStack_40);
            FUN_4202863c(piVar7);
          }
          goto LAB_420287c0;
        }
        uStack_3c = uVar11 | 1;
        puVar4 = (undefined4 *)0x0;
LAB_42028894:
        piVar5 = (int *)FUN_420046c8(1,0x84,0x804);
        if (piVar5 == (int *)0x0) {
          uVar3 = FUN_403960b4();
          FUN_4039611c(1,&DAT_3c055cd0,"E (%lu) %s: %s(%d): no mem for group(%d)\n",uVar3,
                       &DAT_3c055cd0,"do_allocate_gdma_channel",0x73,0);
          uVar3 = 0x101;
        }
        else {
          FUN_4038ebd0(&DAT_3fcb27b0,0xffffffff);
          piVar7 = DAT_3fcb27b8;
          DAT_3fcb27bc = DAT_3fcb27bc + 1;
          if (DAT_3fcb27b8 == (int *)0x0) {
            DAT_3fcb27b8 = piVar5;
            FUN_4038ecd8();
            *piVar5 = 0;
            piVar5[0x13] = -0x4cc00001;
            piVar5[0x14] = 0;
            FUN_40376a98();
            memw();
            uVar11 = SYSTEM_PERIP_CLK_EN1_REG;
            memw();
            SYSTEM_PERIP_CLK_EN1_REG = uVar11 | 0x40;
            memw();
            uVar11 = SYSTEM_PERIP_RST_EN1_REG;
            memw();
            SYSTEM_PERIP_RST_EN1_REG = uVar11 | 0x40;
            memw();
            uVar11 = SYSTEM_PERIP_RST_EN1_REG;
            memw();
            SYSTEM_PERIP_RST_EN1_REG = uVar11 & 0xffffffbf;
            FUN_40376aac();
            FUN_4202a5c4(piVar5 + 2);
          }
          else {
            FUN_4038ecd8(&DAT_3fcb27b0);
            FUN_4200951c(piVar5);
            piVar5 = piVar7;
          }
          piVar14 = piVar5 + 0x13;
          piVar5[1] = 0;
          piVar10 = piVar5 + 0x17;
          iVar8 = 0;
          do {
            piVar6 = (int *)FUN_420046c8(1,0x1c,0x804);
            if (piVar6 == (int *)0x0) {
              uVar3 = FUN_403960b4();
              FUN_4039611c(1,&DAT_3c055cd0,"E (%lu) %s: %s(%d): no mem for pair(%d,%d)\n",uVar3,
                           &DAT_3c055cd0,"do_allocate_gdma_channel",0x77,0,iVar8);
              if (puVar4 != (undefined4 *)0x0) {
                FUN_4200951c(puVar4);
              }
              if (puStack_40 != (undefined4 *)0x0) {
                FUN_4200951c();
              }
              FUN_420285c8(piVar5);
              goto LAB_42028b59;
            }
            FUN_4038ebd0(piVar14,0xffffffff);
            piVar7 = (int *)*piVar10;
            if (piVar7 == (int *)0x0) {
              piVar10[5] = piVar10[5] + 1;
              *piVar10 = (int)piVar6;
              FUN_4038ecd8(piVar14);
              piVar6[5] = -0x4cc00001;
              piVar6[6] = 0;
              *piVar6 = (int)piVar5;
              piVar6[1] = iVar8;
              FUN_4038ebd0(&DAT_3fcb27b0,0xffffffff);
              (&DAT_3fcb27bc)[*piVar5] = (&DAT_3fcb27bc)[*piVar5] + 1;
              FUN_4038ecd8();
              piVar7 = piVar6;
            }
            else {
              piVar10[5] = piVar10[5] + 1;
              FUN_4038ecd8(piVar14);
              FUN_4200951c(piVar6);
            }
            piVar6 = piVar7 + 5;
            FUN_4038ebd0(piVar6,0xffffffff);
            if ((piVar7[4] & uStack_3c) == 0) {
              piVar7[4] = piVar7[4] | uStack_3c;
              FUN_4038ecd8(piVar6);
              FUN_4038ebd0(piVar14,0xffffffff);
              piVar5[piVar7[1] + 0x1c] = piVar5[piVar7[1] + 0x1c] + 1;
              FUN_4038ecd8(piVar14);
              FUN_4202863c(piVar7);
              FUN_420285c8(piVar5);
              goto LAB_42028aae;
            }
            FUN_4038ecd8(piVar6);
            iVar8 = iVar8 + 1;
            FUN_4202863c(piVar7);
            piVar10 = piVar10 + 1;
          } while (iVar8 != 5);
          FUN_420285c8(piVar5);
          uVar3 = FUN_403960b4();
          FUN_4039611c(1,&DAT_3c055cd0,"E (%lu) %s: %s(%d): no free gdma channel, search code=%d\n",
                       uVar3,&DAT_3c055cd0,"do_allocate_gdma_channel",0x8d,uStack_3c);
          uVar3 = 0x105;
        }
        if (puVar4 != (undefined4 *)0x0) {
          FUN_4200951c(puVar4);
        }
        if (puStack_40 != (undefined4 *)0x0) {
          FUN_4200951c(puStack_40);
        }
        goto LAB_42028c98;
      }
      uVar3 = FUN_403960b4();
      pcVar15 = "E (%lu) %s: %s(%d): no mem for gdma rx channel\n";
      uVar12 = 0x5f;
    }
    FUN_4039611c(1,&DAT_3c055cd0,pcVar15,uVar3,&DAT_3c055cd0,"do_allocate_gdma_channel",uVar12);
LAB_42028b59:
    uVar3 = 0x101;
  }
LAB_42028c98:
  memw();
  memw();
  if (iVar2 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar3;
}
