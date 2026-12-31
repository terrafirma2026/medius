/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d59c FUN_4037d59c */

/* WARNING: Removing unreachable block (ram,0x4037d749) */

undefined4
FUN_4037d59c(int *param_1,uint param_2,uint param_3,uint *param_4,uint *param_5,short *param_6)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  bool bVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  short sVar16;
  undefined2 uVar17;
  short sVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  ushort *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  byte *pbVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  code *pcVar36;
  undefined *puVar37;
  byte *pbVar38;
  int *piVar39;
  int *piVar40;
  uint uVar41;
  int *piVar42;
  int iVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  ulonglong uVar47;
  undefined8 uVar48;
  uint uStack_d8;
  uint uStack_c4;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_a8;
  uint uStack_94;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  uint uStack_84;
  uint uStack_80;
  int iStack_7c;
  ushort uStack_60;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if (((param_1 == (int *)0x0) || (param_6 == (short *)0x0 || param_1 == (int *)0x0)) ||
     (iVar19 = *param_1, iVar19 == 0)) {
    uVar6 = 0xffffffff;
    goto LAB_4037f014;
  }
  if (param_1[1] != 2) {
    uVar6 = 0xfffffffb;
    goto LAB_4037f014;
  }
  uVar24 = param_1[0x2a];
  uVar20 = param_1[0x2b];
  iVar33 = (int)param_2 >> 0x1f;
  uStack_bc = uVar24 + param_2;
  iVar43 = (int)param_3 >> 0x1f;
  uStack_c4 = uVar20 + param_3;
  uStack_b8 = ((int)uVar24 >> 0x1f) + iVar33 + (uint)(uStack_bc < uVar24);
  uStack_90 = ((int)uVar20 >> 0x1f) + iVar43 + (uint)(uStack_c4 < uVar20);
  uVar20 = 0;
  FUN_4037c448(param_2,param_3,&uStack_2c,&uStack_30);
  uVar24 = uStack_30;
  uVar11 = param_1[0x14a];
  iVar28 = -(uint)(uStack_30 < uVar11);
  uStack_80 = uStack_30 - uVar11;
  if ((iVar28 < 1) && ((iVar28 != 0 || (uStack_80 < 0x30001)))) {
    if ((iVar28 < -1) || ((iStack_7c = iVar28, iVar28 == -1 && (uStack_80 < 0xfffd0000)))) {
      uStack_80 = 0xfffd0000;
      iStack_7c = -1;
    }
  }
  else {
    uStack_80 = 0x30000;
    iStack_7c = 0;
  }
  if (uStack_30 == 0) {
    uStack_d8 = (uint)(short)param_1[0x147];
    uStack_a8 = (uint)*(short *)((int)param_1 + 0x51a);
    uStack_34 = -uStack_d8;
    uVar8 = (uint)(short)uStack_34;
    uStack_60 = 0;
  }
  else {
    uStack_d8 = (uint)uStack_2c._2_2_;
    uStack_34 = -uStack_d8;
    *(short *)((int)param_1 + 0x51a) = (short)uStack_2c;
    uStack_a8 = (uint)(short)uStack_2c;
    *(short *)(param_1 + 0x147) = uStack_2c._2_2_;
    uVar8 = (uint)(short)uStack_34;
    if (uVar11 == 0) {
      uStack_60 = 0;
    }
    else {
      iVar21 = (int)((ulonglong)((longlong)(int)param_2 * (longlong)param_1[0x148]) >> 0x20);
      uVar12 = param_2 * param_1[0x148];
      uVar5 = uVar11 * uStack_30;
      uVar15 = param_3 * param_1[0x149];
      iVar25 = (int)((ulonglong)((longlong)(int)param_3 * (longlong)param_1[0x149]) >> 0x20);
      iVar13 = (int)((ulonglong)uVar11 * (ulonglong)uStack_30 >> 0x20);
      if ((iVar21 < 1) && ((iVar21 != 0 || (uVar12 == 0)))) {
LAB_4037d6d9:
        uVar12 = uVar12 + uVar15;
        iVar25 = (uint)(uVar12 < uVar15) + iVar21 + iVar25;
        iVar21 = iVar25;
        if (iVar25 < 0) {
          iVar21 = -iVar25;
          if (uVar12 != 0) {
            iVar21 = -iVar25 + -1;
          }
          uVar12 = -uVar12;
        }
      }
      else {
        if ((iVar25 <= 0x7fffffff - iVar21) &&
           ((iVar25 != 0x7fffffff - iVar21 || (uVar15 <= (uVar12 ^ 0xffffffff)))))
        goto LAB_4037d6d9;
        uVar12 = 0xffffffff;
        iVar25 = 0x7fffffff;
        iVar21 = 0x7fffffff;
      }
      uVar20 = uVar20 & 0xffffcfff;
      iVar29 = __udivdi3(uVar12,iVar21,uVar5,iVar13);
      uVar20 = uVar20 & 0xffffcfff;
      uVar47 = __umoddi3(uVar12,iVar21,uVar5,iVar13);
      uVar26 = (uint)uVar47;
      uVar11 = (uint)(uVar47 >> 0x1f);
      uVar12 = iVar29 * 2;
      uVar15 = uVar26 * 2;
      if (CONCAT44((iVar13 - (int)(uVar47 >> 0x20)) - (uint)(uVar5 < uVar26),uVar5 - uVar26) <=
          uVar47) {
        uVar11 = (uVar11 - iVar13) - (uint)(uVar15 < uVar5);
        uVar15 = uVar15 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar11) - (uint)(uVar5 < uVar15);
      uVar12 = uVar12 * 2;
      uVar26 = (uint)(CONCAT44(uVar11,uVar15) >> 0x1f);
      uVar30 = uVar15 * 2;
      if ((uVar41 <= uVar11) && ((uVar41 != uVar11 || (uVar5 - uVar15 <= uVar15)))) {
        uVar26 = (uVar26 - iVar13) - (uint)(uVar30 < uVar5);
        uVar30 = uVar30 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar26) - (uint)(uVar5 < uVar30);
      uVar12 = uVar12 * 2;
      uVar11 = (uint)(CONCAT44(uVar26,uVar30) >> 0x1f);
      uVar15 = uVar30 * 2;
      if ((uVar41 <= uVar26) && ((uVar41 != uVar26 || (uVar5 - uVar30 <= uVar30)))) {
        uVar11 = (uVar11 - iVar13) - (uint)(uVar15 < uVar5);
        uVar15 = uVar15 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar11) - (uint)(uVar5 < uVar15);
      uVar12 = uVar12 * 2;
      uVar26 = (uint)(CONCAT44(uVar11,uVar15) >> 0x1f);
      uVar30 = uVar15 * 2;
      if ((uVar41 <= uVar11) && ((uVar41 != uVar11 || (uVar5 - uVar15 <= uVar15)))) {
        uVar26 = (uVar26 - iVar13) - (uint)(uVar30 < uVar5);
        uVar30 = uVar30 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar26) - (uint)(uVar5 < uVar30);
      uVar12 = uVar12 * 2;
      uVar11 = (uint)(CONCAT44(uVar26,uVar30) >> 0x1f);
      uVar15 = uVar30 * 2;
      if ((uVar41 <= uVar26) && ((uVar41 != uVar26 || (uVar5 - uVar30 <= uVar30)))) {
        uVar11 = (uVar11 - iVar13) - (uint)(uVar15 < uVar5);
        uVar15 = uVar15 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar11) - (uint)(uVar5 < uVar15);
      uVar12 = uVar12 * 2;
      uVar26 = (uint)(CONCAT44(uVar11,uVar15) >> 0x1f);
      uVar30 = uVar15 * 2;
      if ((uVar41 <= uVar11) && ((uVar41 != uVar11 || (uVar5 - uVar15 <= uVar15)))) {
        uVar26 = (uVar26 - iVar13) - (uint)(uVar30 < uVar5);
        uVar30 = uVar30 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar26) - (uint)(uVar5 < uVar30);
      uVar12 = uVar12 * 2;
      uVar11 = (uint)(CONCAT44(uVar26,uVar30) >> 0x1f);
      uVar15 = uVar30 * 2;
      if ((uVar41 <= uVar26) && ((uVar41 != uVar26 || (uVar5 - uVar30 <= uVar30)))) {
        uVar11 = (uVar11 - iVar13) - (uint)(uVar15 < uVar5);
        uVar15 = uVar15 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar11) - (uint)(uVar5 < uVar15);
      uVar12 = uVar12 * 2;
      uVar26 = (uint)(CONCAT44(uVar11,uVar15) >> 0x1f);
      uVar30 = uVar15 * 2;
      if ((uVar41 <= uVar11) && ((uVar41 != uVar11 || (uVar5 - uVar15 <= uVar15)))) {
        uVar26 = (uVar26 - iVar13) - (uint)(uVar30 < uVar5);
        uVar30 = uVar30 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar26) - (uint)(uVar5 < uVar30);
      uVar12 = uVar12 * 2;
      uVar11 = (uint)(CONCAT44(uVar26,uVar30) >> 0x1f);
      uVar15 = uVar30 * 2;
      if ((uVar41 <= uVar26) && ((uVar41 != uVar26 || (uVar5 - uVar30 <= uVar30)))) {
        uVar11 = (uVar11 - iVar13) - (uint)(uVar15 < uVar5);
        uVar15 = uVar15 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar11) - (uint)(uVar5 < uVar15);
      uVar12 = uVar12 * 2;
      uVar26 = (uint)(CONCAT44(uVar11,uVar15) >> 0x1f);
      uVar30 = uVar15 * 2;
      if ((uVar41 <= uVar11) && ((uVar41 != uVar11 || (uVar5 - uVar15 <= uVar15)))) {
        uVar26 = (uVar26 - iVar13) - (uint)(uVar30 < uVar5);
        uVar30 = uVar30 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar26) - (uint)(uVar5 < uVar30);
      uVar12 = uVar12 * 2;
      uVar11 = (uint)(CONCAT44(uVar26,uVar30) >> 0x1f);
      uVar15 = uVar30 * 2;
      if ((uVar41 <= uVar26) && ((uVar41 != uVar26 || (uVar5 - uVar30 <= uVar30)))) {
        uVar11 = (uVar11 - iVar13) - (uint)(uVar15 < uVar5);
        uVar15 = uVar15 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar11) - (uint)(uVar5 < uVar15);
      uVar12 = uVar12 * 2;
      uVar26 = (uint)(CONCAT44(uVar11,uVar15) >> 0x1f);
      uVar30 = uVar15 * 2;
      if ((uVar41 <= uVar11) && ((uVar41 != uVar11 || (uVar5 - uVar15 <= uVar15)))) {
        uVar26 = (uVar26 - iVar13) - (uint)(uVar30 < uVar5);
        uVar30 = uVar30 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar26) - (uint)(uVar5 < uVar30);
      uVar12 = uVar12 * 2;
      uVar11 = (uint)(CONCAT44(uVar26,uVar30) >> 0x1f);
      uVar15 = uVar30 * 2;
      if ((uVar41 <= uVar26) && ((uVar41 != uVar26 || (uVar5 - uVar30 <= uVar30)))) {
        uVar11 = (uVar11 - iVar13) - (uint)(uVar15 < uVar5);
        uVar15 = uVar15 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar11) - (uint)(uVar5 < uVar15);
      uVar12 = uVar12 * 2;
      uVar26 = (uint)(CONCAT44(uVar11,uVar15) >> 0x1f);
      uVar30 = uVar15 * 2;
      if ((uVar41 <= uVar11) && ((uVar41 != uVar11 || (uVar5 - uVar15 <= uVar15)))) {
        uVar26 = (uVar26 - iVar13) - (uint)(uVar30 < uVar5);
        uVar30 = uVar30 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar41 = (iVar13 - uVar26) - (uint)(uVar5 < uVar30);
      uVar12 = uVar12 * 2;
      uVar11 = (uint)(CONCAT44(uVar26,uVar30) >> 0x1f);
      uVar15 = uVar30 * 2;
      if ((uVar41 <= uVar26) && ((uVar41 != uVar26 || (uVar5 - uVar30 <= uVar30)))) {
        uVar11 = (uVar11 - iVar13) - (uint)(uVar15 < uVar5);
        uVar15 = uVar15 - uVar5;
        uVar12 = uVar12 | 1;
      }
      uVar26 = (iVar13 - uVar11) - (uint)(uVar5 < uVar15);
      if ((uVar26 < uVar11) || ((uVar11 == uVar26 && (uVar5 - uVar15 < uVar15)))) {
        uVar12 = uVar12 + 1;
      }
      else if (uVar5 - uVar15 == uVar15) {
        if (uVar26 == uVar11) {
          uVar12 = uVar12 + (uVar12 & 1);
        }
      }
      uVar11 = -uVar12;
      if (-1 < iVar25) {
        uVar11 = uVar12;
      }
      iVar13 = ((int)uVar11 < 0x8000) * uVar11 + (uint)((int)uVar11 >= 0x8000) * 0x8000;
      uVar11 = ((uint)(iVar13 < -0x8000) * -0x8000 + (uint)(iVar13 >= -0x8000) * iVar13 + -0x8000) *
               -0x100;
      uVar5 = uVar11 & 0x7fff;
      uStack_60 = (ushort)(uVar11 >> 0xf);
      if (uVar5 * 2 < 0x8001) {
        if (uVar5 == 0x4000) {
          uStack_60 = uStack_60 + (uStack_60 & 1);
        }
      }
      else {
        uStack_60 = uStack_60 + 1;
      }
    }
  }
  iVar34 = (int)*(short *)((int)param_1 + 0xb6);
  iVar25 = (int)*(short *)((int)param_1 + 0xb2);
  iVar29 = (int)(short)param_1[0x2c];
  iVar21 = (int)(short)param_1[0x2d];
  iVar13 = (int)uStack_a8 >> 0x1f;
  uVar26 = uStack_bc * uStack_a8 + uStack_c4 * uStack_d8;
  uVar30 = uVar8 * uStack_bc + uStack_c4 * uStack_a8;
  uVar44 = uStack_a8 * iVar29 + uStack_d8 * iVar25;
  uVar45 = uVar8 * iVar29 + uStack_a8 * iVar25;
  uVar15 = uStack_a8 * iVar21 + uStack_d8 * iVar34;
  uVar11 = uVar8 * iVar21 + uStack_a8 * iVar34;
  uVar5 = (uint)*(byte *)((int)param_1 + 0x101);
  uVar41 = uStack_b8 * uStack_a8 + iVar13 * uStack_bc +
           (int)((ulonglong)uStack_bc * (ulonglong)uStack_a8 >> 0x20) +
           uStack_90 * uStack_d8 + ((int)uStack_d8 >> 0x1f) * uStack_c4 +
           (int)((ulonglong)uStack_c4 * (ulonglong)uStack_d8 >> 0x20) +
           (uint)(uVar26 < uStack_c4 * uStack_d8);
  iVar35 = (int)((ulonglong)((longlong)(int)uStack_a8 * (longlong)iVar29) >> 0x20) +
           (int)((ulonglong)((longlong)(int)uStack_d8 * (longlong)iVar25) >> 0x20) +
           (uint)(uVar44 < uStack_d8 * iVar25);
  iVar29 = (int)((ulonglong)((longlong)(int)uVar8 * (longlong)iVar29) >> 0x20) +
           (int)((ulonglong)((longlong)(int)uStack_a8 * (longlong)iVar25) >> 0x20) +
           (uint)(uVar45 < uStack_a8 * iVar25);
  iVar25 = (int)((ulonglong)((longlong)(int)uStack_a8 * (longlong)iVar21) >> 0x20) +
           (int)((ulonglong)((longlong)(int)uStack_d8 * (longlong)iVar34) >> 0x20) +
           (uint)(uVar15 < uStack_d8 * iVar34);
  iVar21 = (int)((ulonglong)((longlong)(int)uVar8 * (longlong)iVar21) >> 0x20) +
           (int)((ulonglong)((longlong)(int)uStack_a8 * (longlong)iVar34) >> 0x20) +
           (uint)(uVar11 < uStack_a8 * iVar34);
  uVar12 = ((int)uVar8 >> 0x1f) * uStack_bc + uStack_b8 * uVar8 +
           (int)((ulonglong)uVar8 * (ulonglong)uStack_bc >> 0x20) +
           uStack_90 * uStack_a8 + iVar13 * uStack_c4 +
           (int)((ulonglong)uStack_c4 * (ulonglong)uStack_a8 >> 0x20) +
           (uint)(uVar30 < uStack_c4 * uStack_a8);
  if (uVar5 == 0) {
    uVar31 = 0;
  }
  else {
    uVar31 = 0;
    piVar27 = param_1;
    uVar46 = uVar5;
    do {
      uVar46 = uVar46 - 1;
      piVar40 = piVar27 + 0x31;
      piVar27 = (int *)((int)piVar27 + 1);
      uVar31 = uVar31 + ((char)*piVar40 == '\0');
    } while (uVar46 != 0 && !(bool)((byte)(uVar20 >> 4) & 1));
  }
  uVar46 = uVar24 >> 10;
  bVar9 = false;
  if ((uVar24 & 0x3ff) * 2 < 0x401) {
    uVar22 = uVar46;
    if ((uVar24 & 0x3ff) == 0x200) {
      uVar22 = uVar46 + (uVar46 & 1);
      bVar9 = uVar22 < uVar46;
    }
  }
  else {
    bVar9 = uVar46 + 1 < uVar46;
    uVar22 = uVar46 + 1;
  }
  if ((bVar9) || (0x7fff < uVar22)) {
    uVar22 = 0x7fff;
  }
  *(short *)(param_1 + 0x1f5) = (short)uVar22;
  if (iVar28 < 0) {
    uVar46 = -uStack_80;
    iVar28 = -iStack_7c;
    if (uStack_80 != 0) {
      iVar28 = -iStack_7c + -1;
    }
    iVar28 = -((int)(CONCAT44(iVar28,uVar46) >> 8) +
              ((uint)((uVar46 & 0xff) == 0x80) & uVar46 >> 8 & 1 | (uint)(0x80 < (uVar46 & 0xff))));
    uVar17 = 0xfd00;
    if (iVar28 != -0x301) goto LAB_4037dce2;
  }
  else {
    iVar28 = (int)(CONCAT44(iStack_7c,uStack_80) >> 8) +
             ((uint)((uStack_80 & 0xff) == 0x80) & uStack_80 >> 8 & 1 |
             (uint)(0x80 < (uStack_80 & 0xff)));
    uVar17 = 0x300;
    if (iVar28 != 0x301) {
LAB_4037dce2:
      uVar17 = (undefined2)iVar28;
    }
  }
  *(undefined2 *)((int)param_1 + 0x7d6) = uVar17;
  *(ushort *)(param_1 + 0x1f6) = uStack_60;
  if (iVar13 < 0) {
    uVar46 = -uStack_a8;
    sVar16 = -((short)(uVar46 >> 7) +
              ((ushort)((uVar46 & 0x7f) == 0x40) & (ushort)(uVar46 >> 7) & 1 |
              (ushort)(0x40 < (uVar46 & 0x7f))));
  }
  else {
    sVar16 = (short)(uStack_a8 >> 7) +
             ((ushort)(0x40 < (uStack_a8 & 0x7f)) |
             (ushort)((uStack_a8 & 0x7f) == 0x40) & (ushort)(uStack_a8 >> 7) & 1);
  }
  *(short *)((int)param_1 + 0x7da) = sVar16;
  if ((int)uStack_d8 >> 0x1f < 0) {
    sVar16 = -((short)(uStack_34 >> 7) +
              ((ushort)((uStack_34 & 0x7f) == 0x40) & (ushort)(uStack_34 >> 7) & 1 |
              (ushort)(0x40 < (uStack_34 & 0x7f))));
  }
  else {
    sVar16 = (short)(uStack_d8 >> 7) +
             ((ushort)(0x40 < (uStack_d8 & 0x7f)) |
             (ushort)((uStack_d8 & 0x7f) == 0x40) & (ushort)(uStack_d8 >> 7) & 1);
  }
  *(short *)(param_1 + 0x1f7) = sVar16;
  if ((int)uVar41 < 0) {
    uVar46 = uVar26 * -0x200 >> 9;
    iVar28 = -uVar41;
    if (uVar26 != 0) {
      iVar28 = -uVar41 + -1;
    }
    uVar26 = -((int)(CONCAT44(iVar28,-uVar26) >> 0x17) +
              ((uint)(uVar46 == 0x400000) & -uVar26 >> 0x17 & 1 | (uint)(0x400000 < uVar46)));
    uVar17 = 0xfc00;
    if (-0x401 < (int)uVar26) goto LAB_4037de38;
  }
  else {
    uVar46 = (uint)((uVar26 & 0x7fffff) == 0x400000) & uVar26 >> 0x17 & 1 |
             (uint)(0x400000 < (uVar26 & 0x7fffff));
    uVar26 = (int)(CONCAT44(uVar41,uVar26) >> 0x17) + uVar46;
    if (((uVar41 >> 0x17) + (uint)(uVar26 < uVar46) == 0) && (uVar26 < 0x401)) {
LAB_4037de38:
      uVar17 = (undefined2)uVar26;
    }
    else {
      uVar17 = 0x400;
    }
  }
  *(undefined2 *)((int)param_1 + 0x7de) = uVar17;
  if ((int)uVar12 < 0) {
    uVar26 = uVar30 * -0x200 >> 9;
    iVar28 = -uVar12;
    if (uVar30 != 0) {
      iVar28 = -uVar12 + -1;
    }
    uVar30 = -((int)(CONCAT44(iVar28,-uVar30) >> 0x17) +
              ((uint)(uVar26 == 0x400000) & -uVar30 >> 0x17 & 1 | (uint)(0x400000 < uVar26)));
    uVar17 = 0xfc00;
    if (-0x401 < (int)uVar30) goto LAB_4037dec0;
  }
  else {
    uVar26 = (uint)((uVar30 & 0x7fffff) == 0x400000) & uVar30 >> 0x17 & 1 |
             (uint)(0x400000 < (uVar30 & 0x7fffff));
    uVar30 = (int)(CONCAT44(uVar12,uVar30) >> 0x17) + uVar26;
    if (((uVar12 >> 0x17) + (uint)(uVar30 < uVar26) == 0) && (uVar30 < 0x401)) {
LAB_4037dec0:
      uVar17 = (undefined2)uVar30;
    }
    else {
      uVar17 = 0x400;
    }
  }
  *(undefined2 *)(param_1 + 0x1f8) = uVar17;
  if (iVar35 < 0) {
    uVar12 = -uVar44;
    iVar28 = -iVar35;
    if (uVar44 != 0) {
      iVar28 = -iVar35 + -1;
    }
    iVar28 = -((int)(CONCAT44(iVar28,uVar12) >> 9) +
              ((uint)((uVar12 & 0x1ff) == 0x100) & uVar12 >> 9 & 1 |
              (uint)(0x100 < (uVar12 & 0x1ff))));
    uVar17 = 0xfc00;
    if (-0x401 < iVar28) goto LAB_4037df40;
  }
  else {
    iVar28 = (int)(CONCAT44(iVar35,uVar44) >> 9) +
             ((uint)((uVar44 & 0x1ff) == 0x100) & uVar44 >> 9 & 1 | (uint)(0x100 < (uVar44 & 0x1ff))
             );
    uVar17 = 0x400;
    if (iVar28 < 0x401) {
LAB_4037df40:
      uVar17 = (undefined2)iVar28;
    }
  }
  *(undefined2 *)((int)param_1 + 0x7e2) = uVar17;
  if (iVar29 < 0) {
    uVar12 = -uVar45;
    iVar28 = -iVar29;
    if (uVar45 != 0) {
      iVar28 = -iVar29 + -1;
    }
    iVar28 = -((int)(CONCAT44(iVar28,uVar12) >> 9) +
              ((uint)((uVar12 & 0x1ff) == 0x100) & uVar12 >> 9 & 1 |
              (uint)(0x100 < (uVar12 & 0x1ff))));
    uVar12 = 0xfffffc00;
    if (-0x401 < iVar28) goto LAB_4037dfb9;
  }
  else {
    iVar28 = (int)(CONCAT44(iVar29,uVar45) >> 9) +
             ((uint)((uVar45 & 0x1ff) == 0x100) & uVar45 >> 9 & 1 | (uint)(0x100 < (uVar45 & 0x1ff))
             );
    uVar12 = 0x400;
    if (iVar28 < 0x401) {
LAB_4037dfb9:
      uVar12 = (uint)(short)iVar28;
    }
  }
  param_1[0x1f9] = uVar12 & 0xffff | (uint)*(byte *)(param_1 + 0x30) << 0x18;
  uVar6 = 0x40;
  sVar16 = 0x100;
  if (*(ushort *)((int)param_1 + 0xc2) < 0x41) {
    sVar16 = *(ushort *)((int)param_1 + 0xc2) << 2;
  }
  *(short *)(param_1 + 0x1fa) = sVar16;
  uVar4 = 0x100;
  if (uVar5 != 0) {
    uVar20 = uVar20 & 0xffffcfff;
    uVar4 = __udivdi3(uVar31 << 8,uVar31 >> 0x18,uVar5,0);
    uVar20 = uVar20 & 0xffffcfff;
    uVar48 = __umoddi3(uVar31 << 8,uVar31 >> 0x18,uVar5,0);
    uVar6 = (undefined4)((ulonglong)uVar48 >> 0x20);
    iVar28 = (int)uVar48;
    if ((iVar28 < 0) || (uVar5 < (uint)(iVar28 * 2))) {
      uVar4 = uVar4 + 1;
    }
    else if (uVar5 + iVar28 * -2 == 0) {
      uVar4 = (uVar4 & 1) + uVar4;
    }
  }
  *(ushort *)((int)param_1 + 0x7ea) = uVar4;
  uVar5 = uVar24 + 0x10000;
  uVar20 = uVar20 & 0xffffcfff;
  uVar5 = FUN_4037c76c(iVar19,uVar6,uVar5 * 0x10,(uint)(CONCAT14(uVar5 < 0x1000,uVar5) >> 0x1c));
  if ((int)uVar5 < 0) {
    uVar5 = -uVar5;
    sVar16 = -((short)(uVar5 >> 6) +
              ((ushort)((uVar5 & 0x3f) == 0x20) & (ushort)(uVar5 >> 6) & 1 |
              (ushort)(0x20 < (uVar5 & 0x3f))));
  }
  else {
    sVar16 = (short)((ulonglong)(longlong)(int)uVar5 >> 6) +
             ((ushort)(0x20 < (uVar5 & 0x3f)) |
             (ushort)((uVar5 & 0x3f) == 0x20) & (ushort)(uVar5 >> 6) & 1);
  }
  *(short *)(param_1 + 0x1fb) = sVar16;
  if (iVar25 < 0) {
    uVar5 = -uVar15;
    iVar28 = -iVar25;
    if (uVar15 != 0) {
      iVar28 = -iVar25 + -1;
    }
    iVar28 = -((int)(CONCAT44(iVar28,uVar5) >> 9) +
              ((uint)((uVar5 & 0x1ff) == 0x100) & uVar5 >> 9 & 1 | (uint)(0x100 < (uVar5 & 0x1ff))))
    ;
    uVar17 = 0xfc00;
    if (-0x401 < iVar28) goto LAB_4037e121;
  }
  else {
    iVar28 = (int)(CONCAT44(iVar25,uVar15) >> 9) +
             ((uint)((uVar15 & 0x1ff) == 0x100) & uVar15 >> 9 & 1 | (uint)(0x100 < (uVar15 & 0x1ff))
             );
    uVar17 = 0x400;
    if (iVar28 < 0x401) {
LAB_4037e121:
      uVar17 = (undefined2)iVar28;
    }
  }
  *(undefined2 *)((int)param_1 + 0x7ee) = uVar17;
  if (iVar21 < 0) {
    uVar5 = -uVar11;
    iVar28 = -iVar21;
    if (uVar11 != 0) {
      iVar28 = -iVar21 + -1;
    }
    iVar28 = -((int)(CONCAT44(iVar28,uVar5) >> 9) +
              ((uint)((uVar5 & 0x1ff) == 0x100) & uVar5 >> 9 & 1 | (uint)(0x100 < (uVar5 & 0x1ff))))
    ;
    uVar11 = 0xfffffc00;
    if (-0x401 < iVar28) goto LAB_4037e19d;
  }
  else {
    iVar28 = (int)(CONCAT44(iVar21,uVar11) >> 9) +
             ((uint)((uVar11 & 0x1ff) == 0x100) & uVar11 >> 9 & 1 | (uint)(0x100 < (uVar11 & 0x1ff))
             );
    uVar11 = 0x400;
    if (iVar28 < 0x401) {
LAB_4037e19d:
      uVar11 = (uint)(short)iVar28;
    }
  }
  param_1[0x1fc] = uVar11 & 0xffff | (uint)*(ushort *)(param_1 + 0x144) << 0x10;
  param_1[0x1fd] = *(int *)((int)param_1 + 0x512);
  param_1[0x1fe] = *(int *)((int)param_1 + 0x516);
  param_1[0x148] = param_2;
  param_1[0x149] = param_3;
  param_1[0x14a] = uVar24;
  uVar20 = uVar20 & 0xffffcfff;
  FUN_4037c880(param_1,param_1 + 0x1f5);
  iVar28 = *(int *)(iVar19 + 8);
  if (DAT_3fca5140 == 0) {
    iVar21 = *(int *)(iVar19 + 0x58);
    piVar27 = param_1 + 2;
    pcVar14 = (char *)(iVar28 + 24000);
    iVar25 = 0x4f;
    iVar13 = 0;
    while( true ) {
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
      iVar13 = iVar13 + (int)(short)cVar1 * (int)(short)*piVar27;
      piVar27 = (int *)((int)piVar27 + 2);
      if (iVar25 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
      iVar25 = iVar25 + -1;
    }
    lVar3 = (longlong)iVar13 * (longlong)*(int *)(iVar21 + 0x18);
    iVar25 = (int)((ulonglong)lVar3 >> 0x20);
    uVar24 = iVar13 * *(int *)(iVar21 + 0x18);
    if (lVar3 < 0) {
      pcVar36 = (code *)(uVar24 * -2 >> 1);
      iVar25 = -iVar25;
      if (uVar24 != 0) {
        iVar25 = iVar25 + -1;
      }
      iVar13 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar36) |
                 (uint)(pcVar36 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar24 >> 0x1f) +
                (int)(CONCAT44(iVar25,-uVar24) >> 0x1f));
    }
    else {
      iVar13 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar24 & 0x7fffffff)) |
               (uint)((code *)(uVar24 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar24 >> 0x1f) + (int)(CONCAT44(iVar25,uVar24) >> 0x1f);
    }
  }
  else {
    uVar20 = uVar20 & 0xffffcfff;
    FUN_4037f5a8(param_1 + 2,0x50,0x50,&DAT_3fcc8200,&DAT_3fcc81b0);
    uVar20 = uVar20 & 0xffffcfff;
    FUN_403824d4(&DAT_3fccaea0,&DAT_3fcc8200,&uStack_30,1);
    uVar20 = uVar20 & 0xffffcfff;
    FUN_40382540(&DAT_3fccaea0,&DAT_3fcc81b0,&uStack_30,1,&DAT_3fcca530);
    iVar21 = *(int *)(iVar19 + 0x58);
    lVar3 = (longlong)*(int *)(iVar21 + 0x18) * (longlong)(int)uStack_30;
    iVar13 = (int)((ulonglong)lVar3 >> 0x20);
    uStack_30 = *(int *)(iVar21 + 0x18) * uStack_30;
    if (lVar3 < 0) {
      pcVar36 = (code *)(uStack_30 * -2 >> 1);
      iVar13 = -iVar13;
      if (uStack_30 != 0) {
        iVar13 = iVar13 + -1;
      }
      iVar13 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar36) |
                 (uint)(pcVar36 == f_hci_le_set_ext_adv_param_cmd_handler) & -uStack_30 >> 0x1f) +
                (int)(CONCAT44(iVar13,-uStack_30) >> 0x1f));
    }
    else {
      iVar13 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uStack_30 & 0x7fffffff)) |
               (uint)((code *)(uStack_30 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uStack_30 >> 0x1f) + (int)(CONCAT44(iVar13,uStack_30) >> 0x1f);
    }
  }
  iVar25 = *(int *)(iVar19 + 0x54);
  iVar29 = iVar13 + *(int *)(iVar25 + 0x780) + *(int *)(iVar19 + 0x24);
  lVar3 = (longlong)iVar29 * (longlong)*(int *)(iVar19 + 0x28);
  iVar13 = (int)((ulonglong)lVar3 >> 0x20);
  uVar24 = iVar29 * *(int *)(iVar19 + 0x28);
  if (lVar3 < 0) {
    uVar11 = -uVar24;
    iVar13 = -iVar13;
    if (uVar24 != 0) {
      iVar13 = iVar13 + -1;
    }
    iVar13 = -((int)(CONCAT44(iVar13,uVar11) >> 0x10) +
              ((uint)((uVar11 & 0xffff) == 0x8000) & uVar11 >> 0x10 & 1 |
              (uint)(0x8000 < (uVar11 & 0xffff))));
  }
  else {
    iVar13 = (int)(CONCAT44(iVar13,uVar24) >> 0x10) +
             ((uint)((uVar24 & 0xffff) == 0x8000) & uVar24 >> 0x10 & 1 |
             (uint)(0x8000 < (uVar24 & 0xffff)));
  }
  iVar13 = (uint)(iVar13 < 0x20000) * iVar13 + (uint)(iVar13 >= 0x20000) * 0x20000;
  uVar11 = (uint)(iVar13 < -0x20000) * -0x20000 + (uint)(iVar13 >= -0x20000) * iVar13;
  uVar24 = uVar11 + 0x20000 >> 10;
  if (uVar24 == 0x100) {
    uStack_94 = (uint)*(ushort *)(*(int *)(iVar19 + 0x5c) + 0x200);
  }
  else {
    puVar23 = (ushort *)((uVar24 & 0xffff) * 2 + *(int *)(iVar19 + 0x5c));
    uStack_94 = (uint)*puVar23;
    uVar24 = (puVar23[1] - uStack_94) * (uVar11 & 0x3ff);
    if ((int)uVar24 < 0) {
      uVar24 = -uVar24;
      iVar13 = -((uVar24 >> 10) +
                ((uint)(0x200 < (uVar24 & 0x3ff)) |
                (uint)((uVar24 & 0x3ff) == 0x200) & uVar24 >> 10 & 1));
    }
    else {
      iVar13 = (uVar24 >> 10) +
               ((uint)(0x200 < (uVar24 & 0x3ff)) |
               (uint)((uVar24 & 0x3ff) == 0x200) & uVar24 >> 10 & 1);
    }
    uStack_94 = uStack_94 + iVar13;
  }
  uStack_84 = param_1[0x14e];
  uStack_80 = param_1[0x14f];
  iStack_8c = param_1[0x14c];
  iStack_88 = param_1[0x14d];
  uVar24 = iStack_8c + 0x7f4a7c15;
  uVar11 = uStack_84 * -0x16b07d6 + uVar24;
  uVar24 = uStack_80 * -0x16b07d6 + uStack_84 * 0x3c6ef372 +
           (int)((ulonglong)uStack_84 * 0xfe94f82a >> 0x20) +
           iStack_88 + -0x61c88647 + (uint)(uVar24 < 0x7f4a7c15) + (uint)(uVar11 < uVar24);
  uVar11 = (uint)(CONCAT44(uVar24,uVar11) >> 0x1e) ^ uVar11;
  uVar24 = (uVar24 >> 0x1e ^ uVar24) * 0x1ce4e5b9 + uVar11 * -0x40a7b893 +
           (int)((ulonglong)uVar11 * 0x1ce4e5b9 >> 0x20);
  uVar11 = (uint)(CONCAT44(uVar24,uVar11 * 0x1ce4e5b9) >> 0x1b) ^ uVar11 * 0x1ce4e5b9;
  uVar24 = (uVar24 >> 0x1b ^ uVar24) * 0x133111eb + uVar11 * -0x6b2fb645 +
           (int)((ulonglong)uVar11 * 0x133111eb >> 0x20);
  uVar12 = *(uint *)(iVar19 + 0x38);
  uVar15 = uVar24 >> 9;
  param_1[0x152] = uVar15;
  uVar26 = (int)uStack_90 >> 0x1f;
  uVar11 = uStack_bc;
  uVar5 = uStack_b8;
  if ((int)uStack_b8 < 0) {
    uVar5 = -uStack_b8;
    if (uStack_bc != 0) {
      uVar5 = -uStack_b8 - 1;
    }
    uVar11 = -uStack_bc;
  }
  if ((((uVar5 != 0) || (uVar12 <= uVar11)) ||
      (uVar5 = (uVar26 ^ uStack_c4) - uVar26,
      (uVar26 ^ uStack_90) - uVar26 != (uint)((uVar26 ^ uStack_c4) < uVar26))) || (uVar12 <= uVar5))
  goto LAB_4037e5cd;
  if (iVar33 < 0) {
    iVar33 = -iVar33;
    if (param_2 != 0) {
      iVar33 = iVar33 + -1;
    }
    param_2 = -param_2;
  }
  if ((iVar33 == 0) && (param_2 <= *(uint *)(iVar19 + 0x40))) {
    if (iVar43 < 0) {
      iVar43 = -iVar43;
      if (param_3 != 0) {
        iVar43 = iVar43 + -1;
      }
      param_3 = -param_3;
    }
    if ((iVar43 != 0) || (*(uint *)(iVar19 + 0x40) < param_3)) goto LAB_4037e5a5;
    if (uVar11 < uVar5) {
      uVar11 = uVar5;
    }
    if (*(uint *)(iVar19 + 0x44) <= uVar11) goto LAB_4037e5a5;
  }
  else {
LAB_4037e5a5:
    uVar11 = (uint)(int3)(uStack_94 >> 8);
    uVar24 = uVar24 >> 0x19;
    if ((uVar24 < uVar11) || ((uVar11 == uVar24 && ((uVar15 * 2 + 1) * 0x8000 < uStack_94 << 0x18)))
       ) {
LAB_4037e5cd:
      if (DAT_3fca5140 == 0) {
        iVar43 = 0x5e10;
        piVar39 = (int *)(iVar21 + 0x1c);
        piVar40 = (int *)(iVar25 + 0x784);
        piVar27 = param_1 + 0x154;
        do {
          uVar24 = (uint)((int)param_1 + (0xa6 - (int)(param_1 + 2))) >> 1;
          pcVar14 = (char *)(iVar28 + iVar43);
          iVar33 = 0;
          piVar42 = param_1 + 2;
          while( true ) {
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
            iVar33 = iVar33 + (int)(short)cVar1 * (int)(short)*piVar42;
            piVar42 = (int *)((int)piVar42 + 2);
            if (uVar24 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
            uVar24 = uVar24 - 1;
          }
          lVar3 = (longlong)iVar33 * (longlong)*piVar39;
          iVar13 = (int)((ulonglong)lVar3 >> 0x20);
          uVar24 = iVar33 * *piVar39;
          if (lVar3 < 0) {
            pcVar36 = (code *)(uVar24 * -2 >> 1);
            iVar13 = -iVar13;
            if (uVar24 != 0) {
              iVar13 = iVar13 + -1;
            }
            *piVar27 = *piVar40 -
                       (((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar36) |
                        (uint)(pcVar36 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar24 >> 0x1f)
                       + (int)(CONCAT44(iVar13,-uVar24) >> 0x1f));
          }
          else {
            *piVar27 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler <
                              (code *)(uVar24 & 0x7fffffff)) |
                       (uint)((code *)(uVar24 & 0x7fffffff) ==
                             f_hci_le_set_ext_adv_param_cmd_handler) & uVar24 >> 0x1f) +
                       (int)(CONCAT44(iVar13,uVar24) >> 0x1f) + *piVar40;
          }
          iVar43 = iVar43 + 0x50;
          piVar39 = piVar39 + 1;
          piVar40 = piVar40 + 1;
          piVar27 = piVar27 + 1;
        } while (iVar43 != 0x83e0);
        pbVar32 = (byte *)0x83e0;
      }
      else {
        uVar20 = uVar20 & 0xffffcfff;
        FUN_403824d4(&DAT_3fccaef0,&DAT_3fcc8200,&DAT_3fcc7fc8,0x79);
        uVar20 = uVar20 & 0xffffcfff;
        FUN_40382540(&DAT_3fccaef0,&DAT_3fcc81b0,&DAT_3fcc7fc8,0x79,&DAT_3fcca534);
        piVar39 = (int *)(*(int *)(iVar19 + 0x54) + 0x784);
        piVar27 = &DAT_3fcc7fc8;
        piVar42 = (int *)(*(int *)(iVar19 + 0x58) + 0x1c);
        piVar40 = param_1 + 0x154;
        do {
          lVar3 = (longlong)*piVar42 * (longlong)*piVar27;
          iVar43 = (int)((ulonglong)lVar3 >> 0x20);
          uVar24 = *piVar42 * *piVar27;
          if (lVar3 < 0) {
            pcVar36 = (code *)(uVar24 * -2 >> 1);
            iVar43 = -iVar43;
            if (uVar24 != 0) {
              iVar43 = iVar43 + -1;
            }
            *piVar40 = *piVar39 -
                       (((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar36) |
                        (uint)(pcVar36 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar24 >> 0x1f)
                       + (int)(CONCAT44(iVar43,-uVar24) >> 0x1f));
          }
          else {
            *piVar40 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler <
                              (code *)(uVar24 & 0x7fffffff)) |
                       (uint)((code *)(uVar24 & 0x7fffffff) ==
                             f_hci_le_set_ext_adv_param_cmd_handler) & uVar24 >> 0x1f) +
                       (int)(CONCAT44(iVar43,uVar24) >> 0x1f) + *piVar39;
          }
          piVar27 = piVar27 + 1;
          piVar42 = piVar42 + 1;
          piVar39 = piVar39 + 1;
          piVar40 = piVar40 + 1;
        } while (piVar27 != (int *)0x3fcc81ac);
        iStack_8c = param_1[0x14c];
        iStack_88 = param_1[0x14d];
        uStack_84 = param_1[0x14e];
        uStack_80 = param_1[0x14f];
        pbVar32 = (byte *)0x3fcc81ac;
      }
      pbVar7 = &DAT_3c056310;
      piVar27 = *(int **)(iVar19 + 100);
      iVar43 = *(int *)(iVar19 + 0x2c);
      do {
        uVar24 = (uint)pbVar7[1];
        uVar11 = (uint)*pbVar7;
        if (uVar11 < uVar24) {
          iVar33 = -0x80000000;
          pbVar32 = &DAT_3c056318 + uVar11;
          puVar37 = &DAT_3c056318 + (uVar24 - (int)pbVar32);
          pbVar38 = pbVar32;
          do {
            puVar37 = puVar37 + -1;
            bVar2 = *pbVar38;
            pbVar38 = pbVar38 + 1;
            iVar28 = param_1[bVar2 + 0x154];
            iVar33 = (uint)(iVar33 < iVar28) * iVar28 + (uint)(iVar33 >= iVar28) * iVar33;
          } while (puVar37 != (undefined *)0x0 && !(bool)((byte)(uVar20 >> 4) & 1));
          iVar28 = 0;
          puVar37 = &DAT_3c056318 + (uVar24 - (int)pbVar32);
          uVar5 = 0;
          do {
            puVar37 = puVar37 + -1;
            iVar13 = param_1[*pbVar32 + 0x154] - iVar33;
            if (iVar13 < 1) {
              if (-0x40001 < iVar13) {
                uVar12 = (uint)-iVar13 >> 10;
                if (uVar12 != 0x100) {
                  iVar21 = piVar27[uVar12 & 0xffff];
                  uVar12 = ((piVar27 + (uVar12 & 0xffff))[1] - iVar21) * (-iVar13 & 0x3ffU);
                  if ((int)uVar12 < 0) {
                    uVar12 = -uVar12;
                    iVar21 = iVar21 - ((uVar12 >> 10) +
                                      ((uint)(0x200 < (uVar12 & 0x3ff)) |
                                      (uint)((uVar12 & 0x3ff) == 0x200) & uVar12 >> 10 & 1));
                  }
                  else {
                    iVar21 = ((uint)(0x200 < (uVar12 & 0x3ff)) |
                             (uint)((uVar12 & 0x3ff) == 0x200) & uVar12 >> 10 & 1) + (uVar12 >> 10)
                             + iVar21;
                  }
                  goto LAB_4037e833;
                }
              }
              iVar21 = piVar27[0x100];
            }
            else {
              iVar21 = *piVar27;
            }
LAB_4037e833:
            uVar12 = uVar5 + iVar21;
            iVar28 = (uint)(uVar12 < uVar5) + iVar28;
            pbVar32 = pbVar32 + 1;
            uVar5 = uVar12;
          } while (puVar37 != (undefined *)0x0 && !(bool)((byte)(uVar20 >> 4) & 1));
        }
        else {
          uVar12 = 0;
          iVar33 = -0x80000000;
          iVar28 = 0;
        }
        uVar20 = uVar20 & 0xffffcfff;
        iVar28 = FUN_4037c76c(iVar19,pbVar32,uVar12,iVar28);
        iVar28 = iVar28 + iVar33;
        lVar3 = (longlong)iVar28 * (longlong)iVar43;
        iVar33 = (int)((ulonglong)lVar3 >> 0x20);
        uVar5 = iVar28 * iVar43;
        if (lVar3 < 0) {
          uVar15 = -uVar5;
          iVar33 = -iVar33;
          uVar12 = -(uint)(0x8000 < (uVar15 & 0xffff));
          pbVar32 = (byte *)(uVar12 & 1);
          if (uVar5 != 0) {
            iVar33 = iVar33 + -1;
          }
          iVar33 = -((int)(CONCAT44(iVar33,uVar15) >> 0x10) +
                    ((uint)((uVar15 & 0xffff) == 0x8000) & uVar15 >> 0x10 & 1 | uVar12 & 1));
        }
        else {
          pbVar32 = (byte *)(-(uint)(0x8000 < (uVar5 & 0xffff)) & 1);
          iVar33 = (int)(CONCAT44(iVar33,uVar5) >> 0x10) +
                   ((uint)((uVar5 & 0xffff) == 0x8000) & uVar5 >> 0x10 & 1 | (uint)pbVar32);
        }
        if (uVar11 < uVar24) {
          iVar13 = *(int *)(iVar19 + 0x30);
          pbVar38 = &DAT_3c056318 + uVar11;
          do {
            while( true ) {
              bVar2 = *pbVar38;
              lVar3 = (longlong)(param_1[bVar2 + 0x154] - iVar28) * (longlong)iVar13;
              iVar21 = (int)((ulonglong)lVar3 >> 0x20);
              uVar11 = (param_1[bVar2 + 0x154] - iVar28) * iVar13;
              if (lVar3 < 0) break;
              pbVar32 = (byte *)((uint)((uVar11 & 0xffff) == 0x8000) & uVar11 >> 0x10 & 1 |
                                -(uint)(0x8000 < (uVar11 & 0xffff)) & 1);
              param_1[bVar2 + 0x154] =
                   (int)(pbVar32 + iVar33 + (int)(CONCAT44(iVar21,uVar11) >> 0x10));
              pbVar38 = pbVar38 + 1;
              if (pbVar38 == &DAT_3c056318 + uVar24) goto LAB_4037e8d2;
            }
            uVar5 = -uVar11;
            iVar21 = -iVar21;
            pbVar32 = (byte *)((uint)((uVar5 & 0xffff) == 0x8000) & uVar5 >> 0x10 & 1);
            if (uVar11 != 0) {
              iVar21 = iVar21 + -1;
            }
            param_1[bVar2 + 0x154] =
                 iVar33 - (((uint)pbVar32 | -(uint)(0x8000 < (uVar5 & 0xffff)) & 1) +
                          (int)(CONCAT44(iVar21,uVar5) >> 0x10));
            pbVar38 = pbVar38 + 1;
          } while (&DAT_3c056318 + uVar24 != pbVar38);
        }
LAB_4037e8d2:
        pbVar7 = pbVar7 + 1;
      } while (pbVar7 != &DAT_3c056316);
      piVar39 = param_1 + 0x154;
      iVar43 = *(int *)(iVar19 + 0x4c);
      uVar24 = 0;
      iVar33 = 0x79;
      piVar40 = piVar39;
      do {
        iVar13 = uVar24 / 0xb - 5;
        iVar28 = uVar24 % 0xb - 5;
        uVar11 = iVar28 * uStack_a8;
        uVar5 = iVar13 * uVar8 + uVar11;
        uVar11 = (int)((int)((ulonglong)((longlong)iVar13 * (longlong)(int)uVar8) >> 0x20) +
                       (int)((ulonglong)((longlong)iVar28 * (longlong)(int)uStack_a8) >> 0x20) +
                      (uint)(uVar5 < uVar11)) >> 0x1f;
        iVar28 = ((uVar11 ^ uVar5) - uVar11) - iVar43;
        if (0 < iVar28) {
          lVar3 = (longlong)*(int *)(iVar19 + 0x48) * (longlong)iVar28;
          iVar13 = (int)((ulonglong)lVar3 >> 0x20);
          uVar11 = *(int *)(iVar19 + 0x48) * iVar28;
          if (lVar3 < 0) {
            uVar5 = uVar11 * -0x8000 >> 0xf;
            iVar13 = -iVar13;
            if (uVar11 != 0) {
              iVar13 = iVar13 + -1;
            }
            iVar28 = -((int)(CONCAT44(iVar13,-uVar11) >> 0x11) +
                      ((uint)(uVar5 == 0x10000) & -uVar11 >> 0x11 & 1 | -(uint)(0x10000 < uVar5) & 1
                      ));
          }
          else {
            iVar28 = (int)(CONCAT44(iVar13,uVar11) >> 0x11) +
                     ((uint)((uVar11 & 0x1ffff) == 0x10000) & uVar11 >> 0x11 & 1 |
                     -(uint)(0x10000 < (uVar11 & 0x1ffff)) & 1);
          }
          *piVar40 = *piVar40 - iVar28;
        }
        uVar24 = uVar24 + 1;
        piVar40 = piVar40 + 1;
        iVar33 = iVar33 + -1;
      } while (iVar33 != 0);
      iVar43 = param_1[0x154];
      piVar40 = param_1 + 0x155;
      iVar33 = 0x77;
      while( true ) {
        iVar28 = *piVar40;
        piVar40 = piVar40 + 1;
        iVar43 = (uint)(iVar43 < iVar28) * iVar28 + (uint)(iVar43 >= iVar28) * iVar43;
        if (iVar33 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
        iVar33 = iVar33 + -1;
      }
      uVar11 = (uint)((int)param_1 + (0x730 - (int)piVar39)) >> 2;
      iVar33 = 0;
      piVar40 = piVar39;
      uVar24 = 0;
      do {
        iVar28 = *piVar40 - iVar43;
        if (iVar28 < 1) {
          if (-0x40001 < iVar28) {
            uVar8 = (uint)-iVar28 >> 10;
            if (uVar8 != 0x100) {
              iVar13 = piVar27[uVar8 & 0xffff];
              uVar8 = ((piVar27 + (uVar8 & 0xffff))[1] - iVar13) * (-iVar28 & 0x3ffU);
              if ((int)uVar8 < 0) {
                uVar8 = -uVar8;
                iVar13 = iVar13 - ((uVar8 >> 10) +
                                  ((uint)(0x200 < (uVar8 & 0x3ff)) |
                                  (uint)((uVar8 & 0x3ff) == 0x200) & uVar8 >> 10 & 1));
              }
              else {
                iVar13 = ((uint)(0x200 < (uVar8 & 0x3ff)) |
                         (uint)((uVar8 & 0x3ff) == 0x200) & uVar8 >> 10 & 1) + (uVar8 >> 10) +
                         iVar13;
              }
              goto LAB_4037eb7c;
            }
          }
          iVar13 = piVar27[0x100];
        }
        else {
          iVar13 = *piVar27;
        }
LAB_4037eb7c:
        uVar8 = uVar24 + iVar13;
        *piVar40 = iVar13;
        iVar33 = (uint)(uVar8 < uVar24) + iVar33;
        piVar40 = piVar40 + 1;
        if (uVar11 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) goto LAB_4037eb89;
        uVar11 = uVar11 - 1;
        uVar24 = uVar8;
      } while( true );
    }
  }
  bVar9 = false;
  uVar5 = 0x78;
  goto LAB_4037ec73;
