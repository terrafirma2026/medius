/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386104 FUN_40386104 */

undefined4 FUN_40386104(void)

{
  uint uVar1;
  undefined4 uVar2;

  memw();
  uVar1 = DAT_60002010;
  memw();
  DAT_60002010 = uVar1 & 0x7fffffff;
  memw();
  uVar1 = DAT_60003010;
  memw();
  DAT_60003010 = uVar1 & 0x7fffffff;
  memw();
  uVar1 = DAT_60002010;
  memw();
  DAT_60002010 = uVar1 | 0x80000000;
  memw();
  uVar1 = DAT_60003010;
  memw();
  DAT_60003010 = uVar1 | 0x80000000;
  memw();
  uVar1 = DAT_60002010;
  memw();
  DAT_60002010 = uVar1 & 0x7fffffff;
  memw();
  uVar1 = DAT_60003010;
  memw();
  DAT_60003010 = uVar1 & 0x7fffffff;
  FUN_40385e38(5,0,0,0,0,0,0);
  memw();
  uVar1 = DR_REG_SPI1_BASE;
  if (uVar1 == 0) {
    FUN_40385e38(0x66,0,0,0,0,0,0);
    FUN_40385e38(0x99,0,0,0,0,0,0);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
