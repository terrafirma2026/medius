/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030b1c FUN_42030b1c */

uint FUN_42030b1c(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint in_t0;
  longlong lVar12;

  if (param_1 != 0) {
    if ((param_1 & 3) == 0) {
      if (0x23 < param_2) {
        uVar4 = -(LZCOUNT(param_2) + -0x20) & 0xff;
        if (param_2 < 0x4001) {
          uVar8 = 8;
          iVar6 = 0x20;
          iVar11 = 3;
          uVar10 = 0x20;
          iVar2 = 0xfc;
          iVar5 = 8;
          iVar1 = 5;
        }
        else if (param_2 < 0x40001) {
          uVar8 = 0x10;
          iVar6 = 0x40;
          iVar11 = 4;
          uVar10 = 0x40;
          iVar2 = 0xfb;
          iVar5 = 0x10;
          iVar1 = 6;
        }
        else {
          uVar8 = 0x20;
          iVar6 = 0x80;
          iVar11 = 5;
          uVar10 = 0x80;
          iVar2 = 0xfa;
          iVar5 = 0x20;
          iVar1 = 7;
        }
        uVar3 = uVar4 + iVar2 & 0xff;
        iVar2 = ((int)(short)uVar3 * (int)(short)uVar8 + uVar3 + 9) * 4;
        *(int *)(param_1 + 0x14) = iVar2;
        *(uint *)(param_1 + 0x10) =
             iVar1 << 5 | uVar3 | uVar4 << 8 | iVar5 << 0xe | iVar11 << 0x14 | iVar6 << 0x17 |
             *(uint *)(param_1 + 0x10) & 0x80000000;
        if (iVar2 + 0xcU <= param_2) {
          puVar7 = (undefined4 *)(param_1 + 0x27 & 0xfffffffc);
          lVar12 = ZEXT48(puVar7 + uVar3) << 0x20;
          *(uint *)(param_1 + 8) = param_1;
          *(uint *)(param_1 + 0xc) = param_1;
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 **)(param_1 + 0x1c) = puVar7;
          *(undefined4 **)(param_1 + 0x20) = puVar7 + uVar3;
          uVar9 = 0;
          if (uVar10 / uVar8 != 4) {
            puVar7 = (undefined4 *)0x0;
            uVar3 = in_t0;
            lVar12 = FUN_40391eb0(0,0);
          }
          iVar1 = (int)lVar12;
          if (uVar3 == 0) {
            return param_1;
          }
          do {
            *puVar7 = uVar9;
            uVar8 = *(uint *)(param_1 + 0x10);
            iVar2 = 0;
            uVar4 = uVar8 >> 0xe & 0x3f;
            if (uVar4 != 0) {
              do {
                *(uint *)((int)((ulonglong)lVar12 >> 0x20) +
                         ((int)(short)iVar1 * (int)(short)uVar4 + iVar2 & 0xffffU) * 4) = param_1;
                uVar8 = *(uint *)(param_1 + 0x10);
                iVar2 = iVar2 + 1;
                uVar4 = uVar8 >> 0xe & 0x3f;
              } while (iVar2 < (int)uVar4);
            }
            iVar1 = iVar1 + 1;
            puVar7 = puVar7 + 1;
          } while (iVar1 < (int)(uVar8 & 0x1f));
          return param_1;
        }
      }
    }
    else {
      FUN_42022380("tlsf_create: Memory must be aligned to %u bytes.\n",4);
    }
  }
  return 0;
}
