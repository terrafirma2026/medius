/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026180 FUN_42026180 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_42026180(uint param_1)

{
  char cVar1;
  ushort *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint local_2c;
  uint local_28;
  uint local_24;

  param_1 = param_1 & 0xff;
  uVar18 = 0;
  memset(&DAT_3fcc1018 + param_1 * 0x3e4,0,0x3e4);
  uVar18 = uVar18 & 0xffffcfff;
  FUN_4038aa28(param_1);
  iVar3 = (&DAT_3fcd7bd0)[param_1 * 2];
  memw();
  memw();
  uVar6 = *(undefined4 *)(iVar3 + 0x44);
  memw();
  uVar5 = *(uint *)(iVar3 + 0x48);
  memw();
  uVar12 = *(uint *)(iVar3 + 0x4c);
  memw();
  uVar7 = *(uint *)(iVar3 + 0x50);
  iVar8 = param_1 * 0x3e4;
  *(undefined4 *)(&DAT_3fcc1024 + iVar8) = *(undefined4 *)(iVar3 + 0x40);
  *(int *)(&DAT_3fcc1030 + iVar8) =
       (int)(CONCAT44(*(uint *)(&DAT_3fcc1030 + iVar8) >> 0x1a,
                      ((1 << 0x20 - (0x20 - ((uVar12 & 0xf) + 0xb))) + -1) * 0x40) >> 6);
  *(int *)(&DAT_3fcc102c + iVar8) =
       (int)(CONCAT44(*(uint *)(&DAT_3fcc102c + iVar8) >> 0x1e,
                      (uVar5 & 0x1f | (uVar5 >> 0x13 & 1) << 5 | ((uVar5 >> 0xe & 0xf) + 1) * 0x40 |
                       ((uVar5 & 0x7ffffff) >> 6 & 3) << 0xb | ((uVar5 & 0x7ffffff) >> 8 & 3) << 0xd
                       | ((uVar5 & 0x7ffffff) >> 10 & 0xf) << 0xf | (uVar5 >> 0x16 & 3) << 0x14 |
                       (uVar5 >> 0x18 & 3) << 0x17 | (uVar5 >> 0x1a & 0x1f) << 0x19) << 2) >> 2);
  *(undefined4 *)(&DAT_3fcc1028 + iVar8) = uVar6;
  *(uint *)(&DAT_3fcc1034 + iVar8) =
       (1 << 0x20 - (0x20 - ((uVar12 >> 4 & 7) + 4))) - 1U & 0xffff | (uVar12 >> 8 & 1) << 0xb |
       (uVar12 >> 0x10) << 0xc | (uVar12 >> 0xf & 1) << 0x1c | (uVar7 >> 0x19 & 1) << 0x1d |
       *(uint *)(&DAT_3fcc1034 + iVar8) & 0xc0000000;
  *(ushort *)(&DAT_3fcc1038 + iVar8) =
       (ushort)((uVar7 & 0xf) << 4) | (ushort)(uVar7 >> 0x1a) & 0xf |
       (ushort)((uVar7 >> 0x1e & 1) << 8) | (ushort)((uVar7 >> 4 & 1) << 9) |
       (ushort)((uVar7 >> 6 & 1) << 10) | (ushort)((uVar7 >> 0xe & 3) << 0xb) |
       (ushort)((uVar7 >> 0xc & 1) << 0xd) | (ushort)((uVar7 >> 0xb & 1) << 0xe) |
       (ushort)((uVar7 >> 10 & 1) << 0xf);
  uVar18 = uVar18 & 0xffffcfff;
  FUN_4200bf98(iVar3,&DAT_3fcc103c + param_1 * 0x3e4);
  if ((&DAT_3fcc103d)[iVar8] == '\0') {
    (&DAT_3fcc103d)[iVar8] = 8;
  }
  iVar8 = param_1 * 0x3e4;
  if (*(int *)(&DAT_3fcc1078 + iVar8) == 0) {
    *(uint *)(&DAT_3fcc1078 + iVar8) = *(uint *)(&DAT_3fcc1034 + iVar8) >> 0xc & 0xffff;
  }
  puVar4 = (uint *)(&DAT_3fcd7bd0)[param_1 * 2];
  memw();
  memw();
  puVar4[2] = puVar4[2] & 0xfffffffe;
  memw();
  iVar8 = param_1 * 0x3e4;
  uVar5 = *(uint *)(&DAT_3fcc106c + iVar8);
  memw();
  puVar4[0x201] = puVar4[0x201] | 2;
  memw();
  puVar4[0xe] = uVar5;
  cVar1 = (&DAT_3fcc103c)[iVar8];
  if (cVar1 == '\0') {
    memw();
    memw();
    puVar4[3] = puVar4[3] | 0x40;
  }
  else {
    memw();
    uVar5 = puVar4[3];
    if (cVar1 == '\x01') {
      uVar7 = uVar5 & 0xffc5ffa7;
      if ((&DAT_3fcc103d)[iVar8] == '\x10') {
        uVar7 = uVar5 & 0xffc5ffa7 | 8;
      }
    }
    else if (cVar1 == '\x02') {
      uVar7 = uVar5 & 0xffc5ff37 | 0x10;
    }
    else {
      uVar7 = uVar5 & 0xffc5ffbf;
    }
    memw();
    puVar4[3] = uVar7;
  }
  memw();
  local_2c = 0;
  do {
    memw();
    local_2c = local_2c + 1;
    memw();
    if (200000 < local_2c) goto LAB_42026490;
    memw();
  } while (-1 < (int)puVar4[4]);
  memw();
  local_2c = 0;
  memw();
  uVar5 = *(uint *)(&DAT_3fcc1024 + param_1 * 0x3e4);
  memw();
  puVar4[4] = puVar4[4] | 1;
  if (uVar5 < 0x4f54420a) {
    do {
      memw();
      local_2c = local_2c + 1;
      memw();
      if (200000 < local_2c) break;
      memw();
    } while ((puVar4[4] & 1) != 0);
  }
  else {
    do {
      memw();
      local_2c = local_2c + 1;
      memw();
      if (200000 < local_2c) goto LAB_42026490;
      memw();
    } while ((puVar4[4] & 0x20000000) == 0);
    memw();
    memw();
    puVar4[4] = puVar4[4] & 0xfffffffe;
    memw();
    memw();
    puVar4[4] = puVar4[4] | 0x20000000;
  }
LAB_42026490:
  memw();
  memw();
  puVar4[3] = puVar4[3] & 0x9fffffff;
  memw();
  memw();
  puVar4[3] = puVar4[3] | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  memw();
  uVar5 = puVar4[5];
  while ((uVar5 & 1) != 0) {
    uVar18 = uVar18 & 0xffffcfff;
    FUN_4038aac0(10);
    puVar4 = (uint *)(&DAT_3fcd7bd0)[param_1 * 2];
    memw();
    uVar5 = puVar4[5];
  }
  puVar13 = puVar4 + 0x200;
  memw();
  if ((puVar4[9] & 0xffff) < (uint)*(ushort *)(&DAT_3fcc1040 + param_1 * 0x3e4)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memw();
  uVar5 = puVar4[10];
  puVar2 = (ushort *)(&DAT_3fcc1042 + param_1 * 0x3e4);
  iVar8 = 0;
  puVar15 = puVar2;
  while( true ) {
    if (uVar5 >> 0x10 < (uint)*puVar15) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    puVar15 = puVar15 + 1;
    if (iVar8 + 1 == (*(uint *)(&DAT_3fcc1038 + param_1 * 0x3e4) & 0xf) + 1) break;
    memw();
    uVar5 = puVar4[iVar8 + 0x41];
    iVar8 = iVar8 + 1;
  }
  if ((&DAT_3fcc1074)[param_1 * 0x3e4] != '\0') {
    memw();
    memw();
    *puVar4 = *puVar4 | 0x40;
    memw();
    memw();
    *puVar4 = *puVar4 | 0x80;
  }
  memw();
  iVar8 = 0;
  memw();
  puVar4[3] = puVar4[3] | 7;
  iVar3 = 0xe;
  while( true ) {
    memw();
    puVar4[iVar8 + 0x41] = 0;
    iVar8 = iVar8 + 1;
    if (iVar3 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  memw();
  puVar4[0x380] = 0;
  memw();
  memw();
  *puVar13 = *puVar13 & 0xfffffffc;
  iVar8 = param_1 * 0x3e4;
  if ((&DAT_3fcc103c)[iVar8] == '\0') {
    uVar18 = uVar18 & 0xffffcfff;
    iVar3 = FUN_4203d814(param_1);
    iVar11 = (&DAT_3fcd7bd0)[param_1 * 2];
    puVar4 = (uint *)(iVar11 + 0x800);
    if (iVar3 == 0) {
      if ((*(uint *)(&DAT_3fcc102c + iVar8) >> 0xb & 3) == 0) {
        memw();
        memw();
        *puVar4 = *puVar4 | 3;
      }
      else {
        memw();
        memw();
        *puVar4 = *puVar4 | 1;
      }
    }
    else {
      memw();
      memw();
      *puVar4 = *puVar4 | 2;
    }
  }
  else {
    if ((*(uint *)(&DAT_3fcc102c + iVar8) >> 0xb & 3) == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar11 = (&DAT_3fcd7bd0)[param_1 * 2];
    memw();
    puVar4 = (uint *)(iVar11 + 0x800);
    memw();
    *puVar13 = *puVar13;
  }
  memw();
  puVar4[4] = 0;
  memw();
  puVar4[5] = 0;
  memw();
  puVar4[7] = 0;
  memw();
  *(undefined4 *)(iVar11 + 0x18) = 0;
  memw();
  *(undefined4 *)(iVar11 + 0x14) = 0xbfffffff;
  cVar1 = (&DAT_3fcc103e)[param_1 * 0x3e4];
  memw();
  *(undefined4 *)(iVar11 + 0x18) = 0x800c3800;
  if (cVar1 == '\0') {
    memw();
    memw();
    *(uint *)(iVar11 + 0x18) = *(uint *)(iVar11 + 0x18) | 0x10;
  }
  else {
    if ((*(uint *)(&DAT_3fcc102c + param_1 * 0x3e4) >> 3 & 3) != 2) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    memw();
    memw();
    *puVar4 = *puVar4 & 0xff7fffff;
    memw();
    memw();
    *(uint *)(iVar11 + 8) = *(uint *)(iVar11 + 8) & 0xffffffe1;
    memw();
    memw();
    *(uint *)(iVar11 + 8) = *(uint *)(iVar11 + 8) | 0x2e;
  }
  memw();
  memw();
  *puVar4 = *puVar4 | 0x1800;
  memw();
  iVar8 = param_1 * 0x3e4;
  uVar12 = (uint)*(ushort *)(&DAT_3fcc1040 + iVar8);
  memw();
  *(uint *)(iVar11 + 0x18) = *(uint *)(iVar11 + 0x18) | 0x8000;
  memw();
  *(uint *)(iVar11 + 0x24) = uVar12;
  uVar9 = *(uint *)(&DAT_3fcc1038 + iVar8);
  uVar7 = *(uint *)(&DAT_3fcc1078 + iVar8);
  uVar14 = 0xffffffff;
  uVar5 = uVar12;
  do {
    memw();
    uVar16 = (uint)*puVar2;
    if ((uVar14 & 0xff) == 0xff) {
      memw();
      *(uint *)(iVar11 + 0x28) = uVar16 << 0x10 | *(uint *)(iVar11 + 0x24);
    }
    else {
      memw();
      uVar10 = (*(uint *)(iVar11 + 0x28) >> 0x10) + *(uint *)(iVar11 + 0x24);
      if (uVar14 != 0) {
        iVar8 = 0;
        uVar17 = uVar14;
        do {
          uVar17 = uVar17 - 1;
          iVar3 = iVar8 * 4;
          memw();
          iVar8 = iVar8 + 1;
          uVar10 = uVar10 + (*(uint *)(iVar3 + iVar11 + 0x104) >> 0x10);
        } while (uVar17 != 0 && !(bool)((byte)(uVar18 >> 4) & 1));
      }
      memw();
      *(uint *)(uVar14 * 4 + iVar11 + 0x104) = uVar16 << 0x10 | uVar10;
    }
    uVar5 = uVar5 + uVar16;
    if (uVar7 < uVar5) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar14 = uVar14 + 1;
    puVar2 = puVar2 + 1;
  } while ((uVar9 & 0xf) != uVar14);
  if ((&DAT_3fcc103c)[param_1 * 0x3e4] == '\0') {
    if (uVar12 < 0x2f) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  else if (uVar12 < 0x9f) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memw();
  local_24 = 0;
  do {
    memw();
    local_24 = local_24 + 1;
    memw();
    if (200000 < local_24) goto LAB_42026784;
    memw();
  } while (-1 < *(int *)(iVar11 + 0x10));
  memw();
  local_24 = 0;
  memw();
  *(undefined4 *)(iVar11 + 0x10) = 0x420;
  do {
    memw();
    local_24 = local_24 + 1;
    memw();
    if (200000 < local_24) break;
    memw();
  } while ((*(uint *)(iVar11 + 0x10) & 0x20) != 0);
LAB_42026784:
  memw();
  local_28 = 0;
  do {
    memw();
    local_28 = local_28 + 1;
    memw();
    if (200000 < local_28) goto LAB_420267d8;
    memw();
  } while (-1 < *(int *)(iVar11 + 0x10));
  memw();
  local_28 = 0;
  memw();
  *(undefined4 *)(iVar11 + 0x10) = 0x10;
  do {
    memw();
    local_28 = local_28 + 1;
    memw();
    if (200000 < local_28) goto LAB_420267d8;
    memw();
    uVar18 = *(uint *)(iVar11 + 0x10) & 0x10;
  } while ((*(uint *)(iVar11 + 0x10) & 0x10) != 0);
LAB_4202680e:
  memw();
  memw();
  *(uint *)(iVar11 + 8) = *(uint *)(iVar11 + 8) | 1;
  memw();
  memw();
  puVar4[1] = puVar4[1] & 0xfffffffd;
  return uVar18;
LAB_420267d8:
  uVar18 = 0xffffffff;
  goto LAB_4202680e;
}
