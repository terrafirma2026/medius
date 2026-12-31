/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f42c FUN_4200f42c */

undefined4 FUN_4200f42c(uint param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  uVar13 = 0;
  uVar11 = param_1 - 2 & 0xff;
  uVar7 = 1;
  puVar9 = &DAT_3fcad664;
  uVar15 = 0;
  uVar14 = 0;
  uVar6 = 0;
  uVar12 = 0;
  while( true ) {
    if (*(short *)(puVar9 + 2) == 0x200) {
      uVar13 = uVar14;
      uVar14 = uVar7;
      if (uVar12 == 0) {
        uVar12 = uVar7;
      }
      else {
        if (uVar6 == 0) {
          uVar6 = uVar7;
        }
      }
    }
    else if (((byte)(*(char *)((int)puVar9 + 9) - 4U) < 2) && (*(char *)(puVar9 + 2) == '\0')) {
      uVar15 = uVar7;
    }
    uVar7 = uVar7 + 1 & 0xff;
    puVar9 = puVar9 + 3;
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
  }
  if (uVar14 == 0) {
    if (uVar15 == 0) {
      uVar15 = uVar7 - 1 & 0xff;
    }
    else if (uVar7 <= uVar15) {
      return 0;
    }
    uVar12 = 300;
    if (*(char *)(param_2 + 0x16) != '\0') {
      uVar12 = 1000;
    }
    uVar13 = 1;
    do {
      iVar1 = uVar13 * 0xc;
      iVar3 = uVar13 * 3;
      iVar4 = uVar13 * 6;
      uVar13 = uVar13 + 1 & 0xff;
      if ((*(ushort *)(&DAT_3fcad656 + iVar1) < (&DAT_3fcad662)[iVar4]) &&
         ((uint)((&DAT_3fcad658)[iVar3] - *(int *)(&DAT_3fcad64c + iVar1)) /
          *(uint *)(param_2 + 0xc) < uVar12)) goto LAB_4200f63c;
    } while (uVar13 <= uVar15);
LAB_4200f636:
    uVar5 = 0;
  }
  else {
    if (uVar12 < param_1) {
      uVar7 = 300;
      if (*(char *)(param_2 + 0x16) != '\0') {
        uVar7 = 1000;
      }
      if (uVar12 != 0) {
        piVar8 = &DAT_3fcad658;
        uVar10 = DAT_3fcad662;
        do {
          puVar2 = (ushort *)((int)piVar8 + 0x16);
          if ((uVar10 < *puVar2) && ((uint)(piVar8[3] - *piVar8) / *(uint *)(param_2 + 0xc) < uVar7)
             ) goto LAB_4200f63c;
          piVar8 = piVar8 + 3;
          uVar10 = *puVar2;
        } while (&DAT_3fcad664 + (uVar12 - 1 & 0xff) * 3 != piVar8);
      }
    }
    if ((uVar6 == 0) || (param_1 <= uVar6)) {
LAB_4200f57c:
      if ((uVar13 == 0) || (param_1 <= uVar14)) {
LAB_4200f5d4:
        if (uVar15 <= uVar14 || param_1 <= uVar15) goto LAB_4200f636;
        uVar12 = 300;
        if (*(char *)(param_2 + 0x16) != '\0') {
          uVar12 = 1000;
        }
        do {
          uVar14 = uVar14 + 1 & 0xff;
          if (uVar15 < uVar14) {
            return 0;
          }
        } while (((&DAT_3fcad662)[uVar14 * 6] <= *(ushort *)(&DAT_3fcad656 + uVar14 * 0xc)) ||
                (uVar12 <= (uint)((&DAT_3fcad658)[uVar14 * 3] -
                                 *(int *)(&DAT_3fcad64c + uVar14 * 0xc)) / *(uint *)(param_2 + 0xc))
                );
      }
      else {
        uVar12 = 300;
        if (*(char *)(param_2 + 0x16) != '\0') {
          uVar12 = 1000;
        }
        do {
          uVar13 = uVar13 + 1 & 0xff;
          if (uVar14 < uVar13) goto LAB_4200f5d4;
        } while (((&DAT_3fcad662)[uVar13 * 6] <= *(ushort *)(&DAT_3fcad656 + uVar13 * 0xc)) ||
                (uVar12 <= (uint)((&DAT_3fcad658)[uVar13 * 3] -
                                 *(int *)(&DAT_3fcad64c + uVar13 * 0xc)) / *(uint *)(param_2 + 0xc))
                );
      }
    }
    else {
      uVar7 = 300;
      if (*(char *)(param_2 + 0x16) != '\0') {
        uVar7 = 1000;
      }
      do {
        uVar12 = uVar12 + 1 & 0xff;
        if (uVar6 < uVar12) goto LAB_4200f57c;
      } while (((&DAT_3fcad662)[uVar12 * 6] <= *(ushort *)(&DAT_3fcad656 + uVar12 * 0xc)) ||
              (uVar7 <= (uint)((&DAT_3fcad658)[uVar12 * 3] - *(int *)(&DAT_3fcad64c + uVar12 * 0xc))
                        / *(uint *)(param_2 + 0xc)));
    }
LAB_4200f63c:
    uVar5 = 1;
  }
  return uVar5;
}
