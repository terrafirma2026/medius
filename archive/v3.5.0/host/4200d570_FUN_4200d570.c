/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d570 FUN_4200d570 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200d570(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  pbVar2 = &DAT_3fcbd918;
  iVar1 = 0;
  do {
    uVar6 = uVar6 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca50e8,0xffffffff);
    uVar5 = (uint)pbVar2[1];
    if (uVar5 != 0) {
      uVar4 = (uint)*pbVar2;
      do {
        uVar5 = uVar5 - 1;
        iVar3 = (uVar4 % 9) * 0x4c + iVar1 * 0x330;
        uVar4 = uVar4 + 1;
        if (*(int *)(&DAT_3fcbd670 + iVar3) - param_1 < 1) {
          (&DAT_3fcbd674)[iVar3] = 1;
        }
      } while (uVar5 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
    }
    iVar1 = iVar1 + 1;
    uVar6 = uVar6 & 0xffffcfff;
    FUN_40386c40(&DAT_3fca50e8);
    pbVar2 = pbVar2 + 0x330;
  } while (iVar1 != 0xc);
  return;
}
