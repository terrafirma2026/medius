/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e51c FUN_4200e51c */

uint FUN_4200e51c(byte *param_1,ushort *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  uint *puVar15;
  byte *pbVar16;
  uint uVar17;
  ushort *puStack_294;
  uint uStack_290;
  uint uStack_28c;
  uint uStack_284;
  uint *puStack_27c;
  uint local_264 [63];
  uint uStack_168;
  uint local_164 [64];
  byte local_64 [64];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if (param_3 == 0) {
LAB_4200e838:
    uVar3 = local_164[(int)(param_3 - 1) >> 1] + local_164[param_3 >> 1];
    uVar9 = uVar3 >> 1;
    if (uVar3 < local_164[param_3 >> 1]) {
      uVar9 = 0x7fffffff;
    }
    memw();
    memw();
    if (iStack_24 != DAT_3fcb12a0) {
      FUN_403754e0();
    }
    return uVar9;
  }
  uVar9 = param_3 * 2 - 2 >> 1;
  pbVar13 = local_64;
  puVar11 = param_2;
  pbVar16 = param_1;
  while( true ) {
    bVar1 = *pbVar16;
    pbVar16 = pbVar16 + 1;
    *pbVar13 = (byte)(((uint)bVar1 * 4 + *puVar11 + 2) % 1000 >> 2);
    puVar11 = puVar11 + 1;
    pbVar13 = pbVar13 + 1;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
  }
  uStack_284 = 0;
  puVar5 = local_264;
  puStack_294 = param_2;
  puStack_27c = puVar5;
  while( true ) {
    uVar2 = (uint)param_1[uStack_284];
    uStack_290 = (uint)(uStack_284 == 0);
    uVar3 = 0xffffffff;
    uVar17 = 0xffffffff;
    uVar9 = 0;
    uStack_28c = uStack_290;
    while( true ) {
      uVar14 = uVar9 & 0xff;
      if (uVar14 != (uStack_284 & 0xff)) {
        uVar4 = ((uVar2 - param_1[uVar9]) * 4 + 1000) % 1000;
        uVar8 = ((uVar2 - param_1[uVar9]) * -4 + 1000) % 1000;
        if (uVar4 < uVar17) {
          uVar17 = uVar4;
          uStack_290 = uVar14;
        }
        if (uVar8 < uVar3) {
          uVar3 = uVar8;
          uStack_28c = uVar14;
        }
      }
      if (param_3 == uVar9 + 1) break;
      uVar9 = uVar9 + 1;
    }
    uVar17 = (uint)param_1[uStack_290];
    uVar3 = (uint)local_64[uStack_290] * 4;
    if (uVar3 < uVar17 * 4) {
      uVar3 = uVar3 + 1000;
    }
    iVar12 = uVar3 + uVar17 * -4;
    if (iVar12 + 500U < (uint)param_2[uStack_290]) {
      iVar12 = (((param_2[uStack_290] + 499) - iVar12) / 1000) * 1000 + iVar12;
    }
    uVar3 = (uint)param_1[uStack_28c];
    uVar14 = (uint)local_64[uStack_28c] * 4;
    if (uVar14 < uVar3 * 4) {
      uVar14 = uVar14 + 1000;
    }
    iVar6 = uVar14 + uVar3 * -4;
    if (iVar6 + 500U < (uint)param_2[uStack_28c]) {
      iVar6 = (((param_2[uStack_28c] + 499) - iVar6) / 1000) * 1000 + iVar6;
    }
    uVar17 = (uVar2 - uVar17) * 4 + 1000;
    uVar17 = ((uVar17 / 1000) * 1000 + iVar12) - uVar17;
    if ((int)uVar17 < (int)param_4) {
      uVar3 = ((uVar3 - uVar2) * 4 + 1000) % 1000 + iVar6;
      uVar17 = (((param_4 - uVar17) + 999) / 1000) * 1000 + uVar17;
      uVar17 = (uVar3 < uVar17) * uVar3 + (uVar3 >= uVar17) * uVar17;
    }
    uVar14 = 0;
    uVar4 = 0;
    uVar3 = 0;
    while( true ) {
      if ((uStack_284 & 0xff) != (uVar3 & 0xff)) {
        uVar8 = (local_64[uVar3] - uVar2) * 4;
        if ((uint)local_64[uVar3] * 4 + 2 < uVar2 * 4 + 2) {
          uVar8 = uVar8 + 1000;
        }
        if (uVar8 + 500 < uVar17) {
          uVar8 = (((uVar17 + 499) - uVar8) / 1000) * 1000 + uVar8;
        }
        if (uVar8 < param_4) {
          uVar8 = (((param_4 + 999) - uVar8) / 1000) * 1000 + uVar8;
        }
        if (uVar17 < uVar8) {
          uVar10 = uVar8 - uVar17;
        }
        else {
          uVar10 = uVar17 - uVar8;
        }
        if (uVar10 < 0x29) {
          uVar10 = (uint)*puStack_294;
          iVar12 = uVar10 - uVar8;
          if (uVar10 < uVar8) {
            iVar12 = uVar8 - uVar10;
          }
          uVar4 = uVar4 + iVar12;
          uVar14 = uVar14 + 1;
        }
      }
      if (uVar9 == uVar3) break;
      uVar3 = uVar3 + 1;
    }
    uVar3 = 0xffffffff;
    if (uVar14 != 0) {
      uVar3 = uVar4 / uVar14;
    }
    *puStack_27c = uVar3;
    puStack_27c = puStack_27c + 1;
    puStack_294 = puStack_294 + 1;
    if (uStack_284 == uVar9) break;
    uStack_284 = uStack_284 + 1;
  }
  puVar15 = &uStack_168;
  uVar3 = 0;
  do {
    uVar2 = *puVar5;
    iVar12 = (uVar3 - 1 & 0xff) + 1;
    uVar17 = uVar3;
    puVar7 = puVar15;
    if (uVar3 != 0) {
      do {
        if (*puVar7 <= uVar2) {
          uVar2 = *puVar5;
          goto LAB_4200e813;
        }
        puVar7[1] = *puVar7;
        uVar17 = uVar17 - 1;
        puVar7 = puVar7 + -1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      uVar2 = *puVar5;
    }
    uVar17 = 0;
LAB_4200e813:
    local_164[uVar17] = uVar2;
    puVar5 = puVar5 + 1;
    puVar15 = puVar15 + 1;
    if (uVar9 == uVar3) goto LAB_4200e838;
    uVar3 = uVar3 + 1;
  } while( true );
}
