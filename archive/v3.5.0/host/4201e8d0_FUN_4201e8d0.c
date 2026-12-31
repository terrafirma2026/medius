/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e8d0 FUN_4201e8d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201e8d0(char param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  memw();
  local_24 = DAT_3fcb12a0;
  if (DAT_3fca4d38 != 0) {
    uVar2 = FUN_4038c340();
    ets_printf("E (%lu) %s: Aborting.\n",uVar2,"task_wdt");
  }
  FUN_40375b68(6);
  uVar2 = FUN_4038862c();
  iVar3 = FUN_403892e4(uVar2,&local_30);
  uVar1 = 1;
  if (iVar3 != 1) {
    uVar1 = FUN_40391eb0(0,0,0);
  }
  DAT_3fcb12c4 = uVar1;
  uVar2 = uStack_2c;
  DAT_3fcd4f88 = DAT_3fcb12c4;
  if (param_1 == '\0') {
    if (DAT_3fca4d38 != 0) {
      uVar4 = FUN_4038c340();
      uVar5 = rsr_prid();
      ets_printf("E (%lu) %s: Print CPU %d backtrace\n",uVar4,"task_wdt",uVar5 >> 0xd & 1);
    }
  }
  else if (DAT_3fca4d38 != 0) {
    uVar4 = FUN_4038c340();
    uVar5 = rsr_prid();
    ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar4,"task_wdt",
               uVar5 >> 0xd & 1);
  }
  FUN_40375ec0(uVar2);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
