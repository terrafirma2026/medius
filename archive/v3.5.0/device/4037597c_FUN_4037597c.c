/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037597c FUN_4037597c */

void FUN_4037597c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar2 = DAT_600c4064;
  memw();
  uVar1 = DAT_600c4004;
  FUN_40391120(1,2);
  memw();
  uVar3 = DAT_600c4064;
  memw();
  DAT_600c4064 = ((uVar2 ^ 0xffffffff) & 1) * 2 & uVar3 ^ uVar3;
  memw();
  uVar2 = DAT_600c4004;
  memw();
  DAT_600c4004 = (uVar1 >> 1 & 1 ^ 1) & uVar2 ^ uVar2;
  FUN_40391148(1,2);
  return;
}
