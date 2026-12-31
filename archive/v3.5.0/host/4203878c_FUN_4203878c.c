/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203878c FUN_4203878c */

int FUN_4203878c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar3 = FUN_42038624(param_1,param_2,param_3,0,param_4,0x40,&local_28,500);
  if ((iVar3 == 1) && ((int)(param_5 + 8 & 0xffff) < (int)local_28)) {
    uVar6 = param_5 + 3 & 0xffff;
    bVar2 = false;
    iVar3 = 1;
    uVar4 = 0x40;
    while (iVar3 == 1) {
      bVar1 = (uVar4 + 8 & 0xffff) == local_28;
      if (param_5 < uVar4) {
        if (!bVar1) break;
        uVar7 = param_5 + 1 & 0xffff;
        do {
          uVar5 = uVar7 & 0xffff;
          bVar1 = (&DAT_3fca73f3)[uVar7] == '\0';
          uVar7 = uVar7 + 1;
        } while (bVar1 && uVar5 < uVar4);
      }
      if (!bVar1) break;
      if (bVar2) {
        iVar3 = 5;
        goto LAB_42038858;
      }
      iVar3 = FUN_42038624(param_1,param_2,param_3,0,param_4,uVar6,&local_28,500);
      if (iVar3 == 0xff) {
        iVar3 = 0xff;
        goto LAB_42038858;
      }
      bVar2 = true;
      uVar4 = uVar6;
    }
    iVar3 = 6;
  }
LAB_42038858:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar3;
}
