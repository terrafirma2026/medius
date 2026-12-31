/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403767b8 FUN_403767b8 */

int FUN_403767b8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  memw();
  uVar1 = DAT_60007058;
  memw();
  uVar3 = DAT_60007050;
  uVar3 = uVar3 >> 0x12 & 7;
  iVar2 = (uVar1 >> 0x17 & 1) * 8 + uVar3;
  if (((uVar3 == 0) && (memw(), uVar3 = DAT_6000706c, (uVar3 & 3) == 1)) &&
     (memw(), uVar3 = DAT_60007050, (uVar3 >> 0x18 & 7) == 1)) {
    iVar2 = 0;
  }
  return iVar2;
}
