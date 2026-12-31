/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037800 FUN_42037800 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42037800(int param_1,uint param_2,uint param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  uint uStack_48;
  uint uStack_30;
  uint uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_24;

  memw();
  uVar12 = (ushort)param_1 | (ushort)(param_2 << 8);
  memw();
  local_24 = DAT_3fcb12a0;
  uVar14 = 0;
  FUN_40386b38(&DAT_3fca50b8,0xffffffff);
  uVar6 = (uint)DAT_3fcb2910;
  uVar3 = (uint)DAT_3fcb2911;
  if (param_1 == 0xfc) {
    if (uVar6 == 0) {
      bVar7 = 1;
      goto LAB_42037a54;
    }
    iVar13 = ((uVar3 + uVar6) - 1 & 0x1f) * 0xc;
    if ((((&DAT_3fcb2918)[iVar13] == -4) && ((byte)(&DAT_3fcb2919)[iVar13] == param_2)) &&
       ((byte)(&DAT_3fcb291a)[iVar13] == param_3)) {
      FUN_40386c40(&DAT_3fca50b8);
      goto LAB_42037b0c;
    }
  }
  bVar7 = DAT_3fcb2910 + 1;
  uVar4 = 0;
  if (uVar6 == 0x20) {
    iVar13 = 0x20;
LAB_42037891:
    uVar6 = uVar4 + uVar3;
    if ((&DAT_3fcb2918)[(uVar6 & 0x1f) * 0xc] != -4) goto LAB_420378ea;
    if (uVar4 != 0x1f) {
      iVar13 = (uVar3 + uVar4 + (-(uVar4 - 0x1e) & 0xff)) - uVar6;
      while( true ) {
        iVar1 = (uVar6 + 1 & 0x1f) * 0xc;
        iVar2 = (uVar6 & 0x1f) * 0xc;
        uVar9 = *(undefined4 *)(&DAT_3fcb2918 + iVar1);
        *(undefined4 *)(&DAT_3fcb2914 + iVar2) = *(undefined4 *)(&DAT_3fcb2914 + iVar1);
        uVar8 = *(undefined4 *)(&DAT_3fcb291c + iVar1);
        *(undefined4 *)(&DAT_3fcb2918 + iVar2) = uVar9;
        *(undefined4 *)(&DAT_3fcb291c + iVar2) = uVar8;
        if (iVar13 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
        iVar13 = iVar13 + -1;
        uVar6 = uVar6 + 1;
      }
    }
    bVar7 = 0x20;
    uVar6 = 0x1f;
  }
  goto LAB_42037a54;
LAB_420378ea:
  uVar6 = uVar4 + 1;
  uVar4 = uVar6 & 0xff;
  iVar13 = iVar13 + -1;
  if (iVar13 == 0) goto code_r0x420378f4;
  goto LAB_42037891;
LAB_4203792f:
  uVar14 = uVar14 & 0xffffcfff;
  iVar13 = FUN_4203fae4(&uStack_30,&DAT_3fcb2914 + (uStack_48 + uVar3 & 0x1f) * 0xc);
  uVar10 = uStack_48 + 1;
  uVar11 = uVar10 & 0xff;
  bVar7 = (byte)uVar6;
  if (uVar11 == 0x20) goto LAB_42037986;
  uVar5 = uVar11;
  do {
    if (iVar13 != 0) goto LAB_420379ae;
    uVar14 = uVar14 & 0xffffcfff;
    iVar13 = FUN_4203fae4(&DAT_3fcb2914 + (uVar5 + uVar3 & 0x1f) * 0xc,
                          &DAT_3fcb2914 + (uStack_48 + uVar3 & 0x1f) * 0xc);
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 != 0x20);
  if (iVar13 != 0) {
LAB_420379ae:
    uVar6 = uStack_48;
    goto LAB_42037a09;
  }
  uStack_48 = uVar11;
  goto LAB_4203792f;
LAB_42037986:
  if (iVar13 == 0) {
    iVar13 = (-(uVar4 - 0x1f) & 0xff) + 1;
    uStack_48 = uVar4;
    do {
      if ((&DAT_3fcb2918)[(uStack_48 + uVar3 & 0x1f) * 0xc] == -8) goto LAB_42037acb;
      uStack_48 = uStack_48 + 1 & 0xff;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    uStack_48 = 0x1f;
    iVar13 = 0x1f;
    do {
      if ((&DAT_3fcb2918)[(uStack_48 + uVar3 & 0x1f) * 0xc] != -2) goto LAB_42037acb;
      uStack_48 = uStack_48 - 1 & 0xff;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    uVar10 = 1;
    uVar6 = 0;
    goto LAB_42037a09;
  }
  goto LAB_420379ba;
LAB_42037acb:
  uVar10 = uStack_48 + 1;
  uVar6 = uStack_48;
  if (uStack_48 != 0x1f) {
LAB_42037a09:
    iVar13 = ((uStack_48 + 2 & 0xff) + (-(uStack_48 - 0x1e) & 0xff)) - (uVar10 & 0xff);
    uVar4 = uVar10 & 0xff;
    do {
      iVar13 = iVar13 + -1;
      iVar1 = (uVar6 + uVar3 + 1 & 0x1f) * 0xc;
      iVar2 = ((uVar3 - 1) + uVar4 & 0x1f) * 0xc;
      uVar9 = *(undefined4 *)(&DAT_3fcb2918 + iVar1);
      *(undefined4 *)(&DAT_3fcb2914 + iVar2) = *(undefined4 *)(&DAT_3fcb2914 + iVar1);
      uVar8 = *(undefined4 *)(&DAT_3fcb291c + iVar1);
      *(undefined4 *)(&DAT_3fcb2918 + iVar2) = uVar9;
      *(undefined4 *)(&DAT_3fcb291c + iVar2) = uVar8;
      uVar6 = uVar4;
      uVar4 = uVar4 + 1;
    } while (iVar13 != 0 && !(bool)((byte)(uVar14 >> 4) & 1));
  }
LAB_420379ba:
  uVar6 = 0x1f;
  goto LAB_42037a54;
code_r0x420378f4:
  if (param_1 == 0xff) {
    bVar7 = 1;
    uVar6 = 0;
  }
  else {
    uVar4 = 0x1f;
    iVar13 = 0x1e;
    while ((&DAT_3fcb2918)[(uVar4 + uVar3 & 0x1f) * 0xc] != -1) {
      uVar4 = uVar4 - 1 & 0xff;
      if (iVar13 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) {
        uStack_2c = (uint)CONCAT12((char)param_3,uVar12);
        uStack_28 = (undefined2)uVar4;
        uStack_48 = 0;
        uStack_30 = uVar4;
        uStack_26 = param_5;
        goto LAB_4203792f;
      }
      iVar13 = iVar13 + -1;
    }
    bVar7 = -((char)uVar4 + -0x21);
    uVar6 = -(uVar4 - 0x20) & 0xff;
  }
  uVar3 = uVar4 + uVar3 & 0x1f;
  DAT_3fcb2911 = (byte)uVar3;
LAB_42037a54:
  uVar14 = uVar3 + uVar6 & 0x1f;
  memw();
  iVar13 = uVar14 * 0xc;
  *(int *)(&DAT_3fcb2914 + iVar13) = DAT_3fcb290c;
  memw();
  DAT_3fcb290c = DAT_3fcb290c + 1;
  *(ushort *)(&DAT_3fcb2918 + uVar14 * 0xc) = uVar12;
  memw();
  (&DAT_3fcb291a)[iVar13] = (char)param_3;
  DAT_3fcb2910 = bVar7;
  *(undefined2 *)(&DAT_3fcb291c + iVar13) = param_4;
  *(undefined2 *)(&DAT_3fcb291e + iVar13) = param_5;
  if (param_1 == 0xff) {
    DAT_3fcb28e4 = DAT_3fcb28e4 + 1;
  }
  FUN_40386c40(&DAT_3fca50b8);
  if (DAT_3fcb2904 != 0) {
    FUN_40388ad4(DAT_3fcb2904,0,0,2);
  }
LAB_42037b0c:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
