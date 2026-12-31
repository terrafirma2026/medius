/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385cac FUN_40385cac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_40385cac(int param_1,uint *param_2,uint *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_30;
  undefined1 auStack_2c [8];
  int iStack_24;

  memw();
  iVar4 = param_1 + 0x68;
  memw();
  iStack_24 = DAT_3fcb12a0;
  bVar1 = false;
  do {
    FUN_40386b38(iVar4,0xffffffff);
    uVar6 = *(uint *)(param_1 + 8);
    if ((uVar6 & 2) == 0) {
      if (((0 < *(int *)(param_1 + 0x38)) &&
          ((*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0x24) || ((uVar6 & 4) != 0)))) &&
         (((uVar6 & 3) != 0 || ((*(uint *)(*(int *)(param_1 + 0x28) + 4) & 8) != 0)))) {
        local_30 = 0;
        uVar6 = (**(code **)(param_1 + 0x14))(param_1,&local_30,0,param_4);
        goto LAB_40385d3a;
      }
    }
    else if (((*(int *)(param_1 + 0x28) == *(int *)(param_1 + 0x2c)) &&
             (0 < *(int *)(param_1 + 0x38))) &&
            ((*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28) || ((uVar6 & 4) != 0)))) {
      local_30 = 0;
      uVar6 = (**(code **)(param_1 + 0x14))(param_1,0,param_6,param_4);
LAB_40385d3a:
      uVar5 = *(uint *)(param_1 + 8);
      *param_2 = uVar6;
      if ((uVar5 & 1) != 0) {
        if (local_30 == 1) {
          uVar6 = (**(code **)(param_1 + 0x14))(param_1,&local_30,0,param_5);
          *param_3 = uVar6;
          if (uVar6 < *param_2) goto LAB_40385d68;
          do {
            FUN_40391eb0(0,0,0);
LAB_40385d68:
          } while (local_30 != 0);
        }
        else {
          *param_3 = 0;
        }
      }
      FUN_40386c40(iVar4);
      uVar3 = 1;
      goto LAB_40385def;
    }
    if (param_7 == 0) {
LAB_40385da1:
      FUN_40386c40(iVar4);
      uVar3 = 0;
LAB_40385def:
      memw();
      memw();
      if (iStack_24 != DAT_3fcb12a0) {
        FUN_403754e0();
      }
      return uVar3;
    }
    if (!bVar1) {
      FUN_40388564(auStack_2c);
    }
    iVar2 = FUN_40388580(auStack_2c,&param_7);
    if (iVar2 != 0) goto LAB_40385da1;
    FUN_40388324(param_1 + 0x50,param_7);
    uVar6 = rsr_prid();
    FUN_4038217c(uVar6 >> 0xd & 1);
    FUN_40386c40(iVar4);
    bVar1 = true;
  } while( true );
}
