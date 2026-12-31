/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e588 FUN_4038e588 */

undefined4 FUN_4038e588(void)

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
