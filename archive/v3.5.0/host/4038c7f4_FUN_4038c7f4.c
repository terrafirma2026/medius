/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c7f4 FUN_4038c7f4 */

/* WARNING: Removing unreachable block (ram,0x4038c894) */
/* WARNING: Removing unreachable block (ram,0x4038c8a3) */
/* WARNING: Removing unreachable block (ram,0x4038c8c2) */
/* WARNING: Removing unreachable block (ram,0x4038c8ee) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038c7f4(void)

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  ushort uVar14;
  char *pcVar15;
  undefined2 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uVar21;
  ushort uVar22;
  undefined2 uVar23;
  ushort uVar24;
  uint uVar25;
  longlong lVar26;
  ulonglong uVar27;
  longlong lVar28;
  undefined8 uVar29;
  uint *puStack_f4;
  char *pcStack_ec;
  uint uStack_d8;
  undefined2 uStack_d2;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined2 uStack_cc;
  undefined2 uStack_ca;
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  byte bStack_c4;
  byte bStack_c3;
  char cStack_c2;
  ushort uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined1 auStack_ac [2];
  byte bStack_aa;
  undefined1 auStack_a9 [65];
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined4 local_64 [16];
  undefined4 uStack_24;

  uVar25 = 0;
  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
LAB_4038c811:
  uStack_d8 = 0;
  pcVar15 = &DAT_3fcc1188;
  iVar12 = 0x7fffffff;
  pcStack_ec = &DAT_3fcc1188;
  uVar10 = 0xffffffff;
  do {
    if (*pcVar15 != '\0') {
      if (pcVar15[1] != '\0') {
        if ((pcVar15[3] == '\0') && (pcVar15[4] == '\0')) {
          uVar21 = *(uint *)(pcVar15 + 0x18);
          iVar19 = *(int *)(pcVar15 + 0x1c);
        }
        else {
          uVar21 = *(uint *)(pcVar15 + 0x28);
          iVar19 = *(int *)(pcVar15 + 0x2c);
        }
        if (iVar19 < iVar12) {
LAB_4038c848:
          uVar10 = uVar21;
          iVar12 = iVar19;
        }
        else if (iVar12 == iVar19) {
          if (uVar21 < uVar10) goto LAB_4038c848;
        }
      }
    }
    lVar28 = CONCAT44(iVar12,uVar10);
    pcVar15 = pcVar15 + 0x588;
  } while (pcVar15 != (char *)&DAT_3fcc1c98);
  uVar25 = uVar25 & 0xffffcfff;
  lVar26 = FUN_40377140();
  puVar16 = &DAT_3fcc1ca8;
  iVar12 = 6;
  while( true ) {
    if ((*(char *)((int)puVar16 + 1) != '\0') && (*(char *)(puVar16 + 0x14) != '\0')) {
      lVar2 = lVar26 + 1000;
      if (lVar26 + 1000 <= *(longlong *)(puVar16 + 0x10)) {
        lVar2 = *(longlong *)(puVar16 + 0x10);
      }
      if (lVar2 < lVar28) {
        lVar28 = lVar2;
      }
    }
    if (*(char *)((int)puVar16 + 0x9d) != '\0') {
      uVar10 = *(int *)(puVar16 + 0x50) + 0x5db;
      if (CONCAT44(*(int *)(puVar16 + 0x52) + (uint)(uVar10 < 0x5db),uVar10) < lVar28) {
        uVar10 = *(int *)(puVar16 + 0x50) + 0x5dc;
        lVar28 = CONCAT44((uint)(uVar10 < 0x5dc) + *(int *)(puVar16 + 0x52),uVar10);
      }
    }
    puVar16 = puVar16 + 0x54;
    if (iVar12 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
    iVar12 = iVar12 + -1;
  }
  puVar16 = &DAT_3fcc1ca8;
  if (lVar28 == 0x7fffffffffffffff) {
    iVar12 = -1;
  }
  else {
    lVar28 = lVar28 - lVar26;
    if (lVar28 < 1) {
      iVar12 = 0;
    }
    else {
      uVar25 = uVar25 & 0xffffcfff;
      iVar12 = __divdi3((int)lVar28,(int)((ulonglong)lVar28 >> 0x20),1000,0);
      iVar12 = (uint)(iVar12 * 1000) / 1000 + 1;
    }
  }
  memw();
  memw();
  DAT_3fcbfc5c = 1;
  puStack_f4 = &uStack_d8;
  uVar25 = uVar25 & 0xffffcfff;
  FUN_403889ec(0,0,0xffffffff,puStack_f4,iVar12);
  memw();
  memw();
  DAT_3fcbfc5c = 0;
LAB_4038cf95:
  uVar25 = uVar25 & 0xffffcfff;
  iVar19 = FUN_40386654(DAT_3fcbfc7c,&bStack_c4,0);
  iVar12 = iStack_b0;
  if (iVar19 == 1) {
    if (bStack_c4 == 3) {
      DAT_3fcbfc6c = 1;
      DAT_3fcbfc68 = uStack_b4;
      if (DAT_3fcc1ce8 == '\0') {
        DAT_3fcbfc6c = 2;
        puStack_f4 = (uint *)0x0;
        memw();
        DAT_3fcbfc64 = uStack_b4;
        uVar25 = uVar25 & 0xffffcfff;
        FUN_40386324(DAT_3fcbfc70,0,0);
      }
      else if (cStack_c2 != '\0') {
        if (DAT_3fcc1cea < 0) {
          uVar25 = uVar25 & 0xffffcfff;
          FUN_42031780(0,DAT_3fcc1cac);
        }
        else if (DAT_3fcc1ce9 == '\0') {
          (&DAT_3fcc1192)[DAT_3fcc1cea * 0x588] = 0xf9;
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4203168c(0);
        }
      }
    }
    else {
      if (3 < bStack_c4) {
        if (bStack_c4 == 5) {
          (&DAT_3fcc1189)[(uint)bStack_c3 * 0x588] = 1;
          if ((byte)(&DAT_3fcc118f)[(uint)bStack_c3 * 0x588] < 7) {
            uVar25 = uVar25 & 0xffffcfff;
            FUN_420313d8((&DAT_3fcc118f)[(uint)bStack_c3 * 0x588]);
          }
        }
        else if (bStack_c4 == 6) {
          if (2 < uStack_c0) {
            sVar4 = stack0xffffff55;
            pcVar15 = &DAT_3fcc1188;
            do {
              if (((*pcVar15 != '\0') && (pcVar15[1] != '\0')) &&
                 ((pcVar15[6] == bStack_c3 && (pcVar15[7] == auStack_ac[0])))) {
                if ((ushort)(sVar4 - *(short *)(pcVar15 + 0x48)) <=
                    (ushort)(*(short *)(pcVar15 + 0x46) - *(short *)(pcVar15 + 0x48))) {
                  *(short *)(pcVar15 + 0x48) = sVar4;
                }
                uVar25 = uVar25 & 0xffffcfff;
                lVar28 = FUN_40377140();
                *(longlong *)(pcVar15 + 0x28) = lVar28 + 1000000;
                uVar25 = uVar25 & 0xffffcfff;
                FUN_42030e5c(pcVar15);
                uVar25 = uVar25 & 0xffffcfff;
                FUN_42030d0c(pcVar15);
              }
              pcVar15 = pcVar15 + 0x588;
            } while (pcVar15 != (char *)&DAT_3fcc1c98);
          }
        }
        else if (bStack_c4 == 4) {
          DAT_3fcbfc6c = 0;
          uVar25 = uVar25 & 0xffffcfff;
          FUN_420313d8(0);
        }
        goto LAB_4038cf95;
      }
      if (bStack_c4 == 1) {
        iVar19 = 0;
        if (iStack_b0 == 0) {
          uVar25 = uVar25 & 0xffffcfff;
          FUN_420310e8();
        }
        else {
          do {
            iVar11 = iVar19 + 1;
            iVar6 = DAT_3fcbfc80;
            if (DAT_3fcbfc80 == 0) {
              iVar6 = iVar12;
            }
            uVar25 = uVar25 & 0xffffcfff;
            FUN_42030e18(iVar19,*(undefined1 *)(*(int *)(iVar6 + 0x54) + 4));
            iVar19 = iVar11;
          } while (iVar11 != 7);
          puVar8 = &DAT_3fcc1ca8;
          DAT_3fcbfc80 = iVar12;
          iVar19 = 0;
          while( true ) {
            if (iVar19 == 0) {
              bVar9 = *(byte *)(iVar12 + 0xe);
              uVar14 = (ushort)bVar9;
              DAT_3fcc1ca8._0_1_ = 1;
              if (bVar9 < 0x41) {
                if (bVar9 == 0) {
                  uVar14 = 8;
                }
                puVar8[1] = uVar14;
                iVar19 = 1;
                puVar8 = puVar8 + 0x54;
              }
              else {
                puVar8[1] = 0x40;
                iVar19 = 1;
                puVar8 = puVar8 + 0x54;
              }
            }
            uVar25 = uVar25 & 0xffffcfff;
            iVar6 = FUN_4203f284(iVar12,iVar19);
            *(bool *)puVar8 = iVar6 != 0;
            uVar14 = 8;
            if (iVar6 != 0) {
              uVar14 = *(ushort *)(iVar6 + 4) & 0x7ff;
              if (uVar14 < 0x41) {
                if ((*(ushort *)(iVar6 + 4) & 0x7ff) == 0) {
                  uVar14 = 8;
                }
              }
              else {
                uVar14 = 0x40;
              }
            }
            puVar8[1] = uVar14;
            iVar19 = iVar19 + 1;
            if (iVar19 == 7) break;
            puVar8 = puVar8 + 0x54;
          }
        }
      }
      else if (bStack_c4 == 2) {
        uVar25 = uVar25 & 0xffffcfff;
        FUN_420310e8();
        puStack_f4 = (uint *)0x0;
        uVar25 = uVar25 & 0xffffcfff;
        FUN_40386324(DAT_3fcbfc74,0,0);
      }
      else {
        uVar10 = (uint)auStack_ac[0];
        if (uVar10 < 7) {
          cVar3 = auStack_ac[1];
          if (bStack_c3 == 0x47) {
            if (((2 < uStack_c0) && ((&DAT_3fcc1ce8)[uVar10 * 0xa8] != '\0')) &&
               (((&DAT_3fcc1ce9)[uVar10 * 0xa8] == '\0' &&
                ((iVar12 = uVar10 * 0xa8, ((&DAT_3fcc1cea)[iVar12] & 0x80U) != 0 &&
                 ((&DAT_3fcc1cac)[iVar12] == auStack_ac[1])))))) {
              uVar25 = uVar25 & 0xffffcfff;
              FUN_40386b38(&DAT_3fca50f0,0xffffffff);
              if (((byte)((&DAT_3fcc1cb0)[iVar12] - (&DAT_3fcc1d1f)[iVar12]) <
                   (byte)(bStack_aa - (&DAT_3fcc1d1f)[iVar12])) ||
                 ((((&DAT_3fcc1d1f)[iVar12] = bStack_aa, (&DAT_3fcc1cf4)[iVar12] != '\x02' ||
                   ((&DAT_3fcc1cf6)[iVar12] != '\0')) ||
                  (0xb < (byte)((&DAT_3fcc1d1e)[iVar12] - bStack_aa))))) {
                bVar9 = 0;
                uVar23 = 0;
                puStack_f4 = (uint *)0x0;
                uVar7 = 0;
              }
              else {
                uVar23 = *(undefined2 *)(&DAT_3fcc1cfa + iVar12);
                puStack_f4 = (uint *)(uint)(byte)(&DAT_3fcc1d1c)[iVar12];
                (&DAT_3fcc1cf6)[iVar12] = 1;
                *(undefined2 *)(&DAT_3fcc1cfc + iVar12) = uVar23;
                uVar7 = 1;
                bVar9 = (&DAT_3fcc1d1e)[iVar12] & 0xf;
              }
              uVar25 = uVar25 & 0xffffcfff;
              FUN_40386c40(&DAT_3fca50f0);
              uVar25 = uVar25 & 0xffffcfff;
              FUN_40377d78(uVar10,uVar7,uVar7,puStack_f4,uVar23,bVar9);
            }
            goto LAB_4038cf95;
          }
          if (bStack_c3 < 0x48) {
            if (bStack_c3 == 0x45) {
              if (9 < uStack_c0) {
                iVar12 = uVar10 * 0xa8;
                (&DAT_3fcc1cb2)[iVar12] = cVar3;
                *(undefined1 *)((int)&DAT_3fcc1ca8 + iVar12 + 1) = 1;
                (&DAT_3fcc1cd1)[iVar12] = 0;
                (&DAT_3fcc1cde)[iVar12] = 0;
                puStack_f4 = (uint *)0x0;
                uVar25 = uVar25 & 0xffffcfff;
                memcpy((void *)(iVar12 + 0x3fcc1cb3),&bStack_aa,8);
                *(undefined4 *)(&DAT_3fcc1cbc + uVar10 * 0xa8) = uStack_bc;
                *(undefined4 *)(&DAT_3fcc1cc0 + uVar10 * 0xa8) = uStack_b8;
                (&DAT_3fcc1cd0)[iVar12] = 0;
                if (((&DAT_3fcc1ce8)[iVar12] == '\0') || ((&DAT_3fcc1cea)[iVar12] < 0)) {
                  uVar25 = uVar25 & 0xffffcfff;
                  FUN_42031780(uVar10,(&DAT_3fcc1cac)[uVar10 * 0xa8]);
                }
                else if ((&DAT_3fcc1ce9)[iVar12] == '\0') {
                  (&DAT_3fcc1192)[(&DAT_3fcc1cea)[iVar12] * 0x588] = 0xf9;
                  uVar25 = uVar25 & 0xffffcfff;
                  FUN_4203168c(uVar10);
                }
LAB_4038cade:
                uVar25 = uVar25 & 0xffffcfff;
                FUN_420313d8(uVar10);
              }
              goto LAB_4038cf95;
            }
            if ((bStack_c3 != 0x46) || (uVar21 = uStack_c0 - 3, 0x40 < (uVar21 & 0xffff)))
            goto LAB_4038cf95;
            iVar12 = uVar10 * 0xa8;
            uVar5 = uVar21 & 0xff;
            if ((*(char *)((int)&DAT_3fcc1ca8 + iVar12 + 1) != '\0') &&
               ((&DAT_3fcc1cb2)[iVar12] == cVar3)) {
              uVar17 = (uint)(byte)(&DAT_3fcc1cd1)[iVar12];
              if ((bStack_aa != uVar17) || (0xb < uVar17)) {
                *(undefined1 *)((int)&DAT_3fcc1ca8 + uVar10 * 0xa8 + 1) = 0;
                (&DAT_3fcc1cd1)[uVar10 * 0xa8] = 0;
                puVar20 = local_64;
                iVar12 = 0xf;
                while( true ) {
                  *puVar20 = 0;
                  puVar20 = puVar20 + 1;
                  if (iVar12 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
                  iVar12 = iVar12 + -1;
                }
                goto LAB_4038cad5;
              }
              uVar25 = uVar25 & 0xffffcfff;
              memcpy(&DAT_3fcbfc84 + (uVar10 * 0xc + uVar17) * 0x40,auStack_a9,uVar5);
              bVar9 = (&DAT_3fcc1cd1)[iVar12];
              (&DAT_3fcc1cd1)[iVar12] = bVar9 + 1;
              (&DAT_3fcc1cd2)[iVar12 + (uint)bVar9] = (char)uVar21;
              goto LAB_4038cf95;
            }
            iVar12 = uVar10 * 0xa8;
            if (((((&DAT_3fcc1ce8)[iVar12] == '\0') || ((&DAT_3fcc1ce9)[iVar12] != '\0')) ||
                (((&DAT_3fcc1cea)[iVar12] & 0x80U) == 0)) || ((&DAT_3fcc1cac)[iVar12] != cVar3))
            goto LAB_4038cf95;
            if (bStack_aa == (&DAT_3fcc1caf)[iVar12]) {
              (&DAT_3fcc1caf)[iVar12] = bStack_aa + 1;
              uVar25 = uVar25 & 0xffffcfff;
              FUN_40386b38(&DAT_3fca50f0,0xffffffff);
              uVar23 = SUB42(puStack_f4,0);
              if ((byte)(&DAT_3fcc1cff)[iVar12] < 0xc) {
                uVar25 = uVar25 & 0xffffcfff;
                uVar21 = uVar5;
                memcpy(&DAT_3fcbfc84 +
                       (uVar10 * 0xc +
                       ((uint)(byte)(&DAT_3fcc1cfe)[iVar12] + (uint)(byte)(&DAT_3fcc1cff)[iVar12]) %
                       0xc) * 0x40,auStack_a9,uVar5);
                uVar25 = uVar25 & 0xffffcfff;
                uVar27 = FUN_42031828(&DAT_3fcc1cf4 + uVar10 * 0xa8,uVar5);
                uStack_c8 = (undefined2)(uVar21 >> 0x10);
                uStack_d2 = (undefined2)uVar27;
                uStack_d0 = (undefined2)(uVar27 >> 0x10);
                uStack_ce = (undefined2)(uVar27 >> 0x20);
                uStack_cc = (undefined2)(uVar27 >> 0x30);
                uStack_ca = (undefined2)uVar21;
                uVar25 = uVar25 & 0xffffcfff;
                uStack_c6 = uVar23;
                FUN_40386c40(&DAT_3fca50f0);
                puStack_f4 = (uint *)((uint)uVar27 >> 0x10 & 0xff);
                uVar25 = uVar25 & 0xffffcfff;
                FUN_40377d78(uVar10,(int)(uVar27 & 0xffff000000ff),(uint)uVar27 >> 8 & 0xff,
                             puStack_f4,(int)((uVar27 & 0xffff000000ff) >> 0x20),
                             (uint)(uVar27 >> 0x30) & 0xff);
                goto LAB_4038cf95;
              }
              uVar25 = uVar25 & 0xffffcfff;
              FUN_40386c40(&DAT_3fca50f0);
            }
          }
          else {
            if (bStack_c3 == 0x48) {
              if (1 < uStack_c0) {
                iVar12 = uVar10 * 0xa8;
                if ((*(char *)((int)&DAT_3fcc1ca8 + iVar12 + 1) != '\0') &&
                   ((&DAT_3fcc1cb2)[iVar12] == cVar3)) {
                  *(undefined1 *)((int)&DAT_3fcc1ca8 + iVar12 + 1) = 0;
                  (&DAT_3fcc1cd1)[iVar12] = 0;
                  (&DAT_3fcc1cde)[iVar12] = 0;
                }
                uVar25 = uVar25 & 0xffffcfff;
                FUN_42031780(uVar10,cVar3);
                uVar25 = uVar25 & 0xffffcfff;
                FUN_420313d8(uVar10);
              }
              goto LAB_4038cf95;
            }
            if ((bStack_c3 != 0x4c) || (uStack_c0 < 3)) goto LAB_4038cf95;
            iVar12 = uVar10 * 0xa8;
            if ((*(char *)((int)&DAT_3fcc1ca8 + iVar12 + 1) != '\0') &&
               ((&DAT_3fcc1cb2)[iVar12] == cVar3)) {
              if (bStack_aa != (&DAT_3fcc1cd1)[iVar12]) {
                *(undefined1 *)((int)&DAT_3fcc1ca8 + iVar12 + 1) = 0;
                (&DAT_3fcc1cd1)[iVar12] = 0;
                puVar20 = local_64;
                iVar12 = 0xf;
                while( true ) {
                  *puVar20 = 0;
                  puVar20 = puVar20 + 1;
                  if (iVar12 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
                  iVar12 = iVar12 + -1;
                }
LAB_4038cad5:
                uStack_68 = auStack_ac;
                puStack_f4 = (uint *)0x4;
                uStack_66 = 0x102;
                uVar25 = uVar25 & 0xffffcfff;
                FUN_4038428c(0x4b,0,&uStack_68);
                goto LAB_4038cade;
              }
              (&DAT_3fcc1cde)[iVar12] = 1;
              goto LAB_4038cf95;
            }
            iVar12 = uVar10 * 0xa8;
            if (((((&DAT_3fcc1ce8)[iVar12] == '\0') || ((&DAT_3fcc1ce9)[iVar12] != '\0')) ||
                (((&DAT_3fcc1cea)[iVar12] & 0x80U) == 0)) || ((&DAT_3fcc1cac)[iVar12] != cVar3))
            goto LAB_4038cf95;
            if (bStack_aa == (&DAT_3fcc1caf)[iVar12]) {
              uVar25 = uVar25 & 0xffffcfff;
              FUN_40377dec(uVar10);
              goto LAB_4038cf95;
            }
          }
          uVar25 = uVar25 & 0xffffcfff;
          FUN_42031718(uVar10);
        }
      }
    }
    goto LAB_4038cf95;
  }
  iVar12 = 0;
  uVar10 = uStack_d8;
  do {
    if ((uVar10 & 1 << ((byte)iVar12 & 0x1f)) != 0) {
      uVar25 = uVar25 & 0xffffcfff;
      FUN_4037954c(iVar12);
      uVar10 = uStack_d8;
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 != 7);
  uVar5 = 0;
  puVar8 = &DAT_3fcc1ca8;
  uVar21 = 0;
  bVar9 = 0;
  do {
    if ((uVar10 & 0x80) == 0) {
      if (*(char *)((int)puVar8 + 1) != '\0') {
        bVar13 = 0;
        if (*(char *)(puVar8 + 0x14) != '\0') goto LAB_4038cfd9;
        goto LAB_4038cff0;
      }
LAB_4038cff8:
      if ((*(char *)(puVar8 + 0x20) != '\0') && ((*(byte *)(puVar8 + 0x21) & 0x80) != 0))
      goto LAB_4038d003;
    }
    else {
LAB_4038cfd9:
      uVar25 = uVar25 & 0xffffcfff;
      FUN_420313d8(uVar5);
      if (*(char *)((int)puVar8 + 1) == '\0') goto LAB_4038cff8;
      bVar13 = *(byte *)(puVar8 + 0x14);
LAB_4038cff0:
      bVar9 = bVar9 | bVar13;
LAB_4038d003:
      uVar21 = uVar21 | 1 << 0x20 - (0x20 - (uVar5 & 0x1f));
    }
    uVar5 = uVar5 + 1;
    puVar8 = puVar8 + 0x54;
    if (uVar5 == 7) break;
    uVar10 = uStack_d8;
  } while( true );
  memw();
  memw();
  uVar25 = uVar25 & 0xffffcfff;
  DAT_3fcbfc58 = uVar21;
  DAT_3fcbfc5d = bVar9;
  uVar29 = FUN_40377140();
  iVar12 = (int)((ulonglong)uVar29 >> 0x20);
  uVar10 = (uint)uVar29;
  iVar6 = 0;
  iVar19 = 0x7fffffff;
  uVar21 = 0xffffffff;
  do {
    if ((*(char *)((int)puVar16 + 0x9d) != '\0') && (*(char *)((int)puVar16 + 0x41) == '\0')) {
      uVar5 = *(uint *)(puVar16 + 0x50);
      iVar11 = *(int *)(puVar16 + 0x52);
      if (((int)((iVar12 - iVar11) - (uint)(uVar10 < uVar5)) < 1) &&
         ((iVar12 - iVar11 != (uint)(uVar10 < uVar5) || (uVar10 - uVar5 < 0x5dc)))) {
        iVar18 = iVar11 + (uint)(uVar5 + 0x5db < 0x5db);
        if ((iVar18 < iVar19) || ((iVar19 == iVar18 && (uVar5 + 0x5db < uVar21)))) {
          uVar21 = uVar5 + 0x5dc;
          iVar19 = (uint)(uVar21 < 0x5dc) + iVar11;
        }
      }
      else {
        uVar25 = uVar25 & 0xffffcfff;
        FUN_4203168c(iVar6);
      }
    }
    iVar6 = iVar6 + 1;
    puVar16 = puVar16 + 0x54;
  } while (iVar6 != 7);
  if (((uVar21 != 0xffffffff) || (iVar19 != 0x7fffffff)) && (DAT_3fcc2140 != 0)) {
    uVar25 = uVar25 & 0xffffcfff;
    FUN_40382418();
    iVar19 = (iVar19 - iVar12) - (uint)(uVar21 < uVar10);
    uVar21 = uVar21 - uVar10;
    if ((iVar19 < 0) || ((iVar19 == 0 && (uVar21 < 0x32)))) {
      uVar21 = 0x32;
      iVar19 = 0;
    }
    uVar25 = uVar25 & 0xffffcfff;
    FUN_40382308(DAT_3fcc2140,iVar12,uVar21,iVar19);
  }
  uVar25 = uVar25 & 0xffffcfff;
  lVar28 = FUN_40377140();
  iVar19 = (int)((ulonglong)lVar28 >> 0x20);
  uVar10 = (uint)lVar28;
  iVar12 = 0;
  do {
    if ((*pcStack_ec != '\0') && (pcStack_ec[1] != '\0')) {
      if (pcStack_ec[3] == '\0') {
        if (pcStack_ec[4] == '\0') {
          if ((*(int *)(pcStack_ec + 0x1c) <= iVar19) &&
             ((*(int *)(pcStack_ec + 0x1c) != iVar19 || (*(uint *)(pcStack_ec + 0x18) <= uVar10))))
          {
            if (pcStack_ec[2] == '\0') {
              pcStack_ec[4] = '\0';
              pcStack_ec[3] = '\x01';
              pcStack_ec[8] = -7;
              pcStack_ec[9] = '\0';
              if (pcStack_ec[5] == '\0') {
                uVar25 = uVar25 & 0xffffcfff;
                lVar26 = FUN_40377140();
                *(longlong *)(pcStack_ec + 0x28) = lVar26 + 1000000;
              }
              uVar25 = uVar25 & 0xffffcfff;
              FUN_42030e5c(pcStack_ec);
            }
            else {
              if (((((byte)pcStack_ec[7] < 7) &&
                   (iVar6 = (uint)(byte)pcStack_ec[7] * 0xa8, (&DAT_3fcc1ce8)[iVar6] != '\0')) &&
                  (iVar12 == (&DAT_3fcc1cea)[iVar6])) && ((&DAT_3fcc1ce9)[iVar6] == '\0')) {
                (&DAT_3fcc1192)[iVar12 * 0x588] = 0xfe;
                uVar25 = uVar25 & 0xffffcfff;
                FUN_4203168c();
                if (pcStack_ec[3] != '\0') goto LAB_4038d2da;
              }
              *(longlong *)(pcStack_ec + 0x18) = lVar28 + 50000;
            }
          }
        }
        else if ((*(int *)(pcStack_ec + 0x2c) <= iVar19) &&
                ((*(int *)(pcStack_ec + 0x2c) != iVar19 || (*(uint *)(pcStack_ec + 0x28) <= uVar10))
                )) {
          pcStack_ec[4] = '\0';
          uVar25 = uVar25 & 0xffffcfff;
          lVar26 = FUN_40377140();
          *(longlong *)(pcStack_ec + 0x18) =
               (lVar26 - *(longlong *)(pcStack_ec + 0x20)) + *(longlong *)(pcStack_ec + 0x18);
          if (((byte)pcStack_ec[7] < 7) &&
             (((iVar6 = (uint)(byte)pcStack_ec[7] * 0xa8, (&DAT_3fcc1ce8)[iVar6] != '\0' &&
               ((&DAT_3fcc1cea)[iVar6] == (char)((char)((int)(pcStack_ec + -0x3fcc1188) >> 3) * 'Q')
               )) && ((&DAT_3fcc1ce9)[iVar6] == '\0')))) {
            pcStack_ec[5] = '\x01';
            uVar25 = uVar25 & 0xffffcfff;
            FUN_40386b38(&DAT_3fca50f0,0xffffffff);
            (&DAT_3fcc1d1f)[iVar6] = (&DAT_3fcc1cb0)[iVar6];
            uVar14 = 0;
            uVar22 = uVar14;
            uVar24 = uVar14;
            if ((&DAT_3fcc1cf4)[iVar6] == '\x02') {
              if ((&DAT_3fcc1cf6)[iVar6] == '\0') {
                if ((byte)((&DAT_3fcc1d1e)[iVar6] - (&DAT_3fcc1cb0)[iVar6]) < 0xc) {
                  uVar14 = *(ushort *)(&DAT_3fcc1cfa + iVar6);
                  (&DAT_3fcc1cf6)[iVar6] = 1;
                  *(ushort *)(&DAT_3fcc1cfc + iVar6) = uVar14;
                  bVar9 = (&DAT_3fcc1d1e)[iVar6] & 0xf;
                  uVar22 = 1;
                  uVar24 = (ushort)(byte)(&DAT_3fcc1d1c)[iVar6];
                }
                else {
                  uVar14 = 0;
                  bVar9 = 0;
                  uVar22 = 0;
                  uVar24 = 0;
                }
              }
              else {
                bVar9 = 0;
              }
            }
            else {
              bVar9 = 0;
            }
            uVar25 = uVar25 & 0xffffcfff;
            FUN_40386c40(&DAT_3fca50f0);
            uVar25 = uVar25 & 0xffffcfff;
            FUN_40377d78(pcStack_ec[7],uVar22,uVar22,uVar24,uVar14,bVar9);
          }
        }
      }
      else if ((*(int *)(pcStack_ec + 0x2c) <= iVar19) &&
              ((*(int *)(pcStack_ec + 0x2c) != iVar19 || (*(uint *)(pcStack_ec + 0x28) <= uVar10))))
      {
        uVar25 = uVar25 & 0xffffcfff;
        FUN_40386b38(&DAT_3fca50f8,0xffffffff);
        *pcStack_ec = '\0';
        uVar25 = uVar25 & 0xffffcfff;
        FUN_40386c40(&DAT_3fca50f8);
      }
    }
LAB_4038d2da:
    pcStack_ec = pcStack_ec + 0x588;
    bVar1 = iVar12 != 1;
    iVar12 = 1;
  } while (bVar1);
  goto LAB_4038c811;
}
