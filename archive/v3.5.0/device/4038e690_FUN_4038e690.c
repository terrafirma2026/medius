/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e690 FUN_4038e690 */

void FUN_4038e690(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  DAT_600c402c = param_1;
  DAT_600c4030 = param_2;
  memw();
  uVar1 = DAT_600c4150;
  DAT_600c4150 = uVar1 & 0xfffffffd | 1;
  do {
    uVar1 = DAT_600c4150;
    memw();
  } while ((uVar1 & 4) == 0);
  uVar1 = DAT_600c4028;
  DAT_600c4028 = uVar1 | 2;
  do {
    uVar1 = DAT_600c4028;
    memw();
  } while ((uVar1 & 8) == 0);
  uVar1 = DAT_600c4150;
  DAT_600c4150 = uVar1 & 0xfffffffe;
  do {
    uVar1 = DAT_600c4150;
    memw();
  } while ((uVar1 & 4) != 0);
  return;
}
