/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007d90 FUN_42007d90 */

/* WARNING: Type propagation algorithm not settling */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42007d90(uint param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 == (uint *)0x0) {
    return 0x102;
  }
  if (param_1 == 0x40) {
    memw();
    uVar3 = DAT_600c1100;
    *param_2 = 0;
    uVar4 = uVar3 >> 5;
    uVar3 = uVar3 & 0x10;
  }
  else {
    if (0x40 < param_1) {
      if (param_1 == 0x200) {
        if (DAT_3fcb11a0 == 0) {
          return 0xd008;
        }
        if (param_3 != DAT_3fcb11a4) {
          if (DAT_3fcb11a0 == 1) {
            return 0xd008;
          }
          if (param_3 != DAT_3fcb11a8) {
            return 0xd008;
          }
        }
        if (1 < param_3) {
LAB_42007f2f:
          iVar1 = FUN_420091ec(7);
          if (iVar1 == 0) {
            *param_2 = 0;
            return 0;
          }
          return iVar1;
        }
        if (param_3 == 0) {
          memw();
          uVar3 = DAT_600c114c;
          uVar3 = uVar3 >> 3 & 7;
        }
        else {
          memw();
          uVar3 = DAT_600c11f8;
          uVar3 = uVar3 >> 3 & 7;
        }
      }
      else {
        if (0x200 < param_1) {
          if (param_1 == 0x400) {
            memw();
            uVar4 = DAT_600c10e0;
            uVar3 = uVar4 >> 0xc & 1;
            uVar2 = uVar4 >> 0xd & 1;
            uVar4 = uVar4 >> 0xe & 1;
          }
          else {
            if (param_1 != 0x800) {
              return 0xd001;
            }
            memw();
            uVar4 = DAT_600c10e0;
            uVar3 = uVar4 >> 0xf & 1;
            uVar2 = uVar4 >> 0x10 & 1;
            uVar4 = uVar4 >> 0x11 & 1;
          }
          goto code_r0x42007f6f;
        }
        if (param_1 == 0x80) {
          memw();
          uVar3 = DAT_600c1100;
          *param_2 = 0;
          uVar4 = uVar3 >> 7;
          uVar3 = uVar3 & 0x40;
          goto joined_r0x42007eb8;
        }
        if (param_1 != 0x100) {
          return 0xd001;
        }
        if (DAT_3fcb11a0 == 0) {
          return 0xd008;
        }
        if (param_3 != DAT_3fcb11a4) {
          if (DAT_3fcb11a0 == 1) {
            return 0xd008;
          }
          if (param_3 != DAT_3fcb11a8) {
            return 0xd008;
          }
        }
        if (1 < param_3) goto LAB_42007f2f;
        if (param_3 == 0) {
          memw();
          uVar3 = DAT_600c114c;
          uVar3 = uVar3 & 7;
        }
        else {
          memw();
          uVar3 = DAT_600c11f8;
          uVar3 = uVar3 >> 6 & 7;
        }
      }
      iVar1 = FUN_420091ec(0);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar3 & 1;
      uVar4 = uVar3 >> 2;
      uVar3 = uVar3 & 2;
code_r0x42007f6f:
      uVar3 = uVar2 * 2 | (uint)(uVar3 != 0);
      if (uVar4 != 0) {
        uVar3 = uVar3 | 4;
      }
      *param_2 = uVar3;
      return 0;
    }
    if (param_1 == 8) {
      memw();
      uVar4 = DAT_600c10e0;
      uVar3 = uVar4 >> 9 & 1;
      uVar2 = uVar4 >> 10 & 1;
      uVar4 = uVar4 >> 0xb & 1;
      goto code_r0x42007f6f;
    }
    if (param_1 < 9) {
      if (param_1 == 2) {
        memw();
        uVar4 = DAT_600c10e0;
        uVar3 = uVar4 >> 3 & 1;
        uVar2 = uVar4 >> 4 & 1;
        uVar4 = uVar4 >> 5 & 1;
      }
      else if (param_1 == 4) {
        memw();
        uVar4 = DAT_600c10e0;
        uVar3 = uVar4 >> 6 & 1;
        uVar2 = uVar4 >> 7 & 1;
        uVar4 = uVar4 >> 8 & 1;
      }
      else {
        if (param_1 != 1) {
          return 0xd001;
        }
        memw();
        uVar4 = DAT_600c10e0;
        uVar3 = uVar4 & 1;
        uVar2 = uVar4 >> 1 & 1;
        uVar4 = uVar4 >> 2 & 1;
      }
      goto code_r0x42007f6f;
    }
    if (param_1 == 0x10) {
      memw();
      uVar3 = DAT_600c1100;
      *param_2 = 0;
      uVar4 = uVar3 & 2;
      uVar3 = uVar3 & 1;
      goto joined_r0x42007eb8;
    }
    if (param_1 != 0x20) {
      return 0xd001;
    }
    memw();
    uVar3 = DAT_600c1100;
    *param_2 = 0;
    uVar4 = uVar3 >> 3;
    uVar3 = uVar3 & 4;
  }
joined_r0x42007eb8:
  uVar4 = (uVar4 & 1) * 2;
joined_r0x42007eb8:
  if (uVar3 == 0) {
    if (uVar4 == 0) {
      return 0;
    }
    *param_2 = 2;
    return 0;
  }
  *param_2 = 1;
  if (uVar4 == 0) {
    return 0;
  }
  *param_2 = 3;
  return 0;
}
