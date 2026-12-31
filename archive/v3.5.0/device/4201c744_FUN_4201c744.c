/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c744 FUN_4201c744 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int * FUN_4201c744(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_t0;

  piVar1 = (int *)FUN_4201c840();
  piVar3 = param_1 + -0xc;
  piVar2 = (int *)*piVar1;
  iVar4 = param_1[1] + -0x474e5544;
  if (*param_1 + 0xbcd4d500U < 0xbcd4d500) {
    iVar4 = param_1[1] + -0x474e5543;
  }
  if ((iVar4 == 0) && (*param_1 + 0xbcd4d500U < 2)) {
    iVar5 = param_1[-7];
    iVar4 = iVar5 + 1;
    if (iVar5 < 0) {
      iVar4 = -(iVar5 + -1);
    }
    param_1[-7] = iVar4;
    piVar1[1] = piVar1[1] + -1;
    if (piVar2 != piVar3) {
      param_1[-8] = (int)piVar2;
      *piVar1 = (int)piVar3;
    }
    piVar2 = (int *)param_1[-2];
  }
  else {
    if (piVar2 != (int *)0x0) {
      piVar3 = in_t0;
      piVar1 = (int *)FUN_4201c8d0();
    }
    *piVar1 = (int)piVar3;
  }
  return piVar2;
}
