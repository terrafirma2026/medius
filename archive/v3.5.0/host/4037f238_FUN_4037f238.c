/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f238 FUN_4037f238 */

undefined4 FUN_4037f238(float *param_1,float param_2,float param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_2c [8];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if ((param_1 != (float *)0x0) && (param_4 != (undefined4 *)0x0 && param_1 != (float *)0x0)) {
    uVar1 = 0;
    if (*(char *)((int)param_1 + 0xa2) != '\0') goto LAB_4037f593;
    fVar2 = (float)((int)param_1[0x3c] + 1);
    fVar4 = (float)((int)param_1[0x3d] + (uint)(fVar2 == 0.0));
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      fVar5 = param_1[0x3e];
      param_1[0x3a] = param_1[0x38];
      param_1[0x38] = param_1[0x36];
      param_1[0x36] = param_1[0x34];
      fVar3 = param_1[0x37];
      fVar10 = param_1[0x35];
      fVar12 = param_1[0x33];
      fVar11 = param_1[0x31];
      fVar6 = param_1[0x32];
      fVar9 = param_1[0x2f];
      fVar8 = param_1[0x2d];
      fVar7 = param_1[0x2b];
      param_1[0x32] = param_1[0x30];
      param_1[0x3c] = fVar2;
      param_1[0x30] = param_1[0x2e];
      param_1[0x3d] = fVar4;
      param_1[0x3e] = (float)((int)fVar5 + 1);
      param_1[0x3f] = (float)((int)param_1[0x3f] + (uint)((float)((int)fVar5 + 1) == 0.0));
      param_1[0x39] = fVar3;
      param_1[0x37] = fVar10;
      param_1[0x35] = fVar12;
      param_1[0x33] = fVar11;
      param_1[0x34] = fVar6;
      param_1[0x31] = fVar9;
      param_1[0x2f] = fVar8;
      param_1[0x2d] = fVar7;
      fVar4 = param_1[0x2c];
      fVar5 = param_1[0x29];
      fVar2 = param_1[0x3b];
      param_1[0x2c] = param_1[0x2a];
      param_1[0x2e] = fVar4;
      param_1[0x2b] = fVar5;
      param_1[0x29] = param_2;
      param_1[0x2a] = param_3;
      if ((uint)fVar2 < 9) {
        fVar2 = (float)((int)fVar2 + 1);
        param_1[0x3b] = fVar2;
        fVar4 = param_2 * 9.0 + 0.0;
        if (fVar2 != 1.4013e-45) {
          fVar4 = fVar5 * 8.0 + fVar4;
          if (fVar2 != 2.8026e-45) goto LAB_4037f35b;
          goto LAB_4037f431;
        }
        uVar1 = __divsf3(fVar4,0x42340000);
        *param_4 = uVar1;
        fVar4 = param_1[0x2a] * 9.0 + 0.0;
      }
      else {
        fVar4 = fVar5 * 8.0 + param_2 * 9.0 + 0.0;
LAB_4037f35b:
        fVar4 = fVar4 + fVar7 * 7.0;
        if (((((fVar2 == 4.2039e-45) || (fVar4 = fVar4 + fVar8 * 6.0, fVar2 == 5.60519e-45)) ||
             (fVar4 = fVar4 + fVar9 * 5.0, fVar2 == 7.00649e-45)) ||
            ((fVar4 = fVar4 + fVar11 * 4.0, fVar2 == 8.40779e-45 ||
             (fVar4 = fVar4 + fVar12 * 3.0, fVar2 == 9.80909e-45)))) ||
           (fVar4 = fVar4 + fVar10 + fVar10, fVar2 == 1.12104e-44)) {
LAB_4037f431:
          uVar1 = __divsf3(fVar4,0x42340000);
          *param_4 = uVar1;
          fVar4 = param_1[0x2c] * 8.0 + param_1[0x2a] * 9.0 + 0.0;
          if ((fVar2 == 2.8026e-45) || (fVar4 = fVar4 + param_1[0x2e] * 7.0, fVar2 == 4.2039e-45))
          goto LAB_4037f4d2;
        }
        else {
          uVar1 = __divsf3(fVar4 + fVar3,0x42340000);
          *param_4 = uVar1;
          fVar4 = param_1[0x2e] * 7.0 + param_1[0x2c] * 8.0 + param_1[0x2a] * 9.0 + 0.0;
        }
        fVar4 = fVar4 + param_1[0x30] * 6.0;
        if ((((fVar2 != 5.60519e-45) && (fVar4 = fVar4 + param_1[0x32] * 5.0, fVar2 != 7.00649e-45))
            && (fVar4 = fVar4 + param_1[0x34] * 4.0, fVar2 != 8.40779e-45)) &&
           ((fVar4 = fVar4 + param_1[0x36] * 3.0, fVar2 != 9.80909e-45 &&
            (fVar4 = fVar4 + param_1[0x38] + param_1[0x38], fVar2 != 1.12104e-44)))) {
          fVar4 = fVar4 + param_1[0x3a];
        }
      }
LAB_4037f4d2:
      uVar1 = __divsf3(fVar4,0x42340000);
      param_4[1] = uVar1;
      uVar1 = 1;
      goto LAB_4037f593;
    }
    fVar3 = param_1[0x12];
    param_2 = param_2 + *param_1;
    fVar5 = param_1[0x13];
    param_3 = param_3 + param_1[1];
    param_1[0x3c] = fVar2;
    *param_1 = param_2;
    param_1[0x3d] = fVar4;
    param_1[1] = param_3;
    if (fVar3 == 0.0 && fVar5 == 0.0) {
      param_1[2] = param_2;
      param_1[3] = param_3;
    }
    fVar2 = param_1[0x10];
    param_1[4] = param_2;
    param_1[5] = param_3;
    if ((uint)fVar2 < 5) {
      param_1[(int)fVar2 * 2 + 6] = param_2;
      (param_1 + (int)fVar2 * 2 + 6)[1] = param_3;
      param_1[0x10] = (float)((int)fVar2 + 1);
    }
    else {
      param_1[6] = param_1[8];
      param_1[7] = param_1[9];
      param_1[8] = param_1[10];
      param_1[9] = param_1[0xb];
      param_1[10] = param_1[0xc];
      param_1[0xb] = param_1[0xd];
      param_1[0xc] = param_1[0xe];
      param_1[0xd] = param_1[0xf];
      param_1[0xe] = param_2;
      param_1[0xf] = param_3;
    }
    fVar3 = (float)((int)fVar3 + 1);
    fVar5 = (float)((int)fVar5 + (uint)(fVar3 == 0.0));
    param_1[0x12] = fVar3;
    param_1[0x13] = fVar5;
    if ((fVar5 != 0.0) || (2 < (uint)fVar3)) {
      FUN_4037f048();
      uVar1 = FUN_4037f124(param_1,auStack_2c,param_4);
      goto LAB_4037f593;
    }
  }
  uVar1 = 0;
LAB_4037f593:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
