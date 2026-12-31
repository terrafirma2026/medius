/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cb44 FUN_4201cb44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4201cb44(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;

  iVar1 = FUN_4201cabc(*(undefined4 *)(param_1 + 4),param_2[1]);
  if ((iVar1 == 0) && (param_4 < 4)) {
    iVar1 = (**(code **)(*param_2 + 0x14))(param_2,param_1,param_3);
  }
  return iVar1;
}
