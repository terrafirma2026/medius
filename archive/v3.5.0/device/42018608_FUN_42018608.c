/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018608 FUN_42018608 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42018608(int param_1,undefined1 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar3 = 0x1101;
  if (*(int *)(param_1 + 100) == 1) {
    for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      uStack_48 = 0;
      iVar1 = FUN_42019b28(iVar2,param_2,0xff,param_3,&uStack_48,&uStack_44,0xff,0xff);
      if (iVar1 == 0) {
        uVar3 = 0;
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = uStack_43;
        }
        goto LAB_4201866d;
      }
    }
    uVar3 = 0x1102;
  }
LAB_4201866d:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    uVar3 = FUN_403758c4();
  }
  return uVar3;
}
