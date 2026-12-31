/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403917ec FUN_403917ec */

undefined4 FUN_403917ec(int *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;

  FUN_40386b38(&DAT_3fca511c,0xffffffff);
  if ((DAT_3fca5118 == 0) && (memw(), DAT_3fcc2774 == '\0')) {
    memw();
    uVar4 = USB_HPRT_REG;
    if ((uVar4 & 4) != 0) {
      memw();
      uVar4 = USB_HCFG_REG;
      iVar3 = 6;
      if ((uVar4 & 3) != 2) {
        iVar3 = 0x30;
      }
      iVar5 = 0x10;
      do {
        lVar7 = FUN_40377140();
        memw();
        uVar1 = USB_HFNUM_REG;
        memw();
        uVar6 = USB_HFIR_REG;
        lVar8 = FUN_40377140();
        uVar4 = uVar1 >> 0x10;
        iVar5 = iVar5 + -1;
        if (0x1f < uVar4) {
          uVar6 = uVar6 & 0xffff;
          FUN_40386c40(&DAT_3fca511c);
          DAT_3fcc2775 = iVar3 == 6;
          memw();
          if (uVar6 < uVar4) {
            uVar9 = 0;
          }
          else {
            uVar9 = __divdi3((uVar6 - uVar4) * 1000,(int)((ulonglong)(uVar6 - uVar4) * 1000 >> 0x20)
                             ,iVar3,0);
          }
          param_1[4] = iVar3 * 1000;
          *(short *)(param_1 + 6) = (short)uVar1;
          param_1[5] = uVar6;
          uVar10 = __divdi3((uVar6 + 1) * 1000,0,iVar3);
          uVar2 = lVar7 + lVar8;
          uVar4 = (int)uVar2 * 500;
          *(undefined8 *)(param_1 + 2) = uVar10;
          *param_1 = uVar4 - (uint)uVar9;
          param_1[1] = (((int)(uVar2 >> 0x20) * 500 + (int)((uVar2 & 0xffffffff) * 500 >> 0x20)) -
                       (int)((ulonglong)uVar9 >> 0x20)) - (uint)(uVar4 < (uint)uVar9);
          return 1;
        }
      } while (iVar5 != 0);
    }
  }
  FUN_40386c40(&DAT_3fca511c);
  return 0;
}
