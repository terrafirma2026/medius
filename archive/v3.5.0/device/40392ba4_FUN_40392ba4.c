/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392ba4 FUN_40392ba4 */

undefined4 FUN_40392ba4(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (*(byte *)(param_1 + 0xca) != 0) {
    uVar2 = (uint)*(ushort *)(param_1 + 200);
    uVar4 = *(byte *)(param_1 + 0xca) + uVar2;
    do {
      uVar3 = uVar2 >> 3;
      bVar1 = (byte)uVar2;
      uVar2 = uVar2 + 1 & 0xffff;
      if ((uVar3 < (param_4 & 0xffff)) &&
         (((uint)(*(byte *)(param_3 + uVar3) ^ *(byte *)(param_2 + uVar3)) & 1 << (bVar1 & 7)) != 0)
         ) {
        return 0;
      }
    } while (uVar2 != (uVar4 & 0xffff));
  }
  return 1;
}
