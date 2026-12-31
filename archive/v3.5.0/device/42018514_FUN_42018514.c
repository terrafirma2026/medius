/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018514 FUN_42018514 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42018514(int param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_48;
  undefined1 uStack_44;
  char cStack_43;
  undefined1 uStack_27;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (*(int *)(param_1 + 100) == 1) {
    for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      uStack_48 = 0;
      iVar1 = FUN_42019b28(iVar2,param_2,param_3,param_4,&uStack_48,&uStack_44,0xff,0xff);
      if (iVar1 == 0) {
        if (cStack_43 == 'H') {
          if (*(int *)(param_1 + 100) != 1) goto LAB_42018538;
          uVar3 = FUN_42017318(param_1,param_2,param_4,uStack_27);
        }
        else {
          uVar3 = FUN_420198d8(iVar2,uStack_48);
        }
        goto LAB_420185a2;
      }
    }
    uVar3 = 0x1102;
  }
  else {
LAB_42018538:
    uVar3 = 0x1101;
  }
LAB_420185a2:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    uVar3 = FUN_403758c4();
  }
  return uVar3;
}
