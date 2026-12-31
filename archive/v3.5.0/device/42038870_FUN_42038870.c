/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038870 FUN_42038870 */

/* WARNING: Removing unreachable block (ram,0x42038d51) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42038870(byte *param_1,uint param_2,void *param_3,uint param_4)

{
  char cVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  short sVar9;
  undefined2 uVar10;
  size_t __n;
  ushort *puVar11;
  byte *pbVar12;
  byte bVar13;
  bool bVar14;
  ushort uVar15;
  uint uVar16;
  uint *puVar17;
  char cVar18;
  byte bVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  byte *pbVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  longlong lVar27;
  longlong lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  uint uStack_b8;
  int iStack_a4;
  uint uStack_a0;
  undefined1 local_85;
  undefined1 uStack_84;
  byte bStack_83;
  byte bStack_82;
  undefined1 uStack_81;
  undefined1 auStack_80 [66];
  ushort local_3e [5];
  byte local_34 [8];
  undefined1 auStack_2c [8];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar26 = 0;
  memcpy(local_34,param_1 + 0x7d,8);
  if ((param_3 == (void *)0x0) || (param_4 == 0)) {
    uStack_a0 = 8;
  }
  else {
    __n = (param_4 < 8) * param_4 + (uint)(param_4 >= 8) * 8;
    uVar26 = uVar26 & 0xffffcfff;
    memcpy(auStack_2c,param_3,__n);
    uStack_a0 = __n + 8 & 0xff;
  }
  uStack_b8 = (uint)DAT_3fcc7792;
  if (uStack_b8 == 0) {
    if (DAT_3fcc5714 != '\0') {
      cVar18 = -(param_1[0x14] - 2);
      if (DAT_3fcc9744 == 0) {
        uVar15 = (ushort)*param_1;
        goto LAB_42038906;
      }
      goto LAB_420388f2;
    }
LAB_42038a83:
    uVar15 = (ushort)*param_1;
LAB_42038a8a:
    if (uVar15 == 0) {
      iVar5 = FUN_42031674(param_1);
      uVar26 = 0xffffffff;
      uVar7 = 0;
      uVar15 = 0;
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      uVar26 = 0xffffffff;
      uVar15 = 0;
      uVar7 = 0;
      iVar5 = -1;
    }
  }
  else {
    cVar18 = -(param_1[0x14] - 2);
    if (DAT_3fcc9744 != 0) {
LAB_420388f2:
      uVar26 = uVar26 & 0xffffcfff;
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
      uVar15 = (ushort)*param_1;
      if (DAT_3fcc5714 != '\0') goto LAB_42038906;
LAB_42038921:
      uStack_b8 = (uint)DAT_3fcc7792;
      if (uStack_b8 != 0) goto LAB_42038929;
LAB_42038a41:
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0);
        goto LAB_42038a83;
      }
      goto LAB_42038a8a;
    }
    uVar15 = (ushort)*param_1;
    if (DAT_3fcc5714 != '\0') {
LAB_42038906:
      uVar26 = uVar26 & 0xffffcfff;
      FUN_4039b70c(8,uVar15,cVar18,local_34,uStack_a0);
      uVar15 = (ushort)*param_1;
      goto LAB_42038921;
    }
LAB_42038929:
    pbVar3 = &DAT_3fcc69a5;
    puVar11 = &DAT_3fcc6990;
    uVar8 = 1;
    iVar5 = -1;
    iStack_a4 = -1;
    do {
      cVar1 = (char)puVar11[1];
      uVar16 = (uint)(byte)puVar11[2];
      if (((uVar15 == *puVar11) && (iVar6 = 2, cVar1 == '\b')) ||
         ((*puVar11 == 0xffff && (iVar6 = 1, cVar1 == '\b')))) {
LAB_42038970:
        uVar25 = (uint)(*(char *)((int)puVar11 + 3) != '\0');
        if (((*(char *)((int)puVar11 + 3) != cVar18) && (uVar25 != 0)) || (0x10 < uVar16))
        goto LAB_420389f6;
        if (uVar16 == 0) {
          iVar22 = 0;
LAB_420389e6:
          iVar22 = iVar6 * 100000 + iVar22 + uVar25;
        }
        else {
          iVar22 = -1;
          if (uVar16 <= uStack_a0) {
            pbVar23 = (byte *)((int)puVar11 + 5);
            pbVar21 = local_34;
            pbVar12 = pbVar3 + uVar16;
            pbVar20 = pbVar3;
            do {
              uVar16 = uVar16 - 1;
              if (*pbVar23 != (*pbVar21 & *pbVar20)) goto LAB_420389f6;
              pbVar21 = pbVar21 + 1;
              pbVar20 = pbVar20 + 1;
              pbVar23 = pbVar23 + 1;
            } while (uVar16 != 0 && !(bool)((byte)(uVar26 >> 4) & 1));
            iVar22 = 0;
            pbVar20 = pbVar3;
            do {
              bVar13 = *pbVar20;
              pbVar20 = pbVar20 + 1;
              uVar26 = uVar26 & 0xffffcfff;
              iVar4 = __popcountsi2(bVar13);
              iVar22 = iVar22 + iVar4;
            } while (pbVar20 != pbVar12);
            iVar22 = iVar22 * 10;
            goto LAB_420389e6;
          }
        }
      }
      else {
        if (cVar1 == -1) {
          iVar6 = 0;
          goto LAB_42038970;
        }
LAB_420389f6:
        iVar22 = -1;
      }
      if (iVar5 < iVar22) {
        iStack_a4 = uVar8 - 1;
        iVar5 = iVar22;
      }
      uVar16 = uVar8 & 0xff;
      bVar14 = uVar8 != 0x20;
      uVar8 = uVar8 + 1;
      puVar11 = puVar11 + 0x18;
      pbVar3 = pbVar3 + 0x30;
    } while (uVar16 < uStack_b8 && bVar14);
    if (iStack_a4 == -1) goto LAB_42038a41;
    if ((&DAT_3fcc69bc)[iStack_a4 * 0xc] != -1) {
      (&DAT_3fcc69bc)[iStack_a4 * 0xc] = (&DAT_3fcc69bc)[iStack_a4 * 0xc] + 1;
    }
    uVar26 = (uint)(byte)(&DAT_3fcc69b5)[iStack_a4 * 0x30];
    uVar7 = (&DAT_3fcc69b6)[iStack_a4 * 0x18];
    uVar15 = (&DAT_3fcc69b8)[iStack_a4 * 0x18];
    uVar10 = (&DAT_3fcc69ba)[iStack_a4 * 0x18];
    iVar5 = -1;
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
      iVar5 = -1;
    }
  }
  FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
  memw();
  if ((param_1[6] == param_2) && (memw(), param_1[5] == 1)) {
    if (iVar5 == -1) {
LAB_42038ae3:
      iVar6 = 0xff;
    }
    else {
      param_1[0x66] = 1;
      param_1[0x36] = 1;
      param_1[0x37] = 1;
      param_1[0x67] = iVar5 == 0x100;
      param_1[0x68] = 0;
      if (iVar5 != 0x100) goto LAB_42038ae3;
      iVar6 = FUN_40378a60(param_1);
    }
    param_1[0x2e] = (byte)uVar26;
    *(undefined2 *)(param_1 + 0x30) = uVar7;
    *(ushort *)(param_1 + 0x32) = uVar15;
    *(undefined2 *)(param_1 + 0x34) = uVar10;
    bVar13 = (byte)param_2;
    if (uVar26 != 0xffffffff) {
      if (uVar26 == 5) {
        bVar13 = *param_1;
        FUN_40399790(0,bVar13 | 0x80);
        FUN_40399790(0,bVar13);
        memw();
        param_1[5] = 0;
        param_1[0x79] = 1;
        FUN_4038ecd8(&DAT_3fcb13c0);
        uVar24 = 1;
      }
      else {
        if (uVar26 != 6) {
          if (uVar26 == 4) {
            bVar19 = param_1[0x14];
            param_1[0x36] = 1;
            uVar2 = *(ushort *)(param_1 + 0x12);
            if (bVar19 == 0) {
              bVar14 = true;
              if (uVar2 == 0) {
                bVar19 = 1;
              }
              sVar9 = 0;
            }
            else {
              bVar14 = uVar2 == 0;
              sVar9 = (uVar15 < uVar2) * uVar15 + (uVar15 >= uVar2) * uVar2;
            }
            param_1[0x37] = bVar14;
            param_1[0x78] = 0x80;
            param_1[0x38] = 0;
            param_1[0x39] = 0;
            *(short *)(param_1 + 0x3a) = sVar9;
            param_1[0x67] = 0;
            param_1[0x68] = 0;
            param_1[0x66] = bVar19;
            if (uVar2 == 0) {
              iVar6 = FUN_40378a60(param_1);
            }
            FUN_4038ecd8(&DAT_3fcb13c0);
            if (iVar6 != 0xff) {
              bVar19 = *param_1;
              memset(auStack_80,0,0x42);
              uStack_84 = 3;
              uStack_81 = (undefined1)iVar6;
              bStack_83 = bVar19;
              bStack_82 = bVar13;
              FUN_40378490(&uStack_84,0);
            }
            if ((param_1[0x14] != 0) && (*(short *)(param_1 + 0x12) != 0)) {
              FUN_42033f90(param_1,param_2);
            }
            goto LAB_42038f0d;
          }
          goto LAB_42038bac;
        }
        memw();
        param_1[5] = 0;
        if (param_1[0x6f] != 0) {
          puVar17 = (uint *)((*param_1 + 0x3004058) * 0x20);
          memw();
          uVar26 = *puVar17;
          param_1[0x6f] = 0;
          memw();
          *puVar17 = uVar26 | 0x8000000;
        }
        param_1[0x79] = 2;
        FUN_4038ecd8(&DAT_3fcb13c0);
        uVar24 = 2;
      }
      param_1[0x78] = 0x80;
      FUN_42038650(param_1,param_1[0x7c],uVar24);
      goto LAB_42038f0d;
    }
LAB_42038bac:
    FUN_4038ecd8(&DAT_3fcb13c0);
    if (iVar5 == 0x100) {
      memw();
      DAT_3fcc4cd0 = DAT_3fcc4cd0 + 1;
      memw();
      if (iVar6 != 0xff) {
        bVar19 = *param_1;
        memset(auStack_80,0,0x42);
        uStack_84 = 3;
        uStack_81 = (undefined1)iVar6;
        bStack_83 = bVar19;
        bStack_82 = bVar13;
        FUN_40378490(&uStack_84,0);
      }
      goto LAB_42038f0d;
    }
    if (iVar5 != -1) {
      memw();
      DAT_3fcc4cd0 = DAT_3fcc4cd0 + 1;
      memw();
      local_85 = (undefined1)iVar5;
      FUN_42033e4c(param_1,param_2,&local_85,1);
      goto LAB_42038f0d;
    }
    lVar27 = FUN_4037709c();
    while( true ) {
      memw();
      memw();
      if (((DAT_3fcc99f8 == 0) || (memw(), DAT_3fcc99fc != '\0')) ||
         (lVar28 = FUN_4037709c(), lVar27 + 50000 <= lVar28)) break;
      FUN_4038f96c(1);
    }
    iVar5 = DAT_3fcca2a8;
    memw();
    memw();
    if (DAT_3fcca298 != 0) {
      memw();
      memw();
      if (DAT_3fcca2a4 - DAT_3fcca2a8 < 0) {
        memw();
        DAT_3fcca2a0 = DAT_3fcca2a8;
        FUN_4038f384(DAT_3fcca298,0);
        memw();
        DAT_3fcca29c = 1;
        uVar29 = FUN_4037709c();
        uVar26 = (int)uVar29 + 50000;
        while( true ) {
          memw();
          memw();
          if ((-1 < DAT_3fcca2a4 - iVar5) || (memw(), DAT_3fcc99fc != '\0')) break;
          uVar30 = FUN_4037709c();
          iVar22 = (((int)((ulonglong)uVar29 >> 0x20) + (uint)(uVar26 < 50000)) -
                   (int)((ulonglong)uVar30 >> 0x20)) - (uint)(uVar26 < (uint)uVar30);
          iVar6 = uVar26 - (uint)uVar30;
          if ((iVar22 < 1) && ((iVar22 != 0 || (iVar6 == 0)))) break;
          iVar6 = __divdi3(iVar6,iVar22,1000,0);
          FUN_4038f384(DAT_3fcca298,(uint)(iVar6 * 1000) / 1000 + 1);
        }
        memw();
        DAT_3fcca29c = 0;
      }
    }
    FUN_4202fd4c(param_1);
    iVar5 = FUN_4039ba54(*(undefined4 *)(param_1 + 0x18));
    if (iVar5 != 0) {
      local_3e[0] = (ushort)*param_1 | (ushort)(param_2 << 8);
      local_3e[1] = 0;
      local_3e[2] = 0;
      local_3e[3] = 0;
      local_3e[4] = 0;
      memcpy(local_3e + 1,param_1 + 0x7d,8);
      FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
      param_1[7] = 1;
      param_1[8] = bVar13;
      FUN_4038ecd8(&DAT_3fcb13c0);
      FUN_4038c364(0x45,0,local_3e,10);
      if (DAT_3fcc9a64 != 0) {
        FUN_4038eff4(DAT_3fcc9a64,0,0,0);
      }
      param_1[0x7b] = 1;
      goto LAB_42038f0d;
    }
    FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
    memw();
    if (param_2 == param_1[6]) {
      memw();
      param_1[5] = 0;
    }
  }
  FUN_4038ecd8(&DAT_3fcb13c0);
LAB_42038f0d:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
