/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004a7c FUN_42004a7c */

undefined4
FUN_42004a7c(uint param_1,uint param_2,uint param_3,uint *param_4,uint param_5,uint param_6,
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
  iStack_24 = DAT_3fcb12a0;
  if ((~param_2 & 0x300) != 0) {
    uVar11 = param_2 & 0xf0;
    if ((param_2 & 0xf0) == 0) {
      uVar7 = param_2 & 0x100;
      if ((param_2 & 0x100) != 0) {
        if (param_5 == 0) {
          uVar11 = 1;
        }
        if ((uVar11 != 0) || ((int)param_1 < 0)) goto LAB_42004ed9;
        uVar7 = 0x100;
      }
      if ((param_3 == 0) || (param_4 != (uint *)0x0)) {
        uStack_50 = (uint)(param_5 != 0);
        uVar11 = param_2 >> 10 & 1;
        if ((uStack_50 & uVar11) != 0) {
          if (((0x6ffff < param_5 + 0xbfc90000) && (0x1fff < param_5 + 0x9ff02000)) &&
             (0x5ffff < param_5 + 0xc0000000)) goto LAB_42004ed9;
          uStack_50 = uStack_50 & uVar11;
        }
        if ((param_2 >> 1 & 0x7f) == 0) {
          if (uVar7 == 0) goto LAB_42004b25;
          param_2 = param_2 | 2;
        }
        goto LAB_42004b2a;
      }
    }
    else if (((param_5 == 0) && ((param_2 & 0x100) == 0)) &&
            (param_3 == 0 || param_4 != (uint *)0x0)) {
      uStack_50 = 0;
      if ((param_2 >> 1 & 0x7f) == 0) {
LAB_42004b25:
        param_2 = param_2 | 0xe;
      }
LAB_42004b2a:
      uVar11 = 6;
      if (((param_1 != 0xffffffff) && (uVar11 = 0xf, param_1 != 0xfffffffe)) &&
         ((uVar11 = 0x10, param_1 != 0xfffffffd &&
          (((uVar11 = 7, param_1 != 0xfffffffc && (uVar11 = 0x1d, param_1 != 0xfffffffb)) &&
           (uVar11 = 0xb, param_1 != 0xfffffffa)))))) {
        uVar11 = 0xffffffff;
      }
      puVar1 = (undefined4 *)FUN_4037641c(8,0x804);
      if (puVar1 == (undefined4 *)0x0) {
LAB_42004d92:
        uVar6 = 0x101;
      }
      else {
        FUN_40386b38(&DAT_3fca4d4c,0xffffffff);
        uVar7 = rsr_prid();
        uVar8 = uVar7 >> 0xd & 1;
        memset(local_34,0,0x10);
        uVar7 = param_2 | 0xe;
        if ((param_2 & 0xfe) != 0) {
          uVar7 = param_2;
        }
        puVar5 = DAT_3fcb14e8;
        if (DAT_3fcb14e8 == (uint *)0x0) {
          puVar9 = param_4;
          if (uVar11 != 0xffffffff) goto LAB_42004c51;
          goto LAB_42004bf4;
        }
        in_a14 = 4;
        puVar9 = DAT_3fcb14e8;
LAB_42004ba4:
        if (((ushort)*puVar9 & in_a14) != 0) {
          uVar12 = *puVar9;
          if (uVar8 != (uVar12 >> 0x10 & 1)) goto LAB_42004be9;
          piVar10 = (int *)puVar9[2];
          if (piVar10 != (int *)0x0) goto LAB_42004bd6;
          goto LAB_42004bc8;
        }
        if (param_1 != (int)(short)(ushort)puVar9[1]) goto LAB_42004be9;
        uVar12 = *puVar9;
        if (uVar8 != (uVar12 >> 0x10 & 1)) goto LAB_42004be9;
LAB_42004f10:
        if (((uVar11 == 0xffffffff) || (uVar11 == (uVar12 >> 0x11 & 0x1f))) &&
           (iVar3 = FUN_42004910(puVar9,uVar7,uVar8), iVar3 != 0)) {
          puStack_6c = (uint *)(*puVar9 >> 0x11 & 0x1f);
LAB_42004d5a:
          do {
            puVar5 = (uint *)FUN_420049d4(puStack_6c,uVar8);
            if (puVar5 == (uint *)0x0) {
LAB_42004d81:
              FUN_40386c40(&DAT_3fca4d4c);
              FUN_40391f58(puVar1);
              goto LAB_42004d92;
            }
            if ((param_2 & 0x100) != 0) {
              puVar9 = (uint *)FUN_4037641c(0x18,0x804);
              if (puVar9 == (uint *)0x0) goto LAB_42004d81;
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
              if ((uint *)0x1f < puStack_6c) goto LAB_42004bc8;
              FUN_42041da4(puStack_6c,FUN_403768ec,puVar5);
              uVar13 = (ushort)*puVar5;
              uVar11 = 1 << 0x20 - (0x20 - ((uint)puStack_6c & 0x1f));
LAB_42004e62:
              uVar7 = *(uint *)(&DAT_3fcb14e0 + uVar8 * 4);
              if ((param_2 & 0x400) == 0) {
                uVar13 = uVar13 & 0xfffd;
                uVar7 = uVar11 | uVar7;
              }
              else {
                uVar13 = uVar13 | 2;
                uVar7 = uVar11 & uVar7 ^ uVar7;
              }
              *(uint *)(&DAT_3fcb14e0 + uVar8 * 4) = uVar7;
              *(ushort *)puVar5 = uVar13;
              if (-1 < (int)param_1) {
                intr_matrix_set(uVar8,param_1,puStack_6c);
              }
              uVar7 = puVar5[2];
              *puVar1 = puVar5;
              puVar1[1] = uVar7;
              FUN_40394c64(uVar11);
              if ((param_2 & 0x800) != 0) {
                FUN_403769a4(puVar1);
              }
              FUN_40386c40(&DAT_3fca4d4c);
              if (param_7 == (undefined4 *)0x0) {
                FUN_40391f58(puVar1);
              }
              else {
                *param_7 = puVar1;
              }
              uVar6 = 0;
              goto LAB_42004f19;
            }
            *(ushort *)puVar5 = 8;
            if (uStack_50 == 0) {
              if ((param_2 & 0x200) == 0) {
                uVar11 = 1 << 0x20 - (0x20 - ((uint)puStack_6c & 0x1f));
                uVar13 = 8;
                goto LAB_42004e5f;
              }
              if (puStack_6c < (uint *)0x20) goto LAB_42004e4a;
            }
            else {
              puVar9 = puStack_6c;
              if (puStack_6c < (uint *)0x20) {
                FUN_42041da4(puStack_6c,param_5,param_6);
                if ((param_2 & 0x200) == 0) {
                  uVar13 = (ushort)*puVar5;
                  uVar11 = 1 << 0x20 - (0x20 - ((uint)puStack_6c & 0x1f));
                }
                else {
LAB_42004e4a:
                  uVar11 = 1 << 0x20 - (0x20 - ((uint)puStack_6c & 0x1f));
                  xthal_set_intclear(uVar11);
                  uVar13 = (ushort)*puVar5;
                }
LAB_42004e5f:
                *(ushort *)(puVar5 + 1) = (ushort)param_1;
                goto LAB_42004e62;
              }
            }
LAB_42004bc8:
            piVar10 = in_t0;
            uVar11 = 0;
            uVar12 = 0;
            FUN_40391eb0(0,0);
            uVar7 = extraout_a3;
            in_t0 = piVar10;
LAB_42004bd6:
            do {
              if (param_1 == (*piVar10 << 0xf) >> 0x10) goto LAB_42004f10;
              piVar10 = (int *)piVar10[5];
            } while (piVar10 != (int *)0x0);
LAB_42004be9:
            puVar9 = (uint *)puVar9[3];
            if (puVar9 != (uint *)0x0) goto LAB_42004ba4;
            if (uVar11 != 0xffffffff) {
              do {
                if ((uVar8 == (*puVar5 >> 0x10 & 1)) && (uVar11 == (*puVar5 >> 0x11 & 0x1f)))
                goto LAB_42004c66;
                puVar5 = (uint *)puVar5[3];
              } while (puVar5 != (uint *)0x0);
LAB_42004c51:
              local_34[0] = local_34[0] & 0xffc1ffff | (uVar11 & 0x1f) << 0x11;
              puVar5 = local_34;
LAB_42004c66:
              iVar3 = FUN_42004910(puVar5,uVar7,uVar8);
              if (iVar3 == 0) break;
              puStack_6c = (uint *)(*puVar5 >> 0x11 & 0x1f);
              goto LAB_42004d5a;
            }
LAB_42004bf4:
            iStack_4c = 0x7fffffff;
            puStack_6c = (uint *)0xffffffff;
            puVar9 = (uint *)(uVar7 & 0x100);
            puVar2 = (uint *)0x0;
            iVar3 = 9;
LAB_42004c8e:
            for (; puVar5 != (uint *)0x0; puVar5 = (uint *)puVar5[3]) {
              if ((uVar8 == (*puVar5 >> 0x10 & 1)) && ((uint *)(*puVar5 >> 0x11 & 0x1f) == puVar2))
              goto LAB_42004ca8;
            }
            local_34[0] = local_34[0] & 0xffc1ffff | ((uint)puVar2 & 0x1f) << 0x11;
            puVar5 = local_34;
LAB_42004ca8:
            FUN_42007570(uVar8,puVar2,aiStack_40);
            iVar4 = FUN_42004910(puVar5,uVar7,uVar8,0xffffffff);
            if (iVar4 != 0) {
              if (puVar9 == (uint *)0x0) {
LAB_42004cf0:
                if (aiStack_40[0] < iVar3) {
                  iVar3 = aiStack_40[0];
                  puStack_6c = puVar2;
                }
              }
              else if ((*puVar5 & 4) == 0) {
                if (puStack_6c == (uint *)0xffffffff) goto LAB_42004cf0;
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
              puVar5 = DAT_3fcb14e8;
              goto LAB_42004c8e;
            }
            if (puStack_6c == (uint *)0xffffffff) break;
          } while( true );
        }
        FUN_40386c40(&DAT_3fca4d4c);
        FUN_40391f58(puVar1);
        uVar6 = FUN_4038c340();
        FUN_4038c3a8(1,"intr_alloc",
                     "E (%lu) %s: No free interrupt inputs for %s interrupt (flags 0x%X)\n",uVar6,
                     "intr_alloc",(&PTR_s_WIFI_MAC_3c0615cc)[param_1],param_2);
        uVar6 = 0x105;
      }
      goto LAB_42004f19;
    }
  }
LAB_42004ed9:
  uVar6 = 0x102;
LAB_42004f19:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar6;
}
