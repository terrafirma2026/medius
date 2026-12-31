/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018d90 FUN_42018d90 */

int FUN_42018d90(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  sVar1 = strlen(param_2);
  iVar2 = 0x102;
  if (0x10 < sVar1) goto LAB_42018e24;
  uVar3 = FUN_42012fb4();
  piVar4 = (int *)FUN_42018ca8(param_1,param_2);
  if (piVar4 == (int *)0x0) {
    if (uVar3 == 0) {
      iVar2 = -1;
      goto LAB_42018e24;
    }
    local_28 = piVar4;
    iVar2 = FUN_4201abe0(param_2,&local_28);
    if (iVar2 == 0) {
      uVar5 = (**(code **)(*local_28 + 0x24))();
      iVar2 = FUN_42018ccc(param_1,local_28,0,uVar5 / uVar3);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x20);
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = local_28;
        }
        local_28[2] = 0;
        local_28[1] = iVar2;
        *(int **)(param_1 + 0x20) = local_28;
        if (*(int *)(param_1 + 0x1c) == 0) {
          *(int **)(param_1 + 0x1c) = local_28;
        }
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        goto LAB_42018e0c;
      }
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))();
    }
  }
  else {
LAB_42018e0c:
    iVar2 = 0;
  }
LAB_42018e24:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar2;
}
