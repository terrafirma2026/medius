/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029c84 FUN_42029c84 */

uint FUN_42029c84(uint param_1,uint param_2)

{
  if ((param_1 == 0) || (param_1 < param_2)) {
    FUN_40396858(0,0,0,0);
  }
  else {
    param_1 = FUN_42029d74(param_1,0,2);
    if (param_1 != 0) {
      memw();
      *(uint *)(param_1 + 0x38) = param_2;
    }
  }
  return param_1;
}
