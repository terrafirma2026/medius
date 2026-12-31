/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398bc8 FUN_40398bc8 */

void FUN_40398bc8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;

  uVar4 = FUN_4037709c();
  uVar1 = 1;
  do {
    if ((param_1 & 0xffff & 1 << ((byte)uVar1 & 0x1f)) != 0) {
      memw();
      if ((int)(&USB_DIEPCTL0_REG)[(uVar1 & 0xffff) * 8] < 0) {
        while( true ) {
          uVar5 = FUN_4037709c();
          uVar2 = (uint)((uint)uVar5 < (uint)uVar4);
          uVar3 = (int)((ulonglong)uVar5 >> 0x20) - (int)((ulonglong)uVar4 >> 0x20);
          if (0 < (int)(uVar3 - uVar2)) break;
          if (((uVar3 == uVar2) && (999 < (uint)uVar5 - (uint)uVar4)) ||
             (memw(), -1 < (int)(&USB_DIEPCTL0_REG)[(uVar1 & 0xffff) * 8])) break;
        }
      }
    }
    uVar1 = uVar1 + 1;
    if (uVar1 == 0x10) {
      return;
    }
  } while( true );
}
