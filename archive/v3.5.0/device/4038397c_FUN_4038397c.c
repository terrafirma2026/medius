/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038397c FUN_4038397c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4038397c(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  byte local_40;
  undefined1 auStack_2c [6];
  undefined2 uStack_26;
  int local_24;

  bVar1 = *param_1;
  uVar10 = (uint)bVar1;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar8 = uVar10 & 0x60;
  if (uVar8 == 0x60) goto LAB_40383f14;
  if ((bVar1 & 0x60) != 0) goto LAB_40383d18;
  uVar7 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_1 + 6);
  uVar15 = (uint)uVar7;
  uVar3 = *(ushort *)(param_1 + 2);
  uVar6 = (uint)param_1[1];
  pcVar5 = (char *)*param_2;
  uVar16 = uVar10 & 0x1f;
  if (uVar6 < 0xd) {
    uVar12 = 1 << 0x20 - (0x20 - (uVar6 & 0x1f));
    if ((uVar12 & 0xaaa) == 0) {
      if ((uVar12 & 0x1541) == 0) {
        if ((bVar1 >> 2 & 7) != 0) {
          cVar4 = pcVar5[2];
          if (cVar4 == '\x02') goto LAB_40383b21;
          if (2 < uVar16) {
            uVar8 = 0xffffffff;
            goto LAB_40383b54;
          }
LAB_40383aed:
          if (uVar6 != 7) goto LAB_40383bdc;
          goto LAB_40383bb0;
        }
        if (uVar16 < 3) goto LAB_40383aed;
        uVar12 = 0xffffffff;
        if (uVar6 == 0) goto LAB_40383b56;
        cVar4 = pcVar5[2];
        if (cVar4 == '\x01') goto LAB_40383b88;
LAB_40383b77:
        if ((cVar4 != '\x03') || (pcVar5[3] != '\x01')) goto LAB_40383b95;
LAB_40383b80:
        if (uVar12 != 0x80) goto LAB_40383b88;
        goto LAB_40383b90;
      }
      if (uVar6 != 8) {
        if ((bVar1 >> 2 & 7) == 0) {
          if (2 < uVar16) {
            uVar12 = 0x80;
            if (uVar6 == 0) goto LAB_40383b56;
            cVar4 = pcVar5[2];
            if (cVar4 != '\x01') goto LAB_40383b77;
            goto LAB_40383b90;
          }
          uVar12 = 0x80;
          if (uVar6 != 7) goto LAB_40384391;
        }
        else {
          cVar4 = pcVar5[2];
          if (cVar4 == '\x02') {
            uVar8 = 0x80;
            goto LAB_40383b2c;
          }
          if (2 < uVar16) {
            uVar8 = 0x80;
            goto LAB_40383b54;
          }
          uVar12 = 0x80;
          if (uVar6 != 7) goto LAB_40383bf0;
        }
LAB_40383bb0:
        if ((pcVar5[0x38] == '\0') || (pcVar5[0x39] == '\0')) goto LAB_40383bdc;
        if ((((uVar10 ^ 0xffffffff) & 0x80) == 0) ||
           ((uVar2 == 0 || (iVar9 = 0x3a, pcVar5[0x3a] == '\0')))) {
          iVar9 = -(*(byte *)(param_2 + 10) - 0x39);
        }
        goto LAB_40383dbe;
      }
      if (pcVar5[6] != '\x01') {
        uVar12 = 0x80;
        goto LAB_40383a22;
      }
      if (-1 < (char)bVar1) {
        uVar8 = 0x80;
        uVar16 = 0;
        if (*pcVar5 != '\x02') goto LAB_40383bff;
        goto LAB_40383c1b;
      }
LAB_40383d15:
      iVar9 = (int)(short)uVar2;
      if (uVar2 == 1) goto LAB_40383d18;
      iVar11 = 0x10;
      iVar13 = 0x10;
      if (uVar2 < 2) {
LAB_40383d46:
        uVar10 = FUN_4038747c(pcVar5,uVar6,0,iVar9,0xd);
        goto LAB_403843dc;
      }
LAB_40383d32:
      cVar4 = pcVar5[iVar11];
      if (cVar4 == '\x05') {
        uVar10 = 0xc;
        goto LAB_403843dc;
      }
      if (cVar4 == '\x06') goto LAB_40383b90;
LAB_4038401d:
      if ((byte)(cVar4 - 2U) < 2) {
LAB_40384029:
        uVar10 = FUN_40387458(pcVar5,iVar13,0);
        goto LAB_403843dc;
      }
      goto LAB_40383d18;
    }
    uVar12 = uVar8;
    if (uVar6 != 5) {
      if (uVar6 != 9) {
        uVar12 = uVar10 & 0x1c;
        if ((bVar1 & 0x1c) != 0) {
          cVar4 = pcVar5[2];
          if (cVar4 == '\x02') goto LAB_40383b2c;
          if (2 < uVar16) goto LAB_40383b54;
          uVar12 = 0;
          if (uVar6 == 7) goto LAB_40383bb0;
          goto LAB_40383bf0;
        }
        if (2 < uVar16) {
          if (uVar6 == 0) goto LAB_40383b56;
          cVar4 = pcVar5[2];
          uVar12 = 0;
          if (cVar4 != '\x01') goto LAB_40383b77;
          goto LAB_40383b88;
        }
        if (uVar6 == 7) goto LAB_40383bb0;
LAB_40384391:
        uVar8 = uVar12;
        if ((uVar10 & 0xffffff80) == uVar12) {
          uVar10 = (uVar10 ^ 0xffffffff) >> 7 & 1;
          goto LAB_40383c2c;
        }
LAB_40383bf9:
        if (*pcVar5 != '\x02') {
LAB_40383bff:
          if (pcVar5[1] == '\x02') goto LAB_40383f14;
          if (pcVar5[1] == '\x03') goto LAB_40383e98;
        }
        goto LAB_40383c0e;
      }
      if (pcVar5[6] != '\x01') goto LAB_40383a22;
      if (-1 < (char)bVar1) {
        if (uVar2 == 0) goto LAB_40383ccc;
        goto LAB_40383c38;
      }
      uVar16 = uVar8;
      if (*pcVar5 != '\x02') goto LAB_40383bff;
LAB_40383cd5:
      iVar9 = (int)(short)uVar2;
      if (uVar6 == 8) goto LAB_40383d15;
LAB_40383cd8:
      if (uVar6 < 9) {
        if (uVar6 == 5) goto LAB_40383dd4;
        if (5 < uVar6) {
          if (uVar6 == 6) {
            uVar7 = uVar3 >> 8;
            if (2 < (uVar7 - 0x21 & 0xff)) {
              if (uVar7 == 2) {
                if (((ushort)*(byte *)((int)param_2 + 0xb) <= (uVar3 & 0xff)) &&
                   (pcVar5[9] != '\x01')) {
                  uVar14 = 9;
                  if (pcVar5[9] == '\0') {
                    uVar14 = 8;
                  }
                  uVar10 = FUN_40387458(pcVar5,uVar14,2);
                  goto LAB_403843dc;
                }
              }
              else if (((2 < (uVar7 - 1 & 0xff)) && (1 < (ushort)(uVar7 - 6))) &&
                      ((uVar7 != 0xf || (*(char *)((int)param_2 + 0xd) == '\0')))) {
                uVar10 = FUN_40387458(pcVar5,8,2);
                goto LAB_403843dc;
              }
              goto LAB_40383d18;
            }
            cVar4 = pcVar5[7];
            if (((byte)(cVar4 - 4U) < 3) || (cVar4 == '\x01')) goto LAB_40383b90;
            goto joined_r0x4038412b;
          }
          goto LAB_40383f14;
        }
        if ((uVar6 & 0xfffffffd) != 1) {
          if (uVar6 != 0) goto LAB_40383f14;
          if (uVar2 != 2) {
            if (uVar2 < 3) goto LAB_40383d46;
            iVar11 = 0xf;
            iVar13 = 0xf;
            goto LAB_40383d32;
          }
          goto LAB_40383d18;
        }
        if (uVar3 == 1) {
          if ((*(char *)(param_2 + 3) == '\0') &&
             (uVar10 = FUN_40387458(pcVar5,0x28,0), uVar10 != 0)) goto LAB_403843dc;
          if ((uVar15 != 0) && ((byte)(pcVar5[0x29] - 2U) < 2)) {
            uVar10 = FUN_40387458(pcVar5,0x29,0);
            goto LAB_403843dc;
          }
          goto LAB_40383d18;
        }
        if ((uVar6 == 3) && (uVar3 == 2)) {
          if ((pcVar5[0x22] == '\x03') && (pcVar5[0x23] == '\x02')) goto LAB_403842f4;
          iVar9 = 0x23;
        }
        else {
          iVar9 = 0x22;
          if (uVar6 != 1) {
            iVar9 = 0x23;
          }
        }
LAB_40383dbe:
        cVar4 = pcVar5[iVar9];
        goto joined_r0x403842eb;
      }
      if (uVar6 == 10) {
        cVar4 = pcVar5[0x1f];
joined_r0x40383eb7:
        if (((byte)(cVar4 - 4U) < 3) || (cVar4 == '\x01')) goto LAB_40383ebd;
        goto LAB_40383e95;
      }
      if (uVar6 != 0xb) {
        if (uVar6 != 9) goto LAB_40383f14;
        iVar9 = FUN_4039daa4(uVar3 & 0xff);
        if (iVar9 != 0) goto LAB_40383d18;
        cVar4 = pcVar5[0x30];
        if (((byte)(cVar4 - 4U) < 3) || (cVar4 == '\x01')) {
          cVar4 = pcVar5[0x31];
          uVar10 = 0xb;
          goto joined_r0x40383ea2;
        }
        goto LAB_40383e95;
      }
      cVar4 = pcVar5[0x1f];
      if ((byte)(cVar4 - 4U) < 3) goto LAB_403842f4;
      goto LAB_403842ee;
    }
    if (pcVar5[6] == '\x01') {
      if ((char)bVar1 < '\0') {
        uVar16 = uVar8;
        if (*pcVar5 != '\x02') goto LAB_40383bff;
        uVar10 = uVar8;
        goto LAB_40383c2c;
      }
LAB_40383dd4:
      if (*(char *)((int)param_2 + 10) == '\0') goto LAB_40383d18;
      goto LAB_403842f4;
    }
LAB_40383a22:
    if ((bVar1 >> 2 & 7) != 0) {
      cVar4 = pcVar5[2];
      if (cVar4 != '\x02') {
        if (uVar16 < 3) goto LAB_40383bf0;
        goto LAB_40383b74;
      }
      if (pcVar5[3] == '\x01') {
        uVar16 = uVar10 & 3;
        if (uVar16 == 3) goto LAB_40383b95;
        goto LAB_40383bd9;
      }
      if (uVar16 < 3) goto LAB_40383bf0;
LAB_40383b95:
      if ((char)bVar1 < '\0') goto LAB_40383f14;
      iVar9 = 4;
      if ((uVar2 != 0) && (pcVar5[5] != '\0')) {
        iVar9 = 5;
      }
      goto LAB_40383dbe;
    }
    if (2 < uVar16) {
LAB_40383b6b:
      cVar4 = pcVar5[2];
LAB_40383b74:
      if (cVar4 != '\x01') goto LAB_40383b77;
      goto LAB_40383b80;
    }
LAB_40383bf0:
    uVar8 = uVar12;
    if ((uVar10 & 0xffffff80) != uVar12) goto LAB_40383bf9;
LAB_40383c0e:
    uVar10 = (uVar10 ^ 0xffffffff) >> 7 & 1;
    if ((uVar8 == 0x80) && (uVar10 != 0)) {
LAB_40383c1b:
      if (uVar2 != 0) goto LAB_40383b90;
      if (uVar6 != 0xc) {
        iVar9 = 0;
        uVar8 = uVar16;
        if (uVar16 == 0) {
          iVar9 = 0;
          if (uVar6 != 8) goto LAB_40383cd8;
          goto LAB_40383d46;
        }
        goto LAB_40383ed9;
      }
LAB_40383cac:
      iVar9 = 0x1e;
      if (*(char *)((int)param_2 + 10) == '\0') {
        iVar9 = 0x2e;
      }
      cVar4 = pcVar5[iVar9];
joined_r0x40383cc3:
      if (((byte)(cVar4 - 4U) < 3) || (cVar4 == '\x01')) {
LAB_40383b90:
        uVar10 = 2;
        goto LAB_403843dc;
      }
      goto LAB_40383e95;
    }
LAB_40383c2c:
    if ((uVar8 == 0) && (((uVar10 != 0 && (uVar2 != 0)) && (uVar8 = uVar16, uVar6 != 5)))) {
LAB_40383c38:
      uVar10 = 1;
      if (pcVar5[0x2b] != '\x02') {
        memcpy(auStack_2c,param_1,6);
        uStack_26 = 0;
        uVar10 = FUN_4038397c(auStack_2c,param_2);
        if (((uVar6 == 3 && uVar8 == 2) && (uVar3 == 0)) && ((uVar7 & 0x7f) != 0)) {
          uVar8 = 3;
          if (uVar10 != 0) {
            uVar8 = uVar10;
          }
          if (pcVar5[0x22] == '\x03') {
            uVar10 = uVar8;
          }
        }
      }
      goto LAB_403843dc;
    }
    uVar8 = uVar16;
    if (uVar6 == 0xc) goto LAB_40383cac;
LAB_40383ccc:
    iVar9 = (int)(short)uVar2;
    if (uVar8 == 0) goto LAB_40383cd5;
LAB_40383ed9:
    local_40 = (byte)uVar7;
    uVar16 = uVar15 & 0xff;
    if (uVar8 != 1) {
      if (*(char *)((int)param_2 + 10) == '\0') {
        if ((uVar7 & 0x7f) != 0) goto LAB_40383f14;
        cVar4 = pcVar5[0x2f];
        if ((byte)(cVar4 - 2U) < 2) {
joined_r0x4038412b:
          if (cVar4 == '\x03') goto LAB_40383e98;
          goto LAB_40383f14;
        }
LAB_4038431c:
        if (uVar6 != 6) {
          if (6 < uVar6) {
LAB_40384338:
            if (uVar6 == 10) {
              cVar4 = pcVar5[6];
              goto joined_r0x40383eb7;
            }
            if (uVar6 == 0xb) {
              cVar4 = pcVar5[6];
              goto joined_r0x403842eb;
            }
            goto LAB_40383f14;
          }
          if (uVar6 == 0) {
            if (uVar2 < 3) {
              if (uVar2 != 2) {
                uVar10 = FUN_4038747c(pcVar5,0,2,iVar9,0x17);
                goto LAB_403843dc;
              }
            }
            else {
              if ((byte)(pcVar5[0x37] - 5U) < 2) goto LAB_40383b90;
              if ((byte)(pcVar5[0x37] - 2U) < 2) {
                uVar10 = FUN_40387458(pcVar5,0x37,0);
                goto LAB_403843dc;
              }
            }
LAB_40383d18:
            uVar10 = 0;
          }
          else {
            if ((uVar6 & 0xfffffffd) != 1) goto LAB_40383f14;
            if (uVar3 == 0) {
              if ((uVar7 & 0x7f) != 0) goto LAB_40383d18;
              if (uVar6 == 1) {
                uVar10 = FUN_40387458(pcVar5,0x32,3);
                goto LAB_403843dc;
              }
              uVar14 = 0x33;
              if (((uVar7 & 0x80) != 0) && (pcVar5[0x34] != '\0')) {
                uVar14 = 0x34;
              }
            }
            else {
LAB_40384276:
              uVar14 = 0x27;
              if (uVar6 == 1) {
                uVar14 = 0x26;
              }
            }
            uVar10 = FUN_40387458(pcVar5,uVar14,3);
          }
          goto LAB_403843dc;
        }
      }
      else {
        if ((uVar7 & 0x7f) == 0) goto LAB_4038431c;
        iVar11 = FUN_4037f710(uVar16);
        if ((iVar11 != 0) && ((uVar6 < 2 || (uVar6 == 3)))) goto LAB_40383b90;
        iVar11 = (*(code *)param_2[7])(uVar16);
        if (iVar11 != 0) goto LAB_4038431c;
        if (uVar6 != 6) {
          if (uVar6 < 7) {
            uVar8 = (int)(uint)*(ushort *)((int)param_2 + 6) >> (uVar15 & 0xf) & 1;
            if (uVar6 == 0) {
              if (pcVar5[0x1d] == '\0') {
                if (uVar8 == 0) {
LAB_403841ca:
                  uVar14 = 0x1b;
                  goto LAB_403841cc;
                }
              }
              else {
                iVar9 = (*(code *)param_2[7])(uVar16 ^ 0x80);
                if (uVar8 == 0) {
                  uVar14 = 0x1d;
                  if (iVar9 == 0) goto LAB_403841ca;
LAB_403841cc:
                  uVar10 = FUN_40387458(pcVar5,uVar14,7);
                  if (uVar10 != 7) goto LAB_403843dc;
                }
              }
              if (uVar2 < 2) {
                iVar9 = FUN_4038747c(pcVar5,0,2,uVar2,0x17);
                goto joined_r0x403841f3;
              }
              goto LAB_40383ebd;
            }
            if ((uVar6 & 0xfffffffd) != 1) goto LAB_40383f14;
            if (uVar3 == 0) {
              if (uVar8 == 0) {
                uVar10 = FUN_40387458(pcVar5,0x1c,3);
                goto LAB_403843dc;
              }
              goto LAB_403842f4;
            }
            goto LAB_40384276;
          }
          goto LAB_40384338;
        }
      }
      cVar4 = pcVar5[10];
      goto joined_r0x40383cc3;
    }
    if (*(char *)((int)param_2 + 10) != '\0') {
      if (uVar6 == 6) {
        if (uVar3 >> 8 == 0x22) {
          uVar8 = FUN_403a0bec(uVar16);
          uVar10 = ((uVar8 ^ 1) & 0xff) * 2;
          goto LAB_403843dc;
        }
        if (uVar3 >> 8 == 0x21) {
          uVar8 = FUN_403a0af4(uVar16);
          uVar10 = ((uVar8 ^ 1) & 0xff) * 2;
          goto LAB_403843dc;
        }
        goto LAB_40383d18;
      }
      if (uVar6 < 7) {
        if (uVar6 == 1) {
          cVar4 = pcVar5[0x24];
        }
        else {
          if (uVar6 != 3) {
            if (uVar6 == 0) {
              iVar13 = 0x12;
              goto LAB_40383f8b;
            }
            goto LAB_40383f14;
          }
          cVar4 = pcVar5[0x25];
        }
        if ((2 < (byte)(cVar4 - 4U)) && (cVar4 != '\x01')) goto joined_r0x4038412b;
        goto LAB_403842f4;
      }
      if (uVar6 != 10) {
        if (uVar6 == 0xb) {
          iVar9 = FUN_4037f0c4(uVar16,uVar3 & 0xff);
          if (iVar9 != 0) {
            uVar10 = 0;
            if (uVar16 < 0x10) {
              uVar10 = (int)(uint)*(ushort *)(param_2 + 2) >> (uVar15 & 0x1f) & 1;
            }
            goto LAB_403843dc;
          }
          iVar9 = (*(code *)param_2[6])(uVar16);
          if (iVar9 != 0) {
            uVar10 = FUN_40387458(pcVar5,0x20,10);
            if (uVar10 != 10) goto LAB_403843dc;
            cVar4 = pcVar5[0x21];
joined_r0x40383ea2:
            if (cVar4 != '\x02') goto LAB_403843dc;
            goto LAB_403842f4;
          }
        }
        goto LAB_40383f14;
      }
      iVar13 = 0x15;
LAB_40383f8b:
      if ((byte)(pcVar5[iVar13] - 2U) < 2) goto LAB_40384029;
      iVar11 = FUN_4037e774(uVar16);
      if (iVar11 == 0) {
        if (uVar16 < 0x10) {
          if (((uint)*(ushort *)(param_2 + 1) & 1 << (local_40 & 0x1f)) != 0) goto LAB_40383fd5;
          uVar10 = FUN_40387458(pcVar5,0x19,7);
        }
        else {
          uVar10 = FUN_40387458(pcVar5,0x1a,7);
        }
        if (uVar10 != 7) goto LAB_403843dc;
        goto LAB_40383fd5;
      }
      if (uVar6 == 0) {
        uVar7 = 2;
        if (2 < uVar2) {
          iVar13 = 0x35;
          goto LAB_4038400b;
        }
      }
      else {
        uVar7 = 1;
        if (1 < uVar2) {
          iVar13 = 0x36;
LAB_4038400b:
          cVar4 = pcVar5[iVar13];
          if (1 < (byte)(cVar4 - 5U)) goto LAB_4038401d;
          goto LAB_40383b90;
        }
      }
      if (uVar7 != uVar2) {
        uVar10 = FUN_4038747c(pcVar5,uVar6,1,iVar9,0x13);
        goto LAB_403843dc;
      }
      goto LAB_40383d18;
    }
    if (uVar6 == 6) {
      if (1 < ((uVar3 >> 8) - 0x21 & 0xff)) goto LAB_40383f14;
      if (uVar3 >> 8 == 0x22) {
        cVar4 = FUN_403a0bec();
      }
      else {
        cVar4 = FUN_403a0af4(uVar16);
      }
      if (cVar4 == '\x01') {
        uVar10 = FUN_40387458(pcVar5,0x2d,9);
        goto LAB_403843dc;
      }
      goto LAB_40383b90;
    }
    if (((uVar6 == 10) || (uVar6 == 0)) && (iVar9 = FUN_4037e774(uVar16), iVar9 != 0)) {
      cVar4 = pcVar5[0x2c];
      if ((2 < (byte)(cVar4 - 4U)) && (cVar4 != '\x01')) goto joined_r0x4038412b;
LAB_40383fd5:
      uVar7 = 2;
      if (uVar6 == 10) {
        uVar7 = 1;
      }
      if (uVar2 < uVar7) {
        iVar9 = FUN_4038747c(pcVar5,uVar6,1,uVar2,0x13);
joined_r0x403841f3:
        if (iVar9 == 4) goto LAB_40383e98;
        uVar10 = 8;
        if (iVar9 == 6) goto LAB_403843dc;
        if (iVar9 == 1) goto LAB_40383f14;
      }
LAB_40383ebd:
      uVar10 = 7;
      goto LAB_403843dc;
    }
LAB_40383f14:
    uVar10 = 1;
    goto LAB_403843dc;
  }
  if ((bVar1 >> 2 & 7) == 0) {
    if (2 < uVar16) {
      if ((pcVar5[2] != '\x01') && ((pcVar5[2] != '\x03' || (pcVar5[3] != '\x01'))))
      goto LAB_40383b95;
      uVar12 = 0xffffffff;
LAB_40383b88:
      if ((-1 < (char)bVar1) || (uVar12 != 0xffffffff)) goto LAB_40383b95;
      goto LAB_40383b90;
    }
LAB_40383bdc:
    cVar4 = pcVar5[0xb];
joined_r0x403842eb:
    if (2 < (byte)(cVar4 - 4U)) {
LAB_403842ee:
      if (cVar4 != '\x01') {
LAB_40383e95:
        if (cVar4 != '\x03') goto LAB_40383f14;
        goto LAB_40383e98;
      }
    }
LAB_403842f4:
    uVar10 = 3;
  }
  else {
    cVar4 = pcVar5[2];
    if (cVar4 != '\x02') {
      if (2 < uVar16) {
        uVar12 = 0xffffffff;
        goto LAB_40383b74;
      }
      goto LAB_40383bdc;
    }
LAB_40383b21:
    uVar8 = 0xffffffff;
LAB_40383b2c:
    if (pcVar5[3] == '\x01') {
      uVar16 = uVar10 & 3;
      if (uVar16 == 3) goto LAB_40383b95;
LAB_40383bad:
      uVar12 = uVar8;
      if (uVar6 == 7) goto LAB_40383bb0;
LAB_40383bd9:
      if (uVar12 != 0xffffffff) goto LAB_40383bf0;
      goto LAB_40383bdc;
    }
    if (uVar16 < 3) goto LAB_40383bad;
LAB_40383b54:
    uVar12 = uVar8;
    if (uVar6 != 0) goto LAB_40383b74;
LAB_40383b56:
    iVar9 = 3;
    if (uVar16 == 3) {
      iVar9 = 2;
    }
    if (pcVar5[iVar9] != '\x03') goto LAB_40383b6b;
LAB_40383e98:
    uVar10 = 4;
  }
LAB_403843dc:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar10;
}
