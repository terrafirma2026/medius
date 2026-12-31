/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a2c8 FUN_4200a2c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200a2c8(int param_1,char *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  void *__dest;
  undefined4 uVar7;
  void *pvVar8;
  byte *__src;
  ushort *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  void *pvVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  void *pvVar18;
  int iVar19;
  uint uVar20;
  void *pvVar21;
  undefined4 uVar22;
  byte bVar23;
  undefined4 *puVar24;
  int iVar25;
  uint uVar26;
  uint uStack_28c;
  uint uStack_284;
  uint uStack_280;
  int iStack_27c;
  uint uStack_278;
  void *pvStack_274;
  undefined4 local_244 [8];
  ushort local_224 [256];
  int iStack_24;

  uVar26 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if ((*param_2 == '\t') && (param_2[1] == '\x02')) {
    uVar5 = 0;
    if (9 < param_3) {
      *(undefined2 *)(param_1 + 0x1c) = 0x209;
      bVar4 = *(ushort *)(param_2 + 2) < param_3;
      *(ushort *)(param_1 + 0x1e) =
           (ushort)bVar4 * *(ushort *)(param_2 + 2) + (ushort)!bVar4 * (short)param_3;
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 4);
      *(char *)(param_1 + 0x24) = param_2[8];
      puVar9 = local_224;
      iVar25 = 0x7f;
      while( true ) {
        puVar9[0] = 0;
        puVar9[1] = 0;
        puVar9 = puVar9 + 2;
        if (iVar25 == 0) break;
        iVar25 = iVar25 + -1;
      }
      if (param_3 == 10) {
        __dest = (void *)0x0;
        uVar6 = 0xff;
        uStack_28c = 0;
        uStack_280 = 0;
        uStack_284 = 0xff;
        iStack_27c = 0;
        uVar10 = 0;
        goto LAB_4200a382;
      }
      bVar4 = false;
      uStack_284 = 0xff;
      __dest = (void *)0x0;
      uStack_280 = 0;
      uStack_28c = 0;
      uVar6 = 0xff;
      pvStack_274 = (void *)0x0;
      iStack_27c = 0;
      do {
        bVar1 = 1;
        uStack_278 = 0;
        uVar10 = 9;
        __src = (byte *)(param_2 + 9);
        do {
          uVar13 = (uint)*__src;
          if ((uVar13 < 2) || (uVar17 = uVar13 + uVar10, param_3 < uVar17)) break;
          if (__src[1] == 4) {
            if (uVar13 < 9) {
              bVar1 = 1;
            }
            else {
              uVar6 = (uint)__src[2];
              uStack_284 = (uint)__src[4];
              if (bVar4) {
                if ((uVar6 < uStack_28c) && (uStack_284 + uStack_278 <= uStack_280)) {
                  iVar25 = *(int *)(param_1 + 0x28) + uVar6 * 0x20;
                  uVar16 = (uint)*(byte *)(iVar25 + 0x1c);
                  if (uVar16 == 0) {
LAB_4200a561:
                    if (local_224[uVar6] <= uVar16) {
                      __dest = (void *)0x0;
                      bVar1 = 1;
                      uVar6 = 0;
                      goto LAB_4200a625;
                    }
                    *(byte *)(iVar25 + 0x1c) = *(byte *)(iVar25 + 0x1c) + 1;
                    __dest = (void *)(*(int *)(iVar25 + 0x18) + uVar16 * 0x10);
                  }
                  else {
                    uVar20 = uVar16 * 0x10 - 0x10 >> 4;
                    pvVar8 = *(void **)(iVar25 + 0x18);
                    __dest = (void *)0x0;
                    while( true ) {
                      if (*(byte *)((int)pvVar8 + 3) == __src[3]) {
                        __dest = pvVar8;
                      }
                      pvVar8 = (void *)((int)pvVar8 + 0x10);
                      if (uVar20 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
                      uVar20 = uVar20 - 1;
                    }
                    if (__dest == (void *)0x0) goto LAB_4200a561;
                  }
                  uVar26 = uVar26 & 0xffffcfff;
                  memcpy(__dest,__src,9);
                  bVar1 = 0;
                  pvVar8 = pvStack_274;
                  if (uStack_284 == 0) {
                    pvVar8 = (void *)0x0;
                  }
                  pvStack_274 = (void *)((int)pvStack_274 + uStack_284 * 7);
                  *(void **)((int)__dest + 0xc) = pvVar8;
                  uVar13 = (uint)*__src;
                  uVar17 = uVar10 + uVar13;
                  uVar6 = 0;
                  uStack_278 = uStack_284 + uStack_278;
                }
                else {
                  bVar1 = 1;
                  uVar6 = 0;
                }
              }
              else {
                if (uStack_28c <= uVar6) {
                  uStack_28c = uVar6 + 1;
                }
                bVar1 = 0;
                local_224[uVar6] = local_224[uVar6] + 1;
                uStack_280 = uStack_280 + uStack_284;
                uVar6 = 0;
              }
            }
          }
          else if ((__src[1] != 5) || ((bool)(bVar1 | bVar4 ^ 1U))) {
          }
          else if (uVar6 < uStack_284 && 6 < uVar13) {
            uVar26 = uVar26 & 0xffffcfff;
            memcpy((void *)(*(int *)((int)__dest + 0xc) + uVar6 * 7),__src,7);
            uVar13 = (uint)*__src;
            uVar6 = uVar6 + 1 & 0xff;
            uVar17 = uVar10 + uVar13;
            bVar1 = 0;
          }
          else {
            bVar1 = 0;
          }
LAB_4200a625:
          __src = __src + uVar13;
          uVar10 = uVar17;
        } while (uVar17 + 2 <= param_3);
        if (bVar4) break;
        uVar10 = 0;
        if (uStack_28c != 0) {
          puVar9 = local_224;
          uVar10 = uStack_28c * 2 - 2 >> 1;
          while( true ) {
            uVar3 = *puVar9;
            puVar9 = puVar9 + 1;
            iStack_27c = iStack_27c + (uint)uVar3;
            if (uVar10 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
            uVar10 = uVar10 - 1;
          }
          uVar10 = uStack_28c;
        }
LAB_4200a382:
        uVar13 = (uVar10 * 2 + iStack_27c) * 0x10 + uStack_280 * 7;
        uVar26 = uVar26 & 0xffffcfff;
        FUN_403840cc();
        if (DAT_3fcb213c == 0) {
          uVar26 = uVar26 & 0xffffcfff;
          FUN_403840e0();
        }
        else {
          uVar20 = (uint)DAT_3fcb213c * 8 - 8 >> 3;
          uVar16 = 0;
          puVar11 = &DAT_3fcb2140;
          uVar17 = 0;
          while( true ) {
            if (param_1 == puVar11[1]) {
              local_244[uVar17] = *puVar11;
              uVar17 = uVar17 + 1 & 0xff;
            }
            else {
              uVar5 = *puVar11;
              (&DAT_3fcb2144)[uVar16 * 2] = puVar11[1];
              (&DAT_3fcb2140)[uVar16 * 2] = uVar5;
              uVar16 = uVar16 + 1 & 0xff;
            }
            puVar11 = puVar11 + 2;
            if (uVar20 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
            uVar20 = uVar20 - 1;
          }
          DAT_3fcb213c = (byte)uVar16;
          uVar26 = uVar26 & 0xffffcfff;
          FUN_403840e0();
          puVar11 = local_244;
          puVar24 = puVar11 + uVar17;
          if (uVar17 != 0) {
            do {
              uVar5 = *puVar11;
              puVar11 = puVar11 + 1;
              uVar26 = uVar26 & 0xffffcfff;
              FUN_4202c934(uVar5);
            } while (puVar11 != puVar24);
          }
        }
        *(undefined2 *)(param_1 + 0x2c) = 0;
        iVar25 = *(int *)(param_1 + 0x30);
        memw();
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        if (iVar25 != 0) {
          uVar26 = uVar26 & 0xffffcfff;
          FUN_4200a270(param_1);
        }
        pvVar8 = (void *)0x0;
        if (uVar13 != 0) {
          uVar26 = uVar26 & 0xffffcfff;
          pvVar8 = (void *)FUN_4202c924(uVar13);
          if (pvVar8 == (void *)0x0) {
            FUN_4203fa30(param_1,4,(uVar13 < 0xffff) * uVar13 + (uint)(uVar13 >= 0xffff) * 0xffff);
            uVar5 = 0xffffffff;
            goto LAB_4200a6e5;
          }
          uVar26 = uVar26 & 0xffffcfff;
          memset(pvVar8,0,uVar13);
        }
        pvVar12 = (void *)((int)pvVar8 + uVar10 * 0x20);
        pvStack_274 = (void *)((int)pvVar12 + iStack_27c * 0x10);
        if (uStack_28c != 0) {
          uVar10 = (uint)((int)pvVar12 + (-0x20 - (int)pvVar8)) >> 5;
          puVar9 = local_224;
          pvVar18 = pvVar8;
          while( true ) {
            uVar3 = *puVar9;
            pvVar21 = (void *)0x0;
            if (uVar3 != 0) {
              pvVar21 = pvVar12;
            }
            *(void **)((int)pvVar18 + 0x18) = pvVar21;
            puVar9 = puVar9 + 1;
            pvVar12 = (void *)((int)pvVar12 + (uint)uVar3 * 0x10);
            pvVar18 = (void *)((int)pvVar18 + 0x20);
            if (uVar10 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
            uVar10 = uVar10 - 1;
          }
        }
        bVar4 = true;
        *(void **)(param_1 + 0x30) = pvVar8;
        *(void **)(param_1 + 0x28) = pvVar8;
      } while (param_3 != 10);
      if (uStack_28c != 0) {
        iVar25 = *(int *)(param_1 + 0x28);
        iVar19 = uStack_28c * 0x20 + iVar25;
        do {
          bVar1 = *(byte *)(iVar25 + 0x1c);
          if (1 < bVar1) {
            puVar24 = *(undefined4 **)(iVar25 + 0x18);
            bVar23 = 1;
            puVar11 = puVar24;
            do {
              uVar14 = puVar11[7];
              uVar5 = puVar11[4];
              uVar7 = puVar11[5];
              uVar22 = puVar11[6];
              bVar2 = *(byte *)((int)puVar11 + 0x13);
              for (puVar15 = puVar11; bVar2 < *(byte *)((int)puVar15 + 3); puVar15 = puVar15 + -4) {
                puVar15[4] = *puVar15;
                puVar15[5] = puVar15[1];
                puVar15[6] = puVar15[2];
                puVar15[7] = puVar15[3];
                if (puVar24 == puVar15) {
                  puVar15 = puVar24;
                  goto LAB_4200a6c3;
                }
              }
              puVar15 = puVar15 + 4;
LAB_4200a6c3:
              bVar23 = bVar23 + 1;
              *puVar15 = uVar5;
              puVar15[1] = uVar7;
              puVar15[2] = uVar22;
              puVar15[3] = uVar14;
              puVar11 = puVar11 + 4;
            } while (bVar23 != bVar1);
          }
          iVar25 = iVar25 + 0x20;
        } while (iVar19 != iVar25);
      }
      memw();
      uVar5 = 0;
      *(short *)(param_1 + 0x2c) = (short)uStack_28c;
    }
  }
  else {
    uVar5 = 0xfffffffe;
  }
LAB_4200a6e5:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar5;
}
