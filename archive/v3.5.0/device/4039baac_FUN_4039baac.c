/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039baac FUN_4039baac */

undefined4
FUN_4039baac(uint param_1,byte *param_2,uint param_3,void *param_4,undefined4 *param_5,
            undefined2 *param_6)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  size_t __n;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined *__src;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uStack_38;

  uVar16 = 0;
  *param_5 = param_2;
  *param_6 = (short)param_3;
  if (5 < param_1) {
    return 0;
  }
  if (DAT_3fcc5714 != '\0') {
    uVar16 = 0;
    iVar17 = FUN_4039b70c(9,(&DAT_3fcca490)[param_1] & 0xf,1,param_2,param_3);
    if (iVar17 != 0) {
      return 1;
    }
  }
  uVar12 = (uint)DAT_3fcc7792;
  if (uVar12 == 0) {
    return 0;
  }
  bVar1 = (&DAT_3fcca490)[param_1];
  pbVar6 = &DAT_3fcc69a5;
  puVar9 = &DAT_3fcc6990;
  uStack_38 = 0xffffffff;
  uVar8 = 1;
  iVar17 = -1;
  do {
    cVar2 = (char)puVar9[1];
    bVar3 = *(byte *)((int)puVar9 + 3);
    uVar11 = (uint)(byte)puVar9[2];
    if (((*puVar9 == (bVar1 & 0xf)) && (iVar18 = 2, cVar2 == '\t')) ||
       ((*puVar9 == 0xffff && (iVar18 = 1, cVar2 == '\t')))) {
LAB_4039bb5c:
      if ((1 < bVar3) || (0x10 < uVar11)) goto LAB_4039bbc4;
      if (uVar11 == 0) {
        iVar10 = 0;
      }
      else {
        if ((param_3 < uVar11) || (param_2 == (byte *)0x0)) goto LAB_4039bbc4;
        pbVar15 = (byte *)((int)puVar9 + 5);
        pbVar13 = pbVar6;
        pbVar14 = param_2;
        uVar19 = uVar11;
        do {
          uVar19 = uVar19 - 1;
          if (*pbVar15 != (*pbVar14 & *pbVar13)) goto LAB_4039bbc4;
          pbVar14 = pbVar14 + 1;
          pbVar13 = pbVar13 + 1;
          pbVar15 = pbVar15 + 1;
        } while (uVar19 != 0 && !(bool)((byte)(uVar16 >> 4) & 1));
        iVar10 = 0;
        pbVar13 = pbVar6;
        do {
          bVar4 = *pbVar13;
          pbVar13 = pbVar13 + 1;
          uVar16 = uVar16 & 0xffffcfff;
          iVar7 = __popcountsi2(bVar4);
          iVar10 = iVar10 + iVar7;
        } while (pbVar6 + uVar11 != pbVar13);
        iVar10 = iVar10 * 10;
      }
      iVar18 = iVar18 * 100000 + iVar10 + (uint)bVar3;
    }
    else {
      if (cVar2 == -1) {
        iVar18 = 0;
        goto LAB_4039bb5c;
      }
LAB_4039bbc4:
      iVar18 = -1;
    }
    if (iVar17 < iVar18) {
      uStack_38 = uVar8 - 1;
      iVar17 = iVar18;
    }
    uVar11 = uVar8 & 0xff;
    bVar5 = uVar8 != 0x20;
    uVar8 = uVar8 + 1;
    puVar9 = puVar9 + 0x18;
    pbVar6 = pbVar6 + 0x30;
  } while (uVar11 < uVar12 && bVar5);
  if (uStack_38 == 0xffffffff) {
    return 0;
  }
  if ((&DAT_3fcc69bc)[uStack_38 * 0xc] != -1) {
    (&DAT_3fcc69bc)[uStack_38 * 0xc] = (&DAT_3fcc69bc)[uStack_38 * 0xc] + 1;
  }
  if ((&DAT_3fcc69b5)[uStack_38 * 0x30] == '\0') {
    return 0;
  }
  uStack_38 = uStack_38 & 0xffff;
  __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  memcpy(param_4,param_2,__n);
  uVar16 = (uint)(ushort)(&DAT_3fcc69b8)[uStack_38 * 0x18];
  bVar1 = (&DAT_3fcc69b5)[uStack_38 * 0x30];
  if ((ushort)(&DAT_3fcc69ba)[uStack_38 * 0x18] + uVar16 < 0x801) {
    __src = &DAT_3fcc6f90 + (ushort)(&DAT_3fcc69ba)[uStack_38 * 0x18];
    if (bVar1 == 3) {
LAB_4039bca8:
      if (uVar16 == 0) {
LAB_4039bcfe:
        if (param_3 == 0) {
          return 0;
        }
        __n = 0;
        goto LAB_4039bcf4;
      }
      __n = (uVar16 < 0x40) * uVar16 + (uint)(uVar16 >= 0x40) * 0x40;
      memcpy(param_4,__src,__n);
    }
    else if (bVar1 < 4) {
      if (bVar1 == 1) {
        return 1;
      }
      if (bVar1 == 2) {
LAB_4039bc8c:
        if (uVar16 + (ushort)(&DAT_3fcc69b6)[uStack_38 * 0x18] <= __n) {
          memcpy((void *)((int)param_4 + (uint)(ushort)(&DAT_3fcc69b6)[uStack_38 * 0x18]),__src,
                 uVar16);
        }
      }
    }
    else {
      if (bVar1 == 7) goto LAB_4039bc8c;
      if (bVar1 == 8) goto LAB_4039bca8;
      if (bVar1 == 4) {
        if (uVar16 == 0) goto LAB_4039bcfe;
        __n = (uVar16 < 0x40) * uVar16 + (uint)(uVar16 >= 0x40) * 0x40;
        memcpy(param_4,__src,__n);
      }
    }
  }
  else if (((bVar1 != 2) && (bVar1 != 7)) && (bVar1 == 1)) {
    return 1;
  }
  if ((param_3 == __n) && (iVar17 = memcmp(param_4,param_2,__n), iVar17 == 0)) {
    return 0;
  }
LAB_4039bcf4:
  *param_5 = param_4;
  *param_6 = (short)__n;
  return 0;
}
