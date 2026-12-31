/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ffac FUN_4200ffac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200ffac(int param_1)

{
  int iVar1;
  char *pcVar2;
  short *psVar3;
  undefined1 uVar4;

  pcVar2 = (char *)(param_1 + 0x4716);
  psVar3 = (short *)(param_1 + 0x46ce);
  iVar1 = 0;
  do {
    while (iVar1 < 6) {
      if (*pcVar2 == '\0') {
        uVar4 = 0;
        goto LAB_4200ffe3;
      }
      iVar1 = iVar1 + 1;
      if (*psVar3 != psVar3[0x12]) {
LAB_4200ffe1:
        uVar4 = 0;
        goto LAB_4200ffe3;
      }
      pcVar2 = pcVar2 + 1;
      psVar3 = psVar3 + 1;
    }
    iVar1 = iVar1 + 1;
    if ((*pcVar2 != '\0') && (*psVar3 != psVar3[0x12])) goto LAB_4200ffe1;
    pcVar2 = pcVar2 + 1;
    psVar3 = psVar3 + 1;
  } while (iVar1 != 0x12);
  uVar4 = 1;
LAB_4200ffe3:
  *(undefined1 *)(param_1 + 0x4729) = uVar4;
  return;
}
