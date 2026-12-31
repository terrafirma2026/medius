/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e114 FUN_4202e114 */

int FUN_4202e114(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  if (param_1 == 0) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar1,"gptimer",
                 "gptimer_enable",0x157);
    iVar2 = 0x102;
  }
  else if (*(int *)(param_1 + 0x2c) == 0) {
    *(int *)(param_1 + 0x2c) = 1;
    if ((*(int *)(param_1 + 0x4c) == 0) || (iVar2 = FUN_40382634(), iVar2 == 0)) {
      if (*(int *)(param_1 + 0x34) == 0) {
        return 0;
      }
      iVar2 = FUN_40376928();
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = FUN_4038c340();
      pcVar4 = "E (%lu) %s: %s(%d): enable interrupt service failed\n";
      uVar3 = 0x164;
    }
    else {
      uVar1 = FUN_4038c340();
      pcVar4 = "E (%lu) %s: %s(%d): acquire pm_lock failed\n";
      uVar3 = 0x15f;
    }
    FUN_4038c3a8(1,"gptimer",pcVar4,uVar1,"gptimer","gptimer_enable",uVar3);
  }
  else {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"gptimer","E (%lu) %s: %s(%d): timer not in init state\n",uVar1,"gptimer",
                 "gptimer_enable",0x15a);
    iVar2 = 0x103;
  }
  return iVar2;
}
