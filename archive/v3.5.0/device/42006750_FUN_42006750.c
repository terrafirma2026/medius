/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006750 FUN_42006750 */

undefined4
FUN_42006750(uint param_1,uint param_2,uint param_3,uint *param_4,uint param_5,uint param_6,
            undefined4 *param_7)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint extraout_a3;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  ushort uVar13;
  uint in_a14;
  int *in_t0;
  uint *puStack_6c;
  uint uStack_50;
  int iStack_4c;
  int aiStack_40 [3];
  uint local_34 [4];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if ((~param_2 & 0x300) != 0) {
    uVar11 = param_2 & 0xf0;
    if ((param_2 & 0xf0) == 0) {
      uVar7 = param_2 & 0x100;
      if ((param_2 & 0x100) != 0) {
        if (param_5 == 0) {
          uVar11 = 1;
        }
        if ((uVar11 != 0) || ((int)param_1 < 0)) goto LAB_42006ba1;
        uVar7 = 0x100;
      }
      if ((param_3 == 0) || (param_4 != (uint *)0x0)) {
        uStack_50 = (uint)(param_5 != 0);
        uVar11 = param_2 >> 10 & 1;
        if ((uStack_50 & uVar11) != 0) {
          if (((0x6ffff < param_5 + 0xbfc90000) && (0x1fff < param_5 + 0x9ff02000)) &&
             (0x5ffff < param_5 + 0xc0000000)) goto LAB_42006ba1;
          uStack_50 = uStack_50 & uVar11;
        }
        if ((param_2 >> 1 & 0x7f) == 0) {
          if (uVar7 == 0) goto LAB_420067f9;
          param_2 = param_2 | 2;
        }
        goto LAB_420067fe;
      }
    }
    else if (((param_5 == 0) && ((param_2 & 0x100) == 0)) &&
            (param_3 == 0 || param_4 != (uint *)0x0)) {
      uStack_50 = 0;
      if ((param_2 >> 1 & 0x7f) == 0) {
LAB_420067f9:
        param_2 = param_2 | 0xe;
      }
LAB_420067fe:
      uVar11 = 6;
      if (((param_1 != 0xffffffff) && (uVar11 = 0xf, param_1 != 0xfffffffe)) &&
         ((uVar11 = 0x10, param_1 != 0xfffffffd &&
          (((uVar11 = 7, param_1 != 0xfffffffc && (uVar11 = 0x1d, param_1 != 0xfffffffb)) &&
           (uVar11 = 0xb, param_1 != 0xfffffffa)))))) {
        uVar11 = 0xffffffff;
      }
      puVar1 = (undefined4 *)FUN_420045c4(8,0x804);
      if (puVar1 == (undefined4 *)0x0) {
LAB_42006a5a:
        uVar6 = 0x101;
      }
      else {
        FUN_4038ebd0(&DAT_3fcb116c,0xffffffff);
        uVar7 = rsr_prid();
        uVar8 = uVar7 >> 0xd & 1;
        memset(local_34,0,0x10);
        uVar7 = param_2 | 0xe;
        if ((param_2 & 0xfe) != 0) {
          uVar7 = param_2;
        }
        puVar5 = DAT_3fcc23ec;
        if (DAT_3fcc23ec == (uint *)0x0) {
          puVar9 = param_4;
          if (uVar11 != 0xffffffff) goto LAB_42006921;
          goto LAB_420068c4;
        }
        in_a14 = 4;
        puVar9 = DAT_3fcc23ec;
LAB_42006874:
        if (((ushort)*puVar9 & in_a14) != 0) {
          uVar12 = *puVar9;
          if (uVar8 != (uVar12 >> 0x10 & 1)) goto LAB_420068b9;
          piVar10 = (int *)puVar9[2];
          if (piVar10 != (int *)0x0) goto LAB_420068a6;
          goto LAB_42006898;
        }
        if (param_1 != (int)(short)(ushort)puVar9[1]) goto LAB_420068b9;
        uVar12 = *puVar9;
        if (uVar8 != (uVar12 >> 0x10 & 1)) goto LAB_420068b9;
LAB_42006bd8:
        if (((uVar11 == 0xffffffff) || (uVar11 == (uVar12 >> 0x11 & 0x1f))) &&
           (iVar3 = FUN_420065e8(puVar9,uVar7,uVar8), iVar3 != 0)) {
          puStack_6c = (uint *)(*puVar9 >> 0x11 & 0x1f);
LAB_42006a26:
          do {
            puVar5 = (uint *)FUN_420066ac(puStack_6c,uVar8);
            if (puVar5 == (uint *)0x0) {
LAB_42006a4c:
              FUN_4038ecd8(&DAT_3fcb116c);
              FUN_4200951c(puVar1);
              goto LAB_42006a5a;
            }
            if ((param_2 & 0x100) != 0) {
              puVar9 = (uint *)FUN_420045c4(0x18,0x804);
              if (puVar9 == (uint *)0x0) goto LAB_42006a4c;
              memset(puVar9,0,0x18);
              uVar11 = *puVar5;
              uVar7 = puVar5[2];
              puVar9[1] = param_3;
              puVar9[2] = (uint)param_4;
              puVar9[3] = param_5;
              *puVar9 = (param_1 & 0xffff) * 2 | *puVar9 & 0xfffe0000;
              puVar9[4] = param_6;
              puVar9[5] = uVar7;
              puVar5[2] = (uint)puVar9;
              *(ushort *)puVar5 = (ushort)uVar11 | 4;
              puVar9 = puStack_6c;
              if ((uint *)0x1f < puStack_6c) goto LAB_42006898;
              FUN_42043cfc(puStack_6c,FUN_40376870,puVar5);
              uVar13 = (ushort)*puVar5;
              uVar11 = 1 << 0x20 - (0x20 - ((uint)puStack_6c & 0x1f));
LAB_42006b2a:
              uVar7 = *(uint *)(&DAT_3fcc23e4 + uVar8 * 4);
              if ((param_2 & 0x400) == 0) {
                uVar13 = uVar13 & 0xfffd;
                uVar7 = uVar11 | uVar7;
              }
              else {
                uVar13 = uVar13 | 2;
                uVar7 = uVar11 & uVar7 ^ uVar7;
              }
              *(uint *)(&DAT_3fcc23e4 + uVar8 * 4) = uVar7;
              *(ushort *)puVar5 = uVar13;
              if (-1 < (int)param_1) {
                intr_matrix_set(uVar8,param_1,puStack_6c);
              }
              uVar7 = puVar5[2];
              *puVar1 = puVar5;
              puVar1[1] = uVar7;
              FUN_403a0fd8(uVar11);
              if ((param_2 & 0x800) != 0) {
                FUN_40376928(puVar1);
              }
              FUN_4038ecd8(&DAT_3fcb116c);
              if (param_7 == (undefined4 *)0x0) {
                FUN_4200951c(puVar1);
              }
              else {
                *param_7 = puVar1;
              }
              uVar6 = 0;
              goto LAB_42006be1;
            }
            *(ushort *)puVar5 = 8;
            if (uStack_50 == 0) {
              if ((param_2 & 0x200) == 0) {
                uVar11 = 1 << 0x20 - (0x20 - ((uint)puStack_6c & 0x1f));
                uVar13 = 8;
                goto LAB_42006b27;
              }
              if (puStack_6c < (uint *)0x20) goto LAB_42006b12;
            }
            else {
              puVar9 = puStack_6c;
              if (puStack_6c < (uint *)0x20) {
                FUN_42043cfc(puStack_6c,param_5,param_6);
                if ((param_2 & 0x200) == 0) {
                  uVar13 = (ushort)*puVar5;
                  uVar11 = 1 << 0x20 - (0x20 - ((uint)puStack_6c & 0x1f));
                }
                else {
LAB_42006b12:
                  uVar11 = 1 << 0x20 - (0x20 - ((uint)puStack_6c & 0x1f));
                  xthal_set_intclear(uVar11);
                  uVar13 = (ushort)*puVar5;
                }
LAB_42006b27:
                *(ushort *)(puVar5 + 1) = (ushort)param_1;
                goto LAB_42006b2a;
              }
            }
LAB_42006898:
            piVar10 = in_t0;
            uVar11 = 0;
            uVar12 = 0;
            FUN_40396858(0,0);
            uVar7 = extraout_a3;
            in_t0 = piVar10;
LAB_420068a6:
            do {
              if (param_1 == (*piVar10 << 0xf) >> 0x10) goto LAB_42006bd8;
              piVar10 = (int *)piVar10[5];
            } while (piVar10 != (int *)0x0);
LAB_420068b9:
            puVar9 = (uint *)puVar9[3];
            if (puVar9 != (uint *)0x0) goto LAB_42006874;
            if (uVar11 != 0xffffffff) {
              do {
                if ((uVar8 == (*puVar5 >> 0x10 & 1)) && (uVar11 == (*puVar5 >> 0x11 & 0x1f)))
                goto LAB_42006936;
                puVar5 = (uint *)puVar5[3];
              } while (puVar5 != (uint *)0x0);
LAB_42006921:
              local_34[0] = local_34[0] & 0xffc1ffff | (uVar11 & 0x1f) << 0x11;
              puVar5 = local_34;
LAB_42006936:
              iVar3 = FUN_420065e8(puVar5,uVar7,uVar8);
              if (iVar3 == 0) break;
              puStack_6c = (uint *)(*puVar5 >> 0x11 & 0x1f);
              goto LAB_42006a26;
            }
LAB_420068c4:
            iStack_4c = 0x7fffffff;
            puStack_6c = (uint *)0xffffffff;
            puVar9 = (uint *)(uVar7 & 0x100);
            puVar2 = (uint *)0x0;
            iVar3 = 9;
LAB_4200695e:
            for (; puVar5 != (uint *)0x0; puVar5 = (uint *)puVar5[3]) {
              if ((uVar8 == (*puVar5 >> 0x10 & 1)) && ((uint *)(*puVar5 >> 0x11 & 0x1f) == puVar2))
              goto LAB_42006978;
            }
            local_34[0] = local_34[0] & 0xffc1ffff | ((uint)puVar2 & 0x1f) << 0x11;
            puVar5 = local_34;
LAB_42006978:
            FUN_4200922c(uVar8,puVar2,aiStack_40);
            iVar4 = FUN_420065e8(puVar5,uVar7,uVar8,0xffffffff);
            if (iVar4 != 0) {
              if (puVar9 == (uint *)0x0) {
LAB_420069c0:
                if (aiStack_40[0] < iVar3) {
                  iVar3 = aiStack_40[0];
                  puStack_6c = puVar2;
                }
              }
              else if ((*puVar5 & 4) == 0) {
                if (puStack_6c == (uint *)0xffffffff) goto LAB_420069c0;
              }
              else {
                uVar11 = puVar5[2];
                if (uVar11 == 0) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = 0;
                  do {
                    uVar11 = *(uint *)(uVar11 + 0x14);
                    iVar4 = iVar4 + 1;
                  } while (uVar11 != 0);
                }
                if ((iVar4 < iStack_4c) || (aiStack_40[0] < iVar3)) {
                  iVar3 = aiStack_40[0];
                  puStack_6c = puVar2;
                  iStack_4c = iVar4;
                }
              }
            }
            puVar2 = (uint *)((int)puVar2 + 1);
            if (puVar2 != (uint *)0x20) {
              puVar5 = DAT_3fcc23ec;
              goto LAB_4200695e;
            }
            if (puStack_6c == (uint *)0xffffffff) break;
          } while( true );
        }
        FUN_4038ecd8(&DAT_3fcb116c);
        FUN_4200951c(puVar1);
        uVar6 = FUN_403960b4();
        FUN_4039611c(1,"intr_alloc",
                     "E (%lu) %s: No free interrupt inputs for %s interrupt (flags 0x%X)\n",uVar6,
                     "intr_alloc",(&PTR_s_WIFI_MAC_3c056b50)[param_1],param_2);
        uVar6 = 0x105;
      }
      goto LAB_42006be1;
    }
  }
LAB_42006ba1:
  uVar6 = 0x102;
LAB_42006be1:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar6;
}
