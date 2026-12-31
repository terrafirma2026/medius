/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037554 FUN_42037554 */

void FUN_42037554(int param_1)

{
  undefined8 uVar1;

  memw();
  DAT_3fcb28fd = 0;
  memw();
  DAT_3fcbadc4 = 1;
  memw();
  DAT_3fcbade9 = DAT_3fcb80b3;
  uVar1 = FUN_40377140();
  DAT_3fcbade0 = __divdi3((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000,0);
  memw();
  if (param_1 != 0) {
    memw();
    DAT_3fcb28f8 = 1;
  }
  DAT_3fcbade6 = DAT_3fcbadd8;
  DAT_3fcbade4 = DAT_3fcbadd6;
  FUN_40386324(DAT_3fcbaddc,0,0);
  return;
}
