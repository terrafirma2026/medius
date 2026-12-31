/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cd9c FUN_4039cd9c */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_4039cd9c(undefined1 param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  char cVar1;
  byte *pbVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *__dest;
  byte bVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  byte *pbVar14;
  undefined1 uVar15;
  char cVar16;
  char *pcVar17;
  undefined *puStack_2c;

  cVar16 = *(char *)(param_2 + 3);
  uVar15 = 0;
  uVar8 = 0;
  if (cVar16 == '\x06') {
LAB_4039cfb0:
    uVar5 = FUN_4039ca88(param_1,param_2,param_3,param_4,uVar15);
    return uVar5;
  }
  if (cVar16 == '\a') {
    uVar15 = 1;
    goto LAB_4039cfb0;
  }
  if (cVar16 != '\x03') {
    return 1;
  }
  uVar7 = *(ushort *)(param_2 + 2) & 0xff;
  __dest = (byte *)*param_3;
  if ((*(ushort *)(param_2 + 2) & 0xff) == 0) {
    if (DAT_3fccd534 < 0x601) {
      sVar13 = *(short *)(param_2 + 4);
      bVar3 = true;
      bVar4 = true;
      if (4 < DAT_3fccd534) goto LAB_4039ceb8;
      goto LAB_4039cf2c;
    }
  }
  else {
    pcVar17 = &DAT_3fcc5f3c;
    if (DAT_3fcc63de != 0) {
      do {
        uVar8 = uVar8 + 1 & 0xff;
        if ((*pcVar17 == '\x03') && ((byte)pcVar17[2] == uVar7)) {
          uVar12 = (uint)*(ushort *)(pcVar17 + 6);
          if (uVar12 + *(ushort *)(pcVar17 + 8) < 0x401) {
            pbVar14 = &DAT_3fcc5fdc + *(ushort *)(pcVar17 + 8);
            if (uVar12 == 0) {
              *__dest = 2;
              __dest[1] = 3;
              goto LAB_4039ce54;
            }
            uVar8 = 0;
            iVar11 = 0x7e;
            pbVar9 = pbVar14;
            goto LAB_4039ce40;
          }
        }
        pcVar17 = pcVar17 + 10;
      } while ((uVar8 < DAT_3fcc63de) && (uVar8 != 0x10));
    }
    if (0x600 < DAT_3fccd534) {
      return 0xffffffff;
    }
    sVar13 = *(short *)(param_2 + 4);
    bVar4 = uVar7 == 0xee;
    bVar3 = false;
    if (DAT_3fccd534 < 5) {
      return 0xffffffff;
    }
LAB_4039ceb8:
    uVar12 = 0;
    do {
      uVar8 = (uint)(byte)(&DAT_3fccd53c)[uVar12];
      uVar6 = uVar12 + 5 + uVar8;
      if (DAT_3fccd534 < uVar6) break;
      if (((byte)(&DAT_3fccd538)[uVar12] == uVar7) &&
         ((bVar4 || (*(short *)(&DAT_3fccd539 + uVar12) == sVar13)))) {
        puStack_2c = &DAT_3fccd53d + uVar12;
        cVar16 = (&DAT_3fccd53b)[uVar12];
        if (!bVar3) goto LAB_4039cf97;
        if (cVar16 != '\0') {
          uVar7 = 1;
          goto joined_r0x4039cf49;
        }
        if ((2 < uVar8) || (DAT_3fcc63de == 0)) goto LAB_4039cf9c;
        uVar7 = 1;
        goto LAB_4039cf60;
      }
      uVar12 = uVar6 & 0xffff;
    } while ((uVar12 + 4 & 0xffff) < (uint)DAT_3fccd534);
    if (!bVar3) {
      return 0xffffffff;
    }
LAB_4039cf2c:
    uVar7 = 0;
  }
  cVar16 = '\0';
joined_r0x4039cf49:
  if (DAT_3fcc63de == 0) {
    return 0xffffffff;
  }
LAB_4039cf60:
  pcVar17 = &DAT_3fcc5f3c;
  bVar10 = 0;
  do {
    bVar10 = bVar10 + 1;
    cVar1 = *pcVar17;
    if ((DAT_3fcc63de <= bVar10) || (pcVar17 = pcVar17 + 10, bVar10 == 0x10)) {
      if (cVar1 != '\x03') {
        if (uVar7 == 0) {
          return 0xffffffff;
        }
LAB_4039cf97:
        if (cVar16 != '\0') {
          return 0xffffffff;
        }
LAB_4039cf9c:
        memcpy(__dest,puStack_2c,uVar8);
        goto LAB_4039cf8c;
      }
      break;
    }
  } while (cVar1 != '\x03');
  memcpy(__dest,&DAT_3c05838c,4);
  uVar8 = 4;
  goto LAB_4039cf8c;
LAB_4039cffd:
  *__dest = 0xfe;
  __dest[1] = 3;
LAB_4039ce60:
  do {
    uVar8 = uVar8 - 1;
    bVar10 = *pbVar14;
    pbVar2[3] = 0;
    pbVar2[2] = bVar10;
    pbVar14 = pbVar14 + 1;
    pbVar2 = pbVar2 + 2;
  } while (uVar8 != 0);
  uVar8 = (uint)*__dest;
  goto LAB_4039cf8c;
LAB_4039ce40:
  pbVar2 = __dest;
  if (*pbVar9 != 0) {
    uVar8 = uVar8 + 1 & 0xffff;
    if (uVar12 == uVar8) {
      *__dest = ((char)uVar8 + '\x01') * '\x02';
      __dest[1] = 3;
      goto LAB_4039ce60;
    }
    pbVar9 = pbVar9 + 1;
    iVar11 = iVar11 + -1;
    if (iVar11 == 0) goto LAB_4039cffd;
    goto LAB_4039ce40;
  }
  *__dest = (char)(uVar8 + 1) * '\x02';
  __dest[1] = 3;
  if (uVar8 != 0) goto LAB_4039ce60;
LAB_4039ce54:
  uVar8 = 2;
LAB_4039cf8c:
  *param_4 = uVar8;
  return 0;
}
