/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420358b4 FUN_420358b4 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * FUN_420358b4(int *param_1,uint param_2,uint *param_3,int param_4,byte *param_5,byte *param_6)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined *__dest;
  char cVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  uint uVar15;
  ushort *puVar16;
  uint uVar17;
  void *__src;
  uint uVar18;
  ushort *puVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  char *in_t0;
  ushort *puStack_6c;
  ushort *puStack_68;
  char *pcStack_54;
  char local_34 [16];
  int iStack_24;

  iStack_24 = DAT_3fcc21a4;
  uVar2 = *(ushort *)(param_1 + 5);
  memw();
  *param_5 = 0;
  memw();
  *param_6 = 0;
  pcVar11 = "bad device/config";
  if ((0x12 < uVar2) || (0x2000 < *(ushort *)((int)param_1 + 0x16))) goto LAB_420364c9;
  memcpy(&DAT_3fcb8880,(void *)*param_1,(uint)uVar2);
  DAT_3fccdb3c = *(ushort *)(param_1 + 5);
  DAT_3fccdb38 = 0;
  if (7 < DAT_3fccdb3c) {
    DAT_3fccdb38 = *(undefined1 *)(*param_1 + 7);
  }
  memcpy(&DAT_3fcb6880,(void *)param_1[1],(uint)*(ushort *)((int)param_1 + 0x16));
  DAT_3fccdcd4 = *(ushort *)((int)param_1 + 0x16);
  uVar15 = (uint)DAT_3fccdcd4;
  if ((((void *)param_1[2] != (void *)0x0) && (uVar18 = (uint)*(ushort *)(param_1 + 6), uVar18 != 0)
      ) && (uVar18 + uVar15 < 0x2001)) {
    memcpy(&DAT_3fcb6880 + uVar15,(void *)param_1[2],uVar18);
    DAT_3fccdcd4 = (short)param_1[6] + DAT_3fccdcd4;
    uVar15 = (uint)DAT_3fccdcd4;
  }
  DAT_3fcc99f3 = '\0';
  if ((uVar15 < 0x2001) && (3 < uVar15)) {
    puVar19 = &DAT_3fccdccc;
    puVar16 = &DAT_3fccdcc4;
    uVar18 = 0;
    bVar4 = false;
    uVar17 = 3;
    uVar8 = 0;
    iVar12 = 4;
    do {
      if (((byte)(&DAT_3fcb6880)[uVar8] < 9) || ((&DAT_3fcb6881)[uVar8] != '\x02')) {
LAB_420359e9:
        if ((!bVar4) || (DAT_3fcb2160 = (byte)uVar18, uVar18 == 0 || uVar8 != uVar15))
        goto LAB_42035984;
        if (uVar18 != 0) goto LAB_42035a71;
        goto LAB_42035a91;
      }
      uVar2 = CONCAT11((&DAT_3fcb6880)[uVar17],(&DAT_3fcb6882)[uVar8]);
      if ((uVar2 < 9) || (uVar17 = uVar8 + uVar2, uVar15 < uVar17)) goto LAB_420359e9;
      *puVar19 = (ushort)uVar8;
      uVar8 = uVar17 & 0xffff;
      *puVar16 = uVar2;
      uVar22 = uVar18 + 1;
      uVar17 = uVar8 + 3;
      uVar18 = uVar22 & 0xff;
      puVar19 = puVar19 + 1;
      puVar16 = puVar16 + 1;
      if (uVar15 <= uVar17) break;
      bVar4 = true;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    DAT_3fcb2160 = (byte)uVar22;
    if (uVar8 != uVar15) goto LAB_42035984;
  }
  else {
LAB_42035984:
    DAT_3fccdcd4 = *(ushort *)((int)param_1 + 0x16);
    DAT_3fcb2160 = 1;
    DAT_3fccdccc = 0;
    uVar18 = 1;
    DAT_3fcc99f3 = '\x01';
    DAT_3fccdcc4 = DAT_3fccdcd4;
  }
LAB_42035a71:
  puStack_68 = &DAT_3fccdccc;
  puVar16 = &DAT_3fccdcc4;
  do {
    if (0x2000 < (uint)*puStack_68 + (uint)*puVar16) goto LAB_42035a68;
    puStack_68 = puStack_68 + 1;
    puVar16 = puVar16 + 1;
  } while (&DAT_3fccdccc + uVar18 != puStack_68);
LAB_42035a91:
  puStack_68 = &DAT_3fccdccc;
  puStack_6c = &DAT_3fccdcc4;
  if ((param_2 == 0) || (uVar15 = (uint)DAT_3fccdcd4, uVar15 < 2)) {
    DAT_3fcc5a60 = false;
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      uVar17 = (uint)(byte)(&DAT_3fcb6880)[uVar8];
      if ((uVar17 < 2) || (uVar15 < uVar17 + uVar8)) {
        DAT_3fcc5a60 = false;
        uVar8 = 0xffffffff;
        goto LAB_42035b7e;
      }
      uVar8 = uVar17 + uVar8 & 0xffff;
    } while (uVar8 + 1 < uVar15);
    uVar8 = 0;
    bVar4 = false;
    uVar17 = 0;
    do {
      uVar22 = (uint)(byte)(&DAT_3fcb6880)[uVar17];
      cVar1 = (&DAT_3fcb6881)[uVar17];
      if ((uVar22 < 2) || (uVar15 < uVar22 + uVar17)) break;
      if (cVar1 == '\x04') {
        bVar4 = false;
        if (8 < uVar22) {
          bVar4 = (&DAT_3fcb6885)[uVar17] == '\x03';
        }
      }
      else if (cVar1 == '\x02') {
        bVar4 = false;
      }
      else if ((((((cVar1 == '\x05') && (6 < uVar22)) && (bVar4)) &&
                ((((&DAT_3fcb6882)[uVar17] & 0x7f) != 0 && ((~(&DAT_3fcb6883)[uVar17] & 3) == 0))))
               && ((char)(&DAT_3fcb6882)[uVar17] < '\0')) &&
              ((byte)(&DAT_3fcb6886)[uVar17] != param_2)) {
        (&DAT_3fcb6886)[uVar17] = (byte)param_2;
        uVar8 = uVar8 + 1 & 0xffff;
      }
      uVar17 = uVar22 + uVar17 & 0xffff;
    } while (uVar17 + 1 < uVar15);
    DAT_3fcc5a60 = uVar8 != 0;
  }
