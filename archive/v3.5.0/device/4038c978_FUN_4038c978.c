/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c978 FUN_4038c978 */

void FUN_4038c978(uint param_1)

{
  uint uVar1;
  uint uVar2;

  if (1 < param_1) {
    FUN_40396858(0,0,0);
  }
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  if (param_1 == 0) {
    uVar2 = 0x3ffffff;
    memw();
    DR_REG_RTCCNTL_BASE = uVar1 & 0xfffffff3;
  }
  else {
    uVar2 = 0xfc0fffff;
    memw();
    DR_REG_RTCCNTL_BASE = uVar1 & 0xfffffffc;
  }
  memw();
  uVar1 = DAT_600080bc;
  memw();
  DAT_600080bc = uVar2 & uVar1;
  return;
}
