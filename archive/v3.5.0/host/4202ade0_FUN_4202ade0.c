/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ade0 FUN_4202ade0 */

undefined4 FUN_4202ade0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  size_t __n;
  int iVar13;

  if (param_1 != 0) {
    while( true ) {
      uVar1 = FUN_403840cc();
      iVar3 = *(int *)(param_1 + 4);
      if (((iVar3 == 0) || (*(int *)(param_1 + 8) == 0)) ||
         (iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x54), iVar2 == 0)) break;
      if (*(char *)(iVar3 + 0x22) == '\0') {
        puVar7 = (uint *)(*(int *)(iVar2 + 8) + 0x500 + (uint)*(byte *)(iVar3 + 8) * 0x20);
        *(undefined1 *)(iVar3 + 0x22) = 1;
        memw();
        puVar7[3] = 0;
        memw();
        if ((int)*puVar7 < 0) {
          memw();
          *puVar7 = *puVar7 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
        }
        FUN_403840e0(uVar1);
        iVar13 = *(int *)(iVar2 + 8);
        piVar11 = (int *)((uint)*(byte *)(iVar3 + 8) * 0x20 + iVar13 + 0x500);
        memw();
        memw();
        if (-1 < *piVar11) goto LAB_4202aea8;
        iVar5 = 0x4e21;
        uVar9 = 0;
        uVar8 = *(uint *)(iVar13 + 0x408) & 0xffff;
        goto LAB_4202ae7c;
      }
      FUN_403840e0();
      FUN_4202c904(1);
    }
    FUN_403840e0(uVar1);
  }
  return 0xfffffffe;
LAB_4202ae7c:
  memw();
  iVar5 = iVar5 + -1;
  if (((*(uint *)(iVar13 + 0x440) & 0x84) != 4) || (iVar5 == 0)) goto LAB_4202aea8;
  memw();
  uVar4 = *(uint *)(iVar13 + 0x408) & 0xffff;
  if (((uVar4 != uVar8) && (uVar9 = uVar9 + 1, 2 < uVar9)) || (memw(), uVar8 = uVar4, -1 < *piVar11)
     ) goto LAB_4202aea8;
  goto LAB_4202ae7c;
LAB_4202aea8:
  uVar1 = FUN_403840cc();
  iVar12 = (uint)*(byte *)(iVar3 + 8) * 0x20;
  iVar5 = *(int *)(iVar2 + 8) + 0x500;
  *(undefined1 *)(iVar3 + 0x22) = 0;
  iVar13 = iVar12 + iVar5;
  if (param_2 == (int *)0x0) goto LAB_4202afa2;
  iVar10 = *(int *)(param_1 + 0xc);
  bVar6 = *(byte *)(iVar10 + 3);
  if ((*(byte *)(iVar10 + 2) & 0x80) == 0) {
    if ((*(int *)(iVar3 + 4) != 0) && (memw(), (*(uint *)(iVar13 + 0x10) >> 0x13 & 0x3ff) == 0)) {
      *param_2 = *(int *)(iVar3 + 4);
    }
LAB_4202af74:
    if ((bVar6 & 3) == 0) goto LAB_4202afa2;
  }
  else {
    if ((bVar6 & 2) == 0) goto LAB_4202af74;
    memw();
    uVar9 = *(uint *)(iVar3 + 4);
    uVar8 = *(uint *)(iVar13 + 0x10) & 0x7ffff;
    if ((uVar9 != uVar8) &&
       (((*(uint *)(iVar13 + 0x10) >> 0x13 & 0x3ff) == 0 ||
        (((*(ushort *)(iVar10 + 4) & 0x7ff) != 0 &&
         ((uVar9 - uVar8) % (*(ushort *)(iVar10 + 4) & 0x7ff) != 0)))))) {
      memw();
      iVar12 = *(int *)(param_1 + 0x28);
      uVar9 = uVar9 - (*(uint *)(iVar13 + 0x10) & 0x7ffff);
      if (*(void **)(iVar3 + 0x1c) != (void *)0x0) {
        __n = (uVar9 < 0x40) * uVar9 + (uint)(uVar9 >= 0x40) * 0x40;
        memcpy(*(void **)(iVar3 + 0x1c),&DAT_3fca658c + (uint)*(byte *)(iVar3 + 8) * 0x40,__n);
        iVar5 = *(int *)(param_1 + 0xc);
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        iVar13 = *(int *)(iVar2 + 8);
        bVar6 = *(byte *)(iVar5 + 3);
        *param_2 = iVar12 + __n;
        iVar12 = (uint)*(byte *)(iVar3 + 8) * 0x20;
        iVar13 = iVar13 + 0x500 + iVar12;
        goto LAB_4202af74;
      }
      *param_2 = iVar12 + uVar9;
      iVar12 = (uint)*(byte *)(iVar3 + 8) * 0x20;
      iVar13 = iVar12 + iVar5;
    }
  }
  memw();
  if ((*(uint *)(iVar13 + 0x10) >> 0x13 & 0x3ff) < (uint)*(ushort *)(iVar3 + 2)) {
    memw();
    *(bool *)(param_1 + 0x10) = (*(uint *)(iVar13 + 0x10) >> 0x1d & 3) != 0;
    iVar13 = *(int *)(iVar2 + 8) + 0x500 + iVar12;
  }
LAB_4202afa2:
  memw();
  *(undefined4 *)(iVar13 + 0xc) = 0;
  memw();
  *(undefined4 *)(iVar13 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xfffffff3;
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_403840cc();
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined1 *)(iVar3 + 0x20) = 0;
    if (*(int *)(iVar3 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(iVar3 + 0x14) + 4) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    *(undefined1 *)(iVar3 + 9) = 0;
    FUN_403840e0();
  }
  else {
    FUN_4202c6e8(*(undefined4 *)(iVar3 + 0x10));
  }
  if (*(code **)(param_1 + 0x3c) != (code *)0x0) {
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x30));
  }
  FUN_403840e0(uVar1);
  return 0;
}
