/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202be04 FUN_4202be04 */

undefined4 FUN_4202be04(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint local_38;
  uint local_34;
  uint local_2c;

  iVar4 = *(int *)(param_1 + 8);
  memw();
  memw();
  *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) & 0xfffffffe;
  memw();
  local_34 = 0;
  do {
    memw();
    local_34 = local_34 + 1;
    memw();
    if (200000 < local_34) goto LAB_4202be34;
    memw();
  } while (-1 < *(int *)(iVar4 + 0x10));
  memw();
  local_34 = 0;
  memw();
  *(undefined4 *)(iVar4 + 0x10) = 0x420;
  do {
    memw();
    local_34 = local_34 + 1;
    memw();
    if (200000 < local_34) break;
    memw();
  } while ((*(uint *)(iVar4 + 0x10) & 0x20) != 0);
LAB_4202be34:
  memw();
  local_38 = 0;
  do {
    memw();
    local_38 = local_38 + 1;
    memw();
    if (200000 < local_38) goto LAB_4202be84;
    memw();
  } while (-1 < *(int *)(iVar4 + 0x10));
  memw();
  local_38 = 0;
  memw();
  *(undefined4 *)(iVar4 + 0x10) = 0x10;
  do {
    memw();
    local_38 = local_38 + 1;
    memw();
    if (200000 < local_38) break;
    memw();
  } while ((*(uint *)(iVar4 + 0x10) & 0x10) != 0);
LAB_4202be84:
  uVar1 = *(uint *)(&DAT_3fcb1d50 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc) >> 6 & 0x1f;
  if (uVar1 != 0) {
    puVar2 = (uint *)(iVar4 + 0x500);
    do {
      memw();
      memw();
      memw();
      local_2c = 0;
      memw();
      if (((*(uint *)(iVar4 + 8) & 0x20) == 0) || (memw(), (int)*puVar2 < 0)) {
        memw();
        puVar2[3] = 0;
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        *puVar2 = *puVar2 | 0xc0000000;
        do {
          memw();
          local_2c = local_2c + 1;
          memw();
          if (200000 < local_2c) break;
          memw();
        } while ((int)*puVar2 < 0);
        memw();
        memw();
        puVar2[2] = puVar2[2];
      }
      puVar2 = puVar2 + 8;
    } while (puVar2 != (uint *)((uVar1 - 1 & 0xff) * 0x20 + iVar4 + 0x520));
  }
  memw();
  *(undefined4 *)(iVar4 + 0x18) = 0;
  memw();
  *(undefined4 *)(iVar4 + 0x414) = 0xffffffff;
  memw();
  *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
  memw();
  memw();
  uVar1 = *(uint *)(iVar4 + 0x440);
  memw();
  memw();
  memw();
  memw();
  memw();
  if ((uVar1 & 0x1000) != 0) {
    memw();
    memw();
    *(uint *)(iVar4 + 0x440) = uVar1 & 0xffffefd1;
  }
  FUN_4202c904(200);
  uVar3 = (uint)*(byte *)(param_1 + 0xc);
  uVar1 = 0;
  if ((*(uint *)(&DAT_3fcb1d50 + uVar3 * 0x3dc) >> 6 & 0x1f) != 0) {
    do {
      iVar4 = uVar1 * 0x38;
      uVar1 = uVar1 + 1;
      FUN_4202c698(*(undefined4 *)(&DAT_3fcb1db0 + iVar4 + uVar3 * 0x3dc));
      uVar3 = (uint)*(byte *)(param_1 + 0xc);
    } while ((uVar1 & 0xff) < (*(uint *)(&DAT_3fcb1d50 + uVar3 * 0x3dc) >> 6 & 0x1f));
  }
  FUN_4202ad38(param_1);
  return 0;
}
