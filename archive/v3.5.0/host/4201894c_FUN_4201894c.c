/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201894c FUN_4201894c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4201894c(int *param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0 || param_1 == (int *)0x0)) ||
     (*param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    memset(param_1,0,0x1240);
    fVar4 = 0.0;
    *param_1 = (int)param_2;
    param_1[0x28c] = 0x3f800000;
    param_1[0x2ab] = 0x3f800000;
    iVar3 = 6;
    do {
      iVar3 = iVar3 + -1;
      fVar1 = (float)FUN_4038c6e4((1.0 - fVar4) * 0.5);
      fVar4 = (float)FUN_4038c6e4((fVar4 + 1.0) * 0.5);
    } while (iVar3 != 0);
    fVar5 = 0.0 - fVar1;
    param_1[0x36d] = (int)fVar5;
    fVar7 = fVar4 * fVar4 - fVar1 * fVar1;
    fVar1 = fVar5 * fVar4 + fVar5 * fVar4;
    param_1[0x366] = (int)fVar4;
    param_1[0x367] = (int)fVar7;
    fVar6 = fVar4 * fVar7 - fVar5 * fVar1;
    param_1[0x36e] = (int)fVar1;
    fVar1 = fVar5 * fVar7 + fVar4 * fVar1;
    param_1[0x374] = 0x3f800000;
    param_1[0x368] = (int)fVar6;
    param_1[0x36f] = (int)fVar1;
    fVar7 = fVar4 * fVar6 - fVar5 * fVar1;
    fVar1 = fVar5 * fVar6 + fVar4 * fVar1;
    param_1[0x375] = 0x3f800000;
    param_1[0x376] = 0x3f800000;
    param_1[0x369] = (int)fVar7;
    fVar6 = fVar4 * fVar7 - fVar5 * fVar1;
    param_1[0x370] = (int)fVar1;
    fVar1 = fVar5 * fVar7 + fVar4 * fVar1;
    param_1[0x377] = 0x3f800000;
    param_1[0x36a] = (int)fVar6;
    param_1[0x371] = (int)fVar1;
    fVar7 = fVar4 * fVar6 - fVar5 * fVar1;
    fVar1 = fVar5 * fVar6 + fVar4 * fVar1;
    param_1[0x378] = 0x3f800000;
    param_1[0x379] = 0x3f800000;
    param_1[0x36b] = (int)fVar7;
    param_1[0x372] = (int)fVar1;
    param_1[0x37a] = 0x3f800000;
    param_1[0x36c] = (int)(fVar4 * fVar7 - fVar5 * fVar1);
    param_1[0x373] = (int)(fVar5 * fVar7 + fVar4 * fVar1);
    FUN_42019a00(param_1 + 0x202);
    FUN_42019a00(param_1 + 0x242);
    uVar2 = FUN_4201986c(param_1 + 2,param_2 + 2);
  }
  return uVar2;
}
