/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a144 FUN_4203a144 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203a144(undefined4 param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  if (0 < DAT_3fcc98c4) {
    pcVar2 = &DAT_3fcc984c;
    iVar4 = 0;
    iVar5 = DAT_3fcc98c4;
    do {
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 10;
      if (cVar1 == param_2) {
        if ((1 << ((char)iVar4 + 1U & 0x1f) & 0xffffdffeU) != 0) {
          cVar1 = (&DAT_3fcc984d)[iVar4 * 10];
          FUN_4038ecd8(&DAT_3fcb2118);
          uVar3 = 7;
          if (cVar1 != '\x02') {
            uVar3 = 6;
          }
          FUN_42039f34(param_2,param_3,cVar1,uVar3);
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar5 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
  }
  FUN_4038ecd8(&DAT_3fcb2118);
  return;
}
