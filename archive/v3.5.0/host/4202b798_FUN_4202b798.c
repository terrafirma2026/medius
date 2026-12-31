/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b798 FUN_4202b798 */

uint FUN_4202b798(int param_1)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint local_30;
  uint local_28;
  uint local_24;

  uVar12 = 0;
  memset(&DAT_3fcb1d44 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc,0,0x3dc);
  uVar12 = uVar12 & 0xffffcfff;
  FUN_4202ace0(param_1);
  iVar5 = *(int *)(param_1 + 8);
  memw();
  memw();
  uVar6 = *(undefined4 *)(iVar5 + 0x44);
  memw();
  uVar7 = *(uint *)(iVar5 + 0x48);
  memw();
  uVar10 = *(uint *)(iVar5 + 0x4c);
  memw();
  uVar9 = *(uint *)(iVar5 + 0x50);
  iVar4 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc;
  *(undefined4 *)(&DAT_3fcb1d48 + iVar4) = *(undefined4 *)(iVar5 + 0x40);
  *(int *)(&DAT_3fcb1d54 + iVar4) =
       (int)(CONCAT44(*(uint *)(&DAT_3fcb1d54 + iVar4) >> 0x1a,
                      ((1 << 0x20 - (0x20 - ((uVar10 & 0xf) + 0xb))) + -1) * 0x40) >> 6);
  *(uint *)(&DAT_3fcb1d58 + iVar4) =
       (1 << 0x20 - (0x20 - ((uVar10 >> 4 & 7) + 4))) - 1U & 0xffff | (uVar10 >> 8 & 1) << 0xb |
       (uVar10 >> 0x10) << 0xc | (uVar10 >> 0xf & 1) << 0x1c | (uVar9 >> 0x19 & 1) << 0x1d |
       *(uint *)(&DAT_3fcb1d58 + iVar4) & 0xc0000000;
  *(undefined4 *)(&DAT_3fcb1d4c + iVar4) = uVar6;
  *(ushort *)(&DAT_3fcb1d5c + iVar4) =
       (ushort)((uVar9 & 0xf) << 4) | (ushort)(uVar9 >> 0x1a) & 0xf |
       (ushort)((uVar9 >> 0x1e & 1) << 8) | (ushort)((uVar9 >> 4 & 1) << 9) |
       (ushort)((uVar9 >> 6 & 1) << 10) | (ushort)((uVar9 >> 0xe & 3) << 0xb) |
       (ushort)((uVar9 >> 0xc & 1) << 0xd) | (ushort)((uVar9 >> 0xb & 1) << 0xe) |
       (ushort)((uVar9 >> 10 & 1) << 0xf);
  *(int *)(&DAT_3fcb1d50 + iVar4) =
       (int)(CONCAT44(*(uint *)(&DAT_3fcb1d50 + iVar4) >> 0x1e,
                      (uVar7 & 0x1f | (uVar7 >> 0x13 & 1) << 5 | ((uVar7 >> 0xe & 0xf) + 1) * 0x40 |
                       ((uVar7 & 0x7ffffff) >> 6 & 3) << 0xb | ((uVar7 & 0x7ffffff) >> 8 & 3) << 0xd
                       | ((uVar7 & 0x7ffffff) >> 10 & 0xf) << 0xf | (uVar7 >> 0x16 & 3) << 0x14 |
                       (uVar7 >> 0x18 & 3) << 0x17 | (uVar7 >> 0x1a & 0x1f) << 0x19) << 2) >> 2);
  uVar12 = uVar12 & 0xffffcfff;
  FUN_4202ad60(iVar5,&DAT_3fcb1d60 + iVar4);
  uVar7 = (uint)*(byte *)(param_1 + 0xc);
  iVar4 = uVar7 * 0x20;
  if ((&DAT_3fcb1d61)[uVar7 * 0x3dc] == '\0') {
    (&DAT_3fcb1d61)[uVar7 * 0x3dc] = 8;
  }
  iVar5 = uVar7 * 0x3dc;
  if (*(int *)(&DAT_3fcb1d9c + iVar5) == 0) {
    *(uint *)(&DAT_3fcb1d9c + iVar5) = *(uint *)(&DAT_3fcb1d58 + iVar5) >> 0xc & 0xffff;
  }
  if ((*(uint *)(&DAT_3fcb1d50 + uVar7 * 0x3dc) >> 6 & 0x1f) != 0) {
    uVar9 = 0;
    do {
      uVar12 = uVar12 & 0xffffcfff;
      uVar6 = FUN_4202c684(0);
      *(undefined4 *)(&DAT_3fcb1db0 + uVar9 * 0x38 + iVar4 * 0x20 + uVar7 * -0x24) = uVar6;
      uVar7 = (uint)*(byte *)(param_1 + 0xc);
      uVar9 = uVar9 + 1;
      iVar4 = uVar7 * 0x20;
    } while ((uVar9 & 0xff) < (*(uint *)(&DAT_3fcb1d50 + uVar7 * 0x3dc) >> 6 & 0x1f));
  }
  iVar5 = iVar4 * 0x20 + uVar7 * -0x24;
  if ((*(uint *)(&DAT_3fcb1d50 + iVar5) >> 3 & 3) != 2) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(uint *)(&DAT_3fcb1d9c + iVar5) <
      (uint)*(ushort *)(&DAT_3fcb1d88 + iVar5) + (uint)*(ushort *)(&DAT_3fcb1d8a + iVar5) +
      (uint)*(ushort *)(&DAT_3fcb1d8c + iVar5)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar8 = *(uint **)(param_1 + 8);
  uVar9 = *(uint *)(&DAT_3fcb1d94 + iVar5);
  memw();
  memw();
  puVar8[2] = puVar8[2] & 0xfffffffe;
  memw();
  puVar8[0xe] = uVar9;
  cVar1 = (&DAT_3fcb1d60)[iVar5];
  if (cVar1 == '\0') {
    memw();
    memw();
    puVar8[3] = puVar8[3] | 0x40;
  }
  else {
    if ((*(uint *)(&DAT_3fcb1d50 + iVar5) >> 0xb & 3) == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    memw();
    uVar9 = puVar8[3];
    if (cVar1 == '\x01') {
      uVar10 = uVar9 & 0xffc5ffa7;
      if ((&DAT_3fcb1d61)[iVar5] == '\x10') {
        uVar10 = uVar9 & 0xffc5ffa7 | 8;
      }
    }
    else if (cVar1 == '\x02') {
      uVar10 = uVar9 & 0xffc5ff37 | 0x10;
    }
    else {
      uVar10 = uVar9 & 0xffc5ffbf;
    }
    memw();
    puVar8[3] = uVar10;
  }
  memw();
  local_30 = 0;
  do {
    memw();
    local_30 = local_30 + 1;
    memw();
    if (200000 < local_30) goto LAB_4202bb0e;
    memw();
  } while (-1 < (int)puVar8[4]);
  memw();
  local_30 = 0;
  memw();
  uVar7 = *(uint *)(&DAT_3fcb1d48 + iVar4 * 0x20 + uVar7 * -0x24);
  memw();
  puVar8[4] = puVar8[4] | 1;
  if (uVar7 < 0x4f54420a) {
    do {
      memw();
      local_30 = local_30 + 1;
      memw();
      if (200000 < local_30) break;
      memw();
    } while ((puVar8[4] & 1) != 0);
  }
  else {
    do {
      memw();
      local_30 = local_30 + 1;
      memw();
      if (200000 < local_30) goto LAB_4202bb0e;
      memw();
    } while ((puVar8[4] & 0x20000000) == 0);
    memw();
    memw();
    puVar8[4] = puVar8[4] & 0xfffffffe;
    memw();
    memw();
    puVar8[4] = puVar8[4] | 0x20000000;
  }
LAB_4202bb0e:
  memw();
  memw();
  puVar8[3] = puVar8[3] & 0x9fffffff;
  memw();
  memw();
  puVar8[3] = puVar8[3] | 0x20000000;
  memw();
  uVar7 = puVar8[5];
  while ((uVar7 & 1) == 0) {
    uVar12 = uVar12 & 0xffffcfff;
    FUN_4202c904(10);
    puVar8 = *(uint **)(param_1 + 8);
    memw();
    uVar7 = puVar8[5];
  }
  memw();
  uVar7 = (uint)*(byte *)(param_1 + 0xc);
  iVar4 = uVar7 * 0x3dc;
  uVar9 = (uint)*(ushort *)(&DAT_3fcb1d88 + iVar4);
  if ((puVar8[9] & 0xffff) < uVar9) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memw();
  uVar2 = *(ushort *)(&DAT_3fcb1d8a + iVar4);
  if (puVar8[10] >> 0x10 < (uint)uVar2) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memw();
  uVar3 = *(ushort *)(&DAT_3fcb1d8c + iVar4);
  if (puVar8[0x40] >> 0x10 < (uint)uVar3) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memw();
  uVar10 = *(uint *)(&DAT_3fcb1d88 + uVar7 * 0x3dc);
  memw();
  *puVar8 = *puVar8 & 0xffffffbf;
  memw();
  memw();
  *puVar8 = *puVar8 & 0xffffff7f;
  memw();
  memw();
  puVar8[3] = puVar8[3] | 7;
  memw();
  puVar8[0x380] = 0;
  puVar11 = puVar8 + 0x100;
  memw();
  memw();
  *puVar11 = *puVar11 & 0xfffffffb;
  memw();
  memw();
  *puVar11 = *puVar11 & 0xfffffffc;
  if ((&DAT_3fcb1d60)[iVar4] == '\0') {
    *(undefined1 *)(param_1 + 0x14) = 2;
    memw();
    memw();
    *puVar11 = *puVar11 | 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x14) = 3;
    memw();
    memw();
    *puVar11 = *puVar11;
  }
  if (0x4f54292a < *(uint *)(&DAT_3fcb1d48 + uVar7 * 0x3dc)) {
    memw();
    memw();
    puVar8[0x101] = puVar8[0x101] | 0x10000;
  }
  uVar7 = *(uint *)(&DAT_3fcb1d50 + uVar7 * 0x3dc) >> 6 & 0x1f;
  if (uVar7 != 0) {
    uVar7 = uVar7 - 1 & 0xff;
    puVar11 = puVar8 + 0x140;
    while( true ) {
      memw();
      puVar11[2] = 0xffffffff;
      memw();
      puVar11[3] = 0;
      puVar11 = puVar11 + 8;
      if (uVar7 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
      uVar7 = uVar7 - 1;
    }
  }
  memw();
  puVar8[6] = 0;
  memw();
  puVar8[5] = 0xffffffff;
  memw();
  puVar8[9] = uVar9;
  memw();
  puVar8[10] = uVar10;
  memw();
  puVar8[0x40] = (uint)uVar3 << 0x10 | uVar9 + uVar2;
  memw();
  local_24 = 0;
  do {
    memw();
    local_24 = local_24 + 1;
    memw();
    if (200000 < local_24) goto LAB_4202bcc8;
    memw();
  } while (-1 < (int)puVar8[4]);
  memw();
  local_24 = 0;
  memw();
  puVar8[4] = 0x420;
  do {
    memw();
    local_24 = local_24 + 1;
    memw();
    if (200000 < local_24) break;
    memw();
  } while ((puVar8[4] & 0x20) != 0);
LAB_4202bcc8:
  memw();
  local_28 = 0;
  do {
    memw();
    local_28 = local_28 + 1;
    memw();
    if (200000 < local_28) goto LAB_4202bd20;
    memw();
  } while (-1 < (int)puVar8[4]);
  memw();
  local_28 = 0;
  memw();
  puVar8[4] = 0x10;
  do {
    memw();
    local_28 = local_28 + 1;
    memw();
    if (200000 < local_28) goto LAB_4202bd20;
    memw();
    uVar12 = puVar8[4] & 0x10;
  } while ((puVar8[4] & 0x10) != 0);
LAB_4202bd5c:
  memw();
  memw();
  puVar8[2] = puVar8[2] & 0xffffffe1;
  memw();
  memw();
  puVar8[2] = puVar8[2] | 0xe;
  memw();
  memw();
  puVar8[2] = puVar8[2] | 0x20;
  memw();
  memw();
  puVar8[6] = puVar8[6] | 0x23000000;
  memw();
  memw();
  uVar7 = puVar8[0x110];
  memw();
  memw();
  memw();
  memw();
  if ((uVar7 & 0x1000) == 0) {
    memw();
    memw();
    puVar8[0x110] = uVar7 & 0xffffffd1 | 0x1000;
  }
  memw();
  FUN_4202c904(200);
  memw();
  memw();
  *(uint *)(*(int *)(param_1 + 8) + 8) = *(uint *)(*(int *)(param_1 + 8) + 8) | 1;
  return uVar12;
LAB_4202bd20:
  uVar12 = 0xffffffff;
  goto LAB_4202bd5c;
}
