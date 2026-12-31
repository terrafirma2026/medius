/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029834 FUN_42029834 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42029834(void)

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
  local_24 = DAT_3fcc21a4;
  uVar1 = FUN_403960b4();
  uVar3 = rsr_prid();
  FUN_4039611c(3,"main_task","I (%lu) %s: Started on CPU%d\n",uVar1,"main_task",uVar3 >> 0xd & 1);
  uVar3 = rsr_prid();
  FUN_420041f8(FUN_42029820,(uVar3 >> 0xd & 1) == 0);
  do {
    memw();
  } while (DAT_3fcc2434 == '\0');
  uVar3 = rsr_prid();
  FUN_420042a0(FUN_42029820,(uVar3 >> 0xd & 1) == 0);
  FUN_42004824();
  local_30 = 5000;
  uStack_2c = 0;
  uStack_28 = 1;
  iVar2 = FUN_42014bd0(&local_30);
  if (iVar2 != 0) {
    FUN_403967c0();
  }
  uVar1 = FUN_403960b4();
  FUN_4039611c(3,"main_task","I (%lu) %s: Calling app_main()\n",uVar1,"main_task");
  FUN_4202da40();
  uVar1 = FUN_403960b4();
  FUN_4039611c(3,"main_task","I (%lu) %s: Returned from app_main()\n",uVar1,"main_task");
  FUN_4202a060(iVar2);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
