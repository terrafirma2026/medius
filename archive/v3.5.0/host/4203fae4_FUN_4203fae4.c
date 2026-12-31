/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203fae4 FUN_4203fae4 */

bool FUN_4203fae4(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;

  bVar1 = *(byte *)(param_1 + 4);
  bVar2 = *(byte *)(param_2 + 4);
  bVar3 = -((0xf7 < bVar1) + -1) | bVar1 == 0xfa;
  if (bVar2 != 0xfc) {
    if (0xfc < bVar2) {
      if (bVar2 != 0xfd) {
        return false;
      }
      if (bVar1 == 0xfd) {
        return (bool)(bVar3 | *(char *)(param_1 + 5) == *(char *)(param_2 + 5));
      }
      return (bool)bVar3;
    }
    if (bVar2 == 0xf9) {
      if (bVar1 != 0xf9) {
        return (bool)bVar3;
      }
      if (((*(uint *)(param_1 + 4) ^ *(uint *)(param_2 + 4)) >> 8 & 0xffff) != 0) {
        return (bool)bVar3;
      }
      if (*(char *)(param_1 + 6) == '\n') {
        return (bool)(bVar3 | ((*(ushort *)(param_1 + 10) ^ *(ushort *)(param_2 + 10)) & 0xff) == 0)
        ;
      }
      return true;
    }
    if (bVar2 != 0xfb) {
      if (bVar2 != 0xf8) {
        return (bool)bVar3;
      }
      if (bVar1 == 0xf8) {
        return ((*(uint *)(param_1 + 4) ^ *(uint *)(param_2 + 4)) >> 8 & 0xffff) == 0;
      }
      return false;
    }
  }
  return bVar1 == bVar2;
}
