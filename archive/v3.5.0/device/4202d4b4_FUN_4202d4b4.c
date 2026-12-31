/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d4b4 FUN_4202d4b4 */

uint FUN_4202d4b4(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  param_4 = param_4 & 0xff;
  if (param_4 == 0) {
    return 0;
  }
  uVar3 = 0;
  uVar1 = 0;
  while( true ) {
    iVar2 = param_1 + (uVar3 >> 3 & 0x1f);
    if (((uint)*(byte *)(iVar2 + 0x23e) & 1 << ((byte)uVar3 & 7)) != 0) {
      *(short *)(uVar1 * 2 + param_2) = (short)uVar3;
      *(undefined1 *)(param_3 + uVar1) = 1;
      uVar1 = uVar1 + 1 & 0xff;
      if (param_4 <= uVar1) {
        return uVar1;
      }
    }
    if (((uint)*(byte *)(iVar2 + 0x25e) & 1 << ((byte)uVar3 & 7)) != 0) {
      *(short *)(uVar1 * 2 + param_2) = (short)uVar3;
      *(undefined1 *)(param_3 + uVar1) = 2;
      uVar1 = uVar1 + 1 & 0xff;
    }
    uVar3 = uVar3 + 1;
    if (uVar3 == 0x100) break;
    if (param_4 <= uVar1) {
      return uVar1;
    }
  }
  return uVar1;
}
