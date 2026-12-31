/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403801a0 FUN_403801a0 */

undefined1 FUN_403801a0(char param_1,undefined4 param_2,ushort param_3)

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
    if (DAT_3fcd4b50 != 0) {
      uVar6 = 0;
      FUN_40386b14();
      uVar6 = uVar6 & 0xffffcfff;
      FUN_40386b38(&DAT_3fca5154,0xffffffff);
      memw();
      if (((DAT_3fcd4db8 == 0) && (memw(), DAT_3fcd4b58 == '\0')) && (memw(), DAT_3fcd4518 == '\0'))
      {
        memw();
        memw();
        if (DAT_3fcd4b60 == 0) {
          memw();
          memw();
          if (DAT_3fcd4b5c == 0) {
            uVar6 = uVar6 & 0xffffcfff;
            iVar3 = FUN_40386a34(DAT_3fcd4b50);
            if (iVar3 == 0) {
              uVar6 = uVar6 & 0xffffcfff;
              iVar3 = FUN_40386a34(DAT_3fcd4b4c);
              if (iVar3 == 0) {
                uVar6 = uVar6 & 0xffffcfff;
                uVar4 = FUN_403802b4(&DAT_3fcadc40,0x58,param_1,0,param_2,param_3);
                if (0 < (int)uVar4) {
                  memw();
                  uVar1 = UART_STATUS_REG_UART1;
                  if (uVar4 <= -((uVar1 >> 0x10 & 0x3ff) - 0x80)) {
                    iVar3 = 0;
                    do {
                      uVar4 = uVar4 - 1;
                      pbVar5 = &DAT_3fcadc40 + iVar3;
                      iVar3 = iVar3 + 1;
                      memw();
                      DR_REG_UART1_BASE = (uint)*pbVar5;
                    } while (uVar4 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
                    memw();
                    DAT_3fcd4b78 = DAT_3fcd4b78 + 1;
                    memw();
                    DAT_3fcd4b6c = DAT_3fcd4b6c + 1;
                    uVar2 = 1;
                  }
                }
              }
            }
          }
        }
      }
      FUN_40386b14();
      FUN_40386c40(&DAT_3fca5154);
    }
  }
  return uVar2;
}
