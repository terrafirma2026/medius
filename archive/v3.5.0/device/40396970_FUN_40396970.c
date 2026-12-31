/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396970 FUN_40396970 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40396970(int *param_1,int *param_2,int param_3,undefined1 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (param_1 + -0xf000000 < (int *)0x2000000) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2700,0xffffffff);
    memw();
    iVar3 = *param_1;
    iVar2 = *param_2;
    if (iVar3 != iVar2) {
      memw();
      *param_2 = *param_1;
    }
    else {
      memw();
      *param_1 = param_3;
    }
    uVar1 = (uint)(iVar3 == iVar2);
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2700);
  }
  else {
    uVar1 = FUN_40396ba8(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}
