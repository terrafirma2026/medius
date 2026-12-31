/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d6a0 FUN_4200d6a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200d6a0(char param_1,char param_2,char param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  if ((DAT_3fcbd614 != 0) && (-1 < param_1)) {
    FUN_40386754(DAT_3fcbd614,0xffffffff);
    pcVar3 = &DAT_3fcbd91a;
    iVar2 = 0;
    iVar4 = 0xc;
    if (param_1 != '\0') {
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 0x330;
        if (cVar1 == param_1) {
          FUN_40386b38(&DAT_3fca50e8,0xffffffff);
          (&DAT_3fcbd91f)[iVar2 * 0x330] = param_2;
          if ((param_2 != '\x01') && (param_3 != '\0')) {
            (&DAT_3fcbd638)[iVar2 * 0x330] = 0;
          }
          goto LAB_4200d726;
        }
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_40386b38(&DAT_3fca50e8,0xffffffff);
LAB_4200d726:
    FUN_40386c40(&DAT_3fca50e8);
    FUN_40386324(DAT_3fcbd614,0,0);
    FUN_40386324(DAT_3fcbd610,0,0);
  }
  return;
}
