/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a438 FUN_4201a438 */

void FUN_4201a438(code *param_1,undefined4 param_2)

{
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  int iStack_24;

  memw();
  uStack_28 = 0;
  memw();
  iStack_24 = DAT_3fcb12a0;
  uStack_2c = 6;
  uStack_26 = 0;
  (*param_1)(&uStack_2c,7,param_2);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
