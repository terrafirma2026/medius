/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420220d4 FUN_420220d4 */

undefined4 FUN_420220d4(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint *puVar2;
  size_t *psVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  size_t sVar9;
  void *pvVar10;
  int *piVar11;
  int iVar12;
  size_t __n;
  uint uVar13;
  size_t __n_00;
  uint uVar14;

  if (param_3[2] != 0) {
    if ((((*(ushort *)(param_2 + 3) & 8) == 0) || (param_2[4] == 0)) &&
       (iVar7 = FUN_42022590(param_1,param_2), iVar7 != 0)) {
      return 0xffffffff;
    }
    piVar11 = (int *)*param_3;
    if ((*(ushort *)(param_2 + 3) & 2) == 0) {
      if ((*(ushort *)(param_2 + 3) & 1) == 0) {
        pvVar10 = (void *)0x0;
        uVar8 = 0;
        do {
          while (uVar8 == 0) {
            pvVar10 = (void *)*piVar11;
            puVar2 = (uint *)(piVar11 + 1);
            piVar11 = piVar11 + 2;
            uVar8 = *puVar2;
          }
          uVar1 = *(ushort *)(param_2 + 3);
          pvVar6 = (void *)*param_2;
          uVar14 = param_2[2];
          if ((uVar1 & 0x200) == 0) {
            if (((void *)param_2[4] < pvVar6) || (uVar8 < (uint)param_2[5])) {
              sVar9 = (uVar14 < uVar8) * uVar14 + (uVar14 >= uVar8) * uVar8;
              memmove(pvVar6,pvVar10,sVar9);
              iVar7 = param_2[2];
              param_2[2] = iVar7 - sVar9;
              *param_2 = *param_2 + sVar9;
              if ((iVar7 - sVar9 == 0) && (iVar7 = FUN_42021d70(param_1,param_2), iVar7 != 0))
              goto LAB_42022370;
            }
            else {
              iVar7 = (uVar8 < 0x7fffffff) * uVar8 + (uint)(uVar8 >= 0x7fffffff) * 0x7fffffff;
              sVar9 = (*(code *)param_2[10])(param_1,param_2[8],pvVar10,iVar7 - iVar7 % param_2[5]);
              if ((int)sVar9 < 1) goto LAB_42022370;
            }
          }
          else {
            uVar13 = uVar8;
            if ((uVar14 <= uVar8) && (uVar13 = uVar14, (uVar1 & 0x480) != 0)) {
              sVar9 = (int)pvVar6 - param_2[4];
              uVar14 = (param_2[5] * 3) / 2;
              uVar13 = sVar9 + 1 + uVar8;
              if (uVar14 < uVar13) {
                uVar14 = uVar13;
              }
              if ((uVar1 & 0x400) == 0) {
                pvVar6 = (void *)FUN_40391f7c(param_1);
                if (pvVar6 != (void *)0x0) goto LAB_42022211;
                FUN_40391f70(param_1,param_2[4]);
                *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xff7f;
              }
              else {
                pvVar6 = (void *)FUN_40391f64(param_1,uVar14);
                if (pvVar6 != (void *)0x0) {
                  memcpy(pvVar6,(void *)param_2[4],sVar9);
                  *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfb7f | 0x80;
LAB_42022211:
                  param_2[4] = (int)pvVar6;
                  *param_2 = (int)pvVar6 + sVar9;
                  param_2[5] = uVar14;
                  param_2[2] = uVar14 - sVar9;
                  uVar13 = uVar8;
                  goto LAB_4202222b;
                }
              }
              *param_1 = 0xc;
              goto LAB_42022370;
            }
LAB_4202222b:
            memmove((void *)*param_2,pvVar10,uVar13);
            param_2[2] = param_2[2] - uVar13;
            *param_2 = *param_2 + uVar13;
            sVar9 = uVar8;
          }
          iVar7 = param_3[2];
          pvVar10 = (void *)((int)pvVar10 + sVar9);
          param_3[2] = iVar7 - sVar9;
          uVar8 = uVar8 - sVar9;
        } while (iVar7 - sVar9 != 0);
      }
      else {
        uVar8 = 0;
        bVar4 = false;
        pvVar10 = (void *)0x0;
        sVar9 = 0;
        do {
          while (sVar9 == 0) {
            pvVar10 = (void *)*piVar11;
            psVar3 = (size_t *)(piVar11 + 1);
            bVar4 = false;
            piVar11 = piVar11 + 2;
            sVar9 = *psVar3;
          }
          if (!bVar4) {
            pvVar6 = memchr(pvVar10,10,sVar9);
            uVar8 = sVar9 + 1;
            if (pvVar6 != (void *)0x0) {
              uVar8 = (int)pvVar6 + (1 - (int)pvVar10);
            }
          }
          pvVar6 = (void *)*param_2;
          __n = (uVar8 < sVar9) * uVar8 + (uVar8 >= sVar9) * sVar9;
          __n_00 = param_2[5] + param_2[2];
          if (((void *)param_2[4] < pvVar6) && ((int)__n_00 < (int)__n)) {
            memmove(pvVar6,pvVar10,__n_00);
            *param_2 = *param_2 + __n_00;
            iVar7 = FUN_42021d70(param_1,param_2);
            __n = __n_00;
            if (iVar7 != 0) goto LAB_42022370;
          }
          else if ((int)__n < param_2[5]) {
            memmove(pvVar6,pvVar10,__n);
            param_2[2] = param_2[2] - __n;
            *param_2 = *param_2 + __n;
          }
          else {
            __n = (*(code *)param_2[10])(param_1,param_2[8],pvVar10);
            if ((int)__n < 1) {
LAB_42022370:
              *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
              return 0xffffffff;
            }
          }
          uVar8 = uVar8 - __n;
          bVar4 = true;
          if (uVar8 == 0) {
            iVar7 = FUN_42021d70(param_1,param_2);
            bVar4 = false;
            if (iVar7 != 0) goto LAB_42022370;
          }
          iVar7 = param_3[2];
          pvVar10 = (void *)((int)pvVar10 + __n);
          param_3[2] = iVar7 - __n;
          sVar9 = sVar9 - __n;
        } while (iVar7 - __n != 0);
      }
    }
    else {
      iVar7 = 0;
      uVar8 = 0;
      do {
        while (uVar8 == 0) {
          iVar7 = *piVar11;
          puVar2 = (uint *)(piVar11 + 1);
          piVar11 = piVar11 + 2;
          uVar8 = *puVar2;
        }
        iVar5 = (*(code *)param_2[10])
                          (param_1,param_2[8],iVar7,
                           (uVar8 < 0x7fffff80) * uVar8 + (uint)(uVar8 >= 0x7fffff80) * 0x7fffff80);
        if (iVar5 < 1) goto LAB_42022370;
        iVar12 = param_3[2];
        iVar7 = iVar7 + iVar5;
        param_3[2] = iVar12 - iVar5;
        uVar8 = uVar8 - iVar5;
      } while (iVar12 - iVar5 != 0);
    }
  }
  return 0;
}
