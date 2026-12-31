/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420102ac FUN_420102ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420102ac(int param_1,uint param_2,undefined2 *param_3)

{
  param_2 = param_2 & 0xff;
  if ((param_2 < 0x12) && (*(char *)(param_1 + param_2 + 0x4716) != '\0')) {
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = *(undefined2 *)(param_1 + param_2 * 2 + 0x46aa);
    }
    if (param_2 == 10) {
      return param_1 + 0x2c9e;
    }
    if (10 < param_2) {
      if (param_2 == 0xe) {
        return param_1 + 0x288f;
      }
      if (0xe < param_2) {
        if (param_2 == 0x10) {
          return param_1 + 0x44a3;
        }
        if (param_2 == 0x11) {
          return *(int *)(param_1 + 0x46a4);
        }
        return param_1 + 0x44a0;
      }
      if (param_2 == 0xc) {
        return param_1 + 0x449f;
      }
      if (param_2 == 0xd) {
        return param_1 + 0x228f;
      }
      return param_1 + 0x2c9f;
    }
    if (param_2 == 3) {
      return param_1 + 0x2012;
    }
    if (param_2 < 4) {
      if (param_2 == 1) {
        return param_1 + 0x12;
      }
      if (param_2 == 2) {
        return param_1 + 0x812;
      }
      return param_1;
    }
    if (param_2 == 5) {
      return param_1 + 0x2110;
    }
    if (param_2 == 7) {
      return param_1 + 0x218f;
    }
    if (param_2 == 4) {
      return param_1 + 0x2091;
    }
  }
  else if (param_3 != (undefined2 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}
