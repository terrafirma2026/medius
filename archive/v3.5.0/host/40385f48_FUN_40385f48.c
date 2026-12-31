/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385f48 FUN_40385f48 */

void FUN_40385f48(undefined4 param_1)

{
  uint uVar1;

  FUN_400018fc(param_1);
  do {
    memw();
    uVar1 = DAT_600c4130;
  } while ((uVar1 >> 0xc & 0xfff) != 1);
  return;
}
