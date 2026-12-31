/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006308 FUN_42006308 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42006308(int param_1,int param_2)

{
  undefined4 uVar1;

  if (DAT_3fca4d80 == 0) {
    return 0xd008;
  }
  if (param_2 != DAT_3fca4d84) {
    if (DAT_3fca4d80 == 1) {
      return 0xd008;
    }
    if (param_2 != DAT_3fca4d88) {
      return 0xd008;
    }
  }
  if (param_1 == 2) {
    if (param_2 == 0) {
      memw();
      DAT_600c1104 = 1;
    }
    else {
      if (param_2 != 1) goto LAB_4200637d;
      memw();
      DAT_600c1114 = 1;
    }
  }
  else if (param_1 == 4) {
    if (param_2 == 0) {
      memw();
      DAT_600c119c = 1;
    }
    else {
      if (param_2 != 1) goto LAB_4200637d;
      memw();
      DAT_600c1248 = 1;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_2 == 0) {
      memw();
      DAT_600c10e4 = 1;
    }
    else {
      if (param_2 != 1) {
LAB_4200637d:
        uVar1 = 7;
        goto LAB_4200639f;
      }
      memw();
      DAT_600c10f0 = 1;
    }
  }
  uVar1 = 0;
LAB_4200639f:
  uVar1 = FUN_42007530(uVar1);
  return uVar1;
}
