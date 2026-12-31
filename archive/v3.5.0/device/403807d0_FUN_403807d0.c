/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403807d0 FUN_403807d0 */

void FUN_403807d0(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;

  param_2 = param_1 * 2 + param_2;
  pbVar1 = (byte *)(param_2 * 4 + DAT_3fccdd44);
  bVar2 = 0xff;
  if (((*pbVar1 - 1 & 0xff) < 0x10) && (pbVar1[2] == 0)) {
    uVar3 = DAT_3fcb2164 << 0xd ^ DAT_3fcb2164;
    uVar3 = uVar3 >> 0x11 ^ uVar3;
    DAT_3fcb2164 = uVar3 << 5 ^ uVar3;
    bVar2 = *(byte *)(DAT_3fccdd40 +
                      (int)((ulonglong)DAT_3fcb2164 * (ulonglong)(uint)*pbVar1 >> 0x20) *
                      ((param_3 & 1) + 2 + (param_3 >> 2 & 1) + (param_3 >> 1 & 1)) + param_2 * 0x50
                     + 1);
  }
  pbVar1[3] = bVar2;
  return;
}
