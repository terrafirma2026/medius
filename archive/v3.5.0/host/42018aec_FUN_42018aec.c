/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018aec FUN_42018aec */

uint FUN_42018aec(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
    do {
      param_2 = param_2 + -1;
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar2 = (bVar1 ^ uVar2) >> 1 ^ -((bVar1 ^ uVar2) & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
    } while (param_2 != 0);
    uVar2 = uVar2 ^ 0xffffffff;
  }
  return uVar2;
}
