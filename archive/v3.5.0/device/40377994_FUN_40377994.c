/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377994 FUN_40377994 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_40377994(uint param_1,void *param_2,char *param_3,uint param_4,char param_5,char param_6)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  undefined **ppuVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  undefined *local_64 [2];
  int iStack_5c;
  int iStack_58;
  uint local_54 [12];
  int local_24;

  uVar16 = 0;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  param_4 = param_4 & 0xffff;
  if ((5 < param_1) || (0x40 < param_4)) {
LAB_403779c1:
    uVar2 = 0;
    goto LAB_40377c07;
  }
  if ((((&DAT_3fcc9018)[param_1 * 0x130] == '\0') ||
      ((ushort)(&DAT_3fcc901a)[param_1 * 0x98] != param_4)) ||
     (((&DAT_3fcc901c)[param_1 * 0x130] != '\0' &&
      ((param_4 == 0 || (*param_3 != (&DAT_3fcc901c)[param_1 * 0x130])))))) {
    if (param_5 != '\0' || param_6 != '\0') {
      memcpy(param_2,param_3,param_4);
      goto LAB_40377bfa;
    }
    if (((((&DAT_3fcc90f2)[param_1 * 0x130] == '\0') ||
         ((ushort)(&DAT_3fcc90f4)[param_1 * 0x98] != param_4)) ||
        (((&DAT_3fcc90f3)[param_1 * 0x130] != '\0' &&
         ((param_4 == 0 || (*param_3 != (&DAT_3fcc90f3)[param_1 * 0x130])))))) ||
       (iVar4 = memcmp(param_2,param_3,param_4), iVar4 != 0)) goto LAB_403779c1;
LAB_40377be6:
    memw();
    DAT_3fcc9014 = DAT_3fcc9014 + 1;
    memw();
  }
  else {
    iVar4 = param_1 * 0x130;
    puVar7 = &DAT_3fcc9018 + iVar4;
    if (param_5 == '\0' && param_6 == '\0') {
      uVar16 = 0;
      iVar8 = FUN_40392ba4(puVar7,param_2,param_3,param_4);
      if (iVar8 == 0) goto LAB_403779c1;
    }
    if ((DAT_3fcb148c == '\0') || (param_1 != DAT_3fcb1488)) {
      FUN_4039287c(puVar7,0,param_2,param_3,param_4,local_54);
    }
    else {
      uVar16 = uVar16 & 0xffffcfff;
      FUN_4039287c(puVar7,&DAT_3fcb1558,param_2,param_3,param_4,local_54);
      bVar1 = (&DAT_3fcc901d)[param_1 * 0x130];
      local_64[0] = &DAT_3fcc90b0 + iVar4;
      local_64[1] = &DAT_3fcc90bc + iVar4;
      iStack_5c = iVar4 + 0x3fcc90c8;
      iStack_58 = iVar4 + 0x3fcc90d4;
      if (bVar1 != 0) {
        puVar14 = local_54;
        psVar5 = (short *)(&DAT_3fcc9020 + iVar4);
        bVar11 = 0;
        do {
          uVar3 = *puVar14;
          if (uVar3 != 0) {
            puVar13 = &DAT_3fcc4ac4;
            iVar4 = 3;
            ppuVar12 = local_64;
            do {
              if ((*(char *)((int)*ppuVar12 + 3) != '\0') && (*(short *)*ppuVar12 == *psVar5)) {
                uVar6 = *(uint *)(psVar5 + 2);
                uVar9 = *(uint *)(psVar5 + 4);
                iVar15 = (int)uVar6 >> 0x1f;
                iVar8 = (int)uVar9 >> 0x1f;
                if ((iVar15 < iVar8) || ((iVar8 == iVar15 && (uVar6 < uVar9)))) {
                  iVar10 = uVar9 - uVar6;
                  iVar8 = (int)(CONCAT44((iVar8 - iVar15) - (uint)(uVar9 < uVar6),iVar10) >> 0x1d);
                  if (0 < iVar8) goto LAB_40377b85;
LAB_40377b80:
                  uVar6 = iVar10 * 8;
                  if ((iVar8 == 0) && ((int)uVar6 < 0)) goto LAB_40377b85;
                }
                else {
                  if ((*(byte *)(psVar5 + 1) - 1 & 0xff) < 0x1f) {
                    iVar10 = (1 << 0x20 - (0x20 - (*(byte *)(psVar5 + 1) - 1 & 0x1f))) * 2 + -1;
                    iVar8 = (int)((ulonglong)(longlong)iVar10 >> 0x1d);
                    if (iVar8 < 1) goto LAB_40377b80;
                  }
LAB_40377b85:
                  uVar6 = 0x7fffffff;
                  iVar8 = 0;
                }
                uVar9 = *puVar13 + uVar3;
                iVar15 = ((int)*puVar13 >> 0x1f) + ((int)uVar3 >> 0x1f) + (uint)(uVar9 < uVar3);
                if ((iVar15 <= iVar8) && ((iVar15 != iVar8 || (uVar9 <= uVar6)))) {
                  iVar10 = -iVar8;
                  if (uVar6 != 0) {
                    iVar10 = -iVar8 + -1;
                  }
                  uVar6 = -uVar6;
                  if ((iVar10 <= iVar15) && ((iVar10 != iVar15 || (uVar6 <= uVar9)))) {
                    uVar6 = uVar9;
                  }
                }
                *puVar13 = uVar6;
                memw();
                DAT_3fcc4ac0 = 1;
              }
              ppuVar12 = ppuVar12 + 1;
              puVar13 = puVar13 + 1;
              if (iVar4 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
              iVar4 = iVar4 + -1;
            } while( true );
          }
          bVar11 = bVar11 + 1;
          puVar14 = puVar14 + 1;
          psVar5 = psVar5 + 6;
        } while ((bVar11 != 0xc) && (bVar11 < bVar1));
      }
    }
    if (param_5 == '\0' && param_6 == '\0') goto LAB_40377be6;
LAB_40377bfa:
    if ((param_5 != '\0') && (param_6 != '\0')) goto LAB_40377be6;
  }
  uVar2 = 1;
LAB_40377c07:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
