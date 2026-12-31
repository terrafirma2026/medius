/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d750 FUN_4200d750 */

/* WARNING: Removing unreachable block (ram,0x4200d861) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200d750(char param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;

  if ((DAT_3fcbd614 != 0) && ('\0' < param_1)) {
    uVar5 = 0;
    FUN_40386754(DAT_3fcbd614,0xffffffff);
    iVar2 = 0;
    pcVar3 = &DAT_3fcbd91a;
    iVar4 = 0xb;
    while (cVar1 = *pcVar3, pcVar3 = pcVar3 + 0x330, cVar1 != param_1) {
      iVar2 = iVar2 + 1;
      if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) {
        FUN_40386b38(&DAT_3fca50e8,0xffffffff);
        FUN_40386c40(&DAT_3fca50e8);
        FUN_40386324(DAT_3fcbd614,0,0);
        return;
      }
      iVar4 = iVar4 + -1;
    }
    FUN_40386b38(&DAT_3fca50e8,0xffffffff);
    iVar2 = iVar2 * 0x330;
    memw();
    (&DAT_3fcbd928)[iVar2] = 1;
    FUN_40386c40(&DAT_3fca50e8);
    FUN_40386324(DAT_3fcbd614,0,0);
    lVar6 = FUN_40377140();
    pcVar3 = &DAT_3fcbd91a;
    cVar1 = (&DAT_3fcbd91e)[iVar2];
    while (((cVar1 != '\0' && (memw(), (&DAT_3fcbd92a)[iVar2] == '\0')) &&
           (lVar7 = FUN_40377140(), lVar7 < lVar6 + 3000))) {
      FUN_403879c0(1);
      cVar1 = (&DAT_3fcbd91e)[iVar2];
    }
    FUN_40386754(DAT_3fcbd614,0xffffffff);
    uVar5 = 0;
    iVar2 = 0xc;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 0x330;
      if (cVar1 == param_1) {
        if ((&DAT_3fcbd91e)[uVar5 * 0x330] != '\0') {
          FUN_4200cb18(&DAT_3fcbd618 + (uVar5 & 0xffff) * 0xcc);
        }
        FUN_40386b38(&DAT_3fca50e8,0xffffffff);
        FUN_4200c438(&DAT_3fcbd618 + (uVar5 & 0xffff) * 0xcc,param_2);
        memw();
        (&DAT_3fcbd928)[uVar5 * 0x330] = 0;
        FUN_40386c40(&DAT_3fca50e8);
        break;
      }
      uVar5 = uVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_40386324(DAT_3fcbd614,0,0);
    FUN_40386324(DAT_3fcbd610,0,0);
  }
  return;
}