LAB_42035b7e:
  __src = (void *)param_1[4];
  memw();
  *param_3 = uVar8;
  if (__src == (void *)0x0) {
    bVar4 = false;
  }
  else {
    bVar4 = false;
    if ((*(ushort *)(param_1 + 7) - 1 & 0xffff) < 0x100) {
      memcpy(&DAT_3fcb4568,__src,(uint)*(ushort *)(param_1 + 7));
      uVar18 = (uint)DAT_3fcb2160;
      bVar4 = true;
    }
  }
  if (param_4 != 0) {
    local_34[0] = '\0';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = '\0';
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_34[8] = '\0';
    local_34[9] = '\0';
    local_34[10] = '\0';
    local_34[0xb] = '\0';
    local_34[0xc] = '\0';
    local_34[0xd] = '\0';
    local_34[0xe] = '\0';
    local_34[0xf] = '\0';
    if (uVar18 == 0) {
      if (DAT_3fcc63de != 0) {
LAB_42035c1e:
        pcStack_54 = &DAT_3fcc5f3c;
        uVar15 = (uint)DAT_3fccdb3c;
        bVar9 = 0;
        do {
          if (*pcStack_54 == '\0') {
            uVar18 = (uint)*(ushort *)(pcStack_54 + 6);
            if ((*(ushort *)(pcStack_54 + 4) + uVar18 <= uVar15) &&
               (uVar18 + *(ushort *)(pcStack_54 + 8) < 0x401)) {
              memcpy(&DAT_3fcb8880 + *(ushort *)(pcStack_54 + 4),
                     &DAT_3fcc5fdc + *(ushort *)(pcStack_54 + 8),uVar18);
            }
          }
          bVar9 = bVar9 + 1;
          pcStack_54 = pcStack_54 + 10;
        } while ((bVar9 < DAT_3fcc63de) && (bVar9 != 0x10));
        goto LAB_42035c70;
      }
    }
    else {
      pcVar11 = local_34;
      bVar9 = 0;
      puVar16 = puStack_68;
      puVar19 = puStack_6c;
      do {
        if (3 < *puVar19) {
          memcpy(pcVar11,&DAT_3fcb6880 + *puVar16,4);
        }
        bVar9 = bVar9 + 1;
        puVar19 = puVar19 + 1;
        puVar16 = puVar16 + 1;
        pcVar11 = pcVar11 + 4;
      } while (bVar9 < DAT_3fcb2160);
      if (DAT_3fcc63de != 0) goto LAB_42035c1e;
LAB_42035c70:
      pcStack_54 = &DAT_3fcc5f3c;
      bVar9 = 0;
      if (DAT_3fcb2160 != 0) {
        puVar16 = puStack_6c;
        puVar19 = puStack_68;
        do {
          uVar2 = *puVar19;
          uVar3 = *puVar16;
          pcVar11 = pcStack_54;
          bVar10 = 0;
          if (DAT_3fcc63de != 0) {
            do {
              if ((*pcVar11 == '\x01') && (pcVar11[1] == bVar9)) {
                uVar15 = (uint)*(ushort *)(pcVar11 + 6);
                if ((*(ushort *)(pcVar11 + 4) + uVar15 <= (uint)uVar3) &&
                   (uVar15 + *(ushort *)(pcVar11 + 8) < 0x401)) {
                  memcpy(&DAT_3fcb6880 + (uint)uVar2 + (uint)*(ushort *)(pcVar11 + 4),
                         &DAT_3fcc5fdc + *(ushort *)(pcVar11 + 8),uVar15);
                }
              }
              bVar10 = bVar10 + 1;
            } while ((bVar10 < DAT_3fcc63de) && (pcVar11 = pcVar11 + 10, bVar10 != 0x10));
          }
          bVar9 = bVar9 + 1;
          puVar19 = puVar19 + 1;
          puVar16 = puVar16 + 1;
        } while (bVar9 < DAT_3fcb2160);
      }
      if ((bVar4) && (uVar2 = *(ushort *)(param_1 + 7), DAT_3fcc63de != 0)) {
        bVar9 = 0;
        do {
          if (*pcStack_54 == '\x04') {
            uVar15 = (uint)*(ushort *)(pcStack_54 + 6);
            if ((*(ushort *)(pcStack_54 + 4) + uVar15 <= (uint)uVar2) &&
               (uVar15 + *(ushort *)(pcStack_54 + 8) < 0x401)) {
              memcpy(&DAT_3fcb4568 + *(ushort *)(pcStack_54 + 4),
                     &DAT_3fcc5fdc + *(ushort *)(pcStack_54 + 8),uVar15);
            }
          }
          bVar9 = bVar9 + 1;
          pcStack_54 = pcStack_54 + 10;
        } while ((bVar9 < DAT_3fcc63de) && (bVar9 != 0x10));
      }
    }
    uVar15 = (uint)DAT_3fccdb3c;
    if (uVar15 < 2) {
LAB_42035df5:
      uVar18 = (uint)DAT_3fcb2160;
      pcVar11 = local_34;
      bVar6 = true;
      do {
        while( true ) {
          if (&DAT_3fccdcc4 + uVar18 == puStack_6c) {
            if (bVar4) {
              uVar8 = (uint)*(ushort *)(param_1 + 7);
              iVar12 = memcmp(&DAT_3fcb4568,(void *)param_1[4],
                              (uVar8 < 4) * uVar8 + (uint)(uVar8 >= 4) * 4);
              pcVar11 = "a descriptor\'s length or type field was patched";
              if (iVar12 != 0) goto LAB_420364c9;
            }
            if ((uVar15 < 8) ||
               (pcVar11 = "bMaxPacketSize0 was patched", DAT_3fcb8887 == *(char *)(*param_1 + 7)))
            goto LAB_42035e4c;
            goto LAB_420364c9;
          }
          if (3 < *puStack_6c) break;
          puStack_6c = puStack_6c + 1;
          puStack_68 = puStack_68 + 1;
          pcVar11 = pcVar11 + 4;
        }
        uVar2 = *puStack_68;
        bVar5 = bVar6;
        if (((((&DAT_3fcb6880)[uVar2] == *pcVar11) && ((&DAT_3fcb6881)[uVar2] == pcVar11[1])) &&
            ((&DAT_3fcb6882)[uVar2] == pcVar11[2])) && ((&DAT_3fcb6883)[uVar2] == pcVar11[3])) {
          bVar5 = false;
        }
        puStack_6c = puStack_6c + 1;
        puStack_68 = puStack_68 + 1;
        pcVar11 = pcVar11 + 4;
      } while (!bVar5);
    }
    else {
      uVar18 = (uint)*(ushort *)(param_1 + 5);
      pcVar11 = "a descriptor\'s length or type field was patched";
      if ((uVar18 < uVar15) * uVar18 + (uVar18 >= uVar15) * uVar15 < 2) goto LAB_420364c9;
      if ((DAT_3fcb8880 == *(char *)*param_1) && (DAT_3fcb8881 == ((char *)*param_1)[1]))
      goto LAB_42035df5;
    }
    pcVar11 = "a descriptor\'s length or type field was patched";
    goto LAB_420364c9;
  }
