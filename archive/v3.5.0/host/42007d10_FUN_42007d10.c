/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007d10 FUN_42007d10 */

void FUN_42007d10(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;

  lVar4 = FUN_42004818();
  lVar1 = CONCAT44(DAT_3fcb12d4,DAT_3fcb12d0);
  lVar5 = FUN_40377140();
  lVar5 = (lVar4 - lVar1) - lVar5;
  DAT_3fcb1904 = (undefined4)((ulonglong)lVar5 >> 0x20);
  DAT_3fcb1900 = (undefined4)lVar5;
  iVar2 = FUN_420025cc(FUN_42007bd4);
  if (iVar2 != 0) {
    uVar3 = FUN_4038c340();
    FUN_4038c3a8(2,"system_time","W (%lu) %s: Register shutdown handler failed, err = 0x%x\n",uVar3,
                 "system_time",iVar2);
  }
  return;
}
