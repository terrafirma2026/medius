/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d378 FUN_4202d378 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202d378(undefined1 param_1,undefined4 param_2,int param_3,char param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  memset(&DAT_3fcadf24,0,0x20);
  DAT_3fcadf20 = param_3 != 0;
  if ((param_4 == '\0') || (!(bool)DAT_3fcadf20)) {
    if (param_3 == 0) {
      DAT_3fcadf44 = param_1;
      DAT_3fcadf48 = param_2;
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
      *(uint *)(&DAT_3fcadf24 + (uint)(*pbVar1 >> 5) * 4) =
           1 << 0x20 - (0x20 - (*pbVar1 & 0x1f)) |
           *(uint *)(&DAT_3fcadf24 + (uint)(*pbVar1 >> 5) * 4);
    } while (iVar2 != 0 && !(bool)((byte)(uVar4 >> 4) & 1));
    DAT_3fcadf20 = true;
  }
  if (DAT_3fcd4ddc == 0) {
    DAT_3fcd4ddc = FUN_4038626c(0x14,0x66);
  }
  DAT_3fcadf44 = param_1;
  DAT_3fcadf48 = param_2;
  return;
}