LAB_42035e4c:
  DAT_3fccdcc0 = *(byte *)((int)param_1 + 0x1e);
  uVar15 = (uint)DAT_3fccdcc0;
  if (uVar15 < uVar18) {
    PTR_DAT_3fcb215c = &DAT_3fcb6880 + (&DAT_3fccdccc)[uVar15];
    DAT_3fccdb3a = (&DAT_3fccdcc4)[uVar15];
    if (0x11 < *(ushort *)(param_1 + 5)) {
LAB_42035e83:
      uVar15 = (uint)DAT_3fcb8891;
      goto LAB_42035e89;
    }
    DAT_3fcb2120 = 1;
    DAT_3fcc974b = '\0';
  }
  else {
    DAT_3fccdb3a = DAT_3fccdcc4;
    PTR_DAT_3fcb215c = &DAT_3fcb6880 + DAT_3fccdccc;
    DAT_3fccdcc0 = 0;
    uVar15 = 1;
    if (0x11 < *(ushort *)(param_1 + 5)) goto LAB_42035e83;
LAB_42035e89:
    DAT_3fcc974b = uVar18 < uVar15;
    DAT_3fcb2120 = (undefined1)uVar15;
    if (uVar18 < uVar15) {
      DAT_3fcb8891 = (byte)uVar18;
    }
  }
  memset(&DAT_3fcc98f0,0,0x100);
  bVar9 = DAT_3fccdcc0;
  pcVar11 = (char *)param_1[3];
  uVar15 = (uint)*(ushort *)((int)param_1 + 0x1a);
  memw();
  DAT_3fcc98e8 = 0;
  DAT_3fcca4cc = 0;
  if ((pcVar11 != (char *)0x0 && uVar15 != 0) && (DAT_3fccdcc0 != 0xff)) {
    cVar1 = *pcVar11;
    if (cVar1 == '\0') {
      if (3 < DAT_3fcb215a) goto LAB_42035f45;
    }
    else {
      uVar18 = 1;
      cVar7 = '\0';
      do {
        if ((uVar15 < uVar18 + 3) ||
           (uVar18 = uVar18 + 3 + (uint)*(ushort *)(pcVar11 + uVar18 + 1), uVar15 < uVar18))
        goto LAB_42035eec;
        cVar7 = cVar7 + '\x01';
      } while (cVar1 != cVar7);
      if (3 < DAT_3fcb215a) {
LAB_42035f45:
        uVar18 = (uint)DAT_3fcb215a;
        uVar15 = 0;
        do {
          pbVar20 = PTR_DAT_3fcb2154 + uVar15;
          iVar12 = *(ushort *)(pbVar20 + 2) + 4;
          if (uVar18 < uVar15 + iVar12) break;
          if (*pbVar20 == bVar9) {
            if (uVar15 < uVar18) {
              memmove(pbVar20,PTR_DAT_3fcb2154 + uVar15 + iVar12,(uVar18 - uVar15) - iVar12);
              uVar18 = (uint)DAT_3fcb215a - iVar12 & 0xffff;
              DAT_3fcb215a = (ushort)((uint)DAT_3fcb215a - iVar12);
            }
            else {
              uVar18 = (uint)DAT_3fcb215a;
            }
          }
          else {
            uVar18 = (uint)DAT_3fcb215a;
            uVar15 = uVar15 + iVar12 & 0xffff;
          }
          if (uVar18 <= uVar15 + 3) goto LAB_4203600f;
        } while (uVar15 + 4 <= uVar18);
        DAT_3fcb215a = (ushort)uVar15;
LAB_4203600f:
        if (cVar1 == '\0') goto LAB_42035eec;
      }
      iVar12 = 1;
      cVar7 = '\0';
      do {
        uVar15 = (uint)*(ushort *)(pcVar11 + iVar12 + 1);
        __dest = (undefined *)FUN_42033b4c(bVar9,pcVar11[iVar12],uVar15,bVar9);
        if (((__dest != (undefined *)0x0) &&
            (memcpy(__dest,pcVar11 + iVar12 + 3,uVar15), PTR_DAT_3fcb2154 + 4 <= __dest)) &&
           (__dest <= PTR_DAT_3fcb2154 + DAT_3fcb215a)) {
          __dest[-4] = bVar9;
        }
        cVar7 = cVar7 + '\x01';
        iVar12 = iVar12 + 3 + uVar15;
      } while (cVar1 != cVar7);
    }
  }
