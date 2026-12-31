/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009f4c FUN_42009f4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_42009f4c(char *param_1,uint param_2)

{
  short sVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  if ((*param_1 == '/') && (param_1[1] == '\0')) {
    iVar4 = 0xf;
    uVar3 = 0;
    while ((DAT_3fcc2854 >> ((uVar3 & 0xffff) * 2 & 0x1f) & 3) != 0) {
      uVar3 = uVar3 + 1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)FUN_4201d9fc();
        *puVar2 = 0x18;
        goto LAB_42009f90;
      }
      iVar4 = iVar4 + -1;
    }
    param_2 = param_2 & 3;
    sVar1 = (short)uVar3;
    if (param_2 == 2) {
      DAT_3fcc2854 = 3 << 0x20 - (0x20 - (sVar1 * 2 & 0x1fU)) | DAT_3fcc2854;
      goto LAB_42009ff9;
    }
    if (param_2 == 1) {
      DAT_3fcc2854 = 2 << 0x20 - (0x20 - (sVar1 * 2 & 0x1fU)) | DAT_3fcc2854;
      goto LAB_42009ff9;
    }
    if (param_2 == 0) {
      DAT_3fcc2854 = 1 << 0x20 - (0x20 - (sVar1 * 2 & 0x1fU)) | DAT_3fcc2854;
      goto LAB_42009ff9;
    }
    puVar2 = (undefined4 *)FUN_4201d9fc();
    *puVar2 = 0x16;
  }
  else {
    puVar2 = (undefined4 *)FUN_4201d9fc();
    *puVar2 = 2;
  }
LAB_42009f90:
  uVar3 = 0xffffffff;
LAB_42009ff9:
  return uVar3;
}
