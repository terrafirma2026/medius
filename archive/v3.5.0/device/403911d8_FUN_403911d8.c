/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403911d8 FUN_403911d8 */

uint FUN_403911d8(undefined4 param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    memw();
    uVar1 = DR_REG_EXTMEM_BASE;
  }
  else {
    if (param_2 != 1) {
      memw();
      uVar1 = DR_REG_EXTMEM_BASE;
      if ((uVar1 & 1) == 0) {
        return uVar1 & 1;
      }
    }
    memw();
    uVar1 = DAT_600c4060;
  }
  return uVar1 & 1;
}
