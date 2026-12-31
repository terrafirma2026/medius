/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420214c0 FUN_420214c0 */

void FUN_420214c0(uint param_1,undefined4 param_2,char param_3)

{
  int iVar1;

  do {
    memw();
    iVar1 = DAT_6003b018;
  } while (iVar1 != 0);
  memw();
  DAT_6003b00c = param_2;
  memw();
  DR_REG_SHA_BASE = param_1;
  if (param_3 == '\0') {
    memw();
    DAT_6003b020 = 1;
  }
  else {
    memw();
    DAT_6003b01c = 1;
  }
  return;
}
