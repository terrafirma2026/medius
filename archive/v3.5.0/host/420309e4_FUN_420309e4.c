/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420309e4 FUN_420309e4 */

uint * FUN_420309e4(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint in_t0;
  undefined8 uVar10;

  uVar5 = param_3 - 8U & 0xfffffffc;
  if (((uint)param_2 & 3) != 0) {
    FUN_42022380("tlsf_add_pool: Memory must be aligned by %u bytes.\n",4);
    return (uint *)0x0;
  }
  if ((param_1 == 0) || (uVar5 < 0xc)) {
    if (param_1 == 0) {
      iVar7 = 8;
      goto LAB_42030a3f;
    }
    uVar6 = 1 << 0x20 - (0x20 - (*(uint *)(param_1 + 0x10) >> 8 & 0x1f));
  }
  else {
    uVar6 = 1 << 0x20 - (0x20 - (*(uint *)(param_1 + 0x10) >> 8 & 0x1f));
    if (uVar5 <= uVar6) {
      *param_2 = *param_2 & 1 | uVar5 | 1;
      uVar8 = *(uint *)(param_1 + 0x10);
      uVar9 = uVar8 >> 0x17 & 0xff;
      uVar6 = uVar8 >> 0xe & 0x3f;
      if (uVar5 < uVar9) {
        uVar5 = (int)uVar5 / (int)(uVar9 / uVar6);
        uVar9 = 0;
        uVar6 = uVar5;
      }
      else {
        uVar9 = -(uVar8 >> 5 & 7) - (LZCOUNT(uVar5) + -0x20);
        uVar5 = uVar5 >> (-(uVar8 >> 0x14 & 7) - (LZCOUNT(uVar5) + -0x1f) & 0x1f) ^
                1 << 0x20 - (0x20 - (uVar8 >> 0x14 & 7));
        uVar6 = uVar9 * uVar6 + uVar5;
      }
      uVar8 = *(uint *)(param_1 + 0x20);
      iVar7 = *(int *)(uVar6 * 4 + uVar8);
      uVar10 = CONCAT44(param_2 + -1,iVar7);
      if (iVar7 != 0) goto LAB_42030ac2;
      do {
        do {
          uVar5 = in_t0;
          uVar10 = FUN_40391eb0(0,0,0);
          uVar9 = uVar5;
          in_t0 = uVar5;
LAB_42030ac2:
          iVar7 = (int)((ulonglong)uVar10 >> 0x20);
          *(int *)(iVar7 + 8) = (int)uVar10;
          *(int *)(iVar7 + 0xc) = param_1;
          *(int *)((int)uVar10 + 0xc) = iVar7;
        } while (iVar7 + 8U != (iVar7 + 0xbU & 0xfffffffc));
        uVar6 = *(uint *)(param_1 + 0x18);
        iVar1 = *(int *)(param_1 + 0x1c);
        piVar4 = (int *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar9 + uVar5) * 4 + uVar8);
        uVar8 = 1 << 0x20 - (0x20 - (uVar9 & 0x1f));
        *piVar4 = iVar7;
        puVar3 = (uint *)(uVar9 * 4 + iVar1);
        *(uint *)(param_1 + 0x18) = uVar6 | uVar8;
        *puVar3 = *puVar3 | 1 << 0x20 - (0x20 - (uVar5 & 0x1f));
        puVar2 = (undefined4 *)((*(uint *)(iVar7 + 4) & 0xfffffffc) + iVar7 + 8U);
      } while (*(uint *)(iVar7 + 4) < 4);
      puVar2[-1] = iVar7;
      *puVar2 = 2;
      return param_2;
    }
  }
  iVar7 = uVar6 + 8;
LAB_42030a3f:
  FUN_42022380("tlsf_add_pool: Memory size must be between %u and %u bytes.\n",0x14,iVar7);
  return (uint *)0x0;
}
