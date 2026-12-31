/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202dda0 FUN_4202dda0 */

int FUN_4202dda0(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar1,"gptimer",
                 "gptimer_del_timer",0xbc);
    iVar2 = 0x102;
  }
  else {
    memw();
    memw();
    memw();
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_4203077c(param_1 + 0x24);
      iVar2 = FUN_4202da74(param_1);
      if (iVar2 != 0) {
        uVar1 = FUN_4038c340();
        FUN_4038c3a8(1,"gptimer","E (%lu) %s: %s(%d): destroy gptimer failed\n",uVar1,"gptimer",
                     "gptimer_del_timer",0xca);
      }
    }
    else {
      uVar1 = FUN_4038c340();
      FUN_4038c3a8(1,"gptimer","E (%lu) %s: %s(%d): timer not in init state\n",uVar1,"gptimer",
                   "gptimer_del_timer",0xbd);
      iVar2 = 0x103;
    }
  }
  return iVar2;
}
