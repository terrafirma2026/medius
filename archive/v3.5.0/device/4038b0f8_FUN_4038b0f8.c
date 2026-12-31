/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b0f8 FUN_4038b0f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038b0f8(uint param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  param_1 = param_1 & 0xff;
  iVar4 = param_1 * 0xaf4;
  bVar1 = (&DAT_3fcc0d42)[iVar4];
  if ((bVar1 & 0xfd) == 1) {
    uVar6 = *(uint *)(&DAT_3fcc0530 + iVar4);
    iVar3 = (uVar6 < param_3) * uVar6 + (uVar6 >= param_3) * param_3;
    iVar5 = *(int *)(&DAT_3fcc052c + iVar4) + iVar3;
    iVar3 = uVar6 - iVar3;
    *(int *)(&DAT_3fcc052c + iVar4) = iVar5;
    *(int *)(&DAT_3fcc0530 + iVar4) = iVar3;
    if (iVar3 == 0) {
      if ((&DAT_3fcc0538)[iVar4] == '\0') {
        if ((*(short *)(&DAT_3fcc052a + iVar4) == 0) || (((&DAT_3fcc0524)[iVar4] & 0x80) == 0)) {
          if (bVar1 == 3) {
            (&DAT_3fcc0d42)[param_1 * 0xaf4] = 0;
            return;
          }
          return;
        }
        memw();
        cVar2 = (&DAT_3fcd7bdc)[param_1];
        (&DAT_3fcc0d42)[iVar4] = 4;
        if (cVar2 == '\0') {
          FUN_4037f82c(param_1,0,0,0);
          return;
        }
        return;
      }
      (&DAT_3fcc0538)[iVar4] = 0;
      iVar5 = 0;
    }
    FUN_4037daa8(param_1,0x80,iVar5);
  }
  return;
}
