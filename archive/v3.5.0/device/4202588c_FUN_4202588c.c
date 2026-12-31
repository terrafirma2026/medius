/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202588c FUN_4202588c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202588c(char *param_1,int param_2,int param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = 0;
  *param_4 = -1;
  param_4[7] = 0;
  iVar4 = (uint)(param_3 < 6) * param_3 + (uint)(param_3 >= 6) * 6;
  if (0 < param_3) {
    iVar2 = (uint)(1 < iVar4) * iVar4 + (uint)(1 >= iVar4);
    pcVar1 = param_1;
    do {
      iVar2 = iVar2 + -1;
      if (((*pcVar1 != '\0') && (pcVar1[0x9b] != '\0')) && (*(char *)(param_2 + iVar3) != '\0')) {
        *param_4 = iVar3;
        goto LAB_420258ec;
      }
      iVar3 = iVar3 + 1;
      pcVar1 = pcVar1 + 0x130;
    } while (iVar2 != 0);
    iVar2 = 0;
    iVar3 = (uint)(1 < iVar4) * iVar4 + (uint)(1 >= iVar4);
    pcVar1 = param_1;
    do {
      iVar3 = iVar3 + -1;
      if ((*pcVar1 != '\0') && (pcVar1[0x9b] != '\0')) {
        *param_4 = iVar2;
        break;
      }
      iVar2 = iVar2 + 1;
      pcVar1 = pcVar1 + 0x130;
    } while (iVar3 != 0);
LAB_420258ec:
    iVar5 = *param_4;
    iVar2 = 0;
    iVar3 = (uint)(iVar4 < 1) + (uint)(iVar4 >= 1) * iVar4;
    do {
      iVar3 = iVar3 + -1;
      if (((iVar5 != iVar2) && (*param_1 != '\0')) && (param_1[0x9b] != '\0')) {
        iVar4 = param_4[7];
        if (iVar4 < 6) {
          param_4[7] = iVar4 + 1;
          param_4[iVar4 + 1] = iVar2;
        }
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 0x130;
    } while (iVar3 != 0);
  }
  return;
}
