/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403893bc FUN_403893bc */

void FUN_403893bc(void)

{
  undefined4 uVar1;
  uint uVar2;

  FUN_40389380();
  uVar2 = (uint)DAT_3fcb13b5;
  FUN_40001878((uint)DAT_3fcb13b4 << 2);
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
