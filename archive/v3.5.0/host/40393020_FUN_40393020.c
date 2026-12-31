/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393020 FUN_40393020 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40393020(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;

  uVar5 = param_1[4];
  uVar1 = uVar5 & 0xffff;
  param_2 = param_2 & 1;
  if (uVar1 == 3) {
    if ((param_1[7] & 2) == 0) {
      uVar4 = *PTR_DAT_3fcb0934;
    }
    else {
      uVar4 = *PTR_DAT_3fcb0930;
    }
    if (param_2 == 0) {
      uVar2 = 0xbb;
      uVar3 = 0x18;
    }
    else {
      uVar2 = 0xbc;
      uVar3 = 0x20;
    }
  }
  else {
    if ((uVar5 >> 2 & 0x3fff) == 0) {
      if (uVar1 == 1) {
        if ((param_1[7] & 2) == 0) {
          uVar4 = PTR_DAT_3fcb0934[4];
        }
        else {
          uVar4 = PTR_DAT_3fcb0930[4];
        }
        if (param_2 == 0) {
          uVar2 = 0xb;
          uVar3 = 0x18;
        }
        else {
          uVar2 = 0xc;
          uVar3 = 0x20;
        }
      }
      else if (uVar1 == 2) {
        if ((param_1[7] & 2) == 0) {
          uVar4 = PTR_DAT_3fcb0934[3];
        }
        else {
          uVar4 = PTR_DAT_3fcb0930[3];
        }
        if (param_2 == 0) {
          uVar2 = 0x3b;
          uVar3 = 0x18;
        }
        else {
          uVar2 = 0x3c;
          uVar3 = 0x20;
        }
      }
      else {
        if ((param_1[7] & 2) == 0) {
          uVar4 = PTR_DAT_3fcb0934[5];
        }
        else {
          uVar4 = PTR_DAT_3fcb0930[5];
        }
        if (param_2 == 0) {
          uVar2 = 3;
          uVar3 = 0x18;
        }
        else {
          uVar2 = 0x13;
          uVar3 = 0x20;
        }
      }
      goto LAB_40393154;
    }
    if (uVar1 == 4) {
      if ((param_1[7] & 2) == 0) {
        uVar4 = PTR_DAT_3fcb0934[2];
      }
      else {
        uVar4 = PTR_DAT_3fcb0930[2];
      }
      if (param_2 == 0) {
        uVar2 = 0x6b;
        uVar3 = 0x18;
      }
      else {
        uVar2 = 0x6c;
        uVar3 = 0x20;
      }
      goto LAB_40393154;
    }
    if (uVar1 != 5) {
      return 0x6003;
    }
    if ((param_1[7] & 2) == 0) {
      uVar4 = PTR_DAT_3fcb0934[1];
    }
    else {
      uVar4 = PTR_DAT_3fcb0930[1];
    }
    if (param_2 == 0) {
      uVar2 = 0xeb;
      uVar3 = 0x18;
    }
    else {
      uVar2 = 0xec;
      uVar3 = 0x20;
    }
  }
  uVar5 = uVar5 | 0x80000000;
LAB_40393154:
  uVar2 = (**(code **)(*(int *)*param_1 + 0x3c))((int *)*param_1,uVar2,uVar3,uVar4,uVar5);
  return uVar2;
}
