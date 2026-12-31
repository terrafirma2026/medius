/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037c6c FUN_42037c6c */

uint FUN_42037c6c(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  uint local_90;
  uint uStack_8c;
  uint uStack_88;
  int iStack_84;
  uint local_74 [16];
  byte local_34 [16];
  int local_24;

  memw();
  puVar6 = local_74;
  memw();
  local_24 = DAT_3fcb12a0;
  iVar12 = 0xf;
  while( true ) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
    if (iVar12 == 0) break;
    iVar12 = iVar12 + -1;
  }
  uVar8 = 0;
  iStack_84 = 0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0;
  local_34[9] = 0;
  local_34[10] = 0;
  local_34[0xb] = 0;
  local_34[0xc] = 0;
  local_34[0xd] = 0;
  local_34[0xe] = 0;
  local_34[0xf] = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  uVar7 = 0;
  local_90 = 1;
  do {
    bVar1 = (&DAT_3fca7ffc)[uVar8];
    if (bVar1 == 0xfe) {
      if ((param_1 <= uVar8 + 2) ||
         (uVar8 = (uint)(byte)(&DAT_3fca7ffd)[uVar8] + uVar8 + 3, param_1 < uVar8))
      goto LAB_42037cbd;
      uVar8 = uVar8 & 0xffff;
    }
    else {
      uVar10 = bVar1 & 3;
      bVar3 = bVar1 >> 4;
      if (uVar10 == 3) {
        if (param_1 < uVar8 + 5) goto LAB_42037cbd;
        uVar5 = 4;
LAB_42037d01:
        uVar8 = uVar8 + 1 & 0xffff;
        uVar9 = 0;
        uVar4 = uVar5 * 8 - 8 >> 3;
        pbVar11 = &DAT_3fca7ffc + uVar8;
        uVar10 = 0;
        while( true ) {
          bVar2 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          uVar10 = uVar10 | (uint)bVar2 << 0x20 - (0x20 - (uVar9 & 0x1f));
          uVar9 = uVar9 + 8;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
        }
      }
      else {
        if (param_1 < uVar8 + 1 + uVar10) goto LAB_42037cbd;
        uVar5 = uVar10;
        if ((bVar1 & 3) != 0) goto LAB_42037d01;
        uVar8 = uVar8 + 1 & 0xffff;
      }
      uVar8 = uVar5 + uVar8 & 0xffff;
      if ((bVar1 >> 2 & 3) == 1) {
        if (bVar3 == 7) {
          uStack_8c = uVar10;
        }
        else if (bVar3 == 9) {
          uStack_88 = uVar10;
        }
        else if (bVar3 == 8) {
          uVar7 = uVar10 & 0xff;
          iStack_84 = 1;
        }
        else if ((byte)(bVar3 - 10) < 2) goto LAB_42037cbd;
      }
      else if (((bVar1 >> 2 & 3) == 0) && (bVar3 == 8)) {
        if (local_90 == 0) {
          uVar10 = 0;
        }
        else {
          pbVar11 = local_34;
          uVar10 = 0;
          do {
            if (*pbVar11 == uVar7) {
              if (uVar10 != local_90) goto LAB_42037da8;
              break;
            }
            uVar10 = uVar10 + 1 & 0xff;
            pbVar11 = pbVar11 + 1;
          } while (uVar10 != local_90);
          if (local_90 == 0x10) goto LAB_42037cbd;
        }
        local_34[local_90] = (byte)uVar7;
        local_74[local_90] = 0;
        local_90 = local_90 + 1 & 0xff;
LAB_42037da8:
        if ((((int)((ulonglong)uStack_8c * (ulonglong)uStack_88 >> 0x20) != 0) ||
            (0x2000 < uStack_8c * uStack_88)) ||
           (uVar5 = local_74[uVar10] + uStack_8c * uStack_88, local_74[uVar10] = uVar5,
           0x2000 < uVar5)) goto LAB_42037cbd;
      }
    }
  } while (uVar8 < param_1);
  if (local_90 != 0) {
    uVar7 = local_90 * 4 - 4 >> 2;
    puVar6 = local_74;
    uVar8 = 0;
    while( true ) {
      uVar10 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar8 = (uVar8 < uVar10) * uVar10 + (uVar8 >= uVar10) * uVar8;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
    }
    if ((uVar8 != 0) && (uVar7 = (uVar8 + 7 >> 3) + iStack_84, uVar7 < 0x10000)) {
      uVar7 = uVar7 & 0xffff;
      goto LAB_42037e15;
    }
  }
LAB_42037cbd:
  uVar7 = 0;
LAB_42037e15:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar7;
}
