/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202689c FUN_4202689c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202689c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == -1) {
    iVar1 = FUN_4038f384(param_1,0xffffffff);
  }
  else {
    iVar1 = FUN_4038f384(param_1,(uint)(param_2 * 1000) / 1000);
  }
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
