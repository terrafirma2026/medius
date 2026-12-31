/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ada8 FUN_4201ada8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201ada8(char param_1,undefined1 param_2)

{
  if (param_1 == '\x02') {
    memw();
    DAT_3fcd4f0c = 1;
    memw();
    memw();
    DAT_3fcd4f10 = 1;
    DAT_3fcd4f08 = param_2;
  }
  else if (param_1 == '\x03') {
    memw();
    DAT_3fcd4f0c = 2;
    memw();
    memw();
    DAT_3fcd4f10 = 1;
    DAT_3fcd4f08 = param_2;
  }
  else if (param_1 == '\x01') {
    memw();
    DAT_3fcd4f0c = 0;
    memw();
    DAT_3fcd4f08 = 0;
    memw();
    DAT_3fcd4f10 = 1;
  }
  else {
    memw();
    DAT_3fcd4f10 = 0;
  }
  return;
}
