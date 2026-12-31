/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f228 FUN_4202f228 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202f228(byte *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;

  bVar1 = param_1[1];
  if ((*param_1 & 0x60) == 0x20) {
    if ((param_3 & param_2 == 1) == 0) {
      return param_3 & param_2 == 1;
    }
    return (uint)((bVar1 & 0xf6) == 2);
  }
  if ((*param_1 & 0x60) != 0 || 2 < param_2) {
    return 0;
  }
  uVar2 = 0;
  if (bVar1 == 8) {
    if (param_2 != 0) {
      return 0;
    }
    if ((param_3 & 1) == 0) {
      return 0;
    }
    uVar2 = FUN_4203cc0c();
    return (uVar2 ^ 1) & 0xff;
  }
  if (bVar1 < 9) {
    if (bVar1 != 3) {
      if (3 < bVar1) {
        if (bVar1 != 6) {
          return 0;
        }
        if (((uint)(param_2 == 1) & param_3 & 1) == 0) {
          return (uint)(param_2 == 1) & param_3 & 1;
        }
        if ((byte)(param_1[3] - 0x21) < 2) {
          uVar2 = FUN_4203cc60(param_1[4]);
          return (uVar2 ^ 1) & 0xff;
        }
        return 0;
      }
      if (bVar1 == 0) {
        if (param_2 == 0) {
          return param_3 >> 2 & 1;
        }
        if (param_2 != 1) {
          return (uint)((param_3 & 0xb) != 0);
        }
        goto LAB_4202f372;
      }
      if (bVar1 != 1) {
        return 0;
      }
    }
    if (param_2 == 0) {
      if (param_1[2] == 1) {
        uVar2 = param_3 >> 2 & 1;
      }
    }
    else if ((param_2 == 2) && (param_1[2] == 0)) {
      uVar2 = (uint)((param_3 & 0xb) != 0);
    }
  }
  else {
    if (bVar1 == 0xb) {
      if (param_2 == 1) {
        return (uint)((param_3 & 0x13) != 0);
      }
      return 0;
    }
    if (bVar1 < 0xc) {
      if (bVar1 == 9) {
        if (param_2 == 0) {
          return param_3 >> 4 & 1;
        }
        return 0;
      }
      if (param_2 != 1) {
        return 0;
      }
      if ((param_3 & 3) == 0) {
        return 0;
      }
      uVar2 = FUN_4203cc24(param_1[4]);
      return (uVar2 ^ 1) & 0xff;
    }
    if (bVar1 != 0xc) {
      return 0;
    }
    if (param_2 != 2) {
      param_3 = 0;
    }
LAB_4202f372:
    uVar2 = param_3 & 1;
  }
  return uVar2;
}
