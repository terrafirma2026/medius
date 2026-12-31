/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038218 FUN_42038218 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42038218(uint param_1,uint param_2)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  undefined *__dest;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uStack_58;

  cVar4 = DAT_3fcb68ac;
  if (param_2 == 0 || param_1 == 0xff) {
    return 0;
  }
  if (DAT_3fcb68ac == '\0') {
    if (3 < DAT_3fca50ca) goto LAB_42038294;
LAB_4203827d:
    uVar16 = 1;
  }
  else {
    uVar7 = 1;
    cVar6 = '\0';
    do {
      cVar6 = cVar6 + '\x01';
      if (param_2 < uVar7 + 3) {
        return 0;
      }
      uVar7 = uVar7 + 3 + (uint)*(ushort *)(&DAT_3fcb68ad + uVar7);
      if (param_2 < uVar7) {
        return 0;
      }
    } while (DAT_3fcb68ac != cVar6);
    if (3 < DAT_3fca50ca) {
LAB_42038294:
      uVar13 = (uint)DAT_3fca50ca;
      uVar7 = 0;
      do {
        pbVar11 = PTR_DAT_3fca50c4 + uVar7;
        iVar9 = *(ushort *)(pbVar11 + 2) + 4;
        if (uVar13 < iVar9 + uVar7) break;
        if (*pbVar11 == param_1) {
          if (uVar7 < uVar13) {
            memmove(pbVar11,PTR_DAT_3fca50c4 + iVar9 + uVar7,(uVar13 - uVar7) - iVar9);
            uVar13 = (uint)DAT_3fca50ca - iVar9 & 0xffff;
            DAT_3fca50ca = (ushort)((uint)DAT_3fca50ca - iVar9);
          }
          else {
            uVar13 = (uint)DAT_3fca50ca;
          }
        }
        else {
          uVar13 = (uint)DAT_3fca50ca;
          uVar7 = uVar7 + iVar9 & 0xffff;
        }
        if (uVar13 <= uVar7 + 3) goto LAB_420382a9;
      } while (uVar7 + 4 <= uVar13);
      DAT_3fca50ca = (ushort)uVar7;
LAB_420382a9:
      if (cVar4 == '\0') goto LAB_4203827d;
    }
    cVar6 = '\0';
    iVar9 = 1;
    uVar16 = 1;
    do {
      uStack_58 = (uint)DAT_3fca50c8;
      uVar1 = (&DAT_3fcb68ae)[iVar9];
      uVar3 = *(ushort *)(&DAT_3fcb68ad + iVar9);
      uVar7 = (uint)*(ushort *)(&DAT_3fcb68ad + iVar9);
      uVar13 = uVar7 + 4;
      bVar2 = (&DAT_3fcb68ac)[iVar9];
      if (uStack_58 < uVar13) {
LAB_42038356:
        uVar16 = 0;
      }
      else {
        uVar14 = (uint)DAT_3fca50ca;
        if (3 < uVar14) {
          iVar5 = 0;
          uVar15 = 0;
          while( true ) {
            pbVar11 = PTR_DAT_3fca50c4 + uVar15;
            iVar8 = *(ushort *)(pbVar11 + 2) + 4;
            uVar17 = uVar15 + iVar8 & 0xffff;
            if (uVar14 < uVar15 + iVar8) break;
            if (((*pbVar11 == 0xff) || (param_1 != *pbVar11)) || (pbVar11[1] == bVar2)) {
              iVar5 = iVar5 + iVar8;
            }
            if ((uVar14 <= uVar17 + 3) || (uVar15 = uVar17, uVar14 < uVar17 + 4)) break;
          }
          if ((uVar13 + uVar14) - iVar5 <= uStack_58) {
            uVar15 = 0;
            while( true ) {
              pbVar11 = PTR_DAT_3fca50c4 + uVar15;
              uVar17 = uVar14;
              if (uVar14 < uVar15 + 4) break;
              uVar12 = uVar15 + *(ushort *)(pbVar11 + 2) + 4;
              uVar10 = uVar12 & 0xffff;
              if (uVar14 < uVar12) break;
              if ((*pbVar11 == param_1) && (pbVar11[1] == bVar2)) {
                if (uVar15 < uVar14) {
                  if (uVar15 + 4 <= uVar14) {
                    iVar5 = *(ushort *)(PTR_DAT_3fca50c4 + uVar15 + 2) + 4;
                    if (uVar15 + iVar5 <= uVar14) {
                      memmove(PTR_DAT_3fca50c4 + uVar15,PTR_DAT_3fca50c4 + uVar15 + iVar5,
                              (uVar14 - uVar15) - iVar5);
                      uVar15 = (uint)DAT_3fca50ca - iVar5 & 0xffff;
                    }
                  }
                  DAT_3fca50ca = (ushort)uVar15;
                  uVar17 = uVar15;
                  if (uVar15 < 4) {
                    uStack_58 = (uint)DAT_3fca50c8;
                    uVar14 = uVar15;
                    goto LAB_4203856a;
                  }
                }
                break;
              }
              uVar15 = uVar10;
              if (uVar14 <= uVar10 + 3) break;
            }
            uVar14 = 0;
            while( true ) {
              iVar5 = *(ushort *)(PTR_DAT_3fca50c4 + uVar14 + 2) + 4;
              uVar15 = uVar14 + iVar5 & 0xffff;
              if (uVar17 < uVar14 + iVar5) break;
              if (PTR_DAT_3fca50c4[uVar14] == -1) {
                if (uVar14 < uVar17) {
                  if (uVar14 + 4 <= uVar17) {
                    iVar5 = *(ushort *)(PTR_DAT_3fca50c4 + uVar14 + 2) + 4;
                    if (uVar14 + iVar5 <= uVar17) {
                      memmove(PTR_DAT_3fca50c4 + uVar14,PTR_DAT_3fca50c4 + uVar14 + iVar5,
                              (uVar17 - uVar14) - iVar5);
                      uStack_58 = (uint)DAT_3fca50c8;
                      uVar14 = (uint)DAT_3fca50ca - iVar5 & 0xffff;
                      DAT_3fca50ca = (ushort)((uint)DAT_3fca50ca - iVar5);
                      goto LAB_4203856a;
                    }
                  }
                  uStack_58 = (uint)DAT_3fca50c8;
                  DAT_3fca50ca = (ushort)uVar14;
                  goto LAB_4203856a;
                }
                break;
              }
              if ((uVar17 <= uVar15 + 3) || (uVar14 = uVar15, uVar17 < uVar15 + 4)) break;
            }
            uStack_58 = (uint)DAT_3fca50c8;
            uVar14 = (uint)DAT_3fca50ca;
            goto LAB_4203856a;
          }
          goto LAB_42038356;
        }
        if (uStack_58 < uVar13 + uVar14) goto LAB_42038356;
LAB_4203856a:
        uVar15 = uVar13 + uVar14;
        while (uStack_58 < uVar15) {
          if (uVar14 < 4) goto LAB_42038356;
          uVar17 = 0;
          while( true ) {
            pbVar11 = PTR_DAT_3fca50c4 + uVar17;
            if (uVar14 < uVar17 + 4) goto LAB_42038356;
            iVar5 = *(ushort *)(pbVar11 + 2) + 4;
            uVar12 = uVar17 + iVar5;
            if (uVar14 < uVar12) goto LAB_42038356;
            if ((*pbVar11 != 0xff) && (param_1 != *pbVar11)) break;
            uVar17 = uVar12 & 0xffff;
            if (uVar14 <= uVar17 + 3) goto LAB_42038356;
          }
          if (uVar17 < uVar14) {
            memmove(pbVar11,PTR_DAT_3fca50c4 + uVar12,(uVar14 - uVar17) - iVar5);
            uStack_58 = (uint)DAT_3fca50c8;
            uVar14 = (uint)DAT_3fca50ca - iVar5 & 0xffff;
            DAT_3fca50ca = (ushort)((uint)DAT_3fca50ca - iVar5);
            uVar15 = uVar13 + uVar14;
          }
        }
        PTR_DAT_3fca50c4[uVar14] = 0xff;
        PTR_DAT_3fca50c4[uVar14 + 1] = bVar2;
        PTR_DAT_3fca50c4[uVar14 + 2] = (char)uVar3;
        PTR_DAT_3fca50c4[uVar14 + 3] = uVar1;
        DAT_3fca50ca = (short)uVar14 + (short)uVar13;
        __dest = PTR_DAT_3fca50c4 + uVar14 + 4;
        memcpy(__dest,&DAT_3fcb68af + iVar9,uVar7);
        if ((PTR_DAT_3fca50c4 + 4 <= __dest) && (__dest <= PTR_DAT_3fca50c4 + DAT_3fca50ca)) {
          __dest[-4] = (char)param_1;
        }
      }
      cVar6 = cVar6 + '\x01';
      iVar9 = iVar9 + 3 + uVar7;
    } while (cVar4 != cVar6);
  }
  return uVar16;
}
