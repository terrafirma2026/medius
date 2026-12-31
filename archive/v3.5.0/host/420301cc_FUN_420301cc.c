/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420301cc FUN_420301cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420301cc(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar1 = FUN_4038c340();
  uVar3 = rsr_prid();
  FUN_4038c3a8(3,"main_task","I (%lu) %s: Started on CPU%d\n",uVar1,"main_task",uVar3 >> 0xd & 1);
  uVar3 = rsr_prid();
  FUN_42003e78(FUN_420301b8,(uVar3 >> 0xd & 1) == 0);
  do {
    memw();
  } while (DAT_3fcb1530 == '\0');
  uVar3 = rsr_prid();
  FUN_42003f20(FUN_420301b8,(uVar3 >> 0xd & 1) == 0);
  FUN_4200432c();
  local_30 = 5000;
  uStack_2c = 0;
  uStack_28 = 1;
  iVar2 = FUN_4201ea64(&local_30);
  if (iVar2 != 0) {
    FUN_40391e18();
  }
  uVar1 = FUN_4038c340();
  FUN_4038c3a8(3,"main_task","I (%lu) %s: Calling app_main()\n",uVar1,"main_task");
  FUN_42035290();
  uVar1 = FUN_4038c340();
  FUN_4038c3a8(3,"main_task","I (%lu) %s: Returned from app_main()\n",uVar1,"main_task");
  FUN_40387840(iVar2);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
