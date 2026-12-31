/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f00c FUN_4202f00c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202f00c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  piVar3 = piVar4 + 5;
  iVar2 = *piVar4;
  iVar1 = piVar4[1];
  FUN_40386b38(piVar3,0xffffffff);
  piVar4[3] = 0;
  piVar4[4] = piVar4[4] & 0xfffffffe;
  FUN_40386c40(piVar3);
  if (param_1[1] != 0) {
    FUN_42005018();
    FUN_40386b38(piVar3,0xffffffff);
    FUN_4203071c(iVar2 + 8,iVar1,1,0xffffffff,0);
    FUN_403897bc(iVar2 + 8,piVar4[1],1,0xffffffff);
    FUN_40386c40(piVar3);
  }
  FUN_40391f58(param_1);
  FUN_4202efb0(piVar4);
  return 0;
}
