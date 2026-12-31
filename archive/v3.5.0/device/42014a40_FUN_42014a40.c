/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014a40 FUN_42014a40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42014a40(char param_1)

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
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcb1150 != 0) {
    uVar2 = FUN_403960b4();
    ets_printf("E (%lu) %s: Aborting.\n",uVar2,"task_wdt");
  }
  FUN_40375ed8(6);
  uVar2 = FUN_403905d0();
  iVar3 = FUN_40391020(uVar2,&local_30);
  uVar1 = 1;
  if (iVar3 != 1) {
    uVar1 = FUN_40396858(0,0,0);
  }
  DAT_3fcc21c8 = uVar1;
  uVar2 = uStack_2c;
  DAT_3fcd7c94 = DAT_3fcc21c8;
  if (param_1 == '\0') {
    if (DAT_3fcb1150 != 0) {
      uVar4 = FUN_403960b4();
      uVar5 = rsr_prid();
      ets_printf("E (%lu) %s: Print CPU %d backtrace\n",uVar4,"task_wdt",uVar5 >> 0xd & 1);
    }
  }
  else if (DAT_3fcb1150 != 0) {
    uVar4 = FUN_403960b4();
    uVar5 = rsr_prid();
    ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar4,"task_wdt",
               uVar5 >> 0xd & 1);
  }
  FUN_40376280(uVar2);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
