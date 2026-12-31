/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c474 FUN_4038c474 */

float FUN_4038c474(float param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float in_f1;
  float fVar4;
  float fVar5;
  float local_30;

  if (0x7f7fffff < (int)param_1) {
    return param_1 + param_1;
  }
  if ((int)param_1 < 0x3ed413d7) {
    fVar4 = ABS(param_1);
    if (0x3f7fffff < (uint)fVar4) {
      if (param_1 == -1.0) {
        fVar4 = (float)FUN_42021a50(1);
      }
      else {
        fVar4 = (float)FUN_42021a78(param_1);
      }
      return fVar4;
    }
    if ((uint)fVar4 < 0x31000000) {
      if ((0.0 < param_1 + 33554432.0) && ((uint)fVar4 < 0x24800000)) {
        return param_1;
      }
      return param_1 - param_1 * param_1 * 0.5;
    }
    uVar3 = 1;
    iVar2 = 0;
    local_30 = param_1;
    if (0x416a09e0 < (int)param_1 + 0x416a09e0U) goto LAB_4038c5b8;
LAB_4038c52e:
    fVar4 = param_1 + 1.0;
    iVar2 = ((int)fVar4 >> 0x17) + -0x7f;
    if (iVar2 < 1) {
      param_1 = param_1 - (fVar4 - 1.0);
    }
    else {
      param_1 = 1.0 - (fVar4 - param_1);
    }
    in_f1 = (float)__divsf3(param_1,fVar4);
    param_1 = fVar4;
  }
  else {
    if ((int)param_1 < 0x5a000000) goto LAB_4038c52e;
    iVar2 = ((int)param_1 >> 0x17) + -0x7f;
    in_f1 = 0.0;
  }
  uVar3 = (uint)param_1 & 0x7fffff;
  if (uVar3 < 0x3504f7) {
    local_30 = (float)(uVar3 | 0x3f800000);
  }
  else {
    local_30 = (float)(uVar3 | 0x3f000000);
    iVar2 = iVar2 + 1;
    uVar3 = (int)(0x800000 - uVar3) >> 2;
  }
  local_30 = local_30 - 1.0;
LAB_4038c5b8:
  fVar4 = local_30 * 0.5 * local_30;
  if (uVar3 == 0) {
    if (local_30 == 0.0) {
      if (iVar2 == 0) {
        return 0.0;
      }
      return in_f1 + ((float)iVar2 / 1.0) * 9.058001e-06 + ((float)iVar2 / 1.0) * 0.6931381;
    }
    fVar4 = (1.0 - local_30 * 0.6666667) * fVar4;
    if (iVar2 != 0) {
      return (0.0 - ((fVar4 - (in_f1 + ((float)iVar2 / 1.0) * 9.058001e-06)) - local_30)) +
             ((float)iVar2 / 1.0) * 0.6931381;
    }
  }
  else {
    fVar1 = (float)__divsf3(local_30,local_30 + 2.0);
    fVar5 = fVar1 * fVar1;
    fVar1 = fVar1 * (fVar4 + ((((((fVar5 * 0.14798199 + 0.15313838) * fVar5 + 0.18183573) * fVar5 +
                                0.22222199) * fVar5 + 0.2857143) * fVar5 + 0.4) * fVar5 + 0.6666667)
                             * fVar5);
    if (iVar2 != 0) {
      return (0.0 - ((fVar4 - (in_f1 + ((float)iVar2 / 1.0) * 9.058001e-06 + fVar1)) - local_30)) +
             ((float)iVar2 / 1.0) * 0.6931381;
    }
    fVar4 = fVar4 - fVar1;
  }
  return local_30 - fVar4;
}
