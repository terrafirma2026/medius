/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038866c FUN_4038866c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038866c(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;

  param_1 = param_1 & 0xff;
  bVar1 = *(byte *)(param_2 + 2);
  uVar11 = (uint)bVar1;
  uVar6 = uVar11 & 0x7f;
  if (((*(uint *)(&DAT_3fcc102c + param_1 * 0x3e4) >> 0xf & 0xf) < uVar6) ||
     (local_30 = uVar11 & 0x70, (bVar1 & 0x70) != 0)) {
    return 0xffffffff;
  }
  if (-1 < (char)bVar1) {
    iVar7 = uVar6 * 0x1c + param_1 * 0x3e4;
    uVar11 = *(ushort *)(param_2 + 4) & 0x7ff;
    *(short *)(&DAT_3fcc123c + iVar7) = (short)uVar11;
    bVar2 = *(byte *)(param_2 + 3);
    (&DAT_3fcc123e)[iVar7] = bVar2 & 3;
    iVar7 = (&DAT_3fcd7bd0)[param_1 * 2];
    if ((bVar1 & 0x7f) == 0) {
      memw();
      uVar16 = *(uint *)(iVar7 + 0x81c);
      if (uVar11 == 0x10) {
        uVar6 = 2;
        memw();
        *(uint *)(iVar7 + 0x81c) = uVar16 | 0x10000;
      }
      else if (uVar11 == 0x20) {
        uVar6 = 1;
        memw();
        *(uint *)(iVar7 + 0x81c) = uVar16 | 0x10000;
      }
      else if (uVar11 == 8) {
        uVar6 = 3;
        memw();
        *(uint *)(iVar7 + 0x81c) = uVar16 | 0x10000;
      }
      else {
        memw();
        *(uint *)(iVar7 + 0x81c) = uVar16 | 0x10000;
      }
      memw();
      memw();
      *(uint *)(iVar7 + 0xb00) = (bVar2 & 3) << 0x12 | uVar6 | *(uint *)(iVar7 + 0xb00) | 0x10008000
      ;
      return 0;
    }
    memw();
    memw();
    *(uint *)(iVar7 + 0x81c) = 1 << 0x20 - (0x20 - (uVar6 + 0x10 & 0x1f)) | *(uint *)(iVar7 + 0x81c)
    ;
    puVar14 = (uint *)(iVar7 + 0xb00 + uVar6 * 0x20);
    memw();
    if ((~*puVar14 & 0xc0000000) == 0) {
      memw();
      uVar16 = *(uint *)(iVar7 + 0x14);
      memw();
      if ((uVar16 & 0x80) == 0) {
        memw();
        memw();
        *(uint *)(iVar7 + 0x804) = *(uint *)(iVar7 + 0x804) | 0x200;
        do {
          memw();
          if ((*(uint *)(iVar7 + 0x14) & 0x80) != 0) break;
          memw();
          local_30 = local_30 + 1;
          memw();
        } while (local_30 < 50000);
      }
      memw();
      memw();
      *puVar14 = *puVar14 | 0x48000000;
      memw();
      local_30 = 0;
      do {
        memw();
        if ((puVar14[2] & 2) != 0) break;
        memw();
        local_30 = local_30 + 1;
        memw();
      } while (local_30 < 50000);
      memw();
      puVar14[2] = 2;
      if ((uVar16 & 0x80) == 0) {
        memw();
        memw();
        *(uint *)(iVar7 + 0x804) = *(uint *)(iVar7 + 0x804) | 0x400;
      }
    }
    memw();
    puVar18 = (uint *)(iVar7 + 0xb00 + uVar6 * 0x20);
    memw();
    *puVar14 = *puVar14 & 0x3fdfffff;
    memw();
    memw();
    *puVar18 = (bVar2 & 3) << 0x12 | uVar11 | *puVar18 | 0x10008000;
    if ((bVar2 & 3) != 0) {
      return 0;
    }
    memw();
    if ((int)*puVar18 < 0) {
      return 0;
    }
    memw();
    puVar18[4] = 0x20080008;
    return 0;
  }
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
  bVar2 = *(byte *)(param_2 + 6);
  iVar17 = uVar6 * 0x1c + param_1 * 0x3e4;
  iVar7 = (&DAT_3fcd7bd0)[param_1 * 2];
  uVar16 = (uint)(byte)(&DAT_3fcc108c)[iVar17];
  uVar12 = *(ushort *)(param_2 + 4) & 0x7ff;
  if (((bVar1 & 0x7f) == 0) || (uVar16 != 0)) {
    iVar17 = param_1 * 0x3e4;
    (&DAT_3fcc108d)[uVar6 * 0x1c + iVar17] = bVar2;
    if ((bVar1 & 0x7f) != 0) {
      if (uVar16 == 0) goto LAB_40388b31;
LAB_40388b36:
      local_30 = uVar16;
      iVar17 = local_30 - 1;
      goto LAB_40388b3a;
    }
    memw();
    if ((*(uint *)(iVar7 + 0x28) >> 0x10) << 2 < uVar12) goto LAB_40388b4c;
    *(short *)(&DAT_3fcc107c + iVar17) = (short)uVar12;
    uVar10 = (uint)*(byte *)(param_2 + 3);
    (&DAT_3fcc107e)[iVar17] = *(byte *)(param_2 + 3) & 3;
    local_30 = uVar16;
  }
  else {
    if ((&DAT_3fcd7c14)[param_1] == '\0') {
      uVar16 = FUN_403875e8(param_1,uVar6);
      uVar10 = 1;
      if (uVar16 != 0) goto LAB_403888fd;
      (&DAT_3fcd7c14)[param_1] = '\x01';
      memw();
      uVar8 = *(undefined4 *)(iVar7 + 0x808);
      uVar16 = *(uint *)(&DAT_3fcc102c + param_1 * 0x3e4) >> 0xf & 0xf;
      if (uVar16 != 0) {
        pbVar9 = &DAT_3fcc10a8 + param_1 * 0x3e4;
        piVar15 = (int *)(iVar7 + 0x920);
        do {
          uVar13 = (uint)*pbVar9;
          if (uVar13 != 0) {
            memw();
            if (*piVar15 < 0) {
              memw();
              uVar13 = piVar15[4];
              *(ushort *)(pbVar9 + 6) = (ushort)((uint)uVar8 >> 8) & 0x7ff;
              pbVar9[2] = (byte)(uVar13 >> 0x13);
            }
            else {
              iVar17 = FUN_40387638(param_1,uVar10);
              if (iVar17 == 0) {
                memw();
                local_28 = 0;
                do {
                  memw();
                  local_28 = local_28 + 1;
                  memw();
                  if (200000 < local_28) goto LAB_403889ec;
                  memw();
                } while (-1 < *(int *)(iVar7 + 0x10));
                memw();
                local_28 = 0;
                memw();
                *(uint *)(iVar7 + 0x10) = uVar13 << 6 | 0x20;
                do {
                  memw();
                  local_28 = local_28 + 1;
                  memw();
                  if (200000 < local_28) break;
                  memw();
                } while ((*(uint *)(iVar7 + 0x10) & 0x20) != 0);
LAB_403889ec:
                memw();
                bVar3 = (&DAT_3fcd7c18)[param_1];
                memw();
                *(uint *)(iVar7 + 0x834) =
                     1 << 0x20 - (0x20 - (uVar10 & 0x1f)) & *(uint *)(iVar7 + 0x834) ^
                     *(uint *)(iVar7 + 0x834);
                *pbVar9 = 0;
                (&DAT_3fcd7c18)[param_1] =
                     (byte)(1 << 0x20 - (0x20 - (uVar13 & 0x1f))) & bVar3 ^ bVar3;
              }
            }
          }
          uVar10 = uVar10 + 1;
          pbVar9 = pbVar9 + 0x1c;
          piVar15 = piVar15 + 8;
        } while ((uVar10 & 0xff) <= uVar16);
      }
      iVar17 = FUN_40387638(param_1,uVar6);
      if ((iVar17 != 0) && (uVar16 = FUN_403875e8(param_1,uVar6), uVar16 != 0)) {
        (&DAT_3fcd7c18)[param_1] =
             (byte)(1 << 0x20 - (0x20 - (uVar16 & 0x1f))) | (&DAT_3fcd7c18)[param_1];
        *(ushort *)(&DAT_3fcc108c + uVar6 * 0x1c + param_1 * 0x3e4) =
             (ushort)uVar16 & 0xff | (ushort)bVar2 << 8;
        goto LAB_40388b36;
      }
      (&DAT_3fcc108d)[uVar6 * 0x1c + param_1 * 0x3e4] = bVar2;
    }
    else {
      iVar5 = FUN_40387638(param_1,uVar6);
      if ((iVar5 != 0) && (uVar16 = FUN_403875e8(param_1,uVar6), uVar16 != 0)) {
LAB_403888fd:
        (&DAT_3fcd7c18)[param_1] =
             (byte)(1 << 0x20 - (0x20 - (uVar16 & 0x1f))) | (&DAT_3fcd7c18)[param_1];
        *(ushort *)(&DAT_3fcc108c + uVar6 * 0x1c + param_1 * 0x3e4) =
             (ushort)uVar16 & 0xff | (ushort)bVar2 << 8;
        goto LAB_40388b36;
      }
      (&DAT_3fcc108d)[iVar17] = bVar2;
    }
LAB_40388b31:
    iVar17 = 0;
LAB_40388b3a:
    memw();
    if ((*(uint *)(iVar17 * 4 + iVar7 + 0x104) >> 0x10) << 2 < uVar12) {
LAB_40388b4c:
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar17 = uVar6 * 0x1c + param_1 * 0x3e4;
    *(short *)(&DAT_3fcc107c + iVar17) = (short)uVar12;
    uVar10 = (uint)*(byte *)(param_2 + 3);
    (&DAT_3fcc107e)[iVar17] = *(byte *)(param_2 + 3) & 3;
    puVar14 = (uint *)(iVar7 + 0x900 + uVar6 * 0x20);
    if ((bVar1 & 0x7f) != 0) {
      memw();
      memw();
      *(uint *)(iVar7 + 0x81c) = 1 << 0x20 - (0x20 - (uVar11 & 0x1f)) | *(uint *)(iVar7 + 0x81c);
      memw();
      if ((int)*puVar14 < 0) {
        memw();
        local_2c = 0;
        memw();
        memw();
        *puVar14 = *puVar14 | 0x8000000;
        memw();
        memw();
        *puVar14 = *puVar14 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
        do {
          memw();
          if (-1 < (int)*puVar14) break;
          memw();
          local_2c = local_2c + 1;
          memw();
        } while (local_2c < 50000);
        memw();
        puVar14[2] = 2;
      }
      memw();
      cVar4 = (&DAT_3fcd7c14)[param_1];
      memw();
      *puVar14 = *puVar14 & 0x3c1fffff;
      if (cVar4 != '\0') {
        FUN_40387dc0(param_1,uVar6,0);
        iVar7 = (&DAT_3fcd7bd0)[param_1 * 2];
        local_30 = (uint)(byte)(&DAT_3fcc108c)[uVar6 * 0x1c + param_1 * 0x3e4];
        uVar10 = (uint)*(byte *)(param_2 + 3);
        puVar14 = (uint *)(iVar7 + 0x900 + uVar6 * 0x20);
      }
      goto LAB_40388cb1;
    }
  }
  puVar14 = (uint *)(iVar7 + 0x900);
  if (uVar12 == 0x10) {
    memw();
    memw();
    *(uint *)(iVar7 + 0x81c) = *(uint *)(iVar7 + 0x81c) | 1;
    uVar12 = 2;
  }
  else if (uVar12 == 0x20) {
    memw();
    uVar12 = 1;
    memw();
    *(uint *)(iVar7 + 0x81c) = *(uint *)(iVar7 + 0x81c) | 1;
  }
  else if (uVar12 == 8) {
    memw();
    memw();
    *(uint *)(iVar7 + 0x81c) = *(uint *)(iVar7 + 0x81c) | 1;
    uVar12 = 3;
  }
  else {
    memw();
    memw();
    *(uint *)(iVar7 + 0x81c) = *(uint *)(iVar7 + 0x81c) | 1;
    uVar12 = 0;
  }
LAB_40388cb1:
  memw();
  memw();
  *puVar14 = (uVar10 & 3) << 0x12 | uVar12 | *puVar14 | local_30 << 0x16 | 0x10008000;
  if ((local_30 != 0) || ((bVar1 & 0x7f) == 0)) {
    memw();
    local_24 = 0;
    do {
      memw();
      local_24 = local_24 + 1;
      memw();
      if (200000 < local_24) goto LAB_40388ce5;
      memw();
    } while (-1 < *(int *)(iVar7 + 0x10));
    memw();
    local_24 = 0;
    memw();
    *(uint *)(iVar7 + 0x10) = local_30 << 6 | 0x20;
    do {
      memw();
      local_24 = local_24 + 1;
      memw();
      if (200000 < local_24) break;
      memw();
    } while ((*(uint *)(iVar7 + 0x10) & 0x20) != 0);
  }
LAB_40388ce5:
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2204);
  return 0;
}
