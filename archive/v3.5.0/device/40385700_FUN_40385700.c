/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385700 FUN_40385700 */

undefined1 FUN_40385700(char param_1,undefined4 param_2,ushort param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;

  if (param_1 == '\x1c' || (0x50 < param_3 || param_1 == '\x10')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (DAT_3fcd77e4 != 0) {
      uVar6 = 0;
      FUN_4038ebac();
      uVar6 = uVar6 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb21dc,0xffffffff);
      memw();
      if (((DAT_3fcd7a4c == 0) && (memw(), DAT_3fcd77ec == '\0')) && (memw(), DAT_3fcd71ac == '\0'))
      {
        memw();
        memw();
        if (DAT_3fcd77f4 == 0) {
          memw();
          memw();
          if (DAT_3fcd77f0 == 0) {
            uVar6 = uVar6 & 0xffffcfff;
            iVar3 = FUN_4038f664(DAT_3fcd77e4);
            if (iVar3 == 0) {
              uVar6 = uVar6 & 0xffffcfff;
              iVar3 = FUN_4038f664(DAT_3fcd77e0);
              if (iVar3 == 0) {
                uVar6 = uVar6 & 0xffffcfff;
                uVar4 = FUN_403849b0(&DAT_3fcbda14,0x58,param_1,0,param_2,param_3);
                if (0 < (int)uVar4) {
                  memw();
                  uVar1 = UART_STATUS_REG_UART1;
                  if (uVar4 <= -((uVar1 >> 0x10 & 0x3ff) - 0x80)) {
                    iVar3 = 0;
                    do {
                      uVar4 = uVar4 - 1;
                      pbVar5 = &DAT_3fcbda14 + iVar3;
                      iVar3 = iVar3 + 1;
                      memw();
                      DR_REG_UART1_BASE = (uint)*pbVar5;
                    } while (uVar4 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
                    FUN_403969d4(&DAT_3fcd780c,1,3);
                    FUN_403969d4(&DAT_3fcd7800,1,3);
                    uVar2 = 1;
                  }
                }
              }
            }
          }
        }
      }
      FUN_4038ebac();
      FUN_4038ecd8(&DAT_3fcb21dc);
    }
  }
  return uVar2;
}
