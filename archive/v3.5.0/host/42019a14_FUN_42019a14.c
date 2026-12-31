/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019a14 FUN_42019a14 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_42019a14(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 unaff_a8;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (((param_1 != 0) && (param_2 != (undefined4 *)0x0 && param_1 != 0)) &&
     (*(char *)(param_1 + 0xa2) == '\0')) {
    iVar4 = *(int *)(param_1 + 0xf0);
    iVar6 = *(int *)(param_1 + 0xf4);
    *(undefined1 *)(param_1 + 0xa2) = 1;
    uVar1 = 0;
    if (iVar4 == 0 && iVar6 == 0) goto LAB_42019d1c;
    if (*(char *)(param_1 + 0xa1) != '\0') {
      uVar1 = -(uint)(*(int *)(param_1 + 0xf8) != iVar4 || *(int *)(param_1 + 0xfc) != iVar6);
      goto LAB_42019d1c;
    }
    iVar7 = *(int *)(param_1 + 0x4c);
    iVar5 = *(int *)(param_1 + 0x48);
    uVar10 = *(undefined4 *)(param_1 + 0x10);
    uVar12 = *(undefined4 *)(param_1 + 0x14);
    if (iVar5 == 0 && iVar7 == 0) {
      *(undefined4 *)(param_1 + 8) = uVar10;
      *(undefined4 *)(param_1 + 0xc) = uVar12;
    }
    uVar2 = *(uint *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x10) = uVar10;
    *(undefined4 *)(param_1 + 0x14) = uVar12;
    if (uVar2 < 5) {
      puVar8 = (undefined4 *)(uVar2 * 8 + param_1 + 0x18);
      *puVar8 = uVar10;
      uVar1 = iVar5 + 1;
      puVar8[1] = *(undefined4 *)(param_1 + 0x14);
      iVar11 = iVar7 + (uint)(uVar1 == 0);
      *(uint *)(param_1 + 0x40) = uVar2 + 1;
      *(uint *)(param_1 + 0x48) = uVar1;
      *(int *)(param_1 + 0x4c) = iVar11;
      if ((iVar11 == 0) && (uVar1 < 3)) {
        uVar10 = *(undefined4 *)(param_1 + 0x10);
        uVar12 = *(undefined4 *)(param_1 + 0x14);
        if (uVar1 == 0) {
          *(undefined4 *)(param_1 + 8) = uVar10;
          *(undefined4 *)(param_1 + 0xc) = uVar12;
        }
        uVar1 = 0;
      }
      else {
LAB_42019b60:
        FUN_4037f048(param_1 + 0x18);
        local_34 = 0;
        uStack_30 = 0;
        iVar11 = FUN_4037f124(param_1,auStack_2c,&local_34);
        if (iVar11 != 0) {
          *param_2 = local_34;
          param_2[1] = uStack_30;
        }
        uVar1 = (uint)(iVar11 != 0);
        param_5 = uStack_30;
        unaff_a8 = local_34;
        if (4 < uVar2) {
          uStack_58 = *(undefined4 *)(param_1 + 0x20);
          uVar10 = *(undefined4 *)(param_1 + 0x10);
          uStack_54 = *(undefined4 *)(param_1 + 0x24);
          uStack_50 = *(undefined4 *)(param_1 + 0x28);
          uStack_4c = *(undefined4 *)(param_1 + 0x2c);
          uVar12 = *(undefined4 *)(param_1 + 0x3c);
          uStack_48 = *(undefined4 *)(param_1 + 0x30);
          uStack_44 = *(undefined4 *)(param_1 + 0x34);
          uVar3 = *(undefined4 *)(param_1 + 0x38);
          uVar9 = *(undefined4 *)(param_1 + 0x14);
          goto LAB_42019c37;
        }
        uVar10 = *(undefined4 *)(param_1 + 0x10);
        uVar12 = *(undefined4 *)(param_1 + 0x14);
      }
      uVar2 = *(uint *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x10) = uVar10;
      *(undefined4 *)(param_1 + 0x14) = uVar12;
      if (uVar2 < 5) {
        iVar11 = uVar2 * 8 + param_1;
        *(undefined4 *)(iVar11 + 0x18) = uVar10;
        *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(param_1 + 0x14);
        *(uint *)(param_1 + 0x40) = uVar2 + 1;
      }
      else {
        uVar9 = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x30);
        uVar3 = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x20) = uVar9;
        *(undefined4 *)(param_1 + 0x24) = uVar3;
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x38) = uVar10;
        *(undefined4 *)(param_1 + 0x3c) = uVar12;
      }
      iVar7 = iVar7 + (uint)(iVar5 + 2U < 2);
      *(uint *)(param_1 + 0x48) = iVar5 + 2U;
      *(int *)(param_1 + 0x4c) = iVar7;
      if (iVar7 != 0) goto LAB_42019c7d;