LAB_42035eec:
  DAT_3fcc99f4 = DAT_3fcc99f3;
  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  FUN_42034568(1);
  FUN_4202fe34();
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  cVar1 = DAT_3fcc974b;
  pcVar11 = "config has an endpoint descriptor shorter than 7 bytes";
  if (((DAT_3fcc99f5 != '\0') ||
      (pcVar11 = "config has an endpoint index >6 (S3 OTG has only EP0..6)", DAT_3fcc99f7 != '\0'))
     || ((pcVar11 =
          "config has an endpoint wMaxPacketSize >64, or 0 on interrupt or bulk (FS/dwc2 limit)",
         DAT_3fcc99f6 != '\0' ||
         (pcVar11 = "config has an unsupported OUT endpoint (duplicate/over-cap)",
         DAT_3fcca370 != '\0')))) goto LAB_420364c9;
  if (DAT_3fcc99f4 != '\0') {
LAB_42035a68:
    pcVar11 = "config descriptor does not parse as a clean chain (truncated or bad bLength)";
    goto LAB_420364c9;
  }
  pcVar11 = "non-HID interface has an unrelayable endpoint (control/duplicate/over-cap)";
  if (DAT_3fcc98e4._3_1_ != '\0') goto LAB_420364c9;
  *param_5 = DAT_3fcc9749 ^ 1;
  if (cVar1 == '\0') {
    if (DAT_3fcc98e4._1_1_ == '\0') goto LAB_420360c5;
    if (DAT_3fcc9749 == 0) {
      pcVar11 = "bulk endpoint (relayed below the native rate)";
      goto LAB_420364c9;
    }
LAB_42036430:
    if (DAT_3fcc99f2 == '\0') goto LAB_420360ce;
LAB_420360e0:
    if ((DAT_3fcc99f1 == '\0') || (DAT_3fcc9749 != 0)) {
LAB_42036104:
      if (DAT_3fcc974f == '\0') {
        if (DAT_3fcc974a != '\0') {
          if (DAT_3fcc9749 == 0) {
            FUN_4201d3ec(&DAT_3fcc3ec4,0xc0,
                         "over-capacity device (more than %d IN endpoints live at once, or more than %d HID interfaces, in any configuration it offers)"
                         ,4,6);
            goto LAB_4203613c;
          }
          goto LAB_420364ac;
        }
        if (DAT_3fcc99f0 == '\0') goto LAB_42036154;
        if (DAT_3fcc9749 == 0) {
          pcVar11 =
          "a configuration this device offers has a HID interface whose report descriptor was never captured"
          ;
          goto LAB_420364c9;
        }
      }
      else {
        if (DAT_3fcc9749 == 0) {
          pcVar11 = "high-speed device on a full/low-speed PHY";
          goto LAB_420364c9;
        }
LAB_420364ac:
        if (DAT_3fcc99f0 == '\0') {
LAB_42036154:
          if ((DAT_3fcc974c != '\0') && (DAT_3fcc9749 == 0)) {
            FUN_4201d3ec(&DAT_3fcc3ec4,0xc0,
                         "interface %u carries %u endpoint descriptors, more than it declares",
                         DAT_3fcc974d,DAT_3fcc974e);
            goto LAB_4203613c;
          }
        }
      }
      *param_5 = 0;
      DAT_3fcc9748 = FUN_4202f840();
      if (0 < DAT_3fcca4c0) {
        psVar14 = &DAT_3fcca4a8;
        pcVar11 = &DAT_3fcca4a0;
        iVar12 = 0;
        do {
          if ((*psVar14 == 0) && (*pcVar11 == '\0')) {
            FUN_4201d3ec(&DAT_3fcc3ec4,0xc0,"intf %u missing report-desc",(&DAT_3fcca498)[iVar12]);
            goto LAB_4203613c;
          }
          iVar12 = iVar12 + 1;
          psVar14 = psVar14 + 1;
          pcVar11 = pcVar11 + 1;
        } while ((iVar12 < DAT_3fcca4c0) && (iVar12 != 6));
      }
      bVar9 = 0;
      if (3 < DAT_3fccdb3c) {
        bVar9 = (DAT_3fcb8882 < 0x201 | bVar4) ^ 1;
      }
      if (DAT_3fcb2160 != 0) {
        uVar15 = (uint)DAT_3fcb215a;
        uVar18 = 0;
        do {
          uVar8 = (uint)(&DAT_3fccdcc4)[uVar18 & 0xffff];
          if ((&DAT_3fccdccc)[uVar18 & 0xffff] + uVar8 < 0x2001) {
            if (1 < uVar8) {
              bVar10 = 0;
              uVar17 = 0;
LAB_42036262:
              pbVar20 = &DAT_3fcb6880 + uVar17 + (&DAT_3fccdccc)[uVar18 & 0xffff];
              uVar22 = (uint)*pbVar20;
              if ((1 < uVar22) && (uVar17 + uVar22 <= uVar8)) {
                if ((pbVar20[1] != 4) || (uVar22 < 9)) {
                  if (((pbVar20[1] == 0x21) && (uVar22 >= 9)) && (3 < uVar15)) {
                    uVar13 = 0;
                    while( true ) {
                      pbVar21 = PTR_DAT_3fcb2154 + uVar13;
                      if (uVar15 < uVar13 + *(ushort *)(pbVar21 + 2) + 4) break;
                      if (((uint)*pbVar21 == (uVar18 & 0xff)) && (pbVar21[1] == bVar10)) {
                        if ((((uVar13 + 4 <= uVar15) &&
                             ((uVar13 + *(ushort *)(PTR_DAT_3fcb2154 + uVar13 + 2) + 4 <= uVar15 &&
                              (5 < uVar22)))) && (*(ushort *)(PTR_DAT_3fcb2154 + uVar13 + 2) != 0))
                           && ((pbVar20[1] == 0x21 && (pbVar20[5] != 0)))) {
                          iVar12 = 0;
                          goto LAB_4203638f;
                        }
                        break;
                      }
                      uVar13 = uVar13 + *(ushort *)(pbVar21 + 2) + 4 & 0xffff;
                      if ((uVar15 <= uVar13 + 3) || (uVar15 < uVar13 + 4)) break;
                    }
                  }
                }
                else {
                  bVar10 = pbVar20[2];
                  if (((uint)DAT_3fccdcc0 == (uVar18 & 0xff)) && (0 < DAT_3fcca4c0)) {
                    pbVar20 = &DAT_3fcca498;
                    iVar12 = 0;
                    while (bVar10 != *pbVar20) {
                      iVar12 = iVar12 + 1;
                      pbVar20 = pbVar20 + 1;
                      if ((DAT_3fcca4c0 <= iVar12) || (iVar12 == 6)) break;
                    }
                  }
                }
                goto LAB_420363e5;
              }
            }
          }
LAB_420363fa:
          uVar18 = uVar18 + 1;
        } while (((uVar18 & 0xff) != 4) && ((uVar18 & 0xff) < (uint)DAT_3fcb2160));
      }
      *param_6 = bVar9;
      if (param_4 != 0) {
        DAT_3fcc9748 = 1;
      }
      pcVar11 = (char *)0x0;
      goto LAB_420364c9;
    }
    FUN_4201d3ec(&DAT_3fcc3ec4,0xc0,"report descriptor larger than the %u-byte capture cap",0x800);
  }
  else {
    if (DAT_3fcc9749 != 0) {
      if (DAT_3fcc98e4._1_1_ != '\0') goto LAB_42036430;
LAB_420360c5:
      if (DAT_3fcc99f2 == '\0') {
LAB_420360ce:
        if (DAT_3fcc98e4._2_1_ == '\0') goto LAB_420360e0;
      }
      if (DAT_3fcc9749 == 0) {
        pcVar11 = "isochronous endpoint (presented but never fed)";
        goto LAB_420364c9;
      }
      goto LAB_42036104;
    }
    FUN_4201d3ec(&DAT_3fcc3ec4,0xc0,"device declares %u configurations but only %u were captured",
                 DAT_3fcb2120,DAT_3fcb2160);
  }
LAB_4203613c:
  pcVar11 = &DAT_3fcc3ec4;
LAB_420364c9:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    pcVar11 = in_t0;
    FUN_403758c4();
  }
  return pcVar11;
  while (iVar12 = iVar12 + 3, iVar12 != (uint)pbVar20[5] * 3) {
LAB_4203638f:
    if ((uVar22 < iVar12 + 9U) || (pbVar20[iVar12 + 6] == 0x22)) break;
  }
LAB_420363e5:
  uVar17 = uVar17 + uVar22 & 0xffff;
  if (uVar8 <= (uVar17 + 1 & 0xffff)) goto LAB_420363fa;
  goto LAB_42036262;
}
