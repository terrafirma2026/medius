/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003f94 FUN_42003f94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42003f94(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  iVar1 = FUN_403905d0();
  piVar5 = (int *)(&DAT_3fcc222c + param_1 * 4);
  iVar2 = param_1 * 4;
  if (iVar1 == *piVar5) {
    (*param_2)(param_3);
  }
  else {
    uVar3 = FUN_4038f9d0();
    uVar4 = FUN_4038f9d0(*piVar5);
    if (uVar4 < uVar3) {
      FUN_4038fa04(*piVar5,uVar3);
    }
    FUN_4038f384((&DAT_3fcc2224)[param_1],0xffffffff);
    FUN_4038fa04(*(undefined4 *)(&DAT_3fcc222c + iVar2),uVar3);
    memw();
    *(undefined4 *)(&DAT_3fcc220c + iVar2) = param_3;
    memw();
    *(undefined4 *)(&DAT_3fcc2204 + iVar2) = param_4;
    memw();
    *(code **)(&DAT_3fcc2214 + iVar2) = param_2;
    FUN_40390a78(*(undefined4 *)(&DAT_3fcc222c + iVar2),0,0,2);
    FUN_4038f384((&DAT_3fcc221c)[param_1],0xffffffff);
    FUN_4038eff4((&DAT_3fcc2224)[param_1],0,0);
  }
  return 0;
}
