/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385b20 FUN_40385b20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int * FUN_40385b20(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *in_t0;

  piVar1 = (int *)param_1[8];
  piVar5 = (int *)param_1[0xd];
  piVar2 = param_1;
  if (((uint)piVar1 & 3) == 0) goto LAB_40385b39;
  do {
    piVar1 = in_t0;
    piVar5 = (int *)0x0;
    FUN_40391eb0(0,0);
    piVar2 = piVar1;
    in_t0 = piVar1;
LAB_40385b39:
    piVar6 = (int *)param_1[0xc];
  } while (((piVar1 < piVar6) || (piVar5 <= piVar1)) || ((int)piVar5 - (int)piVar1 < 8));
  uVar3 = (param_2 + 3U & 0xfffffffc) + 8;
  if ((uint)((int)piVar5 - (int)piVar1) < uVar3) {
    piVar1[1] = 2;
    *piVar1 = 0;
    piVar1 = piVar6;
  }
  piVar4 = (int *)((int)piVar1 + uVar3);
  *piVar1 = param_2;
  piVar1[1] = 0;
  if ((uint)((int)piVar5 - (int)piVar4) < 8) {
    piVar4 = piVar6;
  }
  piVar2[8] = (int)piVar4;
  if (piVar4 == (int *)piVar2[0xb]) {
    piVar2[2] = piVar2[2] | 4;
  }
  return piVar1 + 2;
}
