/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ab58 FUN_4038ab58 */

undefined4 FUN_4038ab58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_34 [3];
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iStack_28 = 0;
  auStack_34[0] = param_2;
  iVar1 = FUN_4038ebac();
  if (iVar1 == 0) {
    iVar1 = FUN_4038eff4(param_1,auStack_34,0xffffffff,0);
    if (iVar1 == 1) goto LAB_4038aba8;
  }
  else {
    iVar1 = FUN_4038f150(param_1,auStack_34,&iStack_28,0);
    if (iVar1 == 1) {
      if (iStack_28 == 1) {
        FUN_4038e800();
      }
LAB_4038aba8:
      uVar2 = 0;
      goto LAB_4038abab;
    }
  }
  uVar2 = 0xfffffff2;
LAB_4038abab:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
