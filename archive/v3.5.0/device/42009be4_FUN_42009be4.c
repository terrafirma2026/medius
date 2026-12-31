/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009be4 FUN_42009be4 */

void FUN_42009be4(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;

  lVar4 = FUN_420064f0();
  lVar1 = CONCAT44(DAT_3fcc21d4,DAT_3fcc21d0);
  lVar5 = FUN_4037709c();
  lVar5 = (lVar4 - lVar1) - lVar5;
  DAT_3fcc2804 = (undefined4)((ulonglong)lVar5 >> 0x20);
  DAT_3fcc2800 = (undefined4)lVar5;
  iVar2 = FUN_42002e1c(FUN_4200991c);
  if (iVar2 != 0) {
    uVar3 = FUN_403960b4();
    FUN_4039611c(2,"system_time","W (%lu) %s: Register shutdown handler failed, err = 0x%x\n",uVar3,
                 "system_time",iVar2);
  }
  return;
}
