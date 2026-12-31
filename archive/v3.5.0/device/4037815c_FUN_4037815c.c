/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037815c FUN_4037815c */

/* WARNING: Removing unreachable block (ram,0x403782b5) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4037815c(char *param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  char *pcVar10;
  byte bVar11;
  byte bVar12;
  char cVar13;
  uint *puVar14;
  uint uVar15;
  char *pcVar16;
  byte bVar17;
  int iVar18;
  uint uStack_44;

  if ((byte)param_1[0x2a0] == 0) {
    uVar4 = 0xffffffff;
  }
  else if ((*(short *)(param_1 + 0x40) != 0) || (uVar4 = 0, param_1[0x4c] == '\0')) {
    psVar8 = (short *)(param_1 + 0x4e);
    uVar4 = 0;
    do {
      if ((*psVar8 != -1) &&
         ((param_1[0x349] == '\0' || ((*(short *)(param_1 + 0x346) - *psVar8 & 0x400U) != 0)))) {
        if (uVar4 == 0) goto LAB_4037838e;
        break;
      }
      uVar4 = uVar4 + 1 & 0xff;
      psVar8 = psVar8 + 0x2a;
    } while ((byte)param_1[0x2a0] != uVar4);
    uVar3 = 0;
    pcVar16 = param_1;
    do {
      bVar1 = pcVar16[0x41];
      if (bVar1 == 0) goto LAB_40378381;
      uVar7 = (uint)(byte)pcVar16[0x40];
      bVar2 = pcVar16[0x43];
      if (((param_2 < uVar7) && (bVar11 = 0xc, param_2 != 0)) ||
         ((pcVar16[0x4c] != '\0' && (bVar11 = 0xc, uVar7 != 0)))) {
LAB_4037833c:
        if (bVar11 <= bVar2) {
LAB_4037833f:
          if (bVar1 != 1) {
            return uVar3;
          }
          bVar11 = param_1[0x2f8];
          bVar12 = 0;
          if (uVar7 != 0) {
            bVar12 = bVar1;
          }
          bVar17 = bVar11 & bVar12;
LAB_40378350:
          cVar5 = '\0';
          if (bVar17 != 0) {
            cVar5 = *pcVar16;
          }
          if (uVar3 == 0) {
            return 0;
          }
          pcVar10 = param_1;
          do {
            if ((pcVar10[0x41] == '\0') && (uVar7 == (byte)pcVar10[0x40])) {
              cVar13 = '\0';
              if ((bVar12 != 0) && (bVar11 != 0)) {
                cVar13 = *pcVar10;
              }
              if (cVar5 == cVar13) break;
            }
            pcVar10 = pcVar10 + 0x54;
            if (pcVar10 == pcVar16) {
              return uVar3;
            }
          } while( true );
        }
      }
      else if (bVar1 == 1) {
        bVar11 = param_1[0x2f8];
        bVar12 = 0;
        if (uVar7 != 0) {
          bVar12 = bVar1;
        }
        bVar17 = bVar11 & bVar12;
        cVar5 = '\0';
        if ((bVar11 & bVar12) != 0) {
          cVar5 = *pcVar16;
        }
        uStack_44 = (uint)*(ushort *)(param_1 + 0x340);
        puVar14 = (uint *)(param_1 + 0x310);
        iVar9 = 0;
        iVar18 = 3;
        while( true ) {
          uVar15 = *puVar14;
          if ((uVar15 != 0 || puVar14[1] != 0) && (param_1[iVar9 + 0x308] == cVar5)) break;
          iVar9 = iVar9 + 1;
          puVar14 = puVar14 + 2;
          if (iVar18 == 0) goto LAB_403782d8;
          iVar18 = iVar18 + -1;
        }
        uVar6 = param_4 - puVar14[1];
        if ((((int)(uVar6 - (param_3 < uVar15)) < 0) ||
            ((uVar6 == param_3 < uVar15 && (param_3 - uVar15 < uStack_44 * 0x9c4)))) &&
           (*(uint *)(param_1 + iVar9 * 4 + 0x330) < uStack_44 * 0x9c4)) {
          if (bVar2 != 0xff) goto LAB_40378381;
          goto LAB_40378350;
        }
LAB_403782d8:
        if (7 < (byte)param_1[0x2f9]) goto LAB_40378304;
        if (1 < bVar2) goto LAB_40378350;
      }
      else {
        if (7 < (byte)param_1[0x2f9]) {
          uStack_44 = (uint)*(ushort *)(param_1 + 0x340);
LAB_40378304:
          uVar15 = (uint)(param_3 < *(uint *)(param_1 + 0x2f0));
          if (((-1 < (int)((param_4 - *(int *)(param_1 + 0x2f4)) - uVar15)) &&
              ((param_4 - *(int *)(param_1 + 0x2f4) != uVar15 ||
               (uStack_44 * 0x5dc <= param_3 - *(uint *)(param_1 + 0x2f0))))) ||
             ((byte)param_1[0x2fa] < 2)) {
            bVar11 = 2;
            goto LAB_4037833c;
          }
          goto LAB_4037833f;
        }
        if (1 < bVar2) {
          return uVar3;
        }
      }
LAB_40378381:
      uVar3 = uVar3 + 1;
      pcVar16 = pcVar16 + 0x54;
    } while (uVar3 != uVar4);
LAB_4037838e:
    uVar4 = -(uint)(uVar4 == 0);
  }
  return uVar4;
}
