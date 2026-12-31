/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d54c FUN_4202d54c */

uint FUN_4202d54c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if ((param_3 & 0xff) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = 0;
    uVar1 = 0;
    do {
      if (((uint)*(byte *)(param_1 + (uVar2 >> 3 & 0x1f) + 0xce) & 1 << ((byte)uVar2 & 7)) != 0) {
        *(short *)(uVar1 * 2 + param_2) = (short)uVar2;
        uVar1 = uVar1 + 1 & 0xff;
      }
      uVar2 = uVar2 + 1;
    } while ((uVar2 != 0x100) && (uVar1 < (param_3 & 0xff)));
  }
  return uVar1;
}
