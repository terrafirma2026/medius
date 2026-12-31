/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e2d8 FUN_4202e2d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202e2d8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  uVar2 = FUN_42009420();
  uVar6 = uVar6 & 0xffffcfff;
  FUN_40386b38(uVar2,0xffffffff);
  if (param_1 != 0) {
    uVar6 = uVar6 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca4ed0,0xffffffff);
    piVar1 = DAT_3fcb192c;
    if (0 < DAT_3fcb1928) {
      piVar3 = DAT_3fcb192c;
      iVar5 = DAT_3fcb1928;
      do {
        iVar5 = iVar5 + -1;
        if (param_1 == *piVar3) {
          iVar5 = DAT_3fcb1928 + -1;
          *piVar3 = DAT_3fcb192c[iVar5];
          DAT_3fcb192c = (int *)FUN_40376520(piVar1,iVar5 * 4,0x804);
          DAT_3fcb1928 = iVar5;
          break;
        }
        piVar3 = piVar3 + 1;
      } while (iVar5 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
    }
    FUN_40386c40(&DAT_3fca4ed0);
  }
  uVar6 = 0;
  while (((uVar4 = 1 << 0x20 - (0x20 - (uVar6 & 0x1f)), (*(uint *)(param_1 + 0x14) & uVar4) == 0 &&
          ((uVar4 & *(uint *)(param_1 + 0x1c)) == 0)) && ((uVar4 & *(uint *)(param_1 + 0x24)) == 0))
        ) {
    uVar6 = uVar6 + 1;
    if (uVar6 == 3) {
LAB_4202e382:
      FUN_42009420();
      FUN_40386c40();
LAB_4202e38b:
      FUN_40391f58(param_1);
      return;
    }
  }
  iVar5 = (&DAT_3fcb191c)[uVar6] + -1;
  (&DAT_3fcb191c)[uVar6] = iVar5;
  if (iVar5 == 0) {
    FUN_42009408();
    FUN_42009420();
    FUN_40386c40();
    goto LAB_4202e38b;
  }
  goto LAB_4202e382;
}
