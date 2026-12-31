/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420380e0 FUN_420380e0 */

void FUN_420380e0(int param_1,uint param_2,uint param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x28);
  memw();
  memw();
  if (((iVar1 != 0) && (iVar1 == *(int *)(param_1 + 0x28))) &&
     (param_2 < *(ushort *)(param_1 + 0x2c))) {
    iVar1 = iVar1 + param_2 * 0x20;
    uVar2 = (uint)*(byte *)(iVar1 + 0x1c);
    if (uVar2 != 0) {
      uVar2 = uVar2 * 0x10 - 0x10 >> 4;
      iVar1 = *(int *)(iVar1 + 0x18);
      while( true ) {
        if (*(byte *)(iVar1 + 3) == param_3) {
          *param_5 = 0;
          *param_4 = 0;
          uVar2 = (uint)*(byte *)(iVar1 + 4);
          if (uVar2 == 0) {
            return;
          }
          iVar1 = *(int *)(iVar1 + 0xc);
          do {
            uVar2 = uVar2 - 1;
            if ((~*(byte *)(iVar1 + 3) & 3) == 0) {
              if ((*(byte *)(iVar1 + 2) & 0x80) == 0) {
                if (*param_5 == 0) {
                  *param_5 = iVar1;
                }
              }
              else if (*param_4 == 0) {
                *param_4 = iVar1;
              }
            }
            iVar1 = iVar1 + 7;
          } while (uVar2 != 0);
          return;
        }
        iVar1 = iVar1 + 0x10;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      }
    }
  }
  *param_5 = 0;
  *param_4 = 0;
  return;
}
