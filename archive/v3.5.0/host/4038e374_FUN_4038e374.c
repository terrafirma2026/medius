/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e374 FUN_4038e374 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038e374(int *param_1,uint param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  bool bVar10;
  longlong lVar11;

  memw();
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  memw();
  uVar7 = USB_HFNUM_REG;
  memw();
  *(short *)(param_1 + 0x2d) = (short)uVar7;
  lVar2 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
  lVar11 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
  if (param_2 == 0xfffffff6) {
    lVar11 = FUN_40377140();
    lVar2 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
    DAT_3fcbb73c = (undefined4)((ulonglong)lVar11 >> 0x20);
    DAT_3fcbb738 = (undefined4)lVar11;
    memw();
    memw();
    memw();
    if (*(char *)((int)param_1 + 0x2b) == '\0') {
LAB_4038e4c1:
      DAT_3fcbb73c = (undefined4)((ulonglong)lVar11 >> 0x20);
      DAT_3fcbb738 = (undefined4)lVar11;
      FUN_4038edd0(param_1);
      memw();
      *(undefined1 *)((int)param_1 + 0x41) = 0;
      return;
    }
    memw();
    if ((*(char *)((int)param_1 + 0x3d) != '\0') ||
       (memw(), lVar2 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730), (char)param_1[0x10] != '\0'))
    goto LAB_4038e5d0;
    iVar5 = FUN_403771f8();
    lVar2 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
    lVar11 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
    if (iVar5 != 0) goto LAB_4038e5d0;
  }
  else {
    memw();
    if (*(char *)((int)param_1 + 0x2b) == '\0') goto LAB_4038e4c1;
    memw();
    if ((*(char *)((int)param_1 + 0x3d) == '\0') && (memw(), (char)param_1[0x10] == '\0')) {
      iVar5 = FUN_403771f8();
      lVar2 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
      lVar11 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
      if (iVar5 != 0) goto LAB_4038e5d0;
      if (param_2 == 0xfffffff3) {
        memw();
        *(undefined1 *)(param_1 + 0xb) = 0;
        memw();
        *(undefined1 *)((int)param_1 + 0x2b) = 0;
        FUN_4038edd0(param_1);
        memw();
        *(undefined1 *)((int)param_1 + 0x41) = 0;
        return;
      }
      if (param_2 == 0xfffffff8) {
        memw();
        *(undefined1 *)(param_1 + 0xb) = 0;
        uVar7 = *(uint *)(param_1[5] + 0x28);
        memw();
        *(undefined1 *)((int)param_1 + 0x3d) = 1;
        *(char *)((int)param_1 + 0x22) = (0x40 < uVar7) * '@' + (0x40 >= uVar7) * (char)uVar7;
        memw();
        *(undefined1 *)((int)param_1 + 0x2f) = 1;
        uVar3 = FUN_403771e4();
        iVar4 = FUN_40377140();
        param_1[0xd] = iVar4;
        FUN_40386b14();
        FUN_40386b38(&DAT_3fca50e0,0xffffffff);
        iVar5 = param_1[0x12];
        uVar1 = *(undefined1 *)((int)param_1 + 0x21);
        FUN_40386b14();
        FUN_40386c40(&DAT_3fca50e0);
        pcVar9 = *(code **)(*param_1 + 4);
        memw();
        *(undefined1 *)(param_1 + 0xc) = 0;
        iVar5 = (*pcVar9)(param_1,&DAT_3fcaa294 + (uint)*(byte *)((int)param_1 + 0x1a) * 0x80,
                          *(undefined1 *)((int)param_1 + 0x22),(char)iVar5,uVar1,uVar3,iVar4,0,1);
        lVar11 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
        if (iVar5 == 0) {
          memw();
          *(undefined1 *)(param_1 + 0xc) = 1;
          lVar11 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
        }
        goto LAB_4038e4c1;
      }
      if ((int)param_2 < 0) goto LAB_4038e5ad;
    }
    else {
      if ((int)param_2 < 0) goto LAB_4038e5d0;
      iVar5 = FUN_403771f8();
      lVar2 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
      lVar11 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
      if (iVar5 != 0) goto LAB_4038e5d0;
    }
    memw();
    uVar7 = USB_HFNUM_REG;
    memw();
    *(short *)((int)param_1 + 0xb2) = (short)uVar7;
    bVar10 = false;
    if (*(ushort *)(param_1 + 9) != 0) {
      bVar10 = false;
      if ((param_2 & 0xffff) < (uint)*(ushort *)((int)param_1 + 0x26)) {
        bVar10 = (param_2 & 0xffff) % (uint)*(ushort *)(param_1 + 9) == 0;
      }
    }
    lVar11 = FUN_40377140();
    uVar6 = (undefined4)((ulonglong)lVar11 >> 0x20);
    uVar3 = (undefined4)lVar11;
    FUN_40386b14();
    FUN_40386b38(&DAT_3fca50e0,0xffffffff);
    uVar7 = *(byte *)(param_1 + 0x12) + 1;
    uVar8 = uVar7 & 7;
    lVar2 = 1;
    if (lVar11 != 0) {
      lVar2 = lVar11;
    }
    *(char *)(param_1 + 0x12) = (char)uVar7;
    *(longlong *)(param_1 + uVar8 * 2 + 0x1c) = lVar2;
    uVar1 = *(undefined1 *)((int)param_1 + 0x21);
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca50e0);
    pcVar9 = *(code **)*param_1;
    memw();
    *(undefined1 *)((int)param_1 + 0x2d) = 0;
    iVar5 = (*pcVar9)(param_1,&DAT_3fcaa294 + (uint)*(byte *)((int)param_1 + 0x1a) * 0x80,
                      param_2 & 0xffff,bVar10,uVar7 & 0xff,uVar1,uVar3,1);
    memw();
    memw();
    memw();
    memw();
    lVar2 = lVar11;
    if (iVar5 == 0) {
      DAT_3fcbb730 = uVar3;
      DAT_3fcbb734 = uVar6;
      DAT_3fcbb738 = uVar3;
      DAT_3fcbb73c = uVar6;
      FUN_40386b14();
      FUN_40386b38(&DAT_3fca50e0,0xffffffff);
      if (((uint)*(byte *)(param_1 + 0x12) - (uVar7 & 0xff) & 0xff) < 8) {
        param_1[uVar8 * 2 + 0x1c] = 0;
        param_1[uVar8 * 2 + 0x1d] = 0;
      }
      DAT_3fcbb740 = DAT_3fcbb740 + 1;
      FUN_40386b14();
      FUN_40386c40(&DAT_3fca50e0);
      lVar2 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
      lVar11 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
    }
  }
