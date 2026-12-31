/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013d0c FUN_42013d0c */

undefined4
FUN_42013d0c(uint param_1,int param_2,uint param_3,uint param_4,uint param_5,uint *param_6)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint in_t0;
  int iVar19;
  uint uVar20;
  undefined4 *puStack_3c;

  puVar3 = PTR_DAT_3fcc13fc;
  if (param_6 == (uint *)0x0) {
    uVar4 = FUN_403960b4();
    pcVar16 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar8 = 0x1d3;
  }
  else if ((param_1 & 0xffff) == 0) {
    if (((param_4 & 1) == 0) || ((param_4 & 0x14) == 0)) {
      uVar20 = 0;
      FUN_40376db0(&DAT_3fcd7c6c);
      puVar3 = PTR_DAT_3fcc13fc;
      uVar11 = param_2 + 0xffffU >> 0x10;
      uVar6 = uVar11 * 0x10000;
      if (DAT_3fcd7c40 != 0) {
        puVar9 = &DAT_3fcd7c40;
        iVar7 = 0;
        iVar19 = DAT_3fcd7c40;
        do {
          iVar19 = iVar19 + -1;
          if ((((~puVar9[7] & param_4) == 0) && ((~puVar9[8] & param_3) == 0)) &&
             (uVar6 <= (uint)puVar9[6])) {
            iVar19 = (&DAT_3fcd7c64)[iVar7 * 10];
            if (iVar19 == 0) {
              puVar9 = (undefined4 *)FUN_420046c8(1,0x2c,0x804);
              puVar3 = PTR_DAT_3fcc13fc;
              if (puVar9 == (undefined4 *)0x0) {
                uVar4 = FUN_403960b4();
                FUN_4039611c(1,puVar3,"E (%lu) %s: %s(%d): no mem\n",uVar4,PTR_DAT_3fcc13fc,
                             "esp_mmu_map",0x1e7);
                uVar4 = 0x101;
                goto LAB_42014050;
              }
              uVar4 = (&DAT_3fcd7c54)[iVar7 * 10];
              iVar19 = (&DAT_3fcd7c64)[iVar7 * 10];
              *puVar9 = uVar4;
              puVar9[1] = uVar4;
              puVar9[4] = 0;
              puVar9[5] = param_4;
              puVar9[9] = iVar19;
              if (iVar19 == 0) {
                (&DAT_3fcd7c68)[iVar7 * 10] = puVar9 + 9;
              }
              else {
                *(undefined4 **)(iVar19 + 0x28) = puVar9 + 9;
              }
              (&DAT_3fcd7c64)[iVar7 * 10] = puVar9;
              puVar9[10] = &DAT_3fcd7c64 + iVar7 * 10;
              puStack_3c = (undefined4 *)FUN_420046c8(1,0x2c,0x804);
              puVar3 = PTR_DAT_3fcc13fc;
              if (puStack_3c == (undefined4 *)0x0) {
                uVar4 = FUN_403960b4();
                FUN_4039611c(1,puVar3,"E (%lu) %s: %s(%d): no mem\n",uVar4,PTR_DAT_3fcc13fc,
                             "esp_mmu_map",0x1f1);
                uVar4 = 0x101;
                goto LAB_4201404b;
              }
              piVar12 = (int *)(&DAT_3fcd7c68)[iVar7 * 10];
              uVar4 = (&DAT_3fcd7c4c)[iVar7 * 10];
              puStack_3c[10] = piVar12;
              *puStack_3c = uVar4;
              puStack_3c[1] = uVar4;
              puStack_3c[4] = 0;
              puStack_3c[5] = param_4;
              puStack_3c[9] = 0;
              *piVar12 = (int)puStack_3c;
              iVar19 = (&DAT_3fcd7c64)[iVar7 * 10];
              (&DAT_3fcd7c68)[iVar7 * 10] = puStack_3c + 9;
              if (iVar19 == 0) goto LAB_42013f64;
            }
            else {
              puVar9 = (undefined4 *)0x0;
              puStack_3c = (undefined4 *)0x0;
            }
            puVar3 = PTR_DAT_3fcc13fc;
            uVar20 = uVar6 + param_1;
            goto LAB_42013ee8;
          }
          iVar7 = iVar7 + 1;
          puVar9 = puVar9 + 10;
        } while (iVar19 != 0 && !(bool)((byte)(uVar20 >> 4) & 1));
      }
      uVar4 = FUN_403960b4();
      FUN_4039611c(1,puVar3,"E (%lu) %s: %s(%d): no such vaddr range\n",uVar4,PTR_DAT_3fcc13fc,
                   "esp_mmu_map",0x1df);
      uVar4 = 0x105;
      goto LAB_42014050;
    }
    uVar4 = FUN_403960b4();
    pcVar16 = "E (%lu) %s: %s(%d): invalid caps\n";
    uVar8 = 0x1d8;
  }
  else {
    uVar4 = FUN_403960b4();
    pcVar16 =
    "E (%lu) %s: %s(%d): paddr must be rounded up to the nearest multiple of CONFIG_MMU_PAGE_SIZE\n"
    ;
    uVar8 = 0x1d7;
  }
  FUN_4039611c(1,puVar3,pcVar16,uVar4,PTR_DAT_3fcc13fc,"esp_mmu_map",uVar8);
  return 0x102;
