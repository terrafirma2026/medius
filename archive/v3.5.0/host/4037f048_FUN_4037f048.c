/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f048 FUN_4037f048 */

void FUN_4037f048(float *param_1,undefined4 param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar2 = *param_1 * 0.2;
  fVar4 = param_1[2] * 0.2;
  fVar3 = param_1[4] * 0.2;
  fVar1 = fVar2 + 0.0;
  if ((param_3 == 3) && (param_4 == 0)) {
    *param_5 = fVar3 + fVar4 + fVar2 + fVar1 + fVar2;
    fVar1 = param_1[1] * 0.2;
    fVar1 = param_1[5] * 0.2 + param_1[3] * 0.2 + fVar1 + fVar1 + 0.0 + fVar1;
  }
  else {
    if ((param_3 == 4) && (param_4 == 0)) {
      fVar1 = fVar1 + fVar2 + fVar4 + fVar3 + param_1[6] * 0.2;
    }
    else {
      fVar1 = param_1[8] * 0.2 + fVar1 + fVar4 + fVar3 + param_1[6] * 0.2;
    }
    *param_5 = fVar1;
    fVar1 = param_1[1] * 0.2 + 0.0;
    if ((param_3 == 4) && (param_4 == 0)) {
      fVar1 = param_1[5] * 0.2 + param_1[3] * 0.2 + fVar1 + param_1[1] * 0.2 + param_1[7] * 0.2;
    }
    else {
      fVar1 = param_1[9] * 0.2 + param_1[5] * 0.2 + param_1[3] * 0.2 + fVar1 + param_1[7] * 0.2;
    }
  }
  param_5[1] = fVar1;
  return;
}
