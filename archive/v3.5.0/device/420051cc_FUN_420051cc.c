/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420051cc FUN_420051cc */

int FUN_420051cc(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint in_t0;
  ulonglong uVar13;

  if (((param_2 == 0) || (uVar2 = param_2 + 3U & 0xfffffffc, param_1 == 0)) ||
     (uVar3 = *(uint *)(param_1 + 0x10), (uint)(1 << 0x20 - (0x20 - (uVar3 >> 8 & 0x1f))) <= uVar2))
  {
LAB_4200548d:
    iVar1 = 0;
  }
  else {
    uVar6 = (uint)(uVar2 < 0xc) * 0xc + (uVar2 >= 0xc) * uVar2;
    uVar2 = uVar3 >> 0x17 & 0xff;
    uVar13 = CONCAT44(uVar6,uVar3 >> 0x17) & 0xffffffff000000ff;
    if (uVar6 < uVar2) goto LAB_42005231;
    uVar10 = uVar3 >> 0x14 & 7;
    uVar6 = 1 << 0x20 - (0x20 - (-uVar10 - (LZCOUNT(uVar6) + -0x1f) & 0x1f));
    if ((uVar6 - 1 & uVar6) == 0) goto LAB_42005224;
LAB_42005216:
    do {
      do {
        do {
          do {
            param_1 = in_t0;
            uVar6 = 0;
            uVar13 = FUN_40396858(0,0);
            uVar3 = param_1;
            in_t0 = param_1;
LAB_42005224:
            uVar2 = (uint)uVar13;
            uVar6 = (int)(uVar13 >> 0x20) + -1 + uVar6 & -uVar6;
            if (uVar6 < uVar2) {
LAB_42005231:
              uVar2 = (int)uVar6 / ((int)uVar2 / (int)(uVar3 >> 0xe & 0x3f));
              uVar7 = 0;
            }
            else {
              if (uVar6 == 0) {
                iVar1 = -1;
                iVar9 = 0;
              }
              else {
                iVar9 = -(LZCOUNT(uVar6) + -0x20);
                iVar1 = -(LZCOUNT(uVar6) + -0x1f);
              }
              uVar2 = uVar6 >> (iVar1 - uVar10 & 0x1f) ^ 1 << 0x20 - (0x20 - (uVar10 & 0x1f));
              uVar7 = iVar9 - (uVar3 >> 5 & 7);
            }
            if ((int)(uVar3 & 0x1f) <= (int)uVar7) goto LAB_4200548d;
            iVar9 = *(int *)(param_1 + 0x1c);
            uVar10 = *(uint *)(uVar7 * 4 + iVar9);
            uVar2 = -1 << 0x20 - (0x20 - (uVar2 & 0x1f));
            uVar11 = uVar2 & uVar10;
            if ((uVar2 & uVar10) == 0) {
              uVar10 = -1 << 0x20 - (0x20 - (uVar7 + 1 & 0x1f));
              uVar2 = uVar10 & *(uint *)(param_1 + 0x18);
              if ((uVar10 & *(uint *)(param_1 + 0x18)) == 0) goto LAB_4200548d;
              uVar7 = -(LZCOUNT(-uVar2 & uVar2) + -0x1f);
              uVar11 = *(uint *)((uVar7 & 0xffff) * 4 + iVar9);
              if (uVar11 == 0) goto LAB_42005216;
            }
            iVar12 = *(int *)(param_1 + 0x20);
            uVar2 = -(LZCOUNT(-uVar11 & uVar11) + -0x1f);
            uVar10 = *(uint *)(((uVar3 >> 0xe & 0x3f) * uVar7 + uVar2) * 4 + iVar12);
            if (uVar10 == 0) {
              return 0;
            }
          } while ((*(uint *)(uVar10 + 4) & 0xfffffffc) < uVar6);
          iVar1 = *(int *)(uVar10 + 0xc);
          uVar3 = *(uint *)(uVar10 + 8);
        } while ((iVar1 == 0) || (uVar3 == 0));
        *(int *)(uVar3 + 0xc) = iVar1;
        *(uint *)(iVar1 + 8) = uVar3;
        puVar4 = (uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar7 + uVar2) * 4 + iVar12);
        if ((uVar10 == *puVar4) &&
           ((*puVar4 = uVar3, uVar3 == param_1 &&
            (puVar4 = (uint *)(uVar7 * 4 + iVar9), uVar3 = *puVar4,
            uVar3 = 1 << 0x20 - (0x20 - (uVar2 & 0x1f)) & uVar3 ^ uVar3, *puVar4 = uVar3, uVar3 == 0
            )))) {
          *(uint *)(param_1 + 0x18) =
               1 << 0x20 - (0x20 - (uVar7 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
               *(uint *)(param_1 + 0x18);
        }
      } while ((uVar6 == 0) || (uVar2 = *(uint *)(uVar10 + 4), (uVar2 & 1) == 0));
      uVar3 = uVar2 & 0xfffffffc;
      iVar1 = uVar10 + 8;
      if (uVar6 + 0x10 <= uVar3) {
        uVar7 = (uVar6 - 4) + iVar1;
        uVar2 = uVar3 - (uVar6 + 4);
        if (((uVar7 + 8 != (uVar7 + 0xb & 0xfffffffc)) || (uVar3 != uVar6 + 4 + uVar2)) ||
           (*(uint *)(uVar7 + 4) = *(uint *)(uVar7 + 4) & 3 | uVar2, (uVar2 & 0xfffffffc) < 0xc))
        goto LAB_42005216;
        *(uint *)(uVar10 + 4) = *(uint *)(uVar10 + 4) & 3 | uVar6;
        puVar4 = (uint *)((*(uint *)(uVar7 + 4) & 0xfffffffc) + uVar7 + 8);
        if (*(uint *)(uVar7 + 4) < 4) goto LAB_42005216;
        *puVar4 = *puVar4 | 2;
        uVar2 = *(uint *)(uVar7 + 4);
        puVar4[-1] = uVar7;
        *(uint *)(uVar7 + 4) = uVar2 | 1;
        if (*(uint *)(uVar10 + 4) < 4) goto LAB_42005216;
        *(uint *)((*(uint *)(uVar10 + 4) & 0xfffffffc) + iVar1 + -4) = uVar10;
        *(uint *)(uVar7 + 4) = uVar2 | 3;
        uVar6 = *(uint *)(param_1 + 0x10);
        uVar2 = uVar2 & 0xfffffffc;
        uVar11 = uVar6 >> 0x17 & 0xff;
        uVar3 = uVar6 >> 0xe & 0x3f;
        if (uVar2 < uVar11) {
          uVar2 = (int)uVar2 / (int)(uVar11 / uVar3);
          uVar11 = 0;
          uVar6 = uVar2;
        }
        else {
          if (uVar2 == 0) {
            iVar5 = -1;
            iVar8 = 0;
          }
          else {
            iVar8 = -(LZCOUNT(uVar2) + -0x20);
            iVar5 = -(LZCOUNT(uVar2) + -0x1f);
          }
          uVar11 = iVar8 - (uVar6 >> 5 & 7);
          uVar6 = uVar2 >> (iVar5 - (uVar6 >> 0x14 & 7) & 0x1f) ^
                  1 << 0x20 - (0x20 - (uVar6 >> 0x14 & 7));
          uVar2 = uVar11 * uVar3 + uVar6;
        }
        iVar5 = *(int *)(uVar2 * 4 + iVar12);
        if (iVar5 == 0) goto LAB_42005216;
        *(uint *)(uVar7 + 0xc) = param_1;
        *(int *)(uVar7 + 8) = iVar5;
        *(uint *)(iVar5 + 0xc) = uVar7;
        uVar2 = *(uint *)(param_1 + 0x18);
        *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar11 + uVar6) * 4 + iVar12) = uVar7
        ;
        puVar4 = (uint *)(uVar11 * 4 + iVar9);
        *(uint *)(param_1 + 0x18) = uVar2 | 1 << 0x20 - (0x20 - (uVar11 & 0x1f));
        *puVar4 = *puVar4 | 1 << 0x20 - (0x20 - (uVar6 & 0x1f));
        uVar2 = *(uint *)(uVar10 + 4);
        uVar3 = uVar2 & 0xfffffffc;
      }
      iVar9 = uVar10 + 4 + uVar3;
    } while (uVar2 < 4);
    *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0xfffffffd;
    *(uint *)(uVar10 + 4) = *(uint *)(uVar10 + 4) & 0xfffffffe;
  }
  return iVar1;
}