LAB_42019c7a:
      if (2 < iVar5 + 2U) goto LAB_42019c7d;
    }
    else {
      uStack_58 = *(undefined4 *)(param_1 + 0x28);
      uStack_48 = *(undefined4 *)(param_1 + 0x38);
      uStack_54 = *(undefined4 *)(param_1 + 0x2c);
      uStack_44 = *(undefined4 *)(param_1 + 0x3c);
      uStack_50 = *(undefined4 *)(param_1 + 0x30);
      uVar1 = iVar5 + 1;
      uStack_4c = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x30) = uStack_48;
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x20) = uStack_58;
      *(undefined4 *)(param_1 + 0x24) = uStack_54;
      *(undefined4 *)(param_1 + 0x28) = uStack_50;
      *(undefined4 *)(param_1 + 0x2c) = uStack_4c;
      *(undefined4 *)(param_1 + 0x34) = uStack_44;
      iVar11 = iVar7 + (uint)(uVar1 == 0);
      *(undefined4 *)(param_1 + 0x38) = uVar10;
      *(undefined4 *)(param_1 + 0x3c) = uVar12;
      *(uint *)(param_1 + 0x48) = uVar1;
      *(int *)(param_1 + 0x4c) = iVar11;
      if ((iVar11 != 0) || (2 < uVar1)) goto LAB_42019b60;
      if (uVar1 == 0) {
        *(undefined4 *)(param_1 + 8) = uVar10;
        *(undefined4 *)(param_1 + 0xc) = uVar12;
      }
      uVar1 = 0;
      uVar3 = uVar10;
      uVar9 = uVar12;
LAB_42019c37:
      *(undefined4 *)(param_1 + 0x18) = uStack_58;
      *(undefined4 *)(param_1 + 0x1c) = uStack_54;
      *(undefined4 *)(param_1 + 0x20) = uStack_50;
      *(undefined4 *)(param_1 + 0x24) = uStack_4c;
      iVar7 = iVar7 + (uint)(iVar5 + 2U < 2);
      *(undefined4 *)(param_1 + 0x28) = uStack_48;
      *(undefined4 *)(param_1 + 0x10) = uVar10;
      *(undefined4 *)(param_1 + 0x14) = uVar9;
      *(undefined4 *)(param_1 + 0x2c) = uStack_44;
      *(undefined4 *)(param_1 + 0x30) = uVar3;
      *(undefined4 *)(param_1 + 0x34) = uVar12;
      *(undefined4 *)(param_1 + 0x38) = uVar10;
      *(undefined4 *)(param_1 + 0x3c) = uVar9;
      *(uint *)(param_1 + 0x48) = iVar5 + 2U;
      *(int *)(param_1 + 0x4c) = iVar7;
      if (iVar7 == 0) goto LAB_42019c7a;
LAB_42019c7d:
      FUN_4037f048(param_1 + 0x18);
      local_34 = unaff_a8;
      uStack_30 = param_5;
      iVar5 = FUN_4037f124(param_1,auStack_2c,&local_34);
      param_5 = uStack_30;
      unaff_a8 = local_34;
      if (iVar5 != 0) {
        param_2[uVar1 * 2] = local_34;
        (param_2 + uVar1 * 2)[1] = uStack_30;
        uVar1 = uVar1 + 1;
      }
    }
    local_34 = unaff_a8;
    iVar5 = 2;
    uStack_30 = param_5;
    while( true ) {
      iVar7 = FUN_4037f124(param_1,param_1 + 0x58,&local_34);
      if (iVar7 != 0) {
        if (3 < uVar1) goto LAB_42019a38;
        param_2[(uVar1 & 0xffff) * 2] = local_34;
        (param_2 + (uVar1 & 0xffff) * 2)[1] = uStack_30;
        uVar1 = uVar1 + 1;
      }
      if (iVar5 == 1) break;
      iVar5 = 1;
    }
    if ((*(int *)(param_1 + 0xf8) == iVar4) && (*(int *)(param_1 + 0xfc) == iVar6))
    goto LAB_42019d1c;
  }
LAB_42019a38:
  uVar1 = 0xffffffff;
LAB_42019d1c:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
