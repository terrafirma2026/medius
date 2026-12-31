/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393684 FUN_40393684 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40393684(int *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;

  iVar13 = *param_1;
  bVar1 = *(byte *)(iVar13 + 0xd8);
  if (((bVar1 != 0) && (*(char *)(iVar13 + 0x9b) != '\0')) && (*(char *)(iVar13 + 0xa7) != '\0')) {
    uVar2 = (uint)*(byte *)(iVar13 + 0x9a);
    uVar14 = (uint)*(ushort *)(iVar13 + 2);
    if (uVar2 == 0) {
      uVar10 = 0;
    }
    else {
      uVar7 = 0;
      uVar10 = 0;
      uVar17 = uVar2;
      do {
        uVar17 = uVar17 - 1;
        uVar4 = *(ushort *)(iVar13 + 0x98) + uVar7;
        uVar15 = uVar4 >> 3 & 0x1fff;
        uVar8 = uVar7 & 0x1f;
        if (uVar14 <= uVar15) break;
        uVar7 = uVar7 + 1;
        if ((*(byte *)(param_2 + uVar15) >> (uVar4 & 7) & 1) != 0) {
          uVar10 = uVar10 | 1 << 0x20 - (0x20 - uVar8);
        }
      } while (uVar17 != 0);
      if (uVar2 < 0x20) {
        if ((1 << 0x20 - (0x20 - (uVar2 - 1 & 0x1f)) & uVar10) != 0) {
          uVar10 = -(1 << 0x20 - (0x20 - (uVar2 & 0x1f))) | uVar10;
        }
      }
    }
    uVar17 = (uint)*(byte *)(iVar13 + 0xa6);
    uVar2 = 0;
    if (uVar17 != 0) {
      uVar8 = 0;
      uVar7 = 0;
      uVar2 = uVar17;
      do {
        uVar2 = uVar2 - 1;
        uVar15 = *(ushort *)(iVar13 + 0xa4) + uVar8;
        uVar16 = uVar15 >> 3 & 0x1fff;
        uVar4 = uVar8 & 0x1f;
        if (uVar14 <= uVar16) break;
        uVar8 = uVar8 + 1;
        if ((*(byte *)(param_2 + uVar16) >> (uVar15 & 7) & 1) != 0) {
          uVar7 = uVar7 | 1 << 0x20 - (0x20 - uVar4);
        }
      } while (uVar2 != 0);
      if (uVar17 < 0x20) {
        uVar2 = -(1 << 0x20 - (0x20 - (uVar17 & 0x1f))) | uVar7;
        if ((1 << 0x20 - (0x20 - (uVar17 - 1 & 0x1f)) & uVar7) == 0) {
          uVar2 = uVar7;
        }
      }
      else {
        uVar2 = uVar7;
      }
    }
    puVar6 = (ushort *)(iVar13 + 0xcc);
    pbVar9 = (byte *)(param_1 + 0x32);
    cVar12 = '\0';
    do {
      if ((*pbVar9 & 0x80) == 0) {
        iVar5 = (int)(short)puVar6[1];
        iVar13 = (int)(short)puVar6[2];
        iVar11 = (uint)((int)uVar10 < iVar5) * iVar5 + ((int)uVar10 >= iVar5) * uVar10;
        iVar5 = (iVar5 < (int)uVar2) * uVar2 + (uint)(iVar5 >= (int)uVar2) * iVar5;
        uVar7 = (uint)(iVar11 < iVar13) * iVar11 + (uint)(iVar11 >= iVar13) * iVar13 & 0xff;
        uVar17 = (uint)(iVar5 < iVar13) * iVar5 + (uint)(iVar5 >= iVar13) * iVar13 & 0xff;
        if ((uVar7 != uVar17) && (*puVar6 < uVar14)) {
          uVar8 = (uint)*(byte *)(param_2 + (uint)*puVar6);
          if (uVar7 == uVar8) {
            *pbVar9 = 0;
          }
          else if (uVar17 == uVar8) {
            *pbVar9 = 1;
          }
          else {
            *pbVar9 = 0xff;
          }
        }
      }
      bVar3 = cVar12 + 1;
      pbVar9 = pbVar9 + 1;
      puVar6 = puVar6 + 3;
      cVar12 = '\x01';
    } while ((bVar3 < bVar1) && (bVar3 != 2));
  }
  return;
}
