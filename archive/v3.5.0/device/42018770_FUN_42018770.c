/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018770 FUN_42018770 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42018770(int param_1,undefined1 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint local_48;
  undefined1 auStack_44 [2];
  byte bStack_42;
  int iStack_24;

  iStack_24 = DAT_3fcc21a4;
  iVar1 = *(int *)(param_1 + 100);
  memw();
  memw();
  *param_3 = 0;
  iVar2 = 0x1101;
  if (iVar1 == 1) {
    for (iVar1 = *(int *)(param_1 + 0x10); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      local_48 = 0;
      do {
        iVar2 = FUN_42019b28(iVar1,param_2,0xff,0,&local_48,auStack_44,0xff,0xff);
        if (iVar2 == 0x1102) break;
        if (iVar2 != 0) goto LAB_420187f1;
        local_48 = bStack_42 + local_48;
        *param_3 = *param_3 + (uint)bStack_42;
      } while (local_48 < 0x7e);
    }
    iVar2 = 0;
  }
LAB_420187f1:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    iVar2 = FUN_403758c4();
  }
  return iVar2;
}
