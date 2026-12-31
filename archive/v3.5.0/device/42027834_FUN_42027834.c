/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027834 FUN_42027834 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42027834(undefined1 param_1,undefined4 param_2,int param_3,char param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  memset(&DAT_3fcbdcf8,0,0x20);
  DAT_3fcbdcf4 = param_3 != 0;
  if ((param_4 == '\0') || (!(bool)DAT_3fcbdcf4)) {
    if (param_3 == 0) {
      DAT_3fcbdd18 = param_1;
      DAT_3fcbdd1c = param_2;
      return;
    }
  }
  else {
    iVar2 = (byte)(param_4 - 1) + 1;
    iVar3 = 0;
    if (param_4 == '\0') {
      iVar2 = 1;
    }
    do {
      iVar2 = iVar2 + -1;
      pbVar1 = (byte *)(param_3 + iVar3);
      iVar3 = iVar3 + 1;
      *(uint *)(&DAT_3fcbdcf8 + (uint)(*pbVar1 >> 5) * 4) =
           1 << 0x20 - (0x20 - (*pbVar1 & 0x1f)) |
           *(uint *)(&DAT_3fcbdcf8 + (uint)(*pbVar1 >> 5) * 4);
    } while (iVar2 != 0 && !(bool)((byte)(uVar4 >> 4) & 1));
    DAT_3fcbdcf4 = true;
  }
  if (DAT_3fcd7a70 == 0) {
    DAT_3fcd7a70 = FUN_42029d74(0x14,0x66);
  }
  DAT_3fcbdd18 = param_1;
  DAT_3fcbdd1c = param_2;
  return;
}
