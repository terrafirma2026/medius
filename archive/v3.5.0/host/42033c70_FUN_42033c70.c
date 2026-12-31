/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033c70 FUN_42033c70 */

void FUN_42033c70(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  param_2 = param_2 & 0xff;
  if (param_2 != 0) {
    uVar3 = param_2 * 4 - 4 >> 2;
    piVar2 = param_1 + param_2;
    piVar4 = param_1;
    while( true ) {
      iVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      memw();
      *(undefined1 *)(iVar5 + 0x2b) = 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    }
    do {
      memw();
      if (DAT_3fcbbf94 == '\0') {
        iVar5 = *param_1;
        memw();
        if (((*(ushort *)(iVar5 + 0x28) < 2) && (iVar1 = FUN_42032054(iVar5), iVar1 != 0)) &&
           (iVar1 = FUN_4038e110(iVar5), iVar1 < 0)) {
          if (iVar1 != -6) {
            memw();
            *(undefined1 *)(iVar5 + 0x2c) = 0;
            memw();
            if (*(char *)(iVar5 + 0x3d) == '\0') {
              memw();
              *(undefined1 *)(iVar5 + 0x2d) = 1;
              memw();
              DAT_3fcbbf73 = 1;
            }
          }
          FUN_4203b08c("intf %u ep 0x%02X submit fail",*(undefined1 *)(iVar5 + 0x1c),
                       *(undefined1 *)(iVar5 + 0x1e));
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 != piVar2);
  }
  return;
}
