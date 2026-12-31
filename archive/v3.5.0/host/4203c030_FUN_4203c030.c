/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c030 FUN_4203c030 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203c030(undefined4 param_1,int param_2)

{
  memw();
  DAT_3fcb28fe = 1;
  if (param_2 != 0) {
    memw();
    DAT_3fcb28f8 = 1;
  }
  memw();
  if (((DAT_3fcbadc4 == '\0') && (memw(), DAT_3fcbade8 == '\0')) && (memw(), DAT_3fcbadd2 == '\0'))
  {
    memw();
    if ((DAT_3fcbae46 == '\0') && (DAT_3fcbaddc != 0)) {
      FUN_4203b08c("%s; the device is enumerated again",param_1);
      FUN_42037554(param_2);
    }
    else {
      memw();
      DAT_3fcb28fd = 1;
      FUN_4203b08c("%s; the device is enumerated again after the update",param_1);
    }
  }
  return;
}
