/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034598 FUN_42034598 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42034598(char param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  uVar7 = 0;
  iVar1 = FUN_4203b024();
  uVar7 = uVar7 & 0xffffcfff;
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  iVar6 = DAT_3fcbbf68;
  memw();
  piVar2 = &DAT_3fcbb748;
  iVar5 = 0xf;
  while( true ) {
    if ((*(char *)((int)piVar2 + 9) != '\0') && ((char)piVar2[2] == param_1)) goto LAB_42034600;
    piVar2 = piVar2 + 3;
    piVar4 = &DAT_3fcbb748;
    if (iVar5 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
  }
  do {
    piVar2 = piVar4;
    if ((*(char *)((int)piVar2 + 9) == '\0') || (*piVar2 - iVar1 < 0)) goto LAB_42034600;
    piVar4 = piVar2 + 3;
  } while (piVar2 + 3 != &DAT_3fcbb808);
  piVar4 = &DAT_3fcbb754;
  piVar2 = &DAT_3fcbb748;
  iVar1 = 0xf;
  do {
    if (*piVar4 - *piVar2 < 0) {
      piVar2 = piVar4;
    }
    piVar4 = piVar4 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
LAB_42034600:
  pcVar3 = &DAT_3fcbc874;
  *piVar2 = param_2;
  piVar2[1] = iVar6;
  *(char *)(piVar2 + 2) = param_1;
  *(undefined1 *)((int)piVar2 + 9) = 1;
  iVar6 = 0xe;
  while( true ) {
    if ((pcVar3[0xe] != '\0') && (*pcVar3 == param_1)) {
      pcVar3[0x23] = '\x01';
    }
    pcVar3 = pcVar3 + 0xc0;
    if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar6 = iVar6 + -1;
  }
  FUN_40386c40(&DAT_3fca50e0);
  return;
}
