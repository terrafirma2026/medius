/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a934 FUN_4039a934 */

void FUN_4039a934(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_54;
  uint local_34 [13];

  memw();
  memw();
  local_34[4] = DAT_3fcc21a4;
  memw();
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  if (DAT_3fcc5f34 == 0) {
    uStack_54 = 1;
  }
  else {
    memw();
    memw();
    uStack_54 = 1;
    if (DAT_3fcb17f0 != 0 || DAT_3fcb17f4 != 0) {
      memw();
      memw();
      memw();
      uStack_54 = 1;
      if ((0 < (int)((param_4 - DAT_3fcb17f4) - (uint)(param_3 < DAT_3fcb17f0))) ||
         ((param_4 - DAT_3fcb17f4 == (uint)(param_3 < DAT_3fcb17f0) &&
          (DAT_3fcc5f34 < param_3 - DAT_3fcb17f0)))) {
        uStack_54 = 0;
      }
    }
  }
  puVar5 = local_34;
  iVar6 = 0;
  do {
    memw();
    uVar9 = (&DAT_3fcb17f8)[iVar6];
    iVar4 = iVar6 + 0x70;
    memw();
    uVar1 = (&DAT_3fcb1488)[iVar4 * 2];
    memw();
    iVar3 = *(int *)(&DAT_3fcb148c + iVar4 * 8);
    uVar2 = FUN_4039385c(&DAT_3fcb1490,iVar6,uStack_54);
    memw();
    if (uVar2 == 0) {
      if ((((DAT_3fcb1480 != 0) && (uVar1 != 0 || iVar3 != 0)) &&
          (param_4 - iVar3 == (uint)(param_3 < uVar1))) && (param_3 - uVar1 <= DAT_3fcb1480)) {
        uVar2 = uVar9;
      }
    }
    else {
      uVar1 = param_3;
      iVar3 = param_4;
      uVar9 = uVar2;
      if (DAT_3fcb1480 == 0) {
        uVar2 = 0;
      }
      else if (param_3 == 0 && param_4 == 0) {
        uVar2 = 0;
      }
    }
    memw();
    (&DAT_3fcb17f8)[iVar6] = uVar9;
    memw();
    (&DAT_3fcb1488)[iVar4 * 2] = uVar1;
    *puVar5 = uVar2;
    uVar1 = local_34[1];
    uVar2 = local_34[0];
    memw();
    *(int *)(&DAT_3fcb148c + iVar4 * 8) = iVar3;
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 4);
  uVar9 = local_34[0];
  if ((int)local_34[0] < 1) {
    uVar9 = -local_34[0];
  }
  uVar7 = local_34[1];
  if ((int)local_34[1] < 1) {
    uVar7 = -local_34[1];
  }
  uVar9 = (uVar9 < uVar7) * uVar7 + (uVar9 >= uVar7) * uVar9;
  if (uVar9 < 0x8000) {
    uVar9 = local_34[0];
    uVar7 = local_34[1];
  }
  else {
    uVar9 = uVar9 + 0x7ffe;
    uVar7 = ((uVar9 & 0x3fffffff) + (uint)(CONCAT14(uVar9 < 0x7ffe,uVar9) >> 0x1e)) % 0x7fff;
    uVar8 = uVar9 - uVar7;
    iVar6 = ((uint)(uVar9 < 0x7ffe) - (uint)(uVar9 < uVar7)) * -0x40008001 + uVar8 * -0x10002001 +
            (int)((ulonglong)uVar8 * 0xbfff7fff >> 0x20);
    uVar9 = __divdi3(local_34[0],(int)local_34[0] >> 0x1f,uVar8 * -0x40008001,iVar6);
    uVar7 = __divdi3(uVar1,(int)uVar1 >> 0x1f,uVar8 * -0x40008001,iVar6);
    if (((uVar9 == 0) && (uVar2 != 0)) && (uVar9 = 0xffffffff, 0 < (int)uVar2)) {
      uVar9 = 1;
    }
    if (((uVar1 != 0) && (uVar7 == 0)) && (uVar7 = 0xffffffff, 0 < (int)uVar1)) {
      uVar7 = 1;
    }
  }
  memw();
  iVar3 = (uint)((int)local_34[3] < -0x7fff) * -0x7fff + ((int)local_34[3] >= -0x7fff) * local_34[3]
  ;
  iVar6 = (uint)((int)local_34[2] < -0x7fff) * -0x7fff + ((int)local_34[2] >= -0x7fff) * local_34[2]
  ;
  FUN_40395ea8(param_1,uVar9,uVar7,(uint)(iVar6 < 0x7fff) * iVar6 + (uint)(iVar6 >= 0x7fff) * 0x7fff
               ,(uint)(iVar3 < 0x7fff) * iVar3 + (uint)(iVar3 >= 0x7fff) * 0x7fff,DAT_3fcc5f30);
  memw();
  memw();
  if (local_34[4] != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
