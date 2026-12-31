/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201845c FUN_4201845c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4201845c(int param_1,undefined1 param_2,char param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined1 auStack_44 [32];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  iVar2 = 0x1101;
  if ((*(int *)(param_1 + 100) == 1) &&
     ((param_3 != 'A' ||
      (iVar2 = FUN_42017d4c(param_1,param_2,param_4,param_5,param_6), iVar2 == 0x1102)))) {
    for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      uStack_48 = 0;
      iVar1 = FUN_42019b28(iVar2,param_2,param_3,param_4,&uStack_48,auStack_44,0xff,0xff);
      if (iVar1 == 0) {
        iVar2 = FUN_42019dac(iVar2,param_2,param_3,param_4,param_5,param_6,0xff,0xff);
        goto LAB_420184f9;
      }
    }
    iVar2 = 0x1102;
  }
LAB_420184f9:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    iVar2 = FUN_403758c4();
  }
  return iVar2;
}
