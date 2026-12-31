/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380d0c FUN_40380d0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40380d0c(int param_1,byte *param_2,int param_3,uint param_4,byte *param_5)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  byte bVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  int local_38 [3];
  undefined4 uStack_2c;
  byte abStack_29 [5];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if ((((((*(byte *)(param_1 + 0xf) & 0x80) != 0) &&
        (param_4 != 0x80000000 && param_4 != 0xfffffffe)) && (param_3 != 0)) &&
      ((DAT_3fccdd3e != 0 && (*(char *)(param_1 + 0xe) == '\0')))) &&
     ((uVar1 = (param_1 - DAT_3fccdd74 >> 2) * -0x33333333, (uVar1 & 0xffff) < (uint)DAT_3fccdd3e &&
      (uVar1 = (uint)*(byte *)(DAT_3fccdd48 + (uVar1 & 0xffff)), uVar1 != 0xff)))) {
    iVar10 = ((int)param_4 >> 0x1f) + 1;
    if (param_4 == 0x80000001) {
      iVar10 = FUN_403838a0();
    }
    uVar5 = uVar1 * 2 + iVar10 & 0xffff;
    pbVar3 = (byte *)(uVar5 * 4 + DAT_3fccdd44);
    uVar1 = (uint)*pbVar3;
    if ((uVar1 - 1 & 0xff) < 0x10) {
      if (pbVar3[2] == 0) {
        bVar8 = pbVar3[3];
      }
      else {
        bVar8 = *(byte *)(param_1 + 0xf);
        uVar12 = DAT_3fcb2164 << 0xd ^ DAT_3fcb2164;
        uVar12 = uVar12 >> 0x11 ^ uVar12;
        iVar10 = (bVar8 & 1) + 2 + (bVar8 >> 1 & 1) + (bVar8 >> 2 & 1);
        pbVar6 = (byte *)(DAT_3fccdd40 + uVar5 * 0x50);
        uVar12 = uVar12 << 5 ^ uVar12;
        if (param_4 < 0x7fffffff) {
          iVar2 = FUN_403806d0(param_4);
          iVar11 = (uint)*pbVar6 - iVar2;
          uVar5 = 0;
          if (iVar11 < 1) {
            iVar11 = -iVar11;
          }
          uVar14 = 1;
          uVar4 = 0;
          pbVar13 = pbVar6;
LAB_40380e83:
          ((byte *)((int)register0x00000004 + -0x29))[uVar5 + 1] = (byte)uVar4;
          local_38[uVar5] = iVar11;
          uVar4 = uVar4 + 1 & 0xff;
          pbVar13 = pbVar13 + iVar10;
          if (uVar1 != uVar4) {
            iVar11 = (uint)*pbVar13 - iVar2;
            if (iVar11 < 1) {
              iVar11 = -iVar11;
            }
            if (uVar14 < 4) {
              uVar5 = uVar14;
              uVar14 = uVar14 + 1 & 0xff;
            }
            else {
              while ((int)uStack_2c <= iVar11) {
                uVar4 = uVar4 + 1 & 0xff;
                pbVar13 = pbVar13 + iVar10;
                if (uVar1 == uVar4) goto LAB_40380eb1;
                iVar11 = (uint)*pbVar13 - iVar2;
                if (iVar11 < 1) {
                  iVar11 = -iVar11;
                }
              }
              uVar5 = 3;
            }
            piVar7 = local_38 + uVar5 + 0x3fffffff;
            pbVar9 = (byte *)((int)register0x00000004 + -0x29) + uVar5;
            do {
              if (*piVar7 <= iVar11) goto LAB_40380e83;
              bVar8 = *pbVar9;
              uVar5 = uVar5 - 1;
              piVar7[1] = *piVar7;
              pbVar9[1] = bVar8;
              piVar7 = piVar7 + -1;
              pbVar9 = pbVar9 + -1;
            } while ((uVar5 & 0xff) != 0);
            uVar5 = 0;
            goto LAB_40380e83;
          }
LAB_40380eb1:
          uVar1 = (uint)((byte *)((int)register0x00000004 + -0x29))
                        [(int)((ulonglong)uVar14 * (ulonglong)uVar12 >> 0x20) + 1];
        }
        else {
          uVar1 = (uint)((ulonglong)uVar1 * (ulonglong)uVar12 >> 0x20);
        }
        bVar8 = pbVar6[uVar1 * iVar10 + 1];
        DAT_3fcb2164 = uVar12;
      }
      uVar1 = (uint)bVar8;
      bVar8 = pbVar3[1];
      if ((bVar8 != 0xff) || (uVar1 < 0xfe)) {
        if (param_4 != 0x80000001) {
LAB_40380f10:
          *param_5 = bVar8;
          goto LAB_40380f23;
        }
        if (((*param_2 & 0x80) != 0) && (param_2[6] != 0 || param_2[7] != 0)) {
          memw();
          iVar10 = FUN_4037c7c0(2000,DAT_3fccdcd7);
          if (iVar10 != 0) {
            bVar8 = pbVar3[1];
            goto LAB_40380f10;
          }
        }
      }
    }
  }
  uVar1 = 0xffffffff;
LAB_40380f23:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
