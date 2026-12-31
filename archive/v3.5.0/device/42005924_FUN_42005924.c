/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005924 FUN_42005924 */

/* WARNING: Removing unreachable block (ram,0x42005a42) */
/* WARNING: Removing unreachable block (ram,0x42005b41) */
/* WARNING: Removing unreachable block (ram,0x42005b6c) */

void FUN_42005924(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint in_t0;

  if (param_2 != 0) {
    piVar8 = (int *)(param_2 - 8);
    uVar7 = *(uint *)(param_2 - 4);
    piVar1 = piVar8;
    if ((uVar7 & 1) == 0) goto LAB_42005942;
LAB_42005934:
    do {
      uVar7 = in_t0;
      piVar1 = (int *)FUN_40396858(0,0,0);
      in_t0 = uVar7;
LAB_42005942:
      puVar3 = (undefined4 *)((param_2 - 4) + (uVar7 & 0xfffffffc));
    } while (uVar7 < 4);
    puVar3[1] = puVar3[1] | 2;
    uVar7 = piVar1[1];
    *puVar3 = piVar1;
    piVar1[1] = uVar7 | 1;
    if ((uVar7 & 2) == 0) {
      piVar1 = (int *)((uVar7 & 0xfffffffc) + (param_2 - 4));
      piVar2 = piVar8;
      if ((uVar7 | 1) < 4) goto LAB_42005934;
    }
    else {
      piVar2 = (int *)*piVar1;
      if ((piVar2 == (int *)0x0) || (uVar7 = piVar2[1], (uVar7 & 1) == 0)) goto LAB_42005934;
      uVar12 = *(uint *)(param_1 + 0x10);
      uVar9 = uVar7 & 0xfffffffc;
      uVar10 = uVar12 >> 0x17 & 0xff;
      if (uVar9 < uVar10) {
        uVar9 = (int)uVar9 / (int)(uVar10 / (uVar12 >> 0xe & 0x3f));
        uVar12 = 0;
      }
      else {
        if (uVar9 == 0) {
          iVar5 = -1;
          iVar11 = 0;
        }
        else {
          iVar11 = -(LZCOUNT(uVar9) + -0x20);
          iVar5 = -(LZCOUNT(uVar9) + -0x1f);
        }
        uVar9 = uVar9 >> (iVar5 - (uVar12 >> 0x14 & 7) & 0x1f) ^
                1 << 0x20 - (0x20 - (uVar12 >> 0x14 & 7));
        uVar12 = iVar11 - (uVar12 >> 5 & 7);
      }
      iVar11 = piVar2[3];
      iVar5 = piVar2[2];
      if ((iVar11 == 0) || (iVar5 == 0)) goto LAB_42005934;
      *(int *)(iVar5 + 0xc) = iVar11;
      *(int *)(iVar11 + 8) = iVar5;
      piVar4 = (int *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar12 + uVar9) * 4 +
                      *(int *)(param_1 + 0x20));
      if ((piVar2 == (int *)*piVar4) && (*piVar4 = iVar5, iVar5 == param_1)) {
        puVar6 = (uint *)(uVar12 * 4 + *(int *)(param_1 + 0x1c));
        uVar7 = *puVar6;
        uVar7 = 1 << 0x20 - (0x20 - (uVar9 & 0x1f)) & uVar7 ^ uVar7;
        *puVar6 = uVar7;
        if (uVar7 == 0) {
          uVar7 = piVar2[1];
          *(uint *)(param_1 + 0x18) =
               1 << 0x20 - (0x20 - (uVar12 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
               *(uint *)(param_1 + 0x18);
        }
        else {
          uVar7 = piVar2[1];
        }
      }
      if (uVar7 < 4) goto LAB_42005934;
      uVar7 = (piVar1[1] & 0xfffffffcU) + 4 + uVar7;
      piVar2[1] = uVar7;
      param_2 = (uint)(piVar2 + 2);
      piVar1 = (int *)((int)piVar2 + (uVar7 & 0xfffffffc) + 4);
      if (uVar7 < 4) goto LAB_42005934;
      *piVar1 = (int)piVar2;
    }
    piVar8 = piVar2;
    if (piVar1 == (int *)0x0) goto LAB_42005934;
    if ((piVar1[1] & 1U) == 0) {
      iVar11 = *(int *)(param_1 + 0x20);
      uVar12 = piVar2[1] & 0xfffffffc;
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x10);
      uVar12 = uVar7 >> 0x17 & 0xff;
      uVar9 = piVar1[1] & 0xfffffffc;
      if (uVar9 < uVar12) {
        uVar12 = (int)uVar9 / (int)(uVar12 / (uVar7 >> 0xe & 0x3f));
        uVar7 = 0;
      }
      else {
        if (uVar9 == 0) {
          iVar5 = -1;
          iVar11 = 0;
        }
        else {
          iVar11 = -(LZCOUNT(uVar9) + -0x20);
          iVar5 = -(LZCOUNT(uVar9) + -0x1f);
        }
        uVar12 = uVar9 >> (iVar5 - (uVar7 >> 0x14 & 7) & 0x1f) ^
                 1 << 0x20 - (0x20 - (uVar7 >> 0x14 & 7));
        uVar7 = iVar11 - (uVar7 >> 5 & 7);
      }
      iVar11 = piVar1[3];
      iVar5 = piVar1[2];
      if ((iVar11 == 0) || (iVar5 == 0)) goto LAB_42005934;
      *(int *)(iVar5 + 0xc) = iVar11;
      *(int *)(iVar11 + 8) = iVar5;
      iVar11 = *(int *)(param_1 + 0x20);
      piVar4 = (int *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar7 + uVar12) * 4 + iVar11);
      if (((int *)*piVar4 == piVar1) && (*piVar4 = iVar5, iVar5 == param_1)) {
        puVar6 = (uint *)(uVar7 * 4 + *(int *)(param_1 + 0x1c));
        uVar9 = *puVar6;
        uVar9 = 1 << 0x20 - (0x20 - (uVar12 & 0x1f)) & uVar9 ^ uVar9;
        *puVar6 = uVar9;
        if (uVar9 == 0) {
          *(uint *)(param_1 + 0x18) =
               1 << 0x20 - (0x20 - (uVar7 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
               *(uint *)(param_1 + 0x18);
        }
        uVar7 = piVar2[1];
        if (uVar7 < 4) goto LAB_42005934;
        uVar9 = piVar1[1] & 0xfffffffc;
      }
      else {
        uVar7 = piVar2[1];
      }
      uVar7 = uVar7 + uVar9 + 4;
      uVar12 = uVar7 & 0xfffffffc;
      piVar2[1] = uVar7;
      if (uVar7 < 4) goto LAB_42005934;
      *(int **)((param_2 - 4) + uVar12) = piVar2;
    }
    uVar7 = *(uint *)(param_1 + 0x10);
    uVar9 = uVar7 >> 0x17 & 0xff;
    if (uVar12 < uVar9) {
      uVar12 = (int)uVar12 / (int)(uVar9 / (uVar7 >> 0xe & 0x3f));
      uVar10 = 0;
      uVar9 = uVar12;
    }
    else {
      uVar10 = -(uVar7 >> 5 & 7) - (LZCOUNT(uVar12) + -0x20);
      uVar9 = uVar12 >> (-(uVar7 >> 0x14 & 7) - (LZCOUNT(uVar12) + -0x1f) & 0x1f) ^
              1 << 0x20 - (0x20 - (uVar7 >> 0x14 & 7));
      uVar12 = (uVar7 >> 0xe & 0x3f) * uVar10 + uVar9;
    }
    iVar5 = *(int *)(uVar12 * 4 + iVar11);
    if (iVar5 == 0) goto LAB_42005934;
    piVar2[2] = iVar5;
    piVar2[3] = param_1;
    *(int **)(iVar5 + 0xc) = piVar2;
    if (param_2 != (param_2 + 3 & 0xfffffffc)) goto LAB_42005934;
    uVar7 = *(uint *)(param_1 + 0x18);
    iVar5 = *(int *)(param_1 + 0x1c);
    *(int **)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar10 + uVar9) * 4 + iVar11) = piVar2;
    *(uint *)(param_1 + 0x18) = uVar7 | 1 << 0x20 - (0x20 - (uVar10 & 0x1f));
    puVar6 = (uint *)(uVar10 * 4 + iVar5);
    *puVar6 = *puVar6 | 1 << 0x20 - (0x20 - (uVar9 & 0x1f));
  }
  return;
}
