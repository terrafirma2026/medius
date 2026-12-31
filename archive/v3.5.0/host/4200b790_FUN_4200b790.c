/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b790 FUN_4200b790 */

void FUN_4200b790(undefined4 *param_1)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;

  bVar4 = *(byte *)((int)param_1 + 5);
  if (bVar4 != 0) {
    pcVar1 = (char *)(param_1 + 4);
    bVar2 = 0;
    do {
      if (-1 < *pcVar1) {
        FUN_4200d238(*param_1);
        bVar4 = *(byte *)((int)param_1 + 5);
      }
      bVar2 = bVar2 + 1;
      pcVar1 = pcVar1 + 0xc;
    } while (bVar2 < bVar4);
  }
  uVar3 = ((int)(param_1 + -0xff2ebd5) >> 3) * 0x286bca1b;
  if ((uVar3 & 0xff) < 0xc) {
    DAT_3fcbaf50 = (uint)(0xfffffffefffffffe >> 0x20 - (uVar3 & 0x1f)) & DAT_3fcbaf50;
  }
  memset(param_1,0,0x98);
  return;
}
