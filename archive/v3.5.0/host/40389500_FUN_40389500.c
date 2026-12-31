/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389500 FUN_40389500 */

uint FUN_40389500(undefined4 param_1,int param_2)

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
