/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021744 FUN_42021744 */

float FUN_42021744(float param_1)

{
  uint uVar1;
  float fVar2;
  float in_f0;
  float fVar3;
  float fVar4;
  float local_30;

  fVar2 = ABS(param_1);
  if ((uint)fVar2 < 0x4195b844) {
    if ((uint)fVar2 < 0x3eb17219) {
      uVar1 = 0;
      local_30 = param_1;
      if ((uint)fVar2 < 0x33000000) {
        return param_1 - ((param_1 + 1e+30) - (param_1 + 1e+30));
      }
      goto LAB_42021874;
    }
    if (0x3f851591 < (uint)fVar2) {
      fVar2 = -0.5;
      if (-1 < (int)param_1) goto LAB_4202181c;
      goto LAB_42021822;
    }
    if ((int)param_1 < 0) {
      param_1 = param_1 + 0.6931381;
      fVar2 = -9.058001e-06;
      uVar1 = 0xffffffff;
    }
    else {
      param_1 = param_1 - 0.6931381;
      fVar2 = 9.058001e-06;
      uVar1 = 1;
    }
  }
  else {
    if (0x7f800000 < (uint)fVar2) {
      return param_1 + param_1;
    }
    if (fVar2 == INFINITY) {
      if ((int)param_1 < 0) {
        return -1.0;
      }
      return param_1;
    }
    if ((int)param_1 < 0) {
LAB_42021794:
      if (param_1 + 1e-30 < 0.0) {
        return -1.0;
      }
      fVar2 = -0.5;
    }
    else {
      if (0x42b17217 < (uint)fVar2) {
        fVar2 = (float)FUN_42021a3c(0);
        return fVar2;
      }
      if ((int)param_1 < 0) goto LAB_42021794;
LAB_4202181c:
      fVar2 = 0.5;
    }
LAB_42021822:
    fVar2 = (fVar2 + param_1 * 1.442695) * 1.0;
    if (2.1474836e+09 <= fVar2) {
      uVar1 = 0x7fffffff;
    }
    else if (fVar2 <= -2.1474836e+09) {
      uVar1 = 0x80000000;
    }
    else {
      uVar1 = (uint)fVar2;
    }
    param_1 = param_1 - ((float)(int)uVar1 / 1.0) * 0.6931381;
    fVar2 = ((float)(int)uVar1 / 1.0) * 9.058001e-06;
  }
  local_30 = param_1 - fVar2;
  in_f0 = (param_1 - local_30) - fVar2;
LAB_42021874:
  fVar3 = local_30 * local_30 * 0.5;
  fVar4 = ((((fVar3 * -2.0109921e-07 + 4.0082177e-06) * fVar3 + -7.9365076e-05) * fVar3 +
           0.0015873016) * fVar3 + -0.033333335) * fVar3 + 1.0;
  fVar2 = 3.0 - local_30 * 0.5 * fVar4;
  fVar2 = (float)__divsf3(fVar4 - fVar2,6.0 - local_30 * fVar2);
  if (uVar1 == 0) {
    local_30 = local_30 - ((0.0 - fVar3) + local_30 * fVar2 * fVar3);
  }
  else {
    fVar3 = ((0.0 - in_f0) + (fVar2 * fVar3 - in_f0) * local_30) - fVar3;
    if (uVar1 == 0xffffffff) {
      return (local_30 - fVar3) * 0.5 + -0.5;
    }
    if (uVar1 == 1) {
      if (-0.25 <= local_30) {
        return (local_30 - fVar3) * 2.0 + 1.0;
      }
      local_30 = (fVar3 - (local_30 + 0.5)) * -2.0;
    }
    else {
      if (uVar1 + 1 < 0x3a) {
        if ((int)uVar1 < 0x17) {
          fVar2 = (float)(0x3f800000 - (0x1000000 >> (uVar1 & 0x1f))) - (fVar3 - local_30);
        }
        else {
          fVar2 = (local_30 - (fVar3 + (float)((uVar1 - 0x7f) * -0x800000))) + 1.0;
        }
        return (float)(uVar1 * 0x800000 + (int)fVar2);
      }
      local_30 = (float)(uVar1 * 0x800000 + (int)(1.0 - (fVar3 - local_30))) - 1.0;
    }
  }
  return local_30;
}
