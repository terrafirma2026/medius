/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385e38 FUN_40385e38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_40385e38(uint param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,
                 undefined4 param_6,byte param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *extraout_a3;
  uint uVar5;
  uint uVar6;
  undefined4 *__src;
  uint uVar7;
  uint in_t0;
  undefined4 auStack_44 [4];
  uint local_34;
  undefined4 local_30;
  uint uStack_2c;
  uint uStack_28;
  int local_24;

  memw();
  param_5 = param_5 & 0xff;
  memw();
  local_24 = DAT_3fcc21a4;
  __src = auStack_44;
  uVar5 = (uint)param_7;
  param_1 = param_1 & 0xff;
  param_4 = param_4 & 0xff;
  uVar7 = 0x20;
  auStack_44[0] = param_6;
  if (param_5 < 0x21) goto LAB_40385e74;
  do {
    param_4 = in_t0;
    param_5 = 0;
    FUN_40396858(0,0);
    uVar7 = param_4;
    __src = extraout_a3;
    in_t0 = param_4;
LAB_40385e74:
  } while (uVar7 < uVar5);
  memw();
  uVar1 = DAT_60002008;
  memw();
  uVar2 = DAT_60002018;
  memw();
  uVar3 = DAT_6000201c;
  memw();
  uVar4 = DAT_60002020;
  memw();
  DAT_60002008 = 0;
  memw();
  uVar7 = DAT_60002008;
  memw();
  DAT_60002008 = uVar7 | 0x200000;
  memw();
  uVar7 = DAT_60002018;
  memw();
  DAT_60002018 = uVar7 | 0x80000000;
  memw();
  uVar7 = DAT_60002020;
  memw();
  memw();
  uStack_2c = uVar7 & 0xffff0000 | param_1;
  memw();
  memw();
  memw();
  DAT_60002020 = uStack_2c;
  memw();
  uVar7 = DAT_60002020;
  memw();
  memw();
  uStack_28 = uVar7 & 0xfffffff | 0x70000000;
  memw();
  memw();
  memw();
  DAT_60002020 = uStack_28;
  memw();
  uVar7 = DAT_6000203c;
  memw();
  DAT_6000203c = uVar7 & 0xfffffffd | (uint)(param_2 == 0x20) * 2;
  memw();
  uVar7 = DAT_6000201c;
  memw();
  DAT_6000201c = uVar7 & 0x3ffffff | (param_2 + -1) * 0x4000000;
  memw();
  uVar7 = DAT_60002018;
  memw();
  DAT_60002018 = uVar7 & 0xbfffffff | (uint)(param_2 != 0) << 0x1e;
  memw();
  DAT_60002004 = param_3;
  uVar7 = param_4;
  if (uVar5 != 0) {
    uVar7 = param_4 + *(byte *)(_DAT_3fceffe4 + 0x19);
    param_4 = uVar7 & 0xff;
  }
  memw();
  uVar6 = DAT_60002018;
  memw();
  DAT_60002018 = uVar6 & 0xdfffffff | (uint)(uVar7 != 0) << 0x1d;
  memw();
  uVar7 = DAT_6000201c;
  memw();
  DAT_6000201c = uVar7 & 0xffffffc0 | param_4 - 1 & 0x3f;
  memw();
  uVar7 = DAT_60002018;
  memw();
  DAT_60002018 = uVar7 & 0xf7ffffff | (uint)(param_5 != 0) << 0x1b;
  memw();
  uVar7 = DAT_60002024;
  if (param_5 == 0) {
    memw();
    DAT_60002024 = uVar7 & 0xfffffc00;
  }
  else {
    memw();
    DAT_60002024 = uVar7 & 0xfffffc00 | param_5 - 1 & 0x3ff;
    if ((param_5 >> 3) + 3 >> 2 == 1) {
      local_30 = 0;
      memcpy(&local_30,__src,param_5 >> 3);
      memw();
      DAT_60002058 = local_30;
    }
  }
  memw();
  uVar7 = DAT_60002018;
  memw();
  DAT_60002018 = uVar7 & 0xefffffff | (uint)(uVar5 != 0) << 0x1c;
  memw();
  uVar7 = DAT_60002028;
  uVar6 = uVar5 - 1 & 0x3ff;
  if (uVar5 == 0) {
    uVar6 = 0;
  }
  memw();
  DAT_60002028 = uVar7 & 0xfffffc00 | uVar6;
  memw();
  uVar7 = DR_REG_SPI1_BASE;
  memw();
  DR_REG_SPI1_BASE = uVar7 | 0x40000;
  do {
    memw();
    local_34 = DR_REG_SPI1_BASE;
  } while (local_34 != 0);
  memw();
  DAT_60002008 = uVar1;
  memw();
  DAT_60002018 = uVar2;
  memw();
  DAT_6000201c = uVar3;
  memw();
  DAT_60002020 = uVar4;
  if ((param_7 >> 3 & 3) == 0) {
    memcpy(&local_34,&DAT_60002058,(uint)(param_7 >> 3));
  }
  else {
    memw();
    local_30 = DAT_60002058;
    memcpy(&local_34,&local_30,(uint)(param_7 >> 3));
  }
  uVar7 = local_34;
  if (uVar5 != 0x20) {
    uVar7 = -1 << 0x20 - (0x20 - (uVar5 & 0x1f)) & local_34 ^ local_34;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar7;
}
