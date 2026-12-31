/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003c0c FUN_42003c0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42003c0c(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  iVar1 = FUN_4038862c();
  piVar5 = (int *)(&DAT_3fcb132c + param_1 * 4);
  iVar2 = param_1 * 4;
  if (iVar1 == *piVar5) {
    (*param_2)(param_3);
  }
  else {
    uVar3 = FUN_40387a24();
    uVar4 = FUN_40387a24(*piVar5);
    if (uVar4 < uVar3) {
      FUN_40387a58(*piVar5,uVar3);
    }
    FUN_40386754((&DAT_3fcb1324)[param_1],0xffffffff);
    FUN_40387a58(*(undefined4 *)(&DAT_3fcb132c + iVar2),uVar3);
    memw();
    *(undefined4 *)(&DAT_3fcb130c + iVar2) = param_3;
    memw();
    *(undefined4 *)(&DAT_3fcb1304 + iVar2) = param_4;
    memw();
    *(code **)(&DAT_3fcb1314 + iVar2) = param_2;
    FUN_40388ad4(*(undefined4 *)(&DAT_3fcb132c + iVar2),0,0,2);
    FUN_40386754((&DAT_3fcb131c)[param_1],0xffffffff);
    FUN_40386324((&DAT_3fcb1324)[param_1],0,0);
  }
  return 0;
}
