/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384670 FUN_40384670 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40384670(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;

  FUN_40386b38(&DAT_3fca4ed0,0xffffffff);
  if (0 < DAT_3fcb1928) {
    iVar1 = 0;
    do {
      puVar2 = *(undefined4 **)(iVar1 * 4 + DAT_3fcb192c);
      if (puVar2 != (undefined4 *)0x0) {
        if (param_2 == 1) {
          if ((param_1 < 0x40) &&
             (uVar4 = 1 << 0x20 - (0x20 - (param_1 & 0x1f)),
             (uVar4 & puVar2[(param_1 >> 5) + 7]) != 0)) {
            iVar6 = puVar2[3];
            goto LAB_403846f1;
          }
        }
        else if (param_2 == 2) {
          if ((param_1 < 0x40) &&
             (uVar4 = 1 << 0x20 - (0x20 - (param_1 & 0x1f)),
             (uVar4 & puVar2[(param_1 >> 5) + 9]) != 0)) {
            iVar6 = puVar2[4];
            goto LAB_403846f1;
          }
        }
        else if (((param_2 == 0) && (param_1 < 0x40)) &&
                (uVar4 = 1 << 0x20 - (0x20 - (param_1 & 0x1f)),
                (uVar4 & puVar2[(param_1 >> 5) + 5]) != 0)) {
          iVar6 = puVar2[2];
LAB_403846f1:
          puVar7 = (uint *)((param_1 >> 5 & 0xffff) * 4 + iVar6);
          uVar3 = *puVar2;
          uVar5 = puVar2[1];
          *puVar7 = *puVar7 | uVar4;
          FUN_403948ec(uVar3,uVar5,param_3);
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_3fcb1928);
  }
  FUN_40386c40(&DAT_3fca4ed0);
  return;
}
