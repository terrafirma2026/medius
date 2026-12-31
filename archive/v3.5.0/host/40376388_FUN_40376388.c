/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376388 FUN_40376388 */

uint FUN_40376388(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  memw();
  uVar2 = DAT_60007058;
  memw();
  uVar1 = DAT_60007050;
  if ((((uVar1 >> 0x12 & 7) != 0) || (memw(), uVar1 = DAT_6000706c, (uVar1 & 3) != 1)) ||
     (memw(), uVar1 = DAT_60007050, uVar3 = 0, (uVar1 >> 0x18 & 7) != 1)) {
    memw();
    uVar1 = DAT_60007058;
    uVar3 = uVar1 >> 0x18 & 3;
  }
  return uVar3;
}
