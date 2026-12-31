/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d428 FUN_4038d428 */

void FUN_4038d428(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_24;

  iVar6 = *param_1;
  memw();
  uVar1 = SYSTEM_SYSCLK_CONF_REG;
  if ((uVar1 >> 10 & 3) == 1) {
    if (iVar6 == 0) {
      FUN_4038d350(param_1[3],param_1[2]);
      if (DAT_3fcc2420 == 0) {
        memw();
        uVar1 = DR_REG_RTCCNTL_BASE;
        memw();
        DR_REG_RTCCNTL_BASE = uVar1 | 0x540;
        DAT_3fcc2428 = DAT_3fcc2420;
        return;
      }
      return;
    }
    if (iVar6 != 1) goto LAB_4038d600;
    goto LAB_4038d5f7;
  }
  if (iVar6 == 0) {
    FUN_4038d350(param_1[3],param_1[2]);
    return;
  }
  if (iVar6 != 1) {
LAB_4038d600:
    if (iVar6 == 2) {
      FUN_40396858(0,0,0,0);
      return;
    }
    return;
  }
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar1 & 0xfffffabf;
  iVar6 = FUN_4038d000();
  iVar5 = param_1[1];
  if (iVar5 == 0x140) {
    memw();
    uVar1 = SYSTEM_CPU_PER_CONF_REG;
    memw();
    SYSTEM_CPU_PER_CONF_REG = uVar1 & 0xfffffffb;
    memw();
    uVar1 = DAT_6000e040;
    memw();
    DAT_6000e040 = uVar1 & 0xfffffffb;
    memw();
    uVar1 = DAT_6000e040;
    memw();
    DAT_6000e040 = uVar1 | 8;
    if (iVar6 == 0x20) {
      uVar3 = 6;
      uVar2 = 0x51;
    }
    else {
      uVar3 = 4;
      uVar2 = 0x50;
    }
    FUN_40376bac(0x66,1,4,0x69);
    param_2 = &DAT_6000e040;
    uStack_24 = 0x73;
    uVar4 = 0;
  }
  else {
    if (iVar5 == 0x1e0) {
      memw();
      uVar1 = SYSTEM_CPU_PER_CONF_REG;
      param_2 = &DAT_6000e040;
      memw();
      SYSTEM_CPU_PER_CONF_REG = uVar1 | 4;
      memw();
      uVar1 = DAT_6000e040;
      memw();
      DAT_6000e040 = uVar1 & 0xfffffffb;
      memw();
      uVar1 = DAT_6000e040;
      uVar3 = 8;
      memw();
      DAT_6000e040 = uVar1 | 8;
      if (iVar6 == 0x20) goto LAB_4038d535;
      uStack_24 = 0x73;
      uVar4 = 0;
      uVar2 = 0x50;
    }
    else {
      FUN_403967c0();
LAB_4038d535:
      uStack_24 = 0x70;
      uVar4 = 1;
      uVar3 = 0x1a;
      uVar2 = 0x41;
    }
    FUN_40376bac(0x66,1,4,0x6b);
  }
  FUN_40376bac(0x66,1,2,uVar2);
  FUN_40376bac(0x66,1,3,uVar3);
  FUN_40376be4(0x66,1,5,2,0,uVar4);
  FUN_40376be4(0x66,1,5,6,4,uVar4);
  FUN_40376bac(0x66,1,6,uStack_24);
  FUN_40376be4(0x66,1,9,1,0,3);
  do {
    memw();
  } while ((*param_2 & 0x1000000) == 0);
  FUN_40000600(10);
  memw();
  memw();
  *param_2 = *param_2 & 0xfffffff7;
  memw();
  memw();
  *param_2 = *param_2 | 4;
  DAT_3fcc2428 = iVar5;
LAB_4038d5f7:
  FUN_4038d154(param_1[3]);
  return;
}
