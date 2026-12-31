/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c90c FUN_4038c90c */

void FUN_4038c90c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (1 < param_1) {
    FUN_40396858(0,0,0);
  }
  if (param_1 == 0) {
    uVar4 = 0x84000000;
    uVar5 = 0x3ffffff;
    uVar2 = 8;
    uVar3 = 0xfffffff3;
  }
  else {
    uVar4 = 0x2100000;
    uVar5 = 0xfc0fffff;
    uVar2 = 2;
    uVar3 = 0xfffffffc;
  }
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar3 & uVar1;
  memw();
  uVar3 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar2 | uVar3;
  memw();
  uVar2 = DAT_600080bc;
  memw();
  DAT_600080bc = uVar2 & uVar5;
  memw();
  uVar2 = DAT_600080bc;
  memw();
  DAT_600080bc = uVar2 | uVar4;
  return;
}
