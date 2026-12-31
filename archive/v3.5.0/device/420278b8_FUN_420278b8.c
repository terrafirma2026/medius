/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420278b8 FUN_420278b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420278b8(byte *param_1,uint param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  memset(&DAT_3fcbdcd4,0,0x20);
  param_2 = param_2 & 0xff;
  param_4 = param_4 & 0xff;
  uVar3 = uVar3 & 0xffffcfff;
  memset(&DAT_3fcbdcb4,0,0x20);
  uVar2 = param_2;
  if (param_2 != 0) {
    do {
      uVar2 = uVar2 - 1;
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      *(uint *)(&DAT_3fcbdcd4 + (uint)(bVar1 >> 5) * 4) =
           1 << 0x20 - (0x20 - (bVar1 & 0x1f)) | *(uint *)(&DAT_3fcbdcd4 + (uint)(bVar1 >> 5) * 4);
    } while (uVar2 != 0 && !(bool)((byte)(uVar3 >> 4) & 1));
  }
  if (param_4 != 0) {
    do {
      param_4 = param_4 - 1;
      bVar1 = *param_3;
      param_3 = param_3 + 1;
      *(uint *)(&DAT_3fcbdcb4 + (uint)(bVar1 >> 5) * 4) =
           1 << 0x20 - (0x20 - (bVar1 & 0x1f)) | *(uint *)(&DAT_3fcbdcb4 + (uint)(bVar1 >> 5) * 4);
    } while (param_4 != 0 && !(bool)((byte)(uVar3 >> 4) & 1));
  }
  if (DAT_3fcd7a70 == 0) {
    DAT_3fcd7a70 = FUN_42029d74(0x14,0x66);
  }
  DAT_3fcbdcb2 = param_2 != 0;
  return;
}
