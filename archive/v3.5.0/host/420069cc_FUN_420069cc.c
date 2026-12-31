/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420069cc FUN_420069cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420069cc(char *param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  uint *puVar4;
  uint *extraout_a3;
  uint *extraout_a3_00;
  char *extraout_a3_01;
  char *extraout_a3_02;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  char cVar18;
  uint *in_t0;
  uint uStack_84;
  char local_62;
  char local_61;
  uint *local_60;
  undefined1 auStack_5c [28];
  uint local_40 [7];
  uint local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  rer(DAT_3fcb12a0);
  if ((DAT_3fcb12a0 & 1) == 0) {
    if (param_1 == (char *)0x0) {
      iVar17 = 0x102;
      goto LAB_42007514;
    }
    uVar7 = *(uint *)(param_1 + 8);
    if (uVar7 == 0) {
      iVar17 = 0x101;
      goto LAB_42007514;
    }
    pcVar8 = *(char **)(param_1 + 0xc);
    if (((char *)0x1 < pcVar8 + -1) || (DAT_3fca4d80 == 0)) {
LAB_42007488:
      iVar17 = 0xd008;
      goto LAB_42007514;
    }
    iVar17 = *(int *)(param_1 + 0x10);
    pcVar9 = param_1 + (int)pcVar8 * 4;
    pcVar14 = param_1;
    while( true ) {
      if (DAT_3fca4d84 != iVar17) {
        pcVar13 = pcVar14;
        if (DAT_3fca4d80 == 1) goto LAB_42007488;
        do {
          if (DAT_3fca4d88 != iVar17) goto LAB_42007488;
          pcVar14 = pcVar13 + 4;
          if (pcVar9 == pcVar14) goto LAB_42006a94;
          iVar17 = *(int *)(pcVar13 + 0x14);
          pcVar13 = pcVar14;
        } while (iVar17 != DAT_3fca4d84);
      }
      if (pcVar14 + 4 == pcVar9) break;
      iVar17 = *(int *)(pcVar14 + 0x14);
      pcVar14 = pcVar14 + 4;
    }
LAB_42006a94:
    uVar11 = uVar7 & 1;
    uVar15 = uVar7 & 4;
    uVar12 = uVar7 & 2;
    if ((uVar7 & 1) == 0) {
      if (uVar12 != 0) {
LAB_42006aac:
        pcVar14 = param_1;
        do {
          iVar17 = FUN_42006498(2,0,*(undefined4 *)(pcVar14 + 0x10));
          if (iVar17 != 0) goto LAB_42007514;
          pcVar14 = pcVar14 + 4;
        } while (pcVar9 != pcVar14);
        if (uVar15 != 0) goto LAB_42006ab8;
        if (*param_1 != '\0') {
          if (uVar11 != 0) goto LAB_42006ae8;
          goto LAB_42006b18;
        }
        goto LAB_420074a1;
      }
      if (uVar15 != 0) {
LAB_42006ab8:
        pcVar14 = param_1;
        do {
          iVar17 = FUN_42006498(4,0,*(undefined4 *)(pcVar14 + 0x10));
          if (iVar17 != 0) goto LAB_42007514;
          pcVar14 = pcVar14 + 4;
        } while (pcVar9 != pcVar14);
        if (*param_1 != '\0') {
          if (uVar11 != 0) goto LAB_42006ae8;
          if (uVar12 != 0) goto LAB_42006b18;
          goto LAB_42006b9a;
        }
        goto LAB_42006c39;
      }
    }
    else {
      pcVar14 = param_1;
      do {
        iVar17 = FUN_42006498(1,0,*(undefined4 *)(pcVar14 + 0x10));
        if (iVar17 != 0) goto LAB_42007514;
        pcVar14 = pcVar14 + 4;
      } while (pcVar9 != pcVar14);
      if (uVar12 != 0) goto LAB_42006aac;
      if (uVar15 != 0) goto LAB_42006ab8;
      if (*param_1 == '\0') goto LAB_420074a1;
LAB_42006ae8:
      pcVar14 = param_1;
      do {
        iVar10 = *(int *)(pcVar14 + 0x10);
        FUN_40376b04(0x19);
        if (iVar10 == 0) {
          uVar16 = 0;
          uVar6 = 0x55;
        }
        else if (iVar10 == 1) {
          uVar6 = 0x59;
          uVar16 = 0;
        }
        else {
          uVar6 = 99;
          uVar16 = 0xffffffff;
        }
        iVar17 = FUN_42007530(uVar16);
        if (iVar17 != 0) goto LAB_42007514;
        intr_matrix_set(iVar10,uVar6,0x19);
        pcVar14 = pcVar14 + 4;
        FUN_40376af4(0x19);
      } while (pcVar9 != pcVar14);
      if (uVar12 != 0) {
LAB_42006b18:
        pcVar14 = param_1;
        do {
          iVar10 = *(int *)(pcVar14 + 0x10);
          FUN_40376b04(0x19);
          if (iVar10 == 0) {
            uVar16 = 0;
            uVar6 = 0x56;
          }
          else if (iVar10 == 1) {
            uVar6 = 0x5a;
            uVar16 = 0;
          }
          else {
            uVar6 = 99;
            uVar16 = 7;
          }
          iVar17 = FUN_42007530(uVar16);
          if (iVar17 != 0) goto LAB_42007514;
          intr_matrix_set(iVar10,uVar6,0x19);
          pcVar14 = pcVar14 + 4;
          FUN_40376af4(0x19);
        } while (pcVar9 != pcVar14);
      }
      if (uVar15 == 0) {
LAB_420074a1:
        uVar7 = *(uint *)(param_1 + 4);
        if (uVar7 == 0) {
          uVar7 = 0x40394d00;
        }
        uVar6 = 2;
        if ((uVar7 + 0xbfc88000 < 0x68000) && (uVar6 = 3, (uVar7 & 0xff) == 0)) {
          puVar3 = memcpy(auStack_5c,&DAT_3c055b50,0x1c);
          iVar17 = 0;
          puVar5 = puVar3;
          puVar4 = local_40;
          do {
            memcpy(local_40,&DAT_3c055b6c,0x1c);
            if (uVar7 <= *puVar4) {
              puVar3[iVar17] = 2;
              break;
            }
            *puVar5 = 0;
            iVar17 = iVar17 + 1;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          } while (iVar17 != 7);
          memw();
          DAT_600c10cc = (puVar3[1] & 3) << 2 | *puVar3 & 3 | (puVar3[2] & 3) << 4 |
                         (puVar3[3] & 3) << 6 | (puVar3[4] & 3) << 8 | (puVar3[5] & 3) << 10 |
                         (puVar3[6] & 3) << 0xc | ((uVar7 & 0x3ffffff) >> 8 & 0xff) << 0xe;
          uVar6 = 0;
        }
        iVar17 = FUN_42007530(uVar6);
        if (((iVar17 != 0) || (iVar17 = FUN_42005854(1,2,uVar7,0xffffffff), iVar17 != 0)) ||
           (iVar17 = FUN_42005854(1,1,uVar7,0xffffffff), iVar17 != 0)) goto LAB_42007514;
        iVar17 = FUN_42005854(2,8,uVar7 - 0x6f0000,0xffffffff);
        if ((iVar17 != 0) ||
           (iVar17 = FUN_42005854(2,0x10,uVar7 - 0x6f0000,0xffffffff), iVar17 != 0))
        goto LAB_42007514;
        if (uVar11 != 0) {
          memw();
          uVar1 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar1 & 0xffff8fff;
          memw();
          uVar1 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar1 & 0xfffc7fff | 0x28000;
          memw();
          uVar1 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar1 & 0xfffffff8 | 5;
          memw();
          uVar1 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar1 & 0xffffffc7 | 0x28;
          memw();
          uVar1 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar1 & 0xfffffe3f | 0x140;
          memw();
          uVar1 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar1 & 0xfffff1ff;
          if (uVar12 != 0) {
            memw();
            uVar1 = DAT_600c1100;
            memw();
            DAT_600c1100 = uVar1 & 0xfffffffc | 1;
            memw();
            uVar1 = DAT_600c1100;
            memw();
            DAT_600c1100 = uVar1 | 0xc;
            memw();
            uVar1 = DAT_600c1100;
            memw();
            DAT_600c1100 = uVar1 | 0x30;
            memw();
            uVar1 = DAT_600c1100;
            memw();
            DAT_600c1100 = uVar1 | 0xc0;
          }
          if (uVar15 != 0) goto LAB_42006e50;
          uStack_84 = uVar11;
          goto LAB_42006e97;
        }
        if (uVar12 != 0) {
          memw();
          uVar1 = DAT_600c1100;
          memw();
          DAT_600c1100 = uVar1 & 0xfffffffc | 1;
          memw();
          uVar1 = DAT_600c1100;
          memw();
          DAT_600c1100 = uVar1 | 0xc;
          memw();
          uVar1 = DAT_600c1100;
          memw();
          DAT_600c1100 = uVar1 | 0x30;
          memw();
          uVar1 = DAT_600c1100;
          memw();
          DAT_600c1100 = uVar1 | 0xc0;
          if (uVar15 != 0) goto LAB_42006e50;
          uStack_84 = 1;
          goto LAB_42006eba;
        }
        if (uVar15 != 0) {
LAB_42006e50:
          uStack_84 = 1;
          goto LAB_42006e54;
        }
      }
      else {
LAB_42006b9a:
        pcVar14 = param_1;
        do {
          iVar10 = *(int *)(pcVar14 + 0x10);
          FUN_40376b04(0x19);
          if (iVar10 == 0) {
            uVar16 = 0;
            uVar6 = 0x57;
          }
          else if (iVar10 == 1) {
            uVar6 = 0x5b;
            uVar16 = 0;
          }
          else {
            uVar6 = 99;
            uVar16 = 7;
          }
          iVar17 = FUN_42007530(uVar16);
          if (iVar17 != 0) goto LAB_42007514;
          intr_matrix_set(iVar10,uVar6,0x19);
          pcVar14 = pcVar14 + 4;
          FUN_40376af4(0x19);
        } while (pcVar14 != pcVar9);
LAB_42006c39:
        if (uVar12 != 0 || uVar11 != 0) goto LAB_420074a1;
        uVar7 = 0;
        uStack_84 = 0;
LAB_42006e54:
        pcVar14 = param_1;
        do {
          iVar17 = FUN_42005854(4,1,&DAT_600fe000,*(undefined4 *)(pcVar14 + 0x10));
          if (((iVar17 != 0) ||
              (iVar17 = FUN_42005de0(0x100,5,*(undefined4 *)(pcVar14 + 0x10)), iVar17 != 0)) ||
             (iVar17 = FUN_42005de0(0x200,3,*(undefined4 *)(pcVar14 + 0x10)), iVar17 != 0))
          goto LAB_42007514;
          pcVar14 = pcVar14 + 4;
        } while (pcVar9 != pcVar14);
        if (uVar11 == 0) {
          if (uVar12 != 0) goto LAB_42006eba;
LAB_42006eed:
          pcVar14 = param_1;
          do {
            iVar17 = FUN_42006674(4,*(undefined4 *)(pcVar14 + 0x10));
            if ((iVar17 != 0) ||
               (iVar17 = FUN_42006498(4,1,*(undefined4 *)(pcVar14 + 0x10)), iVar17 != 0))
            goto LAB_42007514;
            pcVar14 = pcVar14 + 4;
          } while (pcVar14 != pcVar9);
          if (param_1[1] != '\0') {
            if (uVar11 != 0) goto LAB_42006f28;
            if (uVar12 != 0) goto LAB_42006f5c;
            goto LAB_42006f88;
          }
        }
        else {
LAB_42006e97:
          pcVar14 = param_1;
          do {
            iVar17 = FUN_42006674(1,*(undefined4 *)(pcVar14 + 0x10));
            if ((iVar17 != 0) ||
               (iVar17 = FUN_42006498(1,1,*(undefined4 *)(pcVar14 + 0x10)), iVar17 != 0))
            goto LAB_42007514;
            pcVar14 = pcVar14 + 4;
          } while (pcVar9 != pcVar14);
          if (uVar12 == 0) {
            if (uVar15 != 0) goto LAB_42006eed;
            if (param_1[1] == '\0') goto LAB_42006fa5;
LAB_42006f28:
            memw();
            DAT_600c10c0 = 1;
            memw();
            DAT_600c10d8 = 1;
            iVar17 = FUN_42006308(1,*(undefined4 *)(param_1 + 0x10));
            if ((iVar17 != 0) ||
               ((pcVar8 == (char *)0x2 &&
                (iVar17 = FUN_42006308(1,*(undefined4 *)(param_1 + 0x14)), iVar17 != 0))))
            goto LAB_42007514;
            if (uVar12 != 0) goto LAB_42006f5c;
          }
          else {
LAB_42006eba:
            pcVar14 = param_1;
            do {
              iVar17 = FUN_42006674(2,*(undefined4 *)(pcVar14 + 0x10));
              if ((iVar17 != 0) ||
                 (iVar17 = FUN_42006498(2,1,*(undefined4 *)(pcVar14 + 0x10)), iVar17 != 0))
              goto LAB_42007514;
              pcVar14 = pcVar14 + 4;
            } while (pcVar14 != pcVar9);
            if (uVar15 != 0) goto LAB_42006eed;
            if (param_1[1] == '\0') goto LAB_42006fa5;
            if (uVar11 != 0) goto LAB_42006f28;
LAB_42006f5c:
            memw();
            DAT_600c10c0 = 1;
            memw();
            DAT_600c10fc = 1;
            iVar17 = FUN_42006308(2,*(undefined4 *)(param_1 + 0x10));
            if ((iVar17 != 0) ||
               ((pcVar8 == (char *)0x2 &&
                (iVar17 = FUN_42006308(2,*(undefined4 *)(param_1 + 0x14)), iVar17 != 0))))
            goto LAB_42007514;
          }
          if (uVar15 != 0) {
LAB_42006f88:
            pcVar14 = param_1;
            do {
              iVar17 = FUN_42005d60(4,*(undefined4 *)(pcVar14 + 0x10));
              if ((iVar17 != 0) ||
                 (iVar17 = FUN_42006308(4,*(undefined4 *)(pcVar14 + 0x10)), iVar17 != 0))
              goto LAB_42007514;
              pcVar14 = pcVar14 + 4;
            } while (pcVar14 != pcVar9);
          }
        }
LAB_42006fa5:
        if (uStack_84 == 0) goto LAB_42007469;
      }
      puVar4 = memcpy(auStack_5c,&DAT_3c055b50,0x1c);
      iVar17 = 0;
      puVar5 = puVar4;
      puVar3 = local_40;
      do {
        memcpy(local_40,&DAT_3c055b6c,0x1c);
        if (uVar7 <= *puVar3) {
          puVar4[iVar17] = 2;
          break;
        }
        *puVar5 = 0;
        iVar17 = iVar17 + 1;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar17 != 7);
      local_60 = (uint *)((puVar4[1] & 3) << 2 | *puVar4 & 3 | (puVar4[2] & 3) << 4 |
                          (puVar4[3] & 3) << 6 | (puVar4[4] & 3) << 8 | (puVar4[5] & 3) << 10 |
                          (puVar4[6] & 3) << 0xc | ((uVar7 & 0x3ffffff) >> 8 & 0xff) << 0xe);
      memw();
      puVar5 = (uint *)DAT_600c10c4;
      if (puVar5 != local_60) {
        memw();
        uVar6 = DAT_600c10c4;
        ets_printf("Fatal error: Main I/D split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,local_60,uVar6);
        puVar4 = in_t0;
        FUN_40391e18();
        puVar5 = extraout_a3;
        in_t0 = puVar4;
      }
      memw();
      puVar3 = (uint *)DAT_600c10c8;
      if (puVar3 != puVar5) {
        memw();
        uVar6 = DAT_600c10c8;
        ets_printf("Fatal error: IRAM0 I_0 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,puVar5,uVar6);
        puVar3 = in_t0;
        FUN_40391e18();
        puVar4 = puVar3;
        in_t0 = puVar3;
      }
      memw();
      puVar5 = (uint *)DAT_600c10cc;
      if (puVar5 != puVar3) {
        memw();
        uVar6 = DAT_600c10cc;
        ets_printf("Fatal error: IRAM0 I_1 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,puVar3,uVar6);
        puVar4 = in_t0;
        FUN_40391e18();
        in_t0 = puVar4;
      }
      puVar3 = memcpy(puVar4,&DAT_3c055b50,0x1c);
      iVar17 = 0;
      puVar5 = puVar3;
      puVar4 = local_40;
      do {
        memcpy(local_40,&DAT_3c055b6c,0x1c);
        if (uVar7 - 0x6f0000 <= *puVar4 - 0x6f0000) {
          puVar3[iVar17] = 2;
          break;
        }
        *puVar5 = 0;
        iVar17 = iVar17 + 1;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar17 != 7);
      local_60 = (uint *)((puVar3[1] & 3) << 2 | *puVar3 & 3 | (puVar3[2] & 3) << 4 |
                          (puVar3[3] & 3) << 6 | (puVar3[4] & 3) << 8 | (puVar3[5] & 3) << 10 |
                          (puVar3[6] & 3) << 0xc |
                         ((uVar7 - 0x6f0000 & 0x3ffffff) >> 8 & 0xff) << 0xe);
      memw();
      puVar5 = (uint *)DAT_600c10d0;
      if (puVar5 != local_60) {
        memw();
        uVar6 = DAT_600c10d0;
        ets_printf("Fatal error: DRAM0 D_0 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,local_60,uVar6);
        FUN_40391e18();
        puVar5 = extraout_a3_00;
      }
      memw();
      puVar4 = (uint *)DAT_600c10d4;
      if (puVar4 != puVar5) {
        memw();
        uVar6 = DAT_600c10d4;
        ets_printf("Fatal error: DRAM0 D_1 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,puVar5,uVar6);
        FUN_40391e18();
      }
      iVar17 = FUN_420060d4(1,&local_60,0xffffffff);
      if (iVar17 != 0) goto LAB_42007514;
      if (local_60 != (uint *)0x5) {
        ets_printf("Fatal error: IRAM0 PMS AREA_0 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,5);
        FUN_40391e18();
      }
      iVar17 = FUN_420060d4(2,&local_60,0xffffffff);
      if (iVar17 != 0) goto LAB_42007514;
      if (local_60 != (uint *)0x5) {
        ets_printf("Fatal error: IRAM0 PMS AREA_1 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,5);
        FUN_40391e18();
      }
      iVar17 = FUN_420060d4(4,&local_60,0xffffffff);
      if (iVar17 != 0) goto LAB_42007514;
      if (local_60 != (uint *)0x5) {
        ets_printf("Fatal error: IRAM0 PMS AREA_2 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,5);
        FUN_40391e18();
      }
      iVar17 = FUN_420060d4(8,&local_60,0xffffffff);
      puVar5 = local_60;
      if (iVar17 != 0) goto LAB_42007514;
      if (local_60 != (uint *)0x0) {
        ets_printf("Fatal error: IRAM0 PMS AREA_3 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,0,local_60);
        FUN_40391e18();
      }
      iVar17 = FUN_420060d4(0x10,&local_60,0xffffffff);
      if (iVar17 != 0) goto LAB_42007514;
      if (local_60 != (uint *)0x1) {
        ets_printf("Fatal error: DRAM0 PMS AREA_0 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,1);
        FUN_40391e18();
      }
      iVar17 = FUN_420060d4(0x20,&local_60,0xffffffff);
      if (iVar17 != 0) goto LAB_42007514;
      if (local_60 != (uint *)0x3) {
        ets_printf("Fatal error: DRAM0 PMS AREA_1 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,3);
        FUN_40391e18();
      }
      iVar17 = FUN_420060d4(0x40,&local_60,0xffffffff);
      if (iVar17 != 0) goto LAB_42007514;
      if (local_60 != (uint *)0x3) {
        ets_printf("Fatal error: DRAM0 PMS AREA_2 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,3);
        FUN_40391e18();
      }
      iVar17 = FUN_420060d4(0x80,&local_60,0xffffffff);
      if (iVar17 != 0) goto LAB_42007514;
      if (local_60 != (uint *)0x3) {
        ets_printf("Fatal error: DRAM0 PMS AREA_3 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,3);
        FUN_40391e18();
      }
      if (uVar11 != 0) {
        pcVar9 = param_1 + 0x10;
        iVar10 = 0;
        pcVar14 = &local_62;
        while (iVar17 = FUN_420065a8(1,pcVar14,*(undefined4 *)pcVar9), iVar17 == 0) {
          if (*pcVar14 == '\0') {
            ets_printf("Fatal error: IRAM0 PMS configuration corrupted (memory protection not enabled on core %d)\n"
                       ,*(undefined4 *)(param_1 + iVar10 * 4 + 0x10));
            FUN_40391e18();
            pcVar14 = extraout_a3_01;
          }
          pcVar9 = pcVar9 + 4;
          if (pcVar8 <= (char *)(iVar10 + 1)) goto LAB_42007319;
          iVar10 = 1;
        }
        goto LAB_42007514;
      }
LAB_42007319:
      if (uVar12 != 0) {
        pcVar9 = param_1 + 0x10;
        iVar10 = 0;
        pcVar14 = &local_62;
        while (iVar17 = FUN_420065a8(2,pcVar14,*(undefined4 *)pcVar9), iVar17 == 0) {
          if (*pcVar14 == '\0') {
            ets_printf("Fatal error: DRAM0 PMS configuration corrupted (memory protection not enabled on core %d)\n"
                       ,*(undefined4 *)(param_1 + iVar10 * 4 + 0x10));
            FUN_40391e18();
            pcVar14 = extraout_a3_02;
          }
          pcVar9 = pcVar9 + 4;
          if (pcVar8 <= (char *)(iVar10 + 1)) goto LAB_4200735d;
          iVar10 = 1;
        }
        goto LAB_42007514;
      }
LAB_4200735d:
      if (param_1[1] != '\0') {
        if (uVar11 != 0) {
          memw();
          iVar17 = DAT_600c10c0;
          puVar4 = (uint *)0x1;
          if (iVar17 != 1) {
            ets_printf(
                      "Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - split address lock)\n"
                      );
            puVar4 = in_t0;
            FUN_40391e18();
            in_t0 = puVar4;
          }
          local_61 = (char)puVar4;
          memw();
          iVar17 = DAT_600c10d8;
          if (iVar17 != 1) {
            local_61 = '\0';
          }
          puVar4 = (uint *)(param_1 + 0x10);
          iVar10 = 0;
          if (iVar17 == 1) goto LAB_420073ba;
          ets_printf(
                    "Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - global PMS lock)\n"
                    );
          puVar4 = in_t0;
          FUN_40391e18();
          in_t0 = puVar4;
          do {
            iVar10 = 1;
LAB_420073ba:
            iVar17 = FUN_420063b0(1,&local_61,*puVar4);
            if (iVar17 != 0) goto LAB_42007514;
            if (local_61 == '\0') {
              ets_printf("Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - monitor lock on core %d)\n"
                         ,*(undefined4 *)(param_1 + iVar10 * 4 + 0x10));
              puVar4 = in_t0;
              FUN_40391e18();
              in_t0 = puVar4;
            }
            puVar4 = puVar4 + 1;
          } while ((char *)(iVar10 + 1) < pcVar8);
        }
        cVar18 = (char)in_t0;
        if (uVar12 != 0) {
          memw();
          iVar17 = DAT_600c10c0;
          cVar2 = '\x01';
          if (iVar17 != 1) {
            ets_printf(
                      "Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - split address lock)\n"
                      );
            FUN_40391e18();
            cVar2 = cVar18;
          }
          local_61 = cVar2;
          memw();
          iVar17 = DAT_600c10fc;
          pcVar9 = param_1 + 0x10;
          pcVar14 = param_1 + 0x10;
          if (iVar17 != 1) {
            local_61 = '\0';
            ets_printf(
                      "Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - global PMS lock)\n"
                      );
            FUN_40391e18();
            goto LAB_4200743a;
          }
          while (iVar17 = FUN_420063b0(2,&local_61,*(undefined4 *)pcVar14), iVar17 == 0) {
            if (local_61 == '\0') {
              puVar5 = (uint *)(param_1 + (int)puVar5 * 4);
              ets_printf("Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - monitor lock on core %d)\n"
                         ,puVar5[4]);
              FUN_40391e18();
            }
            pcVar9 = pcVar14 + 4;
            if (pcVar8 <= (char *)((int)puVar5 + 1)) goto LAB_42007469;
LAB_4200743a:
            puVar5 = (uint *)0x1;
            pcVar14 = pcVar9;
          }
          goto LAB_42007514;
        }
      }
    }
LAB_42007469:
    memcpy(&DAT_3fca4d74,param_1,0x18);
  }
  else {
    rer(DAT_3fcb12a0);
    if ((DAT_3fcb12a0 & 1) == 0) {
      software_reset();
      do {
        ill();
      } while( true );
    }
    uVar6 = rer(DAT_3fcb12a0);
    if ((DAT_3fcb12a0 & 1) == 0) {
      software_reset();
      do {
        ill();
      } while( true );
    }
    uVar7 = rer(uVar6);
    if ((uVar7 & 1) == 0) {
      software_reset();
      do {
        ill();
      } while( true );
    }
  }
  iVar17 = 0;
LAB_42007514:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    iVar17 = FUN_403754e0();
  }
  return iVar17;
}
