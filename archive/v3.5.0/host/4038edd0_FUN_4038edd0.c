/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038edd0 FUN_4038edd0 */

void FUN_4038edd0(int param_1)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;

  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50d4,0xffffffff);
  memw();
  uVar4 = (uint)DAT_3fca50dc;
  memw();
  if ((*(short *)(param_1 + 0xba) == -1) || (memw(), *(ushort *)(param_1 + 0xba) != uVar4)) {
    memw();
    *(undefined2 *)(param_1 + 0xba) = 0xffff;
  }
  else {
    memw();
    *(undefined2 *)(param_1 + 0xba) = 0xffff;
    uVar2 = DAT_3fcbb724;
    sVar3 = DAT_3fcbb720;
    memw();
    if (DAT_3fcbb71c != 0) {
      memw();
      DAT_3fcbb71c = DAT_3fcbb71c - 1;
      memw();
      if (DAT_3fcbb71c == 0) {
        memw();
        memw();
        memw();
        memw();
        DAT_3fcbb720 = 0;
        DAT_3fcbb724 = (uint)DAT_3fcbb71c;
        FUN_40386b14();
        FUN_40386c40(&DAT_3fca50d4);
        memw();
        uVar1 = USB_HFNUM_REG;
        if (uVar2 != 0) {
          iVar5 = 0;
          do {
            if ((uVar2 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
              memw();
              if ((&DAT_3fcbbf7c)[iVar5] != 0) {
                FUN_4038eec8((&DAT_3fcbbf7c)[iVar5],(uVar1 & 0xffff) != uVar4);
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != 6);
        }
        if (sVar3 == 0) {
          return;
        }
        memw();
        uVar2 = USB_HFNUM_REG;
        FUN_403772c0(sVar3,(uVar2 & 0xffff) != uVar4);
        return;
      }
    }
  }
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50d4);
  memw();
  uVar4 = USB_HFNUM_REG;
  return;
}