LAB_4037eb89:
  uStack_84 = uStack_84 + 1;
  uVar11 = uStack_84 * -0x16b07d6 + iStack_8c;
  uVar24 = (uStack_80 + (uStack_84 == 0)) * -0x16b07d6 + uStack_84 * 0x3c6ef372 +
           (int)((ulonglong)uStack_84 * 0xfe94f82a >> 0x20) + iStack_88 +
           (uint)(uVar11 < uStack_84 * -0x16b07d6);
  uVar11 = (uint)(CONCAT44(uVar24,uVar11) >> 0x1e) ^ uVar11;
  uVar24 = (uVar24 >> 0x1e ^ uVar24) * 0x1ce4e5b9 + uVar11 * -0x40a7b893 +
           (int)((ulonglong)uVar11 * 0x1ce4e5b9 >> 0x20);
  uVar11 = (uint)(CONCAT44(uVar24,uVar11 * 0x1ce4e5b9) >> 0x1b) ^ uVar11 * 0x1ce4e5b9;
  uVar24 = (uVar24 >> 0x1b ^ uVar24) * 0x133111eb + uVar11 * -0x6b2fb645 +
           (int)((ulonglong)uVar11 * 0x133111eb >> 0x20) >> 9;
  uVar11 = uVar24 * 2 + 1;
  param_1[0x153] = uVar24;
  uVar12 = iVar33 * uVar11 + (int)((ulonglong)uVar11 * (ulonglong)uVar8 >> 0x20);
  iVar43 = 0;
  uVar5 = 0;
  iVar33 = 0x78;
  uVar24 = 0;
  while( true ) {
    uVar15 = uVar24 + *piVar39;
    iVar43 = (uint)(uVar15 < uVar24) + iVar43;
    uVar24 = (uint)(CONCAT44(iVar43,uVar15) >> 8);
    if ((uVar12 <= uVar24) && ((uVar12 != uVar24 || (uVar11 * uVar8 <= uVar15 * 0x1000000)))) {
      bVar9 = true;
      goto LAB_4037ec73;
    }
    uVar5 = uVar5 + 1;
    piVar39 = piVar39 + 1;
    if (iVar33 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
    iVar33 = iVar33 + -1;
    uVar24 = uVar15;
  }
  bVar9 = true;
  uVar5 = 0x78;
LAB_4037ec73:
  if ((int)uStack_b8 < 0) {
    uVar20 = -uStack_bc;
    iVar43 = -uStack_b8;
    if (uStack_bc != 0) {
      iVar43 = -uStack_b8 + -1;
    }
    uStack_2c = -((int)(CONCAT44(iVar43,uVar20) >> 0x10) +
                 ((uint)((uVar20 & 0xffff) == 0x8000) & uVar20 >> 0x10 & 1 |
                 (uint)(0x8000 < (uVar20 & 0xffff))));
  }
  else {
    uStack_2c = ((uint)((uStack_bc & 0xffff) == 0x8000) & uStack_bc >> 0x10 & 1 |
                (uint)(0x8000 < (uStack_bc & 0xffff))) +
                (int)(CONCAT44(uStack_b8,uStack_bc) >> 0x10);
  }
  if ((int)uStack_90 < 0) {
    uVar20 = -uStack_c4;
    iVar43 = -uStack_90;
    if (uStack_c4 != 0) {
      iVar43 = -uStack_90 + -1;
    }
    uStack_28 = -((int)(CONCAT44(iVar43,uVar20) >> 0x10) +
                 ((uint)((uVar20 & 0xffff) == 0x8000) & uVar20 >> 0x10 & 1 |
                 (uint)(0x8000 < (uVar20 & 0xffff))));
  }
  else {
    uStack_28 = (int)(CONCAT44(uStack_90,uStack_c4) >> 0x10) +
                ((uint)((uStack_c4 & 0xffff) == 0x8000) & uStack_c4 >> 0x10 & 1 |
                (uint)(0x8000 < (uStack_c4 & 0xffff)));
  }
  iVar43 = (int)(short)param_1[0x2e];
  if (((iVar43 != 0) && (uStack_2c != 0)) &&
     ((uint)(0 < iVar43) + (iVar43 >> 0x1f) != (uint)(0 < (int)uStack_2c) + ((int)uStack_2c >> 0x1f)
     )) {
    uVar20 = (int)uStack_b8 >> 0x1f;
    if (((uVar20 ^ uStack_b8) - uVar20 == (uint)((uVar20 ^ uStack_bc) < uVar20)) &&
       ((uVar20 ^ uStack_bc) - uVar20 < *(uint *)(iVar19 + 0x34))) {
      uStack_2c = 0;
    }
  }
  iVar43 = (int)*(short *)((int)param_1 + 0xba);
  if (((iVar43 != 0) && (uStack_28 != 0)) &&
     ((uint)(0 < (int)uStack_28) + ((int)uStack_28 >> 0x1f) != (uint)(0 < iVar43) + (iVar43 >> 0x1f)
     )) {
    if (((uVar26 ^ uStack_90) - uVar26 == (uint)((uVar26 ^ uStack_c4) < uVar26)) &&
       ((uVar26 ^ uStack_c4) - uVar26 < *(uint *)(iVar19 + 0x34))) {
      uStack_28 = 0;
    }
  }
  uVar20 = uStack_28;
  uVar24 = uStack_2c;
  if (bVar9) {
    uVar24 = uStack_2c + (uVar5 / 0xb - 5);
    uVar20 = uStack_28 + (uVar5 % 0xb - 5);
  }
  uVar8 = (uint)(short)param_1[0x2f];
  iVar43 = (int)uVar24 >> 0x1f;
  uVar11 = -uVar8;
  iVar19 = (int)uVar11 >> 0x1f;
  if ((iVar19 <= iVar43) && ((iVar19 != iVar43 || (uVar11 <= uVar24)))) {
    iVar33 = (int)uVar8 >> 0x1f;
    if (iVar43 <= iVar33) {
      iVar19 = iVar43;
      uVar11 = uVar24;
      if ((iVar43 != iVar33) || (uVar24 <= uVar8)) goto LAB_4037ee24;
    }
    iVar19 = iVar33;
    uVar11 = uVar8;
  }
LAB_4037ee24:
  uVar8 = (uint)*(short *)((int)param_1 + 0xbe);
  iVar33 = (int)uVar20 >> 0x1f;
  uVar24 = -uVar8;
  iVar43 = (int)uVar24 >> 0x1f;
  if ((iVar43 <= iVar33) && ((iVar43 != iVar33 || (uVar24 <= uVar20)))) {
    iVar28 = (int)uVar8 >> 0x1f;
    if (iVar33 <= iVar28) {
      uVar24 = uVar20;
      iVar43 = iVar33;
      if ((iVar33 != iVar28) || (uVar20 <= uVar8)) goto LAB_4037ee59;
    }
    uVar24 = uVar8;
    iVar43 = iVar28;
  }
LAB_4037ee59:
  if ((param_4 != (uint *)0x0) && (param_5 != (uint *)0x0)) {
    uVar20 = *param_4;
    iVar33 = (int)uVar20 >> 0x1f;
    if (iVar19 < iVar33) {
LAB_4037ee86:
      uVar11 = uVar20;
      iVar19 = iVar33;
    }
    else {
      if (iVar33 == iVar19) {
        if (uVar11 < uVar20) goto LAB_4037ee86;
      }
      uVar20 = *param_5;
      iVar33 = (int)uVar20 >> 0x1f;
      if (iVar33 < iVar19) goto LAB_4037ee86;
      if (iVar19 == iVar33) {
        if (uVar20 < uVar11) goto LAB_4037ee86;
      }
    }
    uVar20 = param_4[1];
    if (((int)uVar20 >> 0x1f <= iVar43) && (((int)uVar20 >> 0x1f != iVar43 || (uVar20 <= uVar24))))
    {
      uVar20 = param_5[1];
      if ((iVar43 <= (int)uVar20 >> 0x1f) && ((iVar43 != (int)uVar20 >> 0x1f || (uVar24 <= uVar20)))
         ) goto LAB_4037eeb0;
    }
    uVar24 = uVar20;
  }
LAB_4037eeb0:
  if (bVar9) {
    bVar9 = uStack_c4 < uVar24 * 0x10000;
    uStack_b8 = (uStack_b8 - (int)(CONCAT44(iVar19,uVar11) >> 0x10)) -
                (uint)(uStack_bc < uVar11 * 0x10000);
    uStack_c4 = uStack_c4 + uVar24 * -0x10000;
    uStack_bc = uStack_bc + uVar11 * -0x10000;
    uStack_90 = (uStack_90 - (int)(short)(uVar24 >> 0x10)) - (uint)bVar9;
  }
  else {
    uVar11 = 0;
    uVar24 = 0;
  }
  if ((uStack_90 + (uStack_c4 + 0x80000000 < 0x80000000) == 0) &&
     (uStack_b8 + (uStack_bc + 0x80000000 < 0x80000000) == 0)) {
    sVar10 = (short)uVar11;
    sVar18 = (short)uVar24;
    sVar16 = *(short *)((int)param_1 + 0xc2);
    uVar20 = uVar11 & 0xffff | uVar24 << 0x10;
    param_1[0x2a] = uStack_bc;
    param_1[0x2b] = uStack_c4;
    bVar9 = sVar10 != 0 || sVar18 != 0;
    if ((sVar16 == 0) || ((bool)(char)param_1[0x30] != bVar9)) {
      *(undefined2 *)((int)param_1 + 0xc2) = 1;
    }
    else if (sVar16 != -1) {
      *(short *)((int)param_1 + 0xc2) = sVar16 + 1;
    }
    *(bool *)(param_1 + 0x30) = bVar9;
    param_1[0x2c] = uVar20;
    if (sVar10 != 0 || sVar18 != 0) {
      param_1[0x2d] = uVar20;
      if (sVar10 != 0) {
        *(short *)(param_1 + 0x2e) = sVar10;
      }
      if (sVar18 != 0) {
        *(short *)((int)param_1 + 0xba) = sVar18;
      }
    }
    uVar24 = (uint)*(byte *)(param_1 + 0x40);
    uVar20 = uVar24 + 1;
    *(bool *)((int)param_1 + uVar24 + 0xc4) = bVar9;
    *(char *)(param_1 + 0x40) = (char)uVar20 + (char)(uVar20 / 0x3c) * -0x3c;
    if (*(byte *)((int)param_1 + 0x101) < 0x3c) {
      *(byte *)((int)param_1 + 0x101) = *(byte *)((int)param_1 + 0x101) + 1;
    }
    uVar6 = 0;
    iVar19 = param_1[0x14e];
    iVar43 = param_1[0x14f];
    param_6[1] = sVar18;
    *param_6 = sVar10;
    param_1[0x150] = uStack_94;
    *(short *)(param_1 + 0x151) = (short)uVar5;
    param_1[0x14e] = iVar19 + 1;
    param_1[0x14f] = iVar43 + (uint)(iVar19 + 1 == 0);
  }
  else {
    uVar6 = 0xfffffff9;
  }
LAB_4037f014:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar6;
}
