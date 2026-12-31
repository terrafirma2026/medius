/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386324 FUN_40386324 */

undefined4 FUN_40386324(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int local_34 [2];
  undefined1 auStack_2c [8];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  local_34[0] = param_3;
  if (param_1 != 0) goto LAB_4038634c;
  do {
    FUN_40391eb0(0,0,0);
LAB_4038634c:
  } while ((((param_2 == 0) && (*(int *)(param_1 + 0x40) != 0)) ||
           ((param_4 == 2 && (*(int *)(param_1 + 0x3c) != 1)))) ||
          ((iVar2 = FUN_4038864c(), iVar2 == 0 && (local_34[0] != 0))));
  iVar2 = param_1 + 0x4c;
  bVar1 = false;
  while( true ) {
    FUN_40386b38(iVar2,0xffffffff);
    memw();
    if ((*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x3c)) || (param_4 == 2)) break;
    if (local_34[0] == 0) {
LAB_4038641d:
      FUN_40386c40(iVar2);
      uVar4 = 0;
      goto LAB_40386426;
    }
    if (!bVar1) {
      FUN_40388564(auStack_2c);
    }
    iVar3 = FUN_40388580(auStack_2c,local_34);
    if (iVar3 != 0) goto LAB_4038641d;
    FUN_40388324(param_1 + 0x10,local_34[0]);
    uVar6 = rsr_prid();
    FUN_4038217c(uVar6 >> 0xd & 1);
    FUN_40386c40(iVar2);
    bVar1 = true;
  }
  memw();
  iVar5 = *(int *)(param_1 + 0x38);
  iVar3 = FUN_4038607c(param_1,param_2,param_4);
  if (*(int *)(param_1 + 0x48) == 0) {
    memw();
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar3 = FUN_40388368(param_1 + 0x24);
    }
  }
  else {
    if ((iVar5 != 0) && (param_4 == 2)) goto LAB_403863da;
    iVar3 = FUN_40386104(param_1);
  }
  if (iVar3 != 0) {
    uVar6 = rsr_prid();
    FUN_4038217c(uVar6 >> 0xd & 1);
  }
LAB_403863da:
  FUN_40386c40(iVar2);
  uVar4 = 1;
LAB_40386426:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar4;
}
