/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039287c FUN_4039287c */

void FUN_4039287c(char *param_1,int param_2,void *param_3,char *param_4,uint param_5,int *param_6)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  uint *puVar7;
  byte bVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  ushort *puVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  uint __n;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int *local_80;
  uint local_54 [12];
  int iStack_24;

  uVar22 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  param_5 = param_5 & 0xffff;
  if (param_6 != (int *)0x0) {
    uVar22 = 0;
    memset(param_6,0,0x30);
  }
  __n = (param_5 < 0x40) * param_5 + (uint)(param_5 >= 0x40) * 0x40;
  if (((*param_1 == '\0') || (*(ushort *)(param_1 + 2) != __n)) ||
     ((param_1[4] != '\0' && ((param_5 == 0 || (*param_4 != param_1[4])))))) {
    memcpy(param_3,param_4,__n);
  }
  else {
    uVar13 = (uint)(byte)param_1[5];
    uVar15 = (uVar13 < 0xc) * uVar13 + (uint)(uVar13 >= 0xc) * 0xc;
    if (uVar13 == 0) {
      uVar22 = uVar22 & 0xffffcfff;
      memcpy(param_3,param_4,__n);
    }
    else {
      puVar10 = (ushort *)(param_1 + 8);
      puVar7 = local_54;
      uVar13 = 0;
      puVar14 = puVar7;
      puVar16 = puVar10;
      local_80 = param_6;
      do {
        uVar11 = (uint)(byte)puVar16[1];
        uVar19 = 0;
        uVar9 = 0;
        uVar20 = uVar11;
        if (uVar11 == 0) {
          iVar21 = *(int *)(puVar16 + 2);
          uVar19 = *(uint *)(puVar16 + 4);
          if (iVar21 < (int)uVar19) {
            uVar20 = 0;
            goto LAB_403929bc;
          }
          uVar20 = 0;
          iVar21 = 0;
LAB_403929d3:
          uVar19 = (iVar21 < (int)uVar20) * uVar20 + (uint)(iVar21 >= (int)uVar20) * iVar21;
        }
        else {
          do {
            uVar20 = uVar20 - 1;
            uVar17 = *puVar16 + uVar19;
            uVar12 = uVar17 >> 3 & 0x1fff;
            if (__n <= uVar12) break;
            if ((*(byte *)((int)param_3 + uVar12) >> (uVar17 & 7) & 1) != 0) {
              uVar9 = uVar9 | 1 << 0x20 - (0x20 - (uVar19 & 0x1f));
            }
            uVar19 = uVar19 + 1;
          } while (uVar20 != 0 && !(bool)((byte)(uVar22 >> 4) & 1));
          if ((uVar11 < 0x20) && ((1 << 0x20 - (0x20 - (uVar11 - 1 & 0x1f)) & uVar9) != 0)) {
            uVar9 = -(1 << 0x20 - (0x20 - (uVar11 & 0x1f))) | uVar9;
          }
          uVar19 = 0;
          uVar20 = 0;
          do {
            uVar12 = *puVar16 + uVar19;
            uVar17 = uVar12 >> 3 & 0x1fff;
            if (__n <= uVar17) break;
            uVar5 = uVar19 & 0x1f;
            uVar19 = uVar19 + 1;
            if (((byte)param_4[uVar17] >> (uVar12 & 7) & 1) != 0) {
              uVar20 = uVar20 | 1 << 0x20 - (0x20 - uVar5);
            }
          } while ((uVar19 & 0xff) < uVar11);
          iVar21 = *(int *)(puVar16 + 2);
          uVar19 = *(uint *)(puVar16 + 4);
          if (uVar11 < 0x20) {
            if ((uVar20 & 1 << ((byte)(uVar11 - 1) & 0x1f)) != 0) {
              uVar20 = -(1 << 0x20 - (0x20 - (uVar11 & 0x1f))) | uVar20;
            }
            uVar20 = uVar20 + uVar9;
            if (iVar21 < (int)uVar19) goto LAB_403929bc;
            iVar21 = 1 << 0x20 - (0x20 - (uVar11 - 1 & 0x1f));
            uVar19 = iVar21 - 1;
            if ((int)uVar20 <= (int)uVar19) {
              iVar21 = -iVar21;
              goto LAB_403929d3;
            }
          }
          else {
            uVar20 = uVar20 + uVar9;
            if (iVar21 < (int)uVar19) {
LAB_403929bc:
              if ((int)uVar20 <= (int)uVar19) {
                uVar19 = (iVar21 < (int)uVar20) * uVar20 + (uint)(iVar21 >= (int)uVar20) * iVar21;
              }
            }
            else {
              uVar19 = uVar20;
            }
          }
        }
        *puVar14 = uVar19;
        if (param_6 != (int *)0x0) {
          *local_80 = uVar20 - uVar19;
        }
        local_80 = local_80 + 1;
        uVar13 = uVar13 + 1 & 0xff;
        puVar16 = puVar16 + 6;
        puVar14 = puVar14 + 1;
      } while (uVar13 < uVar15);
      uVar22 = uVar22 & 0xffffcfff;
      memcpy(param_3,param_4,__n);
      uVar13 = 0;
      do {
        uVar3 = *puVar10;
        uVar9 = *puVar7;
        iVar21 = 0;
        for (uVar20 = (uint)(byte)puVar10[1]; uVar20 != 0; uVar20 = uVar20 - 1) {
          uVar11 = (uint)uVar3 + iVar21 >> 3 & 0x1fff;
          if (__n <= uVar11) break;
          pbVar18 = (byte *)((int)param_3 + uVar11);
          bVar1 = *pbVar18;
          bVar8 = (byte)(1 << 0x20 - (0x20 - ((uint)uVar3 + iVar21 & 7)));
          if ((uVar9 & 1 << ((byte)iVar21 & 0x1f)) == 0) {
            bVar8 = bVar8 & bVar1 ^ bVar1;
          }
          else {
            bVar8 = bVar8 | bVar1;
          }
          *pbVar18 = bVar8;
          iVar21 = iVar21 + 1;
        }
        uVar13 = uVar13 + 1 & 0xff;
        puVar10 = puVar10 + 6;
        puVar7 = puVar7 + 1;
      } while (uVar13 < uVar15);
    }
    if ((param_2 != 0) && (uVar13 = (uint)(byte)param_1[0xd8], uVar13 != 0)) {
      puVar16 = (ushort *)(param_1 + 0xcc);
      uVar15 = 1;
      do {
        cVar2 = *(char *)(param_2 + (uVar15 - 1));
        if (-1 < cVar2) {
          puVar10 = (ushort *)(param_1 + 0xa4);
          if (cVar2 == '\0') {
            puVar10 = (ushort *)(param_1 + 0x98);
          }
          if ((*(char *)((int)puVar10 + 3) != '\0') && (*puVar16 < __n)) {
            uVar13 = (uint)(byte)puVar10[1];
            if (uVar13 == 0) {
              uVar20 = 0;
            }
            else {
              uVar11 = 0;
              uVar20 = 0;
              uVar9 = uVar13;
              do {
                uVar9 = uVar9 - 1;
                uVar19 = *puVar10 + uVar11 >> 3 & 0x1fff;
                if (__n <= uVar19) break;
                if ((*(byte *)((int)param_3 + uVar19) >> (*puVar10 + uVar11 & 7) & 1) != 0) {
                  uVar20 = uVar20 | 1 << 0x20 - (0x20 - (uVar11 & 0x1f));
                }
                uVar11 = uVar11 + 1;
              } while (uVar9 != 0 && !(bool)((byte)(uVar22 >> 4) & 1));
              if ((uVar13 < 0x20) && ((1 << 0x20 - (0x20 - (uVar13 - 1 & 0x1f)) & uVar20) != 0)) {
                uVar20 = -(1 << 0x20 - (0x20 - (uVar13 & 0x1f))) | uVar20;
              }
            }
            iVar21 = (int)(short)puVar16[1];
            iVar21 = (iVar21 < (int)uVar20) * uVar20 + (uint)(iVar21 >= (int)uVar20) * iVar21;
            bVar4 = iVar21 < (short)puVar16[2];
            *(char *)((int)param_3 + (uint)*puVar16) =
                 bVar4 * (char)iVar21 + !bVar4 * (char)puVar16[2];
            uVar13 = (uint)(byte)param_1[0xd8];
          }
        }
        bVar6 = uVar15 < uVar13;
        bVar4 = uVar15 != 2;
        puVar16 = puVar16 + 3;
        uVar15 = 2;
      } while (bVar6 && bVar4);
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
