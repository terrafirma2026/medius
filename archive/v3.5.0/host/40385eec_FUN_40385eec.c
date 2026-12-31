/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385eec FUN_40385eec */

undefined4 FUN_40385eec(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = FUN_4000189c();
  do {
    memw();
    uVar1 = DAT_600c4130;
  } while ((uVar1 & 0xfff) != 1);
  return uVar2;
}
