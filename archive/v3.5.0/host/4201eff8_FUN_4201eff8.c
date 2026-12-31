/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eff8 FUN_4201eff8 */

int FUN_4201eff8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  uVar1 = DAT_6000704c;
  memw();
  uVar2 = DAT_60007050;
  iVar3 = (int)((CONCAT44(uVar2,uVar1) & 0x3ffffffffffff) >> 0x14);
  if ((iVar3 == 0) || (iVar3 == 0x3fffffff || iVar3 == 0)) {
    iVar3 = 0;
  }
  return iVar3;
}
