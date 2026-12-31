/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403772c0 FUN_403772c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403772c0(uint param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  uint uStack_64;
  uint uStack_60;
  byte local_33 [15];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  pbVar8 = local_33;
  iVar4 = FUN_4038eaf8(local_33);
  pbVar6 = pbVar8 + iVar4;
  if (iVar4 != 0) {
    do {
      uVar7 = (uint)*pbVar8;
      if ((param_1 & 1 << (*pbVar8 & 0x1f)) != 0) {
        iVar4 = uVar7 * 0xc0;
        memw();
        (&DAT_3fcbc899)[iVar4] = 1;
        memw();
        if (((((&DAT_3fcbc883)[iVar4] == '\0') ||
             (memw(), (ushort)(&DAT_3fcbc880)[uVar7 * 0x60] < 2)) ||
            (memw(), (&DAT_3fcbc885)[iVar4] != '\0')) ||
           (((memw(), (&DAT_3fcbc898)[iVar4] != '\0' || (memw(), (&DAT_3fcbc895)[iVar4] != '\0')) ||
            ((memw(), (&DAT_3fcbc887)[iVar4] != '\0' ||
             ((memw(), (&DAT_3fcbc896)[iVar4] != '\0' || (iVar5 = FUN_403771f8(), iVar5 != 0))))))))
        goto LAB_40377636;
        lVar13 = FUN_40377140();
        FUN_40386b14();
        FUN_40386b38(&DAT_3fca50e0,0xffffffff);
        memw();
        if ((&DAT_3fcbc884)[iVar4] == '\0') {
          iVar4 = uVar7 * 0xc0;
          uVar12 = (uint)*(byte *)(&DAT_3fcbc8a0 + uVar7 * 0x30);
          if (*(char *)((int)&DAT_3fcbc8a0 + iVar4 + 3) == '\0') {
            iVar4 = 8;
            uStack_64 = 0;
LAB_403773c0:
            iVar5 = uVar7 * 0xc0;
            uVar9 = uVar12 - iVar4 & 0xff;
            do {
              iVar4 = (uVar7 * 0x18 + (uVar12 & 7)) * 8;
              iVar10 = *(int *)(&DAT_3fcbc8c8 + iVar4);
              iVar4 = *(int *)(&DAT_3fcbc8cc + iVar4);
              if ((&DAT_3fcbc8c4)[iVar5] != '\0') {
                while (((byte)(&DAT_3fcbc8c5)[iVar5] != uVar12 &&
                       ((uVar12 - (byte)(&DAT_3fcbc8c5)[iVar5] & 0xff) < 9))) {
                  uVar11 = uVar12 - 1;
                  uVar12 = uVar11 & 0xff;
                  if (iVar10 != 0 || iVar4 != 0) {
                    uStack_64 = uStack_64 + 1;
                  }
                  if (uVar12 == uVar9) goto LAB_4037747a;
                  iVar4 = (uVar7 * 0x18 + (uVar11 & 7)) * 8;
                  iVar10 = *(int *)(&DAT_3fcbc8c8 + iVar4);
                  iVar4 = *(int *)(&DAT_3fcbc8cc + iVar4);
                }
              }
              if (iVar10 != 0 || iVar4 != 0) {
                uVar11 = (&DAT_3fcbc8c0)[uVar7 * 0x30] + iVar10;
                iVar4 = ((int)(&DAT_3fcbc8c0)[uVar7 * 0x30] >> 0x1f) + iVar4 +
                        (uint)(uVar11 < (uint)(&DAT_3fcbc8c0)[uVar7 * 0x30]);
                if ((*(int *)(&DAT_3fcbc8ac + iVar5) < iVar4) ||
                   ((*(int *)(&DAT_3fcbc8ac + iVar5) == iVar4 &&
                    (*(uint *)(&DAT_3fcbc8a8 + iVar5) < uVar11)))) {
                  uStack_64 = uStack_64 + 1;
                }
              }
              uVar12 = uVar12 - 1 & 0xff;
            } while (uVar12 != uVar9);
          }
          else {
            uVar11 = (uint)*(byte *)((int)&DAT_3fcbc8a0 + iVar4 + 1);
            uStack_64 = (uint)*(byte *)((int)&DAT_3fcbc8a0 + iVar4 + 2);
            uVar9 = uVar12 - uVar11 & 0xff;
            iVar4 = (uVar9 < 8) * uVar9 + (uint)(uVar9 >= 8) * 8;
            if (uVar12 != uVar11) goto LAB_403773c0;
          }
LAB_4037747a:
          uStack_60 = (uint)(byte)(&DAT_3fcbc8a5)[uVar7 * 0xc0];
          if ((int)*(longlong *)(&DAT_3fcbc8b0 + uVar7 * 0x30) != 0 ||
              (&DAT_3fcbc8b4)[uVar7 * 0x30] != 0) {
            lVar13 = lVar13 - *(longlong *)(&DAT_3fcbc8b0 + uVar7 * 0x30);
            iVar4 = (int)((ulonglong)lVar13 >> 0x20);
            iVar5 = 1;
            if (((int)(&DAT_3fcbc8bc)[uVar7 * 0x30] <= iVar4) &&
               (((&DAT_3fcbc8bc)[uVar7 * 0x30] != iVar4 ||
                ((uint)(&DAT_3fcbc8b8)[uVar7 * 0x30] <= (uint)lVar13)))) {
              iVar5 = 0;
            }
            uStack_60 = uStack_60 + iVar5;
          }
          if ((int)uStack_60 <=
              (int)((uStack_64 < 0xff) * uStack_64 + (uint)(uStack_64 >= 0xff) * 0xff))
          goto LAB_403774f4;
          memw();
          (&DAT_3fcbc884)[uVar7 * 0xc0] = 1;
          FUN_40386b14();
          FUN_40386c40(&DAT_3fca50e0);
          if (param_2 == 0) {
            uVar12 = 0;
          }
          else {
            memw();
            uVar9 = USB_HFNUM_REG;
            memw();
            uVar12 = USB_HFIR_REG;
            uVar12 = -((uVar9 >> 0x10 < (uVar12 >> 1 & 0x7fff)) - 1) & 0xff;
          }
          iVar5 = uVar7 * 0xc0;
          iVar4 = (&DAT_3fcbc85c)[uVar7 * 0x30];
          if (((iVar4 == 0) || (iVar10 = (&DAT_3fcbc860)[uVar7 * 0x30], iVar10 == 0)) ||
             (memw(), (&DAT_3fcbc895)[iVar5] != '\0')) {
LAB_40377538:
            iVar4 = uVar7 * 0xc0;
            memw();
            (&DAT_3fcbc884)[iVar4] = 0;
            memw();
            if ((&DAT_3fcbc895)[iVar4] == '\0') {
              memw();
              (&DAT_3fcbc885)[iVar4] = 1;
              memw();
              DAT_3fcbbf73 = 1;
            }
          }
          else {
            cVar1 = (&DAT_3fcbc877)[iVar5];
            bVar2 = (&DAT_3fcbc872)[iVar5];
            iVar5 = (&DAT_3fcbc86c)[uVar7 * 0x30];
            uVar3 = (&DAT_3fcbc87c)[uVar7 * 0x60];
            *(int *)(iVar5 + 8) = iVar4;
            if (cVar1 == '\x02') {
              *(undefined4 *)(iVar5 + 0x18) = 0;
              *(undefined4 *)(iVar5 + 0x2c) = 0;
              *(int *)(iVar5 + 0xc) = iVar10;
              *(code **)(iVar5 + 0x3c) = FUN_4038e634;
              *(undefined **)(iVar5 + 0x1c) = &DAT_3fcaa294 + (uint)bVar2 * 0x80;
              *(uint *)(iVar5 + 0x20) = (uint)uVar3;
              *(undefined4 **)(iVar5 + 0x40) = &DAT_3fcbc858 + uVar7 * 0x30;
            }
            else {
              *(undefined4 *)(iVar5 + 0x18) = 0;
              *(undefined4 *)(iVar5 + 0x2c) = 0;
              *(code **)(iVar5 + 0x3c) = FUN_4038e634;
              *(int *)(iVar5 + 0xc) = iVar10;
              *(undefined **)(iVar5 + 0x1c) = &DAT_3fcaa294 + (uint)bVar2 * 0x80;
              *(uint *)(iVar5 + 0x20) = (uint)uVar3;
              *(undefined4 **)(iVar5 + 0x40) = &DAT_3fcbc858 + uVar7 * 0x30;
              if (*(byte *)(iVar4 + 3) < 3) {
                iVar4 = (uint)*(byte *)(iVar10 + 6) * 1000;
              }
              else {
                iVar4 = 0x7d << 0x20 - (0x20 - (*(byte *)(iVar10 + 6) - 1 & 0x1f));
              }
              *(int *)(iVar5 + 0x14) = iVar4;
            }
            *(uint *)(iVar5 + 0x24) = uVar12;
            iVar4 = FUN_40383e3c();
            if (iVar4 == 0) {
              memw();
              (&DAT_3fcbc894)[uVar7 * 0xc0] = 0;
            }
            else if (iVar4 < 0) {
              iVar5 = 1;
              if (iVar4 != -6) {
                iVar5 = (iVar4 >> 0x1f) + 1;
              }
              if (iVar5 == 0) goto LAB_40377538;
            }
          }
        }
        else {
LAB_403774f4:
          FUN_40386b14();
          FUN_40386c40(&DAT_3fca50e0);
        }
LAB_40377636:
        memw();
        (&DAT_3fcbc899)[uVar7 * 0xc0] = 0;
      }
      pbVar8 = pbVar8 + 1;
    } while (pbVar6 != pbVar8);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
