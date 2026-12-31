/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038102c FUN_4038102c */

void FUN_4038102c(uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_28;
  int local_24;

  memw();
  uVar3 = *param_3;
  memw();
  local_24 = DAT_3fcb12a0;
  if ((uVar3 & 0x1e0008) != 0) {
    uVar4 = *param_2;
    uVar2 = *param_1;
    uStack_28 = 0;
    iVar1 = FUN_40385a4c(uVar3,&uStack_28);
    if (iVar1 == 0) {
      uVar2 = (uVar2 < uStack_28) * uStack_28 + (uVar2 >= uStack_28) * uVar2;
      if ((uVar3 >> 0x14 & 1) != 0) {
        uVar2 = (uint)(uVar2 < 0x10) * 0x10 + (uVar2 >= 0x10) * uVar2;
      }
      if ((uVar3 & 8) != 0) {
        iVar1 = FUN_40376360();
        if (iVar1 != 0) {
          uVar2 = (uint)(uVar2 < 0x10) * 0x10 + (uVar2 >= 0x10) * uVar2;
        }
      }
      if ((uVar3 >> 0x11 & 3) != 0) {
        uVar3 = uVar3 & 0xfff9ffff | 8;
      }
      *param_2 = -uVar2 & (uVar4 - 1) + uVar2;
      if ((uVar3 >> 10 & 1) != 0) {
        uVar3 = uVar3 & 0xfffffff7;
      }
      *param_1 = uVar2;
      *param_3 = uVar3 & 0xfff7ffff;
    }
    else {
      *param_3 = *param_3 | 0x80000000;
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
