/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028708 FUN_42028708 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42028708(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  piVar3 = piVar4 + 5;
  iVar2 = *piVar4;
  iVar1 = piVar4[1];
  FUN_4038ebd0(piVar3,0xffffffff);
  piVar4[2] = 0;
  piVar4[4] = piVar4[4] & 0xfffffffd;
  FUN_4038ecd8(piVar3);
  if (param_1[1] != 0) {
    FUN_42006cdc();
    FUN_4038ebd0(piVar3,0xffffffff);
    FUN_4202a8c4(iVar2 + 8,iVar1,0,0xffffffff,0);
    FUN_40391520(iVar2 + 8,piVar4[1],0,0xffffffff);
    FUN_4038ecd8(piVar3);
  }
  FUN_4200951c(param_1);
  FUN_4202863c(piVar4);
  return 0;
}
