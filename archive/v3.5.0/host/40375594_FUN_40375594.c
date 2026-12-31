/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375594 FUN_40375594 */

void FUN_40375594(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar2 = DAT_600c4064;
  memw();
  uVar1 = DAT_600c4004;
  FUN_40389448(1,2);
  memw();
  uVar3 = DAT_600c4064;
  memw();
  DAT_600c4064 = ((uVar2 ^ 0xffffffff) & 1) * 2 & uVar3 ^ uVar3;
  memw();
  uVar2 = DAT_600c4004;
  memw();
  DAT_600c4004 = (uVar1 >> 1 & 1 ^ 1) & uVar2 ^ uVar2;
  FUN_40389470(1,2);
  return;
}
