/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b638 FUN_4202b638 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4202b638(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(param_1 + 8);
  memw();
  uVar4 = *(uint *)(iVar3 + 0xc);
  memw();
  if ((uVar4 & 0x40) == 0) {
    sVar2 = 0x1e;
    uVar4 = uVar4 & 0x8058;
    if (uVar4 != 8) {
      sVar2 = 0x3c;
      if ((uVar4 != 0) && (sVar2 = 0x3c, uVar4 == 0x8008)) {
        sVar2 = 0x30;
      }
    }
  }
  else {
    sVar2 = 0x30;
    if ((*(uint *)(&DAT_3fcb1d50 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc) >> 0xd & 3) != 3) {
      if ((uVar4 & 0x48) == 0x40) {
        sVar2 = 0x30;
        if ((*(uint *)(&DAT_3fcb1d50 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc) >> 0xd & 3) != 2) {
          sVar2 = 0x3c;
        }
      }
      else {
        sVar2 = 0x3c;
      }
      if ((*(uint *)(&DAT_3fcb1d50 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc) >> 0xd & 3) == 1) {
        sVar2 = 0x30;
      }
    }
  }
  if ((*(uint *)(iVar3 + 0x440) >> 0x11 & 3) == 0) {
    iVar1 = sVar2 * 0x7d + -1;
  }
  else {
    memw();
    iVar1 = 5999;
    if ((*(uint *)(iVar3 + 0x400) & 3) != 2) {
      iVar1 = sVar2 * 1000 + -1;
    }
  }
  return iVar1;
}
