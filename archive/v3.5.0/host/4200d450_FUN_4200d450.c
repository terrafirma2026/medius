/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d450 FUN_4200d450 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200d450(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;

  if (DAT_3fcbd614 != 0) {
    FUN_40386754(DAT_3fcbd614,0xffffffff);
    pbVar6 = &DAT_3fcbd918;
    iVar2 = 0;
    do {
      FUN_40386b38(&DAT_3fca50e8,0xffffffff);
      if (pbVar6[1] == 0) {
        bVar1 = true;
      }
      else {
        uVar4 = (uint)*pbVar6;
        uVar5 = (byte)(pbVar6[1] - 1) + uVar4;
        while (uVar3 = uVar4 % 9, uVar5 != uVar4) {
          uVar4 = uVar4 + 1;
          if (*(uint *)(&DAT_3fcbd66c + uVar3 * 0x4c + iVar2 * 0x330) <= param_1) {
            FUN_40386c40(&DAT_3fca50e8);
            goto LAB_4200d4f4;
          }
        }
        bVar1 = param_1 < *(uint *)(&DAT_3fcbd66c + uVar3 * 0x4c + iVar2 * 0x330);
      }
      FUN_40386c40(&DAT_3fca50e8);
      iVar2 = iVar2 + 1;
      pbVar6 = pbVar6 + 0x330;
    } while ((iVar2 != 0xc) && (bVar1));
LAB_4200d4f4:
    FUN_40386324(DAT_3fcbd614,0,0);
  }
  return;
}
