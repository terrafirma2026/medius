/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007a1c FUN_42007a1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42007a1c(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    memw();
    DAT_600c10fc = 1;
    return 0;
  }
  if (param_1 != 4) {
    if (param_1 == 1) {
      memw();
      DAT_600c10d8 = 1;
      return 0;
    }
    return 0xd001;
  }
  if (DAT_3fcb11a0 == 0) {
    return 0xd008;
  }
  if (DAT_3fcb11a4 != param_2) {
    if (DAT_3fcb11a0 == 1) {
      return 0xd008;
    }
    if (param_2 != DAT_3fcb11a8) {
      return 0xd008;
    }
  }
  if (param_2 == 0) {
    memw();
    DAT_600c1124 = 1;
  }
  else {
    uVar1 = 7;
    if (param_2 != 1) goto LAB_42007a8c;
    memw();
    DAT_600c11d0 = 1;
  }
  uVar1 = 0;
LAB_42007a8c:
  uVar1 = FUN_420091ec(uVar1);
  return uVar1;
}
