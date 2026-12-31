/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391094 FUN_40391094 */

void FUN_40391094(void)

{
  undefined4 uVar1;
  uint uVar2;

  FUN_40391058();
  uVar2 = (uint)DAT_3fcc22b9;
  FUN_40001878((uint)DAT_3fcc22b8 << 2);
  FUN_40001890(uVar2 << 2);
  memw();
  uVar1 = DAT_600c4064;
  memw();
  DAT_600c4064 = uVar1;
  memw();
  uVar2 = DAT_600c4004;
  memw();
  DAT_600c4004 = uVar2 & 0xfffffffd;
  memw();
  uVar2 = DAT_600c4064;
  memw();
  DAT_600c4064 = uVar2 & 0xfffffffe;
  memw();
  uVar1 = DAT_600c4004;
  memw();
  DAT_600c4004 = uVar1;
  memw();
  uVar1 = DAT_600c4064;
  memw();
  DAT_600c4064 = uVar1;
  memw();
  uVar2 = DAT_600c4004;
  memw();
  DAT_600c4004 = uVar2 & 0xfffffffe;
  memw();
  uVar2 = DAT_600c4064;
  memw();
  DAT_600c4064 = uVar2 & 0xfffffffd;
  memw();
  uVar1 = DAT_600c4004;
  memw();
  DAT_600c4004 = uVar1;
  return;
}
