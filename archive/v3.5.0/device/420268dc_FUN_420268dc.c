/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420268dc FUN_420268dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420268dc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iStack_28 = 0;
  iVar1 = FUN_4038ebac();
  if (iVar1 == 0) {
    iVar1 = FUN_4038eff4(param_1,0,0,0);
    if (iVar1 == 1) goto LAB_42026930;
  }
  else {
    iVar1 = FUN_4038f208(param_1,&iStack_28);
    if (iVar1 == 1) {
      if (iStack_28 == 1) {
        FUN_4038e800();
      }
LAB_42026930:
      uVar2 = 0;
      goto LAB_42026932;
    }
  }
  uVar2 = 0xfffffff2;
LAB_42026932:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
