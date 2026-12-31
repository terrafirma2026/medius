/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038abc0 FUN_4038abc0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_4038abc0(uint param_1,byte *param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar14 = (uint)*(ushort *)(param_2 + 6);
  memw();
  (&DAT_3fcd7bdc)[param_1] = 0;
  if (uVar14 < 0x801) {
    iVar10 = (param_1 & 0xffff) * 0xaf4;
    iVar4 = param_1 * 0xaf4;
    local_28 = (undefined4 *)(&DAT_3fcc0540 + iVar10);
    *(undefined4 **)(&DAT_3fcc052c + iVar4) = local_28;
    *(uint *)(&DAT_3fcc0530 + iVar4) = uVar14;
    *(uint *)(&DAT_3fcc0534 + iVar4) = uVar14;
    (&DAT_3fcc0538)[iVar4] = 0;
    if ((uVar14 != 0) && ((*param_2 & 0x80) == 0)) {
      (&DAT_3fcc0d42)[iVar4] = 2;
      FUN_4037f82c(param_1,0,local_28);
      goto LAB_4038afb9;
    }
LAB_4038ac60:
    pcVar3 = &DAT_3fcd7bc8 + param_1;
    memw();
    *pcVar3 = '\0';
    pcVar7 = &DAT_3fcd7bc4 + param_1;
    memw();
    *pcVar7 = '\0';
    memw();
    (&DAT_3fcd7bc0)[param_1] = '\0';
    uVar14 = 0;
    iVar4 = FUN_4038b498(param_1,param_2,&local_28,&DAT_3fcc0534 + iVar10);
    if (iVar4 != 0) {
      memw();
      if (*pcVar7 == '\0') {
        memw();
        uVar8 = *(uint *)(&DAT_3fcc0534 + param_1 * 0xaf4);
        if ((&DAT_3fcd7bc0)[param_1] == '\0') {
          uVar5 = (uint)*(ushort *)(param_2 + 6);
          uVar8 = (uVar8 < uVar5) * uVar8 + (uVar8 >= uVar5) * uVar5;
        }
        iVar4 = param_1 * 0xaf4;
        *(uint *)(&DAT_3fcc0530 + iVar4) = uVar8;
        if (uVar8 < 0x801) {
          puVar11 = *(undefined4 **)(&DAT_3fcc052c + iVar4);
          if (puVar11 != local_28) {
            if ((((uint)local_28 ^ (uint)puVar11) & 3) == 0) {
              puVar13 = local_28;
              puVar9 = puVar11;
              if (((uint)puVar11 & 3) != 0) {
                do {
                  if (uVar8 == 0) goto LAB_4038af25;
                  puVar11 = (undefined4 *)((int)puVar11 + 1);
                  *(undefined1 *)puVar9 = *(undefined1 *)puVar13;
                  puVar13 = (undefined4 *)((int)puVar13 + 1);
                  uVar8 = uVar8 - 1;
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                } while (((uint)puVar11 & 3) != 0);
              }
              if (0xf < uVar8) {
                uVar15 = uVar8 - 0x10 >> 4 & 0xffff;
                puVar9 = puVar11;
                uVar5 = uVar15;
                while( true ) {
                  *puVar9 = *puVar13;
                  puVar9[1] = puVar13[1];
                  puVar9[2] = puVar13[2];
                  puVar12 = puVar13 + 3;
                  puVar13 = puVar13 + 4;
                  puVar9[3] = *puVar12;
                  puVar9 = puVar9 + 4;
                  if (uVar5 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
                  uVar5 = uVar5 - 1;
                }
                uVar8 = uVar8 & 0xf;
                puVar11 = puVar11 + uVar15 * 4 + 4;
              }
              puVar9 = puVar13;
              if (3 < uVar8) {
                uVar14 = uVar8 - 4 >> 2 & 0xffff;
                puVar9 = puVar13 + uVar14 + 1;
                puVar12 = puVar11;
                do {
                  uVar6 = *puVar13;
                  puVar13 = puVar13 + 1;
                  *puVar12 = uVar6;
                  puVar12 = puVar12 + 1;
                } while (puVar9 != puVar13);
                uVar8 = uVar8 & 3;
                puVar11 = puVar11 + uVar14 + 1;
              }
              puVar13 = (undefined4 *)((int)puVar9 + uVar8);
              if (uVar8 != 0) {
                do {
                  uVar2 = *(undefined1 *)puVar9;
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                  *(undefined1 *)puVar11 = uVar2;
                  puVar11 = (undefined4 *)((int)puVar11 + 1);
                } while (puVar9 != puVar13);
              }
            }
            else {
              puVar13 = local_28;
              uVar5 = uVar8;
              if (uVar8 != 0) {
LAB_4038ae19:
                if (((uint)puVar13 & 3) != 0) goto LAB_4038adf0;
                if (uVar8 < 0x10) {
                  if (uVar8 < 4) goto LAB_4038af14;
                  goto LAB_4038aec9;
                }
                uVar5 = ((uVar8 - 0x10 >> 4) + 1 & 0xffff) * 0x10 - 0x10 >> 4;
                puVar9 = puVar11;
                puVar12 = puVar13;
                while( true ) {
                  uVar6 = *puVar12;
                  *(char *)((int)puVar9 + 1) = (char)((uint)uVar6 >> 8);
                  *(char *)((int)puVar9 + 2) = (char)((uint)uVar6 >> 0x10);
                  *(char *)((int)puVar9 + 3) = (char)((uint)uVar6 >> 0x18);
                  *(char *)puVar9 = (char)uVar6;
                  uVar6 = puVar12[1];
                  *(char *)((int)puVar9 + 5) = (char)((uint)uVar6 >> 8);
                  *(char *)((int)puVar9 + 6) = (char)((uint)uVar6 >> 0x10);
                  *(char *)((int)puVar9 + 7) = (char)((uint)uVar6 >> 0x18);
                  *(char *)(puVar9 + 1) = (char)uVar6;
                  uVar6 = puVar12[2];
                  *(char *)((int)puVar9 + 9) = (char)((uint)uVar6 >> 8);
                  *(char *)((int)puVar9 + 10) = (char)((uint)uVar6 >> 0x10);
                  *(char *)((int)puVar9 + 0xb) = (char)((uint)uVar6 >> 0x18);
                  *(char *)(puVar9 + 2) = (char)uVar6;
                  uVar6 = puVar12[3];
                  puVar12 = puVar12 + 4;
                  *(char *)(puVar9 + 3) = (char)uVar6;
                  *(char *)((int)puVar9 + 0xd) = (char)((uint)uVar6 >> 8);
                  *(char *)((int)puVar9 + 0xe) = (char)((uint)uVar6 >> 0x10);
                  *(char *)((int)puVar9 + 0xf) = (char)((uint)uVar6 >> 0x18);
                  puVar9 = puVar9 + 4;
                  if (uVar5 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
                  uVar5 = uVar5 - 1;
                }
                uVar5 = uVar8 - 0x10 & 0xfffffff0;
                uVar14 = uVar8 >> 2;
                uVar8 = uVar8 & 0xf;
                puVar11 = (undefined4 *)((int)puVar11 + uVar5 + 0x10);
                puVar13 = (undefined4 *)((int)puVar13 + uVar5 + 0x10);
                if ((uVar14 & 3) != 0) {
LAB_4038aec9:
                  puVar9 = puVar11;
                  puVar12 = puVar13;
                  do {
                    uVar6 = *puVar12;
                    puVar12 = puVar12 + 1;
                    *(char *)puVar9 = (char)uVar6;
                    *(char *)((int)puVar9 + 1) = (char)((uint)uVar6 >> 8);
                    *(char *)((int)puVar9 + 2) = (char)((uint)uVar6 >> 0x10);
                    *(char *)((int)puVar9 + 3) = (char)((uint)uVar6 >> 0x18);
                    puVar9 = puVar9 + 1;
                  } while (puVar9 != (undefined4 *)((uVar8 & 0xfffffffc) + (int)puVar11));
                  uVar14 = uVar8 - 4 & 0xfffffffc;
                  uVar8 = uVar8 & 3;
                  puVar11 = (undefined4 *)((int)puVar11 + uVar14 + 4);
                  puVar13 = (undefined4 *)((int)puVar13 + uVar14 + 4);
                }
LAB_4038af0c:
                if (uVar8 == 0) goto LAB_4038af25;
LAB_4038af14:
                puVar9 = (undefined4 *)((int)puVar13 + uVar8);
                do {
                  uVar2 = *(undefined1 *)puVar13;
                  puVar13 = (undefined4 *)((int)puVar13 + 1);
                  *(undefined1 *)puVar11 = uVar2;
                  puVar11 = (undefined4 *)((int)puVar11 + 1);
                } while (puVar13 != puVar9);
              }
            }
LAB_4038af25:
            uVar8 = *(uint *)(&DAT_3fcc0530 + param_1 * 0xaf4);
          }
          if ((uVar8 == 0) && ((*(short *)(param_2 + 6) == 0 || ((*param_2 & 0x80) == 0)))) {
            (&DAT_3fcc0d42)[param_1 * 0xaf4] = 3;
          }
          else {
            (&DAT_3fcc0d42)[param_1 * 0xaf4] = 1;
            memw();
            (&DAT_3fcd7bdc)[param_1] = 1;
            FUN_4037f82c(param_1,0,0);
          }
          iVar4 = param_1 * 0xaf4;
          FUN_4037daa8(param_1,0x80,*(undefined4 *)(&DAT_3fcc052c + iVar4),
                       *(undefined4 *)(&DAT_3fcc0530 + iVar4));
          iVar4 = (*(code *)**(undefined4 **)(&DAT_3fcc053c + iVar4))((&DAT_3fcc0d47)[iVar4]);
          uVar14 = 0x40;
          if ((iVar4 != 0) && (uVar14 = (uint)*(byte *)(iVar4 + 7), uVar14 == 0)) {
            uVar14 = 0x40;
          }
          uVar8 = *(uint *)(&DAT_3fcc0534 + param_1 * 0xaf4);
          if (((uVar8 != 0) && (uVar8 < *(ushort *)(param_2 + 6))) && (uVar8 % uVar14 == 0)) {
            (&DAT_3fcc0538)[param_1 * 0xaf4] = 1;
          }
        }
        else {
          (&DAT_3fcc0d42)[iVar4] = 0;
          FUN_40399790(param_1,0x80);
        }
      }
      else {
        memw();
        *pcVar7 = '\0';
        (&DAT_3fcc0d42)[param_1 * 0xaf4] = 0;
      }
      goto LAB_4038afb9;
    }
    memw();
    cVar1 = *pcVar3;
    (&DAT_3fcc0d42)[param_1 * 0xaf4] = 0;
    if (cVar1 != '\0') {
      memw();
      *pcVar3 = '\0';
      goto LAB_4038afb9;
    }
    FUN_40399790(param_1);
  }
  else if ((*param_2 & 0x80) != 0) {
    iVar10 = (param_1 & 0xffff) * 0xaf4;
    iVar4 = param_1 * 0xaf4;
    local_28 = (undefined4 *)(&DAT_3fcc0540 + iVar10);
    *(undefined4 **)(&DAT_3fcc052c + iVar4) = local_28;
    *(uint *)(&DAT_3fcc0530 + iVar4) = uVar14;
    *(uint *)(&DAT_3fcc0534 + iVar4) = uVar14;
    (&DAT_3fcc0538)[iVar4] = 0;
    goto LAB_4038ac60;
  }
  FUN_40399790(param_1,0x80);
LAB_4038afb9:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
LAB_4038adf0:
  uVar2 = *(undefined1 *)puVar13;
  puVar13 = (undefined4 *)((int)puVar13 + 1);
  *(undefined1 *)puVar11 = uVar2;
  uVar8 = uVar8 - 1;
  puVar11 = (undefined4 *)((int)puVar11 + 1);
  uVar5 = uVar5 - 1;
  if (uVar5 == 0) goto LAB_4038af0c;
  goto LAB_4038ae19;
}
