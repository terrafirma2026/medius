/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038aad8 FUN_4038aad8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038aad8(undefined4 param_1,undefined4 param_2,int param_3)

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
    if (param_3 == -1) {
      iVar1 = FUN_4038f284(param_1,param_2,0xffffffff);
    }
    else {
      iVar1 = FUN_4038f284(param_1,param_2,(uint)(param_3 * 1000) / 1000);
    }
    if (iVar1 != 1) goto LAB_4038ab1c;
  }
  else {
    iVar1 = FUN_4038f5c4(param_1,param_2,&iStack_28);
    if (iVar1 != 1) {
LAB_4038ab1c:
      uVar2 = 0xfffffff2;
      goto LAB_4038ab43;
    }
    if (iStack_28 == 1) {
      FUN_4038e800();
    }
  }
  uVar2 = 0;
LAB_4038ab43:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
