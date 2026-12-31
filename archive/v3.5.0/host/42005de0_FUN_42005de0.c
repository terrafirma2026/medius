/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005de0 FUN_42005de0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42005de0(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = param_2 & 2;
  uVar5 = param_2 & 4;
  if (param_1 == 0x40) {
    memw();
    uVar5 = DAT_600c1100;
    uVar1 = param_2 & 1;
    if (uVar4 != 0) {
      uVar1 = param_2 & 1 | 2;
    }
    memw();
    DAT_600c1100 = uVar1 << 4 | uVar5 & 0xffffffcf;
  }
  else if (param_1 < 0x41) {
    if (param_1 == 8) {
      uVar1 = param_2 & 1;
      if (uVar4 != 0) {
        uVar1 = param_2 & 1 | 2;
      }
      memw();
      uVar4 = DAT_600c10e0;
      if (uVar5 != 0) {
        uVar1 = uVar1 | 4;
      }
      memw();
      DAT_600c10e0 = uVar1 << 9 | uVar4 & 0xfffff1ff;
    }
    else if (param_1 < 9) {
      if (param_1 == 2) {
        uVar1 = param_2 & 1;
        if (uVar4 != 0) {
          uVar1 = param_2 & 1 | 2;
        }
        memw();
        uVar4 = DAT_600c10e0;
        if (uVar5 != 0) {
          uVar1 = uVar1 | 4;
        }
        memw();
        DAT_600c10e0 = uVar1 << 3 | uVar4 & 0xffffffc7;
      }
      else if (param_1 == 4) {
        uVar1 = param_2 & 1;
        if (uVar4 != 0) {
          uVar1 = param_2 & 1 | 2;
        }
        memw();
        uVar4 = DAT_600c10e0;
        if (uVar5 != 0) {
          uVar1 = uVar1 | 4;
        }
        memw();
        DAT_600c10e0 = uVar1 << 6 | uVar4 & 0xfffffe3f;
      }
      else {
        if (param_1 != 1) {
          return 0x106;
        }
        uVar1 = param_2 & 1;
        if (uVar4 != 0) {
          uVar1 = param_2 & 1 | 2;
        }
        memw();
        uVar4 = DAT_600c10e0;
        if (uVar5 != 0) {
          uVar1 = uVar1 | 4;
        }
        memw();
        DAT_600c10e0 = uVar4 & 0xfffffff8 | uVar1;
      }
    }
    else if (param_1 == 0x10) {
      memw();
      uVar5 = DAT_600c1100;
      uVar1 = param_2 & 1;
      if (uVar4 != 0) {
        uVar1 = param_2 & 1 | 2;
      }
      memw();
      DAT_600c1100 = uVar5 & 0xfffffffc | uVar1;
    }
    else {
      if (param_1 != 0x20) {
        return 0x106;
      }
      memw();
      uVar5 = DAT_600c1100;
      uVar1 = param_2 & 1;
      if (uVar4 != 0) {
        uVar1 = param_2 & 1 | 2;
      }
      memw();
      DAT_600c1100 = uVar1 << 2 | uVar5 & 0xfffffff3;
    }
  }
  else {
    if (param_1 == 0x200) {
      if (DAT_3fca4d80 == 0) {
        return 0xd008;
      }
      if (param_3 != DAT_3fca4d84) {
        if (DAT_3fca4d80 == 1) {
          return 0xd008;
        }
        if (param_3 != DAT_3fca4d88) {
          return 0xd008;
        }
      }
      uVar3 = 7;
      if (param_3 < 2) {
        puVar2 = &DAT_600c114c;
        if (param_3 != 0) {
          puVar2 = &DAT_600c11f8;
        }
        memw();
        uVar4 = (uint)(uVar4 != 0) | (param_2 & 1) * 2;
        memw();
        *puVar2 = *puVar2 & 0xffffffc7;
        memw();
        if (uVar5 != 0) {
          uVar4 = uVar4 | 4;
        }
        memw();
        *puVar2 = (uVar4 << 3 ^ *puVar2) & 0x38 ^ *puVar2;
        uVar3 = 0;
      }
LAB_4200606c:
      uVar3 = FUN_42007530(uVar3);
      return uVar3;
    }
    if (param_1 < 0x201) {
      if (param_1 != 0x80) {
        if (param_1 != 0x100) {
          return 0x106;
        }
        if (DAT_3fca4d80 == 0) {
          return 0xd008;
        }
        if (param_3 != DAT_3fca4d84) {
          if (DAT_3fca4d80 == 1) {
            return 0xd008;
          }
          if (param_3 != DAT_3fca4d88) {
            return 0xd008;
          }
        }
        uVar3 = 7;
        if (param_3 < 2) {
          puVar2 = &DAT_600c114c;
          if (param_3 != 0) {
            puVar2 = &DAT_600c11f8;
          }
          memw();
          uVar4 = (uint)(uVar4 != 0) | (param_2 & 1) * 2;
          memw();
          *puVar2 = *puVar2 & 0xfffffff8;
          memw();
          if (uVar5 != 0) {
            uVar4 = uVar4 | 4;
          }
          memw();
          *puVar2 = (*puVar2 ^ uVar4) & 7 ^ *puVar2;
          uVar3 = 0;
        }
        goto LAB_4200606c;
      }
      memw();
      uVar5 = DAT_600c1100;
      uVar1 = param_2 & 1;
      if (uVar4 != 0) {
        uVar1 = param_2 & 1 | 2;
      }
      memw();
      DAT_600c1100 = uVar1 << 6 | uVar5 & 0xffffff3f;
    }
    else if (param_1 == 0x400) {
      uVar1 = param_2 & 1;
      if (uVar4 != 0) {
        uVar1 = param_2 & 1 | 2;
      }
      memw();
      uVar4 = DAT_600c10e0;
      if (uVar5 != 0) {
        uVar1 = uVar1 | 4;
      }
      memw();
      DAT_600c10e0 = uVar1 << 0xc | uVar4 & 0xffff8fff;
    }
    else {
      if (param_1 != 0x800) {
        return 0x106;
      }
      uVar1 = param_2 & 1;
      if (uVar4 != 0) {
        uVar1 = param_2 & 1 | 2;
      }
      memw();
      uVar4 = DAT_600c10e0;
      if (uVar5 != 0) {
        uVar1 = uVar1 | 4;
      }
      memw();
      DAT_600c10e0 = uVar1 << 0xf | uVar4 & 0xfffc7fff;
    }
  }
  return 0;
}
