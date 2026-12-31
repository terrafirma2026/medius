/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038bf20 FUN_4038bf20 */

/* WARNING: Removing unreachable block (ram,0x4038c082) */
/* WARNING: Removing unreachable block (ram,0x4038c09a) */
/* WARNING: Removing unreachable block (ram,0x4038c20e) */

void * FUN_4038bf20(uint param_1,void *param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint in_t0;

  if (param_2 != (void *)0x0) {
    if (param_3 == 0) {
      FUN_4038b4cc(param_1,param_2);
      return (void *)0x0;
    }
    if (param_2 != (void *)0x0) {
      uVar3 = (int)param_2 - 8;
      uVar4 = *(uint *)((int)param_2 + -4);
      uVar2 = param_1;
      if (3 < uVar4) goto LAB_4038bf5c;
LAB_4038bf50:
      do {
        uVar4 = in_t0;
        FUN_40391eb0(0,0,0);
        in_t0 = uVar4;
LAB_4038bf5c:
        if (param_3 == 0) {
          return (void *)0x0;
        }
        uVar7 = param_3 + 3 & 0xfffffffc;
        if (uVar2 == 0) {
          return (void *)0x0;
        }
        uVar10 = *(uint *)(uVar2 + 0x10);
        if ((uint)(1 << 0x20 - (0x20 - (uVar10 >> 8 & 0x1f))) <= uVar7) {
          return (void *)0x0;
        }
        uVar2 = (uint)(uVar7 < 0xc) * 0xc + (uVar7 >= 0xc) * uVar7;
      } while ((uVar4 & 1) != 0);
      uVar7 = uVar4 & 0xfffffffc;
      if (uVar7 < uVar2) {
        uVar9 = (int)param_2 + (uVar7 - 4);
        uVar11 = *(uint *)(uVar9 + 4) & 0xfffffffc;
        if ((uVar7 + 4 + uVar11 < uVar2) || ((*(uint *)(uVar9 + 4) & 1) == 0)) {
          pvVar1 = (void *)FUN_4038b7c8(param_1,param_3);
          if (pvVar1 == (void *)0x0) {
            return (void *)0x0;
          }
          memcpy(pvVar1,param_2,(param_3 < uVar7) * param_3 + (param_3 >= uVar7) * uVar7);
          FUN_4038b4cc(param_1,param_2);
          return pvVar1;
        }
        uVar7 = uVar10 >> 0x17 & 0xff;
        if (uVar11 < uVar7) {
          uVar7 = (int)uVar11 / (int)(uVar7 / (uVar10 >> 0xe & 0x3f));
          uVar10 = 0;
        }
        else {
          if (uVar11 == 0) {
            iVar6 = -1;
            iVar13 = 0;
          }
          else {
            iVar13 = -(LZCOUNT(uVar11) + -0x20);
            iVar6 = -(LZCOUNT(uVar11) + -0x1f);
          }
          uVar7 = uVar11 >> (iVar6 - (uVar10 >> 0x14 & 7) & 0x1f) ^
                  1 << 0x20 - (0x20 - (uVar10 >> 0x14 & 7));
          uVar10 = iVar13 - (uVar10 >> 5 & 7);
        }
        iVar13 = *(int *)(uVar9 + 0xc);
        uVar14 = *(uint *)(uVar9 + 8);
        if ((iVar13 == 0) || (uVar14 == 0)) goto LAB_4038bf50;
        *(int *)(uVar14 + 0xc) = iVar13;
        *(uint *)(iVar13 + 8) = uVar14;
        puVar5 = (uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar10 + uVar7) * 4 +
                         *(int *)(param_1 + 0x20));
        if ((uVar9 == *puVar5) && (*puVar5 = uVar14, uVar14 == param_1)) {
          puVar5 = (uint *)(uVar10 * 4 + *(int *)(param_1 + 0x1c));
          uVar4 = *puVar5;
          uVar4 = 1 << 0x20 - (0x20 - (uVar7 & 0x1f)) & uVar4 ^ uVar4;
          *puVar5 = uVar4;
          if (uVar4 == 0) {
            *(uint *)(param_1 + 0x18) =
                 1 << 0x20 - (0x20 - (uVar10 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
                 *(uint *)(param_1 + 0x18);
          }
          uVar4 = *(uint *)(uVar3 + 4);
          if (uVar4 < 4) goto LAB_4038bf50;
          uVar11 = *(uint *)(uVar9 + 4) & 0xfffffffc;
        }
        uVar4 = uVar4 + uVar11 + 4;
        *(uint *)(uVar3 + 4) = uVar4;
        puVar5 = (uint *)((int)param_2 + ((uVar4 & 0xfffffffc) - 4));
        if (uVar4 < 4) goto LAB_4038bf50;
        *puVar5 = uVar3;
        puVar5[1] = puVar5[1] & 0xfffffffd;
        uVar7 = *(uint *)(uVar3 + 4);
        *(uint *)(uVar3 + 4) = uVar7 & 0xfffffffe;
        uVar7 = uVar7 & 0xfffffffc;
      }
      if (uVar7 < uVar2 + 0x10) {
        return param_2;
      }
      param_3 = (int)param_2 + (uVar2 - 4);
      uVar10 = param_3 + 8;
      uVar4 = uVar7 - (uVar2 + 4);
      if (((uVar10 == (param_3 + 0xb & 0xfffffffc)) && (uVar2 + 4 + uVar4 == uVar7)) &&
         (*(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) & 3 | uVar4, 0xb < uVar4)) {
        *(uint *)(uVar3 + 4) = *(uint *)(uVar3 + 4) & 3 | uVar2;
        puVar5 = (uint *)((*(uint *)(param_3 + 4) & 0xfffffffc) + uVar10);
        if (3 < *(uint *)(param_3 + 4)) {
          *puVar5 = *puVar5 | 2;
          uVar7 = *(uint *)(param_3 + 4);
          puVar5[-1] = param_3;
          uVar4 = uVar7 & 0xfffffffd | 1;
          uVar7 = uVar7 & 0xfffffffc;
          puVar5 = (uint *)(uVar10 + uVar7);
          *(uint *)(param_3 + 4) = uVar4;
          if ((3 < uVar4) && (puVar5 != (uint *)0x4)) {
            if ((*puVar5 & 1) == 0) {
              uVar10 = *(uint *)(param_1 + 0x10);
              iVar13 = *(int *)(param_1 + 0x20);
              uVar4 = uVar10 >> 0x17 & 0xff;
              if (uVar4 <= uVar7) {
                iVar8 = -1;
                iVar6 = 0;
                if (uVar7 != 0) goto LAB_4038c241;
                goto LAB_4038c250;
              }
LAB_4038c227:
              uVar7 = (int)uVar7 / (int)(uVar4 / (uVar10 >> 0xe & 0x3f));
              uVar9 = 0;
              uVar4 = uVar7;
            }
            else {
              uVar7 = *(uint *)(param_1 + 0x10);
              uVar10 = *puVar5 & 0xfffffffc;
              uVar3 = uVar7 >> 0x17 & 0xff;
              if (uVar10 < uVar3) {
                uVar9 = (int)uVar10 / (int)(uVar3 / (uVar7 >> 0xe & 0x3f));
                uVar7 = 0;
              }
              else {
                if (uVar10 == 0) {
                  iVar13 = -1;
                  iVar6 = 0;
                }
                else {
                  iVar6 = -(LZCOUNT(uVar10) + -0x20);
                  iVar13 = -(LZCOUNT(uVar10) + -0x1f);
                }
                uVar9 = uVar10 >> (iVar13 - (uVar7 >> 0x14 & 7) & 0x1f) ^
                        1 << 0x20 - (0x20 - (uVar7 >> 0x14 & 7));
                uVar7 = iVar6 - (uVar7 >> 5 & 7);
              }
              uVar11 = puVar5[2];
              uVar3 = puVar5[1];
              if ((uVar11 == 0) || (uVar3 == 0)) goto LAB_4038bf50;
              *(uint *)(uVar3 + 0xc) = uVar11;
              *(uint *)(uVar11 + 8) = uVar3;
              iVar13 = *(int *)(param_1 + 0x20);
              puVar12 = (uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar7 + uVar9) * 4 +
                                iVar13);
              if ((puVar5 + -1 == (uint *)*puVar12) && (*puVar12 = uVar3, uVar3 == param_1)) {
                puVar12 = (uint *)(uVar7 * 4 + *(int *)(param_1 + 0x1c));
                uVar3 = *puVar12;
                uVar4 = 1 << 0x20 - (0x20 - (uVar9 & 0x1f)) & uVar3 ^ uVar3;
                *puVar12 = uVar4;
                if (uVar4 == 0) {
                  *(uint *)(param_1 + 0x18) =
                       1 << 0x20 - (0x20 - (uVar7 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
                       *(uint *)(param_1 + 0x18);
                }
                uVar4 = *(uint *)(param_3 + 4);
                if (uVar4 < 4) goto LAB_4038bf50;
                uVar10 = *puVar5 & 0xfffffffc;
              }
              uVar4 = uVar4 + uVar10 + 4;
              uVar3 = 0xfffffffc;
              uVar7 = uVar4 & 0xfffffffc;
              *(uint *)(param_3 + 4) = uVar4;
              if (uVar4 < 4) goto LAB_4038bf50;
              *(uint *)(param_3 + 4 + uVar7) = param_3;
              uVar10 = *(uint *)(param_1 + 0x10);
              uVar4 = uVar10 >> 0x17 & 0xff;
              if (uVar7 < uVar4) goto LAB_4038c227;
LAB_4038c241:
              iVar6 = -(LZCOUNT(uVar7) + -0x20);
              iVar8 = -(LZCOUNT(uVar7) + -0x1f);
LAB_4038c250:
              uVar9 = iVar6 - (uVar10 >> 5 & 7);
              uVar4 = uVar7 >> (iVar8 - (uVar10 >> 0x14 & 7) & 0x1f) ^
                      1 << 0x20 - (0x20 - (uVar10 >> 0x14 & 7));
              uVar7 = (uVar10 >> 0xe & 0x3f) * uVar9 + uVar4;
            }
            iVar6 = *(int *)(uVar7 * 4 + iVar13);
            if (iVar6 != 0) {
              *(int *)(param_3 + 8) = iVar6;
              *(uint *)(param_3 + 0xc) = param_1;
              *(uint *)(iVar6 + 0xc) = param_3;
              uVar2 = *(uint *)(param_1 + 0x18);
              iVar6 = *(int *)(param_1 + 0x1c);
              *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar9 + uVar4) * 4 + iVar13) =
                   param_3;
              *(uint *)(param_1 + 0x18) = uVar2 | 1 << 0x20 - (0x20 - (uVar9 & 0x1f));
              puVar5 = (uint *)(uVar9 * 4 + iVar6);
              *puVar5 = *puVar5 | 1 << 0x20 - (0x20 - (uVar4 & 0x1f));
              return param_2;
            }
          }
        }
      }
      goto LAB_4038bf50;
    }
  }
  pvVar1 = (void *)FUN_4038b7c8(param_1,param_3);
  return pvVar1;
}
