/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387860 FUN_40387860 */

void FUN_40387860(uint param_1,uint param_2)

{
  if ((param_2 & 0xff) < 0x10) {
    memw();
    *(undefined4 *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + (param_2 & 0xff) * 0x20 + 0xb10) =
         0x20080008;
  }
  return;
}
