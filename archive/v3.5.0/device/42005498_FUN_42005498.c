/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005498 FUN_42005498 */

uint FUN_42005498(uint param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;

  uVar1 = 0;
  if (((param_3 == 0) || (uVar1 = param_3 + 3U & 0xfffffffc, param_1 == 0)) ||
     (uVar7 = *(uint *)(param_1 + 0x10), (uint)(1 << 0x20 - (0x20 - (uVar7 >> 8 & 0x1f))) <= uVar1))
  {
    if (param_2 + 0x10 == 0) {
      return 0;
    }
    if ((param_2 - 1 & param_2) == 0) {
      return 0;
    }
  }
  else {
    uVar1 = (uint)(uVar1 < 0xc) * 0xc + (uVar1 >= 0xc) * uVar1;
    iVar13 = uVar1 + param_2 + 0x10;
    if (iVar13 == 0) {
      if (param_2 < 5) goto LAB_420054f2;
      return 0;
    }
    if ((param_2 & param_2 - 1) == 0) {
      uVar3 = -param_2 & iVar13 + (param_2 - 1);
      if ((uint)(1 << 0x20 - (0x20 - (uVar7 >> 8 & 0x1f))) <= uVar3) goto LAB_420054ec;
      uVar9 = uVar1;
      if (param_2 < 5) goto LAB_42005500;
      uVar9 = (uint)(uVar3 < 0xc) * 0xc + (uVar3 >= 0xc) * uVar3;
      goto LAB_42005500;
    }
  }
LAB_420054de:
  uVar15 = FUN_40396858(0,0,0);
  uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
  param_1 = (uint)uVar15;
LAB_420054ec:
  if (4 < param_2) {
    return 0;
  }
LAB_420054f2:
  uVar9 = uVar1;
LAB_42005500:
  uVar3 = uVar7 >> 0x17 & 0xff;
  if (uVar9 < uVar3) {
LAB_42005534:
    uVar3 = (int)uVar9 / (int)(uVar3 / (uVar7 >> 0xe & 0x3f));
    uVar12 = 0;
  }
  else {
    uVar10 = uVar7 >> 0x14 & 7;
    uVar6 = 1 << 0x20 - (0x20 - (-uVar10 - (LZCOUNT(uVar9) + -0x1f) & 0x1f));
    uVar12 = uVar6 - 1 & uVar6;
    if ((uVar6 - 1 & uVar6) != 0) goto LAB_420054de;
    uVar9 = (uVar9 - 1) + uVar6 & -uVar6;
    if (uVar9 < uVar3) goto LAB_42005534;
    iVar13 = -1;
    if (uVar9 != 0) {
      uVar12 = -(LZCOUNT(uVar9) + -0x20);
      iVar13 = -(LZCOUNT(uVar9) + -0x1f);
    }
    uVar3 = uVar9 >> (iVar13 - uVar10 & 0x1f) ^ 1 << 0x20 - (0x20 - (uVar7 >> 0x14 & 7));
    uVar12 = uVar12 - (uVar7 >> 5 & 7);
  }
  if ((int)(uVar7 & 0x1f) <= (int)uVar12) {
    return 0;
  }
  iVar13 = *(int *)(param_1 + 0x1c);
  uVar6 = *(uint *)(uVar12 * 4 + iVar13);
  uVar3 = -1 << 0x20 - (0x20 - (uVar3 & 0x1f));
  uVar10 = uVar3 & uVar6;
  if ((uVar3 & uVar6) == 0) {
    uVar12 = -1 << 0x20 - (0x20 - (uVar12 + 1 & 0x1f));
    uVar3 = uVar12 & *(uint *)(param_1 + 0x18);
    if ((uVar12 & *(uint *)(param_1 + 0x18)) == 0) {
      return uVar3;
    }
    uVar12 = -(LZCOUNT(-uVar3 & uVar3) + -0x1f);
    uVar10 = *(uint *)((uVar12 & 0xffff) * 4 + iVar13);
    if (uVar10 == 0) goto LAB_420054de;
  }
  iVar14 = *(int *)(param_1 + 0x20);
  uVar3 = -(LZCOUNT(-uVar10 & uVar10) + -0x1f);
  uVar7 = *(uint *)(((uVar7 >> 0xe & 0x3f) * uVar12 + uVar3) * 4 + iVar14);
  if (uVar7 == 0) {
    return 0;
  }
  if (uVar9 <= (*(uint *)(uVar7 + 4) & 0xfffffffc)) {
    iVar4 = *(int *)(uVar7 + 0xc);
    uVar9 = *(uint *)(uVar7 + 8);
    if ((iVar4 != 0) && (uVar9 != 0)) {
      *(int *)(uVar9 + 0xc) = iVar4;
      *(uint *)(iVar4 + 8) = uVar9;
      puVar5 = (uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar12 + uVar3) * 4 + iVar14);
      if ((uVar7 == *puVar5) &&
         ((*puVar5 = uVar9, uVar9 == param_1 &&
          (puVar5 = (uint *)(uVar12 * 4 + iVar13), uVar9 = *puVar5,
          uVar9 = 1 << 0x20 - (0x20 - (uVar3 & 0x1f)) & uVar9 ^ uVar9, *puVar5 = uVar9, uVar9 == 0))
         )) {
        *(uint *)(param_1 + 0x18) =
             1 << 0x20 - (0x20 - (uVar12 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
             *(uint *)(param_1 + 0x18);
      }
      uVar12 = uVar7 + 8;
      uVar3 = param_2 - 1;
      uVar9 = uVar12 + uVar3 & -param_2;
      if ((param_2 & uVar3) == 0) {
        param_4 = param_4 + 3 & 0xfffffffc;
        uVar10 = param_4 + 0x10;
        uVar6 = uVar9 - uVar12;
        if ((uVar12 == uVar9) || (uVar10 <= uVar6)) {
          if (uVar6 != 0) goto LAB_42005688;
          if (param_4 == 0) goto LAB_42005680;
          if (4 < param_2) goto LAB_42005670;
LAB_42005682:
          uVar3 = *(uint *)(uVar7 + 4);
        }
        else {
LAB_42005670:
          uVar6 = uVar10 - uVar6;
          uVar6 = ((uVar6 < param_2) * param_2 + (uVar6 >= param_2) * uVar6 + uVar9 + uVar3 &
                  -param_2) - uVar12;
LAB_42005680:
          if (uVar6 == 0) goto LAB_42005682;
LAB_42005688:
          if (uVar6 < uVar10) goto LAB_420054de;
          uVar3 = *(uint *)(uVar7 + 4);
          iVar4 = uVar6 - param_4;
          param_2 = uVar3 & 0xfffffffc;
          if (iVar4 + 0x10U <= param_2) {
            uVar9 = uVar7 + iVar4;
            param_2 = (param_2 + param_4) - uVar6;
            if (uVar9 + 8 != (uVar9 + 0xb & 0xfffffffc)) goto LAB_420054de;
            param_4 = 0xb;
            *(uint *)(uVar9 + 4) = *(uint *)(uVar9 + 4) & 3 | param_2;
            if ((param_2 & 0xfffffffc) < 0xc) goto LAB_420054de;
            *(uint *)(uVar7 + 4) = *(uint *)(uVar7 + 4) & 3 | iVar4 - 4U;
            puVar5 = (uint *)((*(uint *)(uVar9 + 4) & 0xfffffffc) + uVar9 + 8);
            if (*(uint *)(uVar9 + 4) < 4) goto LAB_420054de;
            *puVar5 = *puVar5 | 2;
            uVar3 = *(uint *)(uVar9 + 4);
            puVar5[-1] = uVar9;
            *(uint *)(uVar9 + 4) = uVar3 | 3;
            uVar3 = *(uint *)(uVar7 + 4) & 0xfffffffc;
            if (*(uint *)(uVar7 + 4) < 4) goto LAB_420054de;
            *(uint *)(uVar12 + uVar3 + -4) = uVar7;
            uVar6 = *(uint *)(param_1 + 0x10);
            uVar10 = uVar6 >> 0x17 & 0xff;
            uVar11 = uVar6 >> 0xe & 0x3f;
            if (uVar3 < uVar10) {
              uVar3 = (int)uVar3 / (int)(uVar10 / uVar11);
              uVar10 = 0;
              uVar6 = uVar3;
            }
            else {
              param_4 = uVar6 >> 0x14 & 7;
              uVar10 = -(uVar6 >> 5 & 7) - (LZCOUNT(uVar3) + -0x20);
              param_2 = -param_4 - (LZCOUNT(uVar3) + -0x1f);
              uVar3 = uVar3 >> (param_2 & 0x1f) ^ 1 << 0x20 - (0x20 - (uVar6 >> 0x14 & 7));
              uVar6 = uVar10 * uVar11 + uVar3;
            }
            iVar4 = *(int *)(uVar6 * 4 + iVar14);
            if (iVar4 == 0) goto LAB_420054de;
            *(int *)(uVar7 + 8) = iVar4;
            *(uint *)(uVar7 + 0xc) = param_1;
            *(uint *)(iVar4 + 0xc) = uVar7;
            if (uVar12 != (uVar7 + 0xb & 0xfffffffc)) goto LAB_420054de;
            uVar12 = *(uint *)(param_1 + 0x18);
            param_4 = 1 << 0x20 - (0x20 - (uVar10 & 0x1f));
            *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar10 + uVar3) * 4 + iVar14) =
                 uVar7;
            *(uint *)(param_1 + 0x18) = uVar12 | param_4;
            puVar5 = (uint *)(uVar10 * 4 + iVar13);
            *puVar5 = *puVar5 | 1 << 0x20 - (0x20 - (uVar3 & 0x1f));
            uVar3 = *(uint *)(uVar9 + 4);
            uVar7 = uVar9;
          }
        }
        if ((uVar3 & 1) != 0) {
          uVar12 = uVar3 & 0xfffffffc;
          uVar9 = uVar7 + 8;
          if (uVar1 + 0x10 <= uVar12) {
            uVar3 = (uVar1 - 4) + uVar9;
            param_4 = uVar12 - (uVar1 + 4);
            if (((uVar3 + 8 != (uVar3 + 0xb & 0xfffffffc)) || (uVar12 != uVar1 + 4 + param_4)) ||
               (*(uint *)(uVar3 + 4) = *(uint *)(uVar3 + 4) & 3 | param_4,
               (param_4 & 0xfffffffc) < 0xc)) goto LAB_420054de;
            *(uint *)(uVar7 + 4) = *(uint *)(uVar7 + 4) & 3 | uVar1;
            puVar5 = (uint *)((*(uint *)(uVar3 + 4) & 0xfffffffc) + uVar3 + 8);
            if (*(uint *)(uVar3 + 4) < 4) goto LAB_420054de;
            *puVar5 = *puVar5 | 2;
            uVar12 = *(uint *)(uVar3 + 4);
            puVar5[-1] = uVar3;
            *(uint *)(uVar3 + 4) = uVar12 | 1;
            if (*(uint *)(uVar7 + 4) < 4) goto LAB_420054de;
            *(uint *)((*(uint *)(uVar7 + 4) & 0xfffffffc) + uVar9 + -4) = uVar7;
            *(uint *)(uVar3 + 4) = uVar12 | 3;
            uVar10 = *(uint *)(param_1 + 0x10);
            uVar12 = uVar12 & 0xfffffffc;
            uVar6 = uVar10 >> 0x17 & 0xff;
            uVar11 = uVar10 >> 0xe & 0x3f;
            if (uVar12 < uVar6) {
              uVar12 = (int)uVar12 / (int)(uVar6 / uVar11);
              uVar8 = 0;
              uVar6 = uVar12;
            }
            else {
              if (uVar12 == 0) {
                iVar2 = -1;
                iVar4 = 0;
              }
              else {
                iVar4 = -(LZCOUNT(uVar12) + -0x20);
                iVar2 = -(LZCOUNT(uVar12) + -0x1f);
              }
              uVar1 = uVar10 >> 0x14 & 7;
              uVar8 = iVar4 - (uVar10 >> 5 & 7);
              param_4 = iVar2 - uVar1;
              uVar12 = uVar12 >> (param_4 & 0x1f) ^ 1 << 0x20 - (0x20 - (uVar10 >> 0x14 & 7));
              uVar6 = uVar8 * uVar11 + uVar12;
            }
            iVar4 = *(int *)(uVar6 * 4 + iVar14);
            if (iVar4 == 0) goto LAB_420054de;
            *(int *)(uVar3 + 8) = iVar4;
            *(uint *)(uVar3 + 0xc) = param_1;
            *(uint *)(iVar4 + 0xc) = uVar3;
            uVar6 = *(uint *)(param_1 + 0x18);
            *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar8 + uVar12) * 4 + iVar14) =
                 uVar3;
            *(uint *)(param_1 + 0x18) = uVar6 | 1 << 0x20 - (0x20 - (uVar8 & 0x1f));
            puVar5 = (uint *)(uVar8 * 4 + iVar13);
            param_4 = 1 << 0x20 - (0x20 - (uVar12 & 0x1f));
            *puVar5 = *puVar5 | param_4;
            uVar3 = *(uint *)(uVar7 + 4);
            uVar12 = uVar3 & 0xfffffffc;
          }
          iVar13 = uVar7 + 4 + uVar12;
          if (3 < uVar3) {
            *(uint *)(iVar13 + 4) = *(uint *)(iVar13 + 4) & 0xfffffffd;
            *(uint *)(uVar7 + 4) = *(uint *)(uVar7 + 4) & 0xfffffffe;
            return uVar9;
          }
        }
      }
    }
  }
  goto LAB_420054de;
}