LAB_42013ee8:
  do {
    if (*(uint *)(iVar19 + 0x20) == param_3) {
      uVar14 = *(uint *)(iVar19 + 0x1c);
      uVar13 = *(uint *)(iVar19 + 0x18);
      bVar1 = uVar14 < uVar20;
      if ((!bVar1) && (uVar13 <= param_1)) {
        uVar4 = 0x103;
        *param_6 = (*(int *)(iVar19 + 8) - uVar13) + param_1;
        goto LAB_4201403a;
      }
      if (((param_5 & 1) == 0) &&
         ((bVar2 = param_1 < uVar13 && uVar13 < uVar20, param_1 < uVar13 && uVar13 < uVar20 ||
          (bVar2 = param_1 < uVar14 && bVar1, param_1 < uVar14 && bVar1)))) goto LAB_420140ae;
    }
    iVar19 = *(int *)(iVar19 + 0x24);
  } while (iVar19 != 0);
  bVar2 = false;
LAB_420140ae:
  if (((param_5 & 1) != 0) || (!bVar2)) {
LAB_42013f64:
    puVar5 = (uint *)FUN_420046c8(1,0x2c,0x804);
    puVar3 = PTR_DAT_3fcc13fc;
    puVar18 = &DAT_3fcd7c40;
    if (puVar5 != (uint *)0x0) {
      piVar12 = (int *)(&DAT_3fcd7c64)[iVar7 * 10];
      uVar13 = piVar12[1];
      uVar10 = *piVar12 - uVar13;
      uVar20 = 0;
      uVar14 = uVar13;
      do {
        uVar17 = uVar13;
        if (uVar6 <= uVar10) {
          piVar15 = (int *)piVar12[9];
          uVar10 = uVar10 + uVar11 * -0x10000;
          *puVar5 = uVar14;
          uVar11 = (uVar10 < uVar20) * uVar20 + (uVar10 >= uVar20) * uVar10;
          if (piVar15 != (int *)0x0) {
            iVar19 = piVar15[1];
            uVar17 = *piVar15 - uVar17;
            while( true ) {
              piVar15 = (int *)piVar15[9];
              uVar11 = (uVar11 < uVar17) * uVar17 + (uVar11 >= uVar17) * uVar11;
              if (piVar15 == (int *)0x0) break;
              uVar17 = *piVar15 - iVar19;
              iVar19 = piVar15[1];
            }
          }
LAB_42014068:
          piVar15 = (int *)piVar12[10];
          puVar5[9] = (uint)piVar12;
          puVar5[10] = (uint)piVar15;
          *piVar15 = (int)puVar5;
          uVar20 = *puVar5;
          piVar12[10] = (int)(puVar5 + 9);
          puVar18[iVar7 * 10 + 6] = uVar11;
          uVar11 = uVar6 + uVar20;
          puVar5[7] = uVar6 + param_1;
          puVar5[1] = uVar11;
          puVar5[4] = uVar6;
          puVar5[5] = param_4;
          puVar5[6] = param_1;
          puVar5[8] = param_3;
          if ((param_4 & 1) == 0) {
            uVar20 = uVar20 | 0x3c000000;
            uVar11 = uVar11 | 0x3c000000;
          }
          else {
            uVar20 = uVar20 | 0x42000000;
            uVar11 = uVar11 | 0x42000000;
          }
          puVar5[3] = uVar11;
          puVar5[2] = uVar20;
          FUN_403861e0(param_3,uVar20,param_1,uVar6);
          *param_6 = puVar5[2];
          FUN_40376dc0(&DAT_3fcd7c6c);
          return 0;
        }
        piVar12 = (int *)piVar12[9];
        uVar20 = (uVar20 < uVar10) * uVar10 + (uVar20 >= uVar10) * uVar20;
        if (piVar12 == (int *)0x0) {
          param_1 = in_t0;
          piVar12 = (int *)FUN_40396858(0,0,0,0);
          uVar11 = param_1;
          goto LAB_42014068;
        }
        uVar10 = *piVar12 - uVar17;
        uVar13 = piVar12[1];
        uVar14 = uVar17;
      } while( true );
    }
    uVar4 = FUN_403960b4();
    FUN_4039611c(1,puVar3,"E (%lu) %s: %s(%d): no mem\n",uVar4,PTR_DAT_3fcc13fc,"esp_mmu_map",0x227)
    ;
    uVar4 = 0x101;
  }
  else {
    uVar4 = FUN_403960b4();
    FUN_4039611c(1,puVar3,
                 "E (%lu) %s: %s(%d): paddr block is overlapped with an already mapped paddr block\n"
                 ,uVar4,PTR_DAT_3fcc13fc,"esp_mmu_map",0x222);
    uVar4 = 0x102;
  }
LAB_4201403a:
  if (puStack_3c != (undefined4 *)0x0) {
    FUN_4200951c();
  }
  if (puVar9 != (undefined4 *)0x0) {
LAB_4201404b:
    FUN_4200951c(puVar9);
  }
LAB_42014050:
  FUN_40376dc0(&DAT_3fcd7c6c);
  return uVar4;
}
