/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a688 FUN_4038a688 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038a688(int *param_1,int param_2)

{
  uint *puVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  uint local_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  puVar1 = (uint *)param_1[1];
  uVar3 = (uint)*(byte *)(param_2 + 0x16);
  if ((*(uint *)(param_2 + 0x10) & 2) == 0) {
    iVar8 = param_1[5];
  }
  else {
    iVar8 = *(int *)(param_2 + 0x18);
  }
  (**(code **)(*param_1 + 0x3c))
            (param_1,*(undefined2 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 3),uVar3,iVar8);
  memw();
  puVar1[1] = *(uint *)(param_2 + 4);
  uVar6 = (uint)*(byte *)(param_2 + 2);
  if (uVar6 == 0) {
    memw();
    memw();
    puVar1[6] = puVar1[6] & 0xdfffffff | (uint)(uVar3 != 0) << 0x1d;
    memw();
    memw();
    puVar1[7] = puVar1[7] & 0xffffffc0 | uVar3 - 1 & 0x3f;
  }
  uVar3 = (uint)*(byte *)(param_2 + 1);
  memw();
  memw();
  puVar1[6] = puVar1[6] & 0xf7ffffff | (uint)(uVar3 != 0) << 0x1b;
  if (uVar3 == 0) {
    memw();
    memw();
    puVar1[9] = puVar1[9] & 0xfffffc00;
  }
  else {
    memw();
    memw();
    puVar1[9] = puVar1[9] & 0xfffffc00 | uVar3 * 8 - 1 & 0x3ff;
    pvVar5 = *(void **)(param_2 + 8);
    uVar6 = uVar3 + 3;
    iVar8 = 0;
    do {
      sVar2 = (uVar3 < 4) * uVar3 + (uint)(uVar3 >= 4) * 4;
      local_28 = 0;
      memcpy(&local_28,pvVar5,sVar2);
      memw();
      puVar1[iVar8 + 0x16] = local_28;
      iVar8 = iVar8 + 1;
      uVar3 = uVar3 - sVar2;
      pvVar5 = (void *)((int)pvVar5 + sVar2);
    } while (iVar8 < (int)(uVar6 >> 2));
    uVar6 = (uint)*(byte *)(param_2 + 2);
  }
  memw();
  memw();
  puVar1[6] = puVar1[6] & 0xefffffff | (uint)(uVar6 != 0) << 0x1c;
  memw();
  uVar3 = 0;
  if (uVar6 != 0) {
    uVar3 = uVar6 * 8 - 1 & 0x3ff;
  }
  memw();
  puVar1[10] = puVar1[10] & 0xfffffc00 | uVar3;
  uVar3 = 0x40000;
  memw();
  if ((*(uint *)(param_2 + 0x10) >> 3 & 1) != 0) {
    uVar3 = 0x60000;
  }
  pcVar7 = *(code **)(*param_1 + 0x40);
  memw();
  *puVar1 = *puVar1 | uVar3;
  (*pcVar7)(param_1);
  uVar3 = (uint)*(byte *)(param_2 + 2);
  if (uVar3 != 0) {
    pvVar5 = *(void **)(param_2 + 0xc);
    if ((((uint)pvVar5 & 3) == 0) && ((*(byte *)(param_2 + 2) & 3) == 0)) {
      memcpy(pvVar5,puVar1 + 0x16,uVar3);
    }
    else {
      uVar4 = uVar3 + 3;
      uVar6 = 0;
      do {
        memw();
        local_28 = puVar1[uVar6 + 0x16];
        sVar2 = (uVar3 < 4) * uVar3 + (uint)(uVar3 >= 4) * 4;
        memcpy(pvVar5,&local_28,sVar2);
        uVar6 = uVar6 + 1;
        pvVar5 = (void *)((int)pvVar5 + sVar2);
        uVar3 = uVar3 - sVar2;
      } while (uVar6 != uVar4 >> 2);
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return 0;
}
