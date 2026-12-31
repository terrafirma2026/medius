/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420312a8 FUN_420312a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420312a8(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  size_t __n;
  uint uVar10;

  uVar10 = (uint)*(ushort *)(param_2 + 0x30);
  uVar9 = (uint)*(ushort *)(param_2 + 0x32);
  uVar10 = (uVar10 < 0x1f5) * uVar10 + (uint)(uVar10 >= 0x1f5) * 0x1f5;
  if (uVar9 < uVar10) {
    iVar1 = param_1 * 0xa8;
    do {
      uVar7 = (uint)(ushort)(&DAT_3fcc1caa)[param_1 * 0x54];
      FUN_40386b38(&DAT_3fca50f0,0xffffffff);
      if (0xb < (byte)(&DAT_3fcc1cff)[iVar1]) {
        FUN_40386c40(&DAT_3fca50f0);
        return;
      }
      uVar7 = (uVar7 < 0x40) * uVar7 + (uint)(uVar7 >= 0x40) * 0x40;
      uVar9 = uVar10 - uVar9 & 0xffff;
      __n = (uVar9 < uVar7) * uVar9 + (uVar9 >= uVar7) * uVar7;
      memcpy(&DAT_3fcbfc84 +
             (((uint)(byte)(&DAT_3fcc1cfe)[iVar1] + (uint)(byte)(&DAT_3fcc1cff)[iVar1]) % 0xc +
              param_1 * 0xc & 0xffff) * 0x40,
             (void *)(param_2 + 0x50 + (uint)*(ushort *)(param_2 + 0x32)),__n);
      bVar2 = (&DAT_3fcc1cff)[iVar1];
      sVar8 = (short)__n;
      if (bVar2 < 0xc) {
        uVar9 = (uint)(byte)(&DAT_3fcc1cfe)[iVar1];
        (&DAT_3fcc1cff)[iVar1] = bVar2 + 1;
        cVar3 = (&DAT_3fcc1cf4)[iVar1];
        *(short *)(&DAT_3fcc1d00 + (param_1 * 0x54 + (bVar2 + uVar9) % 0xc) * 2) = sVar8;
        if ((cVar3 != '\x03') || ((&DAT_3fcc1cf6)[iVar1] != '\0')) goto LAB_42031351;
        uVar6 = *(undefined2 *)(&DAT_3fcc1d00 + (param_1 * 0x54 + uVar9) * 2);
        uVar4 = (&DAT_3fcc1d1c)[iVar1];
        *(undefined2 *)(&DAT_3fcc1cfc + iVar1) = uVar6;
        (&DAT_3fcc1cf6)[iVar1] = 1;
        uVar5 = 1;
      }
      else {
LAB_42031351:
        uVar9 = 0;
        uVar6 = 0;
        uVar4 = 0;
        uVar5 = 0;
      }
      FUN_40386c40(&DAT_3fca50f0);
      *(short *)(param_2 + 0x32) = sVar8 + *(short *)(param_2 + 0x32);
      FUN_40377d78(param_1,uVar5,0,uVar4,uVar6,uVar9);
      uVar9 = (uint)*(ushort *)(param_2 + 0x32);
    } while (uVar9 < uVar10);
  }
  return;
}
