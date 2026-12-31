/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385b8c FUN_40385b8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_40385b8c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_38;
  int local_34 [2];
  undefined1 auStack_2c [8];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  bVar1 = false;
  local_38 = param_5;
  local_34[0] = param_1;
  do {
    FUN_40386b38(local_34[0] + 0x68,0xffffffff);
    iVar2 = (**(code **)(local_34[0] + 0xc))(local_34[0],param_4);
    iVar4 = local_34[0];
    if (iVar2 == 1) {
      uVar5 = 1;
      if (param_3 == (undefined4 *)0x0) {
        (**(code **)(local_34[0] + 0x10))(local_34[0],param_2,param_4);
        if (*(int *)(local_34[0] + 100) == 0) {
          memw();
          if ((*(int *)(local_34[0] + 0x50) != 0) &&
             (iVar4 = FUN_40388368(local_34[0] + 0x50), iVar4 == 1)) {
            uVar6 = rsr_prid();
            FUN_4038217c(uVar6 >> 0xd & 1);
          }
          FUN_40386c40(local_34[0] + 0x68);
        }
        else {
          FUN_40386c40(local_34[0] + 0x68);
          FUN_40386324(*(undefined4 *)(local_34[0] + 100),local_34,0,0);
        }
      }
      else {
        uVar3 = FUN_40385b20(local_34[0],param_4);
        *param_3 = uVar3;
        FUN_40386c40(iVar4 + 0x68);
      }
LAB_40385c93:
      memw();
      memw();
      if (iStack_24 != DAT_3fcb12a0) {
        FUN_403754e0();
      }
      return uVar5;
    }
    if (local_38 == 0) {
      FUN_40386c40(local_34[0] + 0x68);
LAB_40385c90:
      uVar5 = 0;
      goto LAB_40385c93;
    }
    if (!bVar1) {
      FUN_40388564(auStack_2c);
    }
    iVar4 = FUN_40388580(auStack_2c,&local_38);
    if (iVar4 != 0) {
      FUN_40386c40(local_34[0] + 0x68);
      goto LAB_40385c90;
    }
    FUN_40388324(local_34[0] + 0x3c,local_38);
    uVar6 = rsr_prid();
    FUN_4038217c(uVar6 >> 0xd & 1);
    bVar1 = true;
    FUN_40386c40(local_34[0] + 0x68);
  } while( true );
}
