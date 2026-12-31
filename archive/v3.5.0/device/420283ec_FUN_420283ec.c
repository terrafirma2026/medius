/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420283ec FUN_420283ec */

int FUN_420283ec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 == 0) {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar1,"gptimer",
                 "gptimer_enable",0x157);
    iVar2 = 0x102;
  }
  else {
    uStack_28 = 0;
    iVar2 = FUN_40396970(param_1 + 0x2c,&uStack_28,1,5);
    if (iVar2 == 0) {
      uVar1 = FUN_403960b4();
      FUN_4039611c(1,"gptimer","E (%lu) %s: %s(%d): timer not in init state\n",uVar1,"gptimer",
                   "gptimer_enable",0x15a);
      iVar2 = 0x103;
    }
    else {
      if ((*(int *)(param_1 + 0x4c) == 0) || (iVar2 = FUN_403875e0(), iVar2 == 0)) {
        iVar2 = 0;
        if ((*(int *)(param_1 + 0x34) == 0) || (iVar2 = FUN_403768ac(), iVar2 == 0))
        goto LAB_420284c9;
        uVar1 = FUN_403960b4();
        pcVar4 = "E (%lu) %s: %s(%d): enable interrupt service failed\n";
        uVar3 = 0x164;
      }
      else {
        uVar1 = FUN_403960b4();
        pcVar4 = "E (%lu) %s: %s(%d): acquire pm_lock failed\n";
        uVar3 = 0x15f;
      }
      FUN_4039611c(1,"gptimer",pcVar4,uVar1,"gptimer","gptimer_enable",uVar3);
    }
  }
LAB_420284c9:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar2;
}
