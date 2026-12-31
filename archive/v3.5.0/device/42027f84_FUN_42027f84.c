/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027f84 FUN_42027f84 */

int FUN_42027f84(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;

  if ((param_1[0x13] == 0) || (iVar1 = FUN_42025cbc(), iVar1 == 0)) {
    if ((param_1[0xd] == 0) || (iVar1 = FUN_42006cdc(), iVar1 == 0)) {
      iVar1 = *param_1;
      if (iVar1 != 0) {
        iVar3 = param_1[1];
        FUN_4038ebd0(iVar1 + 4,0xffffffff);
        *(undefined4 *)(iVar3 * 4 + iVar1 + 0xc) = 0;
        FUN_4038ecd8(iVar1 + 4);
        FUN_42015ab8(iVar1);
      }
      FUN_4200951c(param_1);
      return 0;
    }
    uVar2 = FUN_403960b4();
    pcVar5 = "E (%lu) %s: %s(%d): delete interrupt service failed\n";
    uVar4 = 0x73;
  }
  else {
    uVar2 = FUN_403960b4();
    pcVar5 = "E (%lu) %s: %s(%d): delete pm_lock failed\n";
    uVar4 = 0x70;
  }
  FUN_4039611c(1,"gptimer",pcVar5,uVar2,"gptimer","gptimer_destroy",uVar4);
  return iVar1;
}
