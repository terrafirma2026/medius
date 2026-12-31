/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018688 FUN_42018688 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_42018688(int param_1,undefined1 param_2,char param_3,undefined4 param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_t0;
  undefined4 local_48;
  undefined1 auStack_44 [24];
  uint uStack_2c;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar3 = 0x1101;
  if (*(int *)(param_1 + 100) != 1) goto LAB_42018755;
  if (param_3 == 'A') {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 != 0) {
      do {
        local_48 = 0;
        iVar1 = FUN_42019b28(iVar2,param_2,0x48,param_4,&local_48,auStack_44,0xff,0xff);
        if (iVar1 == 0) goto LAB_42018741;
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != 0);
      goto LAB_420186b4;
    }
  }
  else {
LAB_420186b4:
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 != 0) {
      do {
        local_48 = 0;
        iVar1 = FUN_42019b28(iVar2,param_2,param_3,param_4,&local_48,auStack_44,0xff,0xff);
        if (iVar1 == 0) {
          uStack_2c = uStack_2c & 0xffff;
LAB_42018741:
          *param_5 = uStack_2c;
          uVar3 = 0;
          goto LAB_42018755;
        }
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != 0);
    }
  }
  uVar3 = 0x1102;
LAB_42018755:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    uVar3 = in_t0;
    FUN_403758c4();
  }
  return uVar3;
}
