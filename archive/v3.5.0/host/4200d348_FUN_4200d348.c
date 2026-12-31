/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d348 FUN_4200d348 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200d348(char *param_1,ushort param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 uVar6;

  if ((1 < param_2) && (DAT_3fcbd614 != 0)) {
    FUN_40386754(DAT_3fcbd614,0xffffffff);
    cVar1 = param_1[1];
    pcVar4 = &DAT_3fcbd91a;
    iVar3 = 0;
    iVar5 = 0xc;
    if (*param_1 != '\0') {
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 0x330;
        if (cVar2 == *param_1) {
          FUN_40386b38(&DAT_3fca50e8,0xffffffff);
          iVar3 = iVar3 * 0x330;
          if (((&DAT_3fcbd919)[iVar3] != '\0') || ((&DAT_3fcbd91e)[iVar3] != '\0')) {
            FUN_40386c40(&DAT_3fca50e8);
            FUN_40386324(DAT_3fcbd614,0,0);
            return;
          }
          uVar6 = 0;
          if ((&DAT_3fcbd91b)[iVar3] == cVar1) goto LAB_4200d3e1;
          (&DAT_3fcbd91b)[iVar3] = cVar1;
          goto LAB_4200d3df;
        }
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_40386b38(&DAT_3fca50e8,0xffffffff);
LAB_4200d3df:
    uVar6 = 2;
LAB_4200d3e1:
    if (DAT_3fcbd5ab != 0x20) {
      iVar3 = ((uint)DAT_3fcbd5ab + (uint)DAT_3fcbd5ac & 0x1f) * 3;
      DAT_3fcbd5ab = DAT_3fcbd5ab + 1;
      (&DAT_3fcbd5b0)[iVar3] = *param_1;
      (&DAT_3fcbd5b1)[iVar3] = cVar1;
      (&DAT_3fcbd5b2)[iVar3] = uVar6;
    }
    FUN_40386c40(&DAT_3fca50e8);
    FUN_40386324(DAT_3fcbd614,0,0);
    FUN_40386324(DAT_3fcbd610,0,0);
  }
  return;
}
