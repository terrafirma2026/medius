/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385f08 FUN_40385f08 */

undefined4 FUN_40385f08(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = FUN_400018b4();
  do {
    memw();
    uVar1 = DAT_600c4130;
  } while ((uVar1 >> 0xc & 0xfff) != 1);
  return uVar2;
}
