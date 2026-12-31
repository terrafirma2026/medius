/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020ff4 FUN_42020ff4 */

undefined4
FUN_42020ff4(void *param_1,int param_2,uint param_3,void *param_4,uint param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  void *in_t0;
  undefined4 uStack_38;
  uint uStack_34;

  uStack_34 = param_6 & 0xff;
  if (param_1 < (void *)0x3) {
    param_6 = 0x40;
    if (0x40 < param_5) goto LAB_4202105c;
    if ((0x77fff < param_2 + 0xc0378000U) && (param_3 != 0)) {
LAB_42021088:
      uStack_38 = 0x10;
LAB_42021095:
      if (param_5 != 0) {
        FUN_42021464(param_1,param_4,uStack_38);
      }
      uVar8 = 0;
      if (param_6 <= param_3) {
        do {
          FUN_42021464(param_1,param_2,uStack_38);
          uVar8 = uVar8 + 1;
          param_2 = param_2 + param_6;
        } while (param_3 / param_6 != uVar8);
      }
      return 0;
    }
LAB_420210e5:
    if (((int)param_4 + 0xc0378000U < 0x78000) || (param_5 == 0)) {
LAB_4202112d:
      __dest = (void *)0x0;
LAB_4202112f:
      if (param_3 == 0) {
        iVar6 = 1;
      }
      else {
        iVar6 = (int)((ulonglong)(param_3 + 0xf7f >> 7) * 0x8421088 >> 0x20);
        if (param_3 + 0xf7f < 0xf80) {
          uVar3 = 0;
          goto LAB_42021270;
        }
      }
      goto LAB_42021148;
    }
LAB_420210ec:
    __dest = (void *)FUN_4037641c(param_5,0x80c);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_4,param_5);
      param_4 = __dest;
      goto LAB_4202112f;
    }
    uVar3 = FUN_4038c340();
    pcVar7 = "E (%lu) %s: Failed to allocate buf memory\n";
LAB_4202122a:
    FUN_4038c3a8(1,"esp-sha",pcVar7,uVar3,"esp-sha");
  }
  else {
    if ((int)param_1 - 3U < 5) {
      param_6 = 0x80;
      if (0x80 < param_5) goto LAB_4202105c;
      if (param_2 + 0xc0378000U < 0x78000) goto LAB_420210e5;
      if (param_3 != 0) {
        uStack_38 = 0x20;
        goto LAB_42021095;
      }
      if (((int)param_4 + 0xc0378000U < 0x78000) || (param_5 == 0)) goto LAB_420210dd;
      goto LAB_420210ec;
    }
    if (param_5 != 0) {
LAB_4202105c:
      uVar3 = FUN_4038c340();
      FUN_4038c3a8(1,"esp-sha",
                   "E (%lu) %s: SHA DMA buf_len cannot exceed max size for a single block\n",uVar3,
                   "esp-sha");
      return 0xffffffff;
    }
    if (param_2 + 0xc0378000U < 0x78000) goto LAB_4202112d;
    if (param_3 != 0) {
      param_4 = in_t0;
      FUN_40391eb0(0,0,0,0);
      param_1 = param_4;
      goto LAB_42021088;
    }
LAB_420210dd:
    __dest = (void *)0x0;
    iVar6 = 1;
LAB_42021148:
    if (param_1 < (void *)0x3) {
      uVar8 = 0x40;
LAB_4202115a:
      iVar1 = 0;
      do {
        uVar4 = (param_3 < 0xf80) * param_3 + (uint)(param_3 >= 0xf80) * 0xf80;
        memset(&DAT_3fcb09c8,0,0xc);
        memset(&DAT_3fcb09bc,0,0xc);
        if (param_3 == 0) {
          puVar5 = (undefined4 *)0x0;
          if (param_5 != 0) {
            DAT_3fcb09bc = (param_5 << 0xc | param_5 | 0xc0000000) & 0xc0ffffff |
                           (DAT_3fcb09bc >> 0x18 & 0x3f) << 0x18;
            goto LAB_42021212;
          }
        }
        else {
          DAT_3fcb09c8 = (uVar4 * 0x1000 | uVar4 | 0xc0000000) & 0xc0ffffff |
                         (DAT_3fcb09c8 >> 0x18 & 0x3f) << 0x18;
          puVar5 = &DAT_3fcb09c8;
          DAT_3fcb09cc = param_2;
          if (param_5 != 0) {
            DAT_3fcb09bc = (param_5 << 0xc | param_5 | 0x80000000) & 0xc0ffffff |
                           (DAT_3fcb09bc >> 0x18 & 0x3f) << 0x18;
            DAT_3fcb09c4 = &DAT_3fcb09c8;
LAB_42021212:
            puVar5 = &DAT_3fcb09bc;
            DAT_3fcb09c0 = param_4;
          }
        }
        iVar2 = FUN_420212a8(puVar5);
        if (iVar2 != 0) {
          uVar3 = FUN_4038c340();
          pcVar7 = "E (%lu) %s: esp_sha_dma_start failed, no DMA channel available\n";
          goto LAB_4202122a;
        }
        iVar1 = iVar1 + 1;
        FUN_420214c0(param_1,(uVar4 + param_5) / uVar8,uStack_34);
        FUN_420214fc();
        param_3 = param_3 - uVar4;
        param_2 = param_2 + uVar4;
        if (iVar1 == iVar6) goto LAB_4202126e;
        uVar8 = 0x40;
        if ((void *)0x2 < param_1) {
          uVar8 = 0x80;
        }
        uStack_34 = 0;
        param_5 = 0;
      } while( true );
    }
    uVar8 = 0x80;
    if ((int)param_1 - 3U < 5) goto LAB_4202115a;
    uVar3 = FUN_4038c340();
    FUN_4038c3a8(1,"esp-sha","E (%lu) %s: Unsupported SHA type\n",uVar3,"esp-sha");
  }
  uVar3 = 0xffffffff;
LAB_42021270:
  FUN_40391f58(__dest);
  return uVar3;
LAB_4202126e:
  uVar3 = 0;
  goto LAB_42021270;
}
