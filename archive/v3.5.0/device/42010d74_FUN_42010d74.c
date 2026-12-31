/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010d74 FUN_42010d74 */

void FUN_42010d74(char param_1,undefined1 param_2)

{
  if (param_1 == '\x02') {
    memw();
    DAT_3fcd7ba0 = 1;
    memw();
    memw();
    DAT_3fcd7ba4 = 1;
    DAT_3fcd7b9c = param_2;
  }
  else if (param_1 == '\x03') {
    memw();
    DAT_3fcd7ba0 = 2;
    memw();
    memw();
    DAT_3fcd7ba4 = 1;
    DAT_3fcd7b9c = param_2;
  }
  else if (param_1 == '\x01') {
    memw();
    DAT_3fcd7ba0 = 0;
    memw();
    DAT_3fcd7b9c = 0;
    memw();
    DAT_3fcd7ba4 = 1;
  }
  else {
    memw();
    DAT_3fcd7ba4 = 0;
  }
  return;
}
