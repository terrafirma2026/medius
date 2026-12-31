/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e608 FUN_4038e608 */

undefined4 FUN_4038e608(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  iVar1 = FUN_40001608();
  if (param_2 == 0) {
LAB_4038e615:
    uVar2 = 0;
  }
  else {
    uVar3 = param_1 + param_2;
    uVar4 = param_1;
    if ((iVar1 - 1U & param_1) != 0) {
      uVar4 = -iVar1 & (param_1 - 1) + iVar1;
      if (param_2 < uVar4 - param_1) {
        param_2 = 0;
      }
      else {
        param_2 = uVar3 - uVar4;
      }
      uVar5 = rsil(7);
      FUN_4038e690(param_1,1);
      wsr_ps(uVar5);
      rsync();
      if (param_2 == 0) goto LAB_4038e615;
    }
    if ((iVar1 - 1U & uVar3) != 0) {
      param_2 = (-iVar1 & uVar3) - uVar4;
      uVar5 = rsil(7);
      FUN_4038e690(-iVar1 & uVar3,1);
      wsr_ps(uVar5);
      rsync();
      if (param_2 == 0) goto LAB_4038e615;
    }
    uVar5 = FUN_40001734();
    uVar2 = FUN_400016c8(uVar4,param_2);
    FUN_40001740(uVar5);
  }
  return uVar2;
}