LAB_4038e5ad:
  DAT_3fcbb734 = (undefined4)((ulonglong)lVar2 >> 0x20);
  DAT_3fcbb730 = (undefined4)lVar2;
  DAT_3fcbb73c = (undefined4)((ulonglong)lVar11 >> 0x20);
  DAT_3fcbb738 = (undefined4)lVar11;
  memw();
  if (((*(char *)((int)param_1 + 0x3d) == '\0') && (memw(), (char)param_1[0x10] == '\0')) &&
     (memw(), *(ushort *)(param_1 + 10) < 2)) {
    iVar5 = FUN_4038f080(param_1);
    if ((iVar5 != 1) && (FUN_4038edd0(param_1), iVar5 < 0)) {
      memw();
      *(undefined1 *)((int)param_1 + 0x2d) = 1;
      memw();
      DAT_3fcbbf73 = 1;
    }
    memw();
    *(undefined1 *)((int)param_1 + 0x41) = 0;
    return;
  }
LAB_4038e5d0:
  DAT_3fcbb734 = (undefined4)((ulonglong)lVar2 >> 0x20);
  DAT_3fcbb730 = (undefined4)lVar2;
  DAT_3fcbb73c = (undefined4)((ulonglong)lVar11 >> 0x20);
  DAT_3fcbb738 = (undefined4)lVar11;
  memw();
  *(undefined1 *)(param_1 + 0xb) = 0;
  FUN_4038edd0(param_1);
  memw();
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  return;
}
