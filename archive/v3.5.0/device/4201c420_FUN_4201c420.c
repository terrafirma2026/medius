/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c420 FUN_4201c420 */

void FUN_4201c420(uint param_1,undefined4 *param_2,int param_3,char param_4)

{
  uint uVar1;
  int iVar2;

  do {
    memw();
    iVar2 = DAT_6003b018;
  } while (iVar2 != 0);
  if (param_3 != 0) {
    uVar1 = param_3 * 4 - 4U >> 2;
    iVar2 = (int)&DAT_6003b080 - (int)param_2;
    while( true ) {
      memw();
      *(undefined4 *)(iVar2 + (int)param_2) = *param_2;
      param_2 = param_2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    }
  }
  memw();
  DR_REG_SHA_BASE = param_1;
  if (param_4 == '\0') {
    memw();
    DAT_6003b014 = 1;
  }
  else {
    memw();
    DAT_6003b010 = 1;
  }
  return;
}
