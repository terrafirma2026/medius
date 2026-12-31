/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f34c FUN_4203f34c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203f34c(byte *param_1,short param_2)

{
  byte bVar1;
  uint uVar2;

  if ((param_2 != 0) && ((bVar1 = *param_1, bVar1 < 0xf8 || (bVar1 == 0xfa)))) {
    if (param_2 == 1) {
      uVar2 = 0xffffffff;
    }
    else {
      if ((param_1[1] & 1) != 0) {
        if (bVar1 == 0xfa) {
          return;
        }
        FUN_40386b38(&DAT_3fca50b8,0xffffffff);
        DAT_3fcb28ec = *param_1 + 1;
        DAT_3fcb28e8 = DAT_3fcb28e4;
        FUN_40386c40(&DAT_3fca50b8);
        if (DAT_3fcb2904 == 0) {
          return;
        }
        FUN_40388ad4(DAT_3fcb2904,0,0,2);
        return;
      }
      uVar2 = 0xffffffff;
      if (param_2 != 2) {
        uVar2 = (uint)param_1[2];
      }
    }
    FUN_42037800(bVar1,0,0,uVar2);
  }
  return;
}
