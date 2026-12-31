/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d304 FUN_4037d304 */

/* WARNING: Removing unreachable block (ram,0x4037d382) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037d304(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  ushort *puVar9;
  int iVar10;
  ushort uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  undefined1 uStack_48;
  int local_34 [4];
  int local_24;

  uVar15 = 0;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  DAT_3fcc5a6e = 1;
  if ((param_1 != 0 || param_2 != 0) || (param_3 != 0 || param_4 != 0)) {
    uVar15 = 0;
    DAT_3fcc551c = FUN_4037709c();
    memw();
  }
  memw();
  if ((DAT_3fcc8d10 & 1) == 0) {
    uVar15 = uVar15 & 0xffffcfff;
    lVar16 = FUN_4037709c();
    uVar5 = (undefined4)((ulonglong)lVar16 >> 0x20);
    uVar4 = (undefined4)lVar16;
    if (DAT_3fcc9744 != 0) {
      uVar15 = uVar15 & 0xffffcfff;
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
    }
    if (DAT_3fcc5a88 != 0 || DAT_3fcc5a8c != 0) {
      lVar2 = lVar16 - CONCAT44(DAT_3fcc5a8c,DAT_3fcc5a88);
      if (0 < lVar2) {
        uVar15 = uVar15 & 0xffffcfff;
        uVar3 = __divdi3((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xfa,0);
        if (uVar3 < 0x80) {
          uStack_48 = (undefined1)uVar3;
          uVar3 = uVar3 & 0xffff;
        }
        else {
          uStack_48 = 0x7f;
          uVar3 = 0x7f;
        }
        uVar6 = (uint)DAT_3fcc5c10;
        if (DAT_3fcc5c12 == 0x80) {
          if (-1 < (char)(&DAT_3fcc5b90)[uVar6]) {
            sVar1 = (&DAT_3fcc5a90)[(byte)(&DAT_3fcc5b90)[uVar6]];
            if (sVar1 != 0) {
              (&DAT_3fcc5a90)[(byte)(&DAT_3fcc5b90)[uVar6]] = sVar1 + -1;
            }
          }
        }
        else {
          DAT_3fcc5c12 = DAT_3fcc5c12 + 1;
        }
        DAT_3fcc5c10 = DAT_3fcc5c10 + 1 & 0x7f;
        (&DAT_3fcc5b90)[uVar6] = uStack_48;
        sVar1 = (&DAT_3fcc5a90)[uVar3];
        if (sVar1 != -1) {
          (&DAT_3fcc5a90)[uVar3] = sVar1 + 1;
        }
        if (DAT_3fcc5c14 != 0xffffffff) {
          DAT_3fcc5c14 = DAT_3fcc5c14 + 1;
        }
        uVar6 = (uint)DAT_3fcc5c18;
        if ((uVar6 < 0x80) && ((ushort)(&DAT_3fcc5a90)[uVar3] <= (ushort)(&DAT_3fcc5a90)[uVar6])) {
          if ((uVar3 == uVar6) || ((&DAT_3fcc5a90)[uVar6] != 0)) goto LAB_4037d454;
          uVar3 = 0;
          puVar9 = &DAT_3fcc5a90;
          uVar11 = 0;
          uVar6 = 0;
          iVar10 = 0x7f;
          while( true ) {
            if (uVar11 < *puVar9) {
              uVar3 = uVar6;
              uVar11 = *puVar9;
            }
            uVar6 = uVar6 + 1 & 0xffff;
            puVar9 = puVar9 + 1;
            if (iVar10 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
            iVar10 = iVar10 + -1;
          }
        }
        DAT_3fcc5c18 = (ushort)uVar3;
      }
    }
LAB_4037d454:
    uVar12 = 0;
    if (DAT_3fcb148c != '\0') {
      DAT_3fcc5a88 = uVar4;
      DAT_3fcc5a8c = uVar5;
      if ((param_5 & 4) == 0) {
        if ((param_5 & 2) != 0) {
          uVar15 = uVar15 & 0xffffcfff;
          FUN_4202c76c(&DAT_3fcb1490);
          goto LAB_4037d4af;
        }
      }
      else {
        uVar15 = uVar15 & 0xffffcfff;
        FUN_4202c864(&DAT_3fcb1490);
        uVar15 = uVar15 & 0xffffcfff;
        memset(&DAT_3fcb17f8,0,0x10);
        uVar15 = uVar15 & 0xffffcfff;
        memset(&DAT_3fcb1808,0,0x20);
LAB_4037d4af:
        lVar16 = CONCAT44(DAT_3fcc5a8c,DAT_3fcc5a88);
        memw();
        DAT_3fcb17f0 = 0;
        memw();
        DAT_3fcb17f4 = 0;
      }
      DAT_3fcc5a8c = (int)((ulonglong)lVar16 >> 0x20);
      DAT_3fcc5a88 = (int)lVar16;
      if ((DAT_3fcc5c14 < 0x10) || (0x7e < DAT_3fcc5c18)) {
LAB_4037d4fc:
        if ((param_5 & 1) == 0) {
LAB_4037d5fa:
          uVar15 = uVar15 & 0xffffcfff;
          FUN_4202c4ac(&DAT_3fcb1490,param_1,param_2,param_3,param_4);
        }
        else {
LAB_4037d505:
          uVar15 = uVar15 & 0xffffcfff;
          FUN_40393594(&DAT_3fcb1490,param_1,param_2,param_3,param_4);
        }
      }
      else {
        uVar6 = (uint)DAT_3fcb147e;
        uVar3 = (uint)DAT_3fcc5c18 * 0xfa;
        if ((uVar6 == 0) || (uVar3 == 0 || uVar6 == 0)) goto LAB_4037d4fc;
        if ((param_5 & 1) != 0) goto LAB_4037d505;
        uVar13 = uVar3 * uVar6;
        iVar10 = (int)((ulonglong)uVar3 * (ulonglong)uVar6 >> 0x20);
        uVar6 = ((uVar13 & 0xfffff) + (int)(CONCAT44(iVar10,uVar13) >> 0x14)) % 0x19;
        uVar7 = uVar13 - uVar6;
        iVar10 = (int)(CONCAT44((iVar10 - (uint)(uVar13 < uVar6)) * -0x3d70a3d7 +
                                uVar7 * -0x70a3d70b + (int)((ulonglong)uVar7 * 0xc28f5c29 >> 0x20),
                                uVar7 * -0x3d70a3d7) >> 2);
        if ((iVar10 == 0) || (param_1 == 0 && param_2 == 0)) goto LAB_4037d5fa;
        memw();
        iVar14 = DAT_3fcc5a64;
        if (DAT_3fcc5a64 == 0) {
          memw();
          if (DAT_3fcb147c != '\0') {
            iVar14 = 1000;
            memw();
            if ((DAT_3fcc8d10 & 2) != 0) goto LAB_4037d5bc;
          }
          iVar14 = 1000;
          memw();
          if (DAT_3fcc5a84 != 0) {
            memw();
            iVar14 = DAT_3fcc5a84;
          }
        }
LAB_4037d5bc:
        uVar15 = uVar15 & 0xffffcfff;
        FUN_4202c5c4(&DAT_3fcb1490,param_1,param_2,iVar14,uVar4,uVar5,iVar10,uVar3,iVar14);
        if (param_3 != 0 || param_4 != 0) {
          uVar15 = uVar15 & 0xffffcfff;
          FUN_4202c4ac(&DAT_3fcb1490,0,0,param_3,param_4);
        }
      }
      local_34[2] = param_3;
      local_34[3] = param_4;
      piVar8 = local_34;
      iVar10 = 0;
      local_34[0] = param_1;
      local_34[1] = param_2;
      iVar14 = 3;
      while( true ) {
        if (*piVar8 != 0) {
          memw();
          (&DAT_3fcb1488)[iVar10 + 0xdc] = *piVar8;
          memw();
          (&DAT_3fcb1808)[iVar10 * 2] = uVar4;
          memw();
          (&DAT_3fcb180c)[iVar10 * 2] = uVar5;
        }
        iVar10 = iVar10 + 1;
        piVar8 = piVar8 + 1;
        if (iVar14 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
        iVar14 = iVar14 + -1;
      }
      uVar12 = FUN_403780b0(uVar4,uVar5);
      lVar16 = CONCAT44(DAT_3fcc5a8c,DAT_3fcc5a88);
    }
    DAT_3fcc5a8c = (int)((ulonglong)lVar16 >> 0x20);
    DAT_3fcc5a88 = (int)lVar16;
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
      lVar16 = CONCAT44(DAT_3fcc5a8c,DAT_3fcc5a88);
    }
    DAT_3fcc5a8c = (int)((ulonglong)lVar16 >> 0x20);
    DAT_3fcc5a88 = (int)lVar16;
    FUN_4037d148(uVar12);
    goto LAB_4037d737;
  }
  if (param_5 == 1) {
LAB_4037d6a8:
    memw();
    memw();
    if ((DAT_3fcc49e8 & 0x14) == 0x10) {
      memw();
      memw();
      if (DAT_3fcc47e0 == '\0') {
        memw();
        memw();
        memw();
        memw();
        if (((DAT_3fcc49f8 == DAT_3fcc49f4) && ((uint)DAT_3fcc49f1 == (DAT_3fcc49e8 >> 8 & 0xff)))
           && ((uint)DAT_3fcc49f0 == (DAT_3fcc49e8 >> 0x10 & 0xff))) {
          FUN_4037d288(param_1,param_2,param_3,param_4);
          uVar15 = param_5 | 0x40;
          goto LAB_4037d711;
        }
      }
    }
LAB_4037d692:
    uVar15 = param_5;
  }
  else {
    if ((param_5 != 0) || (param_1 != 0)) goto LAB_4037d692;
    uVar15 = 0;
    if ((param_2 == 0) && (memw(), DAT_3fcc5f34 == 0)) goto LAB_4037d6a8;
  }
LAB_4037d711:
  if (DAT_3fcc49e0 == (code *)0x0) {
    uVar4 = FUN_4037709c();
  }
  else {
    uVar4 = (*DAT_3fcc49e0)();
  }
  FUN_40378904(param_1,param_2,param_3,param_4,uVar15,uVar4);
LAB_4037d737:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
