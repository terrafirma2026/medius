/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420142c8 FUN_420142c8 */

void FUN_420142c8(uint *param_1,uint *param_2,uint *param_3)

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
  local_24 = DAT_3fcc21a4;
  if ((uVar3 & 0x1e0008) != 0) {
    uVar4 = *param_2;
    uVar2 = *param_1;
    uStack_28 = 0;
    iVar1 = FUN_4038dee4(uVar3,&uStack_28);
    if (iVar1 == 0) {
      uVar2 = (uVar2 < uStack_28) * uStack_28 + (uVar2 >= uStack_28) * uVar2;
      if ((uVar3 >> 0x14 & 1) != 0) {
        uVar2 = (uint)(uVar2 < 0x10) * 0x10 + (uVar2 >= 0x10) * uVar2;
      }
      if ((uVar3 & 8) != 0) {
        iVar1 = FUN_40376750();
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
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
