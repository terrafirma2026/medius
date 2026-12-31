/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201be38 FUN_4201be38 */

undefined4
FUN_4201be38(uint param_1,int param_2,uint param_3,void *param_4,uint param_5,byte param_6)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  void *__dest;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint in_t0;
  void *pvStack_28;

  uVar9 = 0x40;
  if (2 < param_1) {
    uVar9 = ((4 < param_1 - 3) - 1) * -0x80;
  }
  if (uVar9 < param_5) {
    uVar4 = FUN_403960b4();
    FUN_4039611c(1,"esp-sha",
                 "E (%lu) %s: SHA DMA buf_len cannot exceed max size for a single block\n",uVar4,
                 "esp-sha");
    return 0xffffffff;
  }
  bVar2 = FUN_4038c9d0(param_2);
  bVar2 = (bVar2 | -((0x77fff < param_2 + 0xc0378000U) + -1)) ^ 1;
  bVar1 = param_3 != 0;
  if ((bVar1 & bVar2) == 0) {
    iVar5 = FUN_4038ca78(param_2);
    if (iVar5 != 0) {
      FUN_4038dcc4(param_2,param_3,6);
    }
    iVar5 = FUN_4038ca78(param_4);
    if (iVar5 != 0) {
      FUN_4038dcc4(param_4,param_5,6);
    }
    bVar3 = FUN_4038c9d0(param_4);
    if (((byte)(bVar3 | -((0x77fff < (int)param_4 + 0xc0378000U) + -1)) == 1) || (param_5 == 0)) {
      __dest = (void *)0x0;
      pvStack_28 = param_4;
    }
    else {
      __dest = (void *)FUN_420045c4(param_5,0x80c);
      if (__dest == (void *)0x0) {
        uVar4 = FUN_403960b4();
        FUN_4039611c(1,"esp-sha","E (%lu) %s: Failed to allocate buf memory\n",uVar4,"esp-sha");
        uVar4 = 0xffffffff;
        goto LAB_4201c0ec;
      }
      memcpy(__dest,param_4,param_5);
      pvStack_28 = __dest;
    }
    if (param_3 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = (int)((ulonglong)(param_3 + 0xf7f >> 7) * 0x8421088 >> 0x20);
      if (param_3 + 0xf7f < 0xf80) {
LAB_4201c0e4:
        uVar4 = 0;
        goto LAB_4201c0ec;
      }
    }
    if (param_1 < 3) {
      uVar9 = 0x40;
    }
    else {
      if (4 < param_1 - 3) {
        uVar4 = FUN_403960b4();
        FUN_4039611c(1,"esp-sha","E (%lu) %s: Unsupported SHA type\n",uVar4,"esp-sha");
LAB_4201c0ea:
        uVar4 = 0xffffffff;
LAB_4201c0ec:
        FUN_4200951c(__dest);
        return uVar4;
      }
      uVar9 = 0x80;
    }
    iVar8 = 0;
    do {
      uVar7 = (param_3 < 0xf80) * param_3 + (uint)(param_3 >= 0xf80) * 0xf80;
      memset(&DAT_3fcc15b8,0,0xc);
      memset(&DAT_3fcc15ac,0,0xc);
      if (param_3 == 0) {
        puVar10 = (undefined4 *)0x0;
        if (param_5 != 0) {
          DAT_3fcc15ac = (param_5 << 0xc | param_5 | 0xc0000000) & 0xc0ffffff |
                         (DAT_3fcc15ac >> 0x18 & 0x3f) << 0x18;
          goto LAB_4201c093;
        }
      }
      else {
        DAT_3fcc15b8 = (uVar7 * 0x1000 | uVar7 | 0xc0000000) & 0xc0ffffff |
                       (DAT_3fcc15b8 >> 0x18 & 0x3f) << 0x18;
        DAT_3fcc15bc = param_2;
        if (param_5 == 0) {
          puVar10 = &DAT_3fcc15b8;
        }
        else {
          DAT_3fcc15ac = (param_5 << 0xc | param_5 | 0x80000000) & 0xc0ffffff |
                         (DAT_3fcc15ac >> 0x18 & 0x3f) << 0x18;
          DAT_3fcc15b4 = &DAT_3fcc15b8;
LAB_4201c093:
          DAT_3fcc15b0 = pvStack_28;
          puVar10 = &DAT_3fcc15ac;
        }
      }
      iVar6 = FUN_4201c120(puVar10);
      if (iVar6 != 0) {
        uVar4 = FUN_403960b4();
        FUN_4039611c(1,"esp-sha","E (%lu) %s: esp_sha_dma_start failed, no DMA channel available\n",
                     uVar4,"esp-sha");
        goto LAB_4201c0ea;
      }
      FUN_4201c47c(param_1,(uVar7 + param_5) / uVar9,param_6);
      FUN_4201c4b8();
      iVar8 = iVar8 + 1;
      param_3 = param_3 - uVar7;
      param_2 = param_2 + uVar7;
      if (iVar8 == iVar5) goto LAB_4201c0e4;
      uVar9 = 0x40;
      if (2 < param_1) {
        uVar9 = 0x80;
      }
      param_5 = 0;
      param_6 = bVar1 & bVar2;
    } while( true );
  }
  if (2 < param_1) {
    uVar4 = 0x20;
    uVar9 = 0x80;
    if (param_1 - 3 < 5) goto LAB_4201bed4;
    param_5 = in_t0;
    FUN_40396858(0,0,0);
  }
  uVar4 = 0x10;
  uVar9 = 0x40;
LAB_4201bed4:
  if (param_5 != 0) {
    FUN_4201c420(param_1,param_4,uVar4,param_6);
    param_6 = 0;
  }
  uVar7 = 0;
  if (uVar9 <= param_3) {
    do {
      FUN_4201c420(param_1,param_2,uVar4,param_6);
      uVar7 = uVar7 + 1;
      param_2 = param_2 + uVar9;
      param_6 = 0;
    } while (param_3 / uVar9 != uVar7);
  }
  return 0;
}
