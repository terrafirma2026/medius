/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a8f0 FUN_4202a8f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202a8f0(int *param_1,int param_2)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  uint *puVar4;
  size_t sVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  uint local_28;
  int iStack_24;

  puVar4 = (uint *)param_1[1];
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  cVar1 = *(char *)(param_2 + 0x16);
  if ((*(uint *)(param_2 + 0x10) & 2) == 0) {
    iVar8 = param_1[5];
  }
  else {
    iVar8 = *(int *)(param_2 + 0x18);
  }
  (**(code **)(*param_1 + 0x3c))
            (param_1,*(undefined2 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 3),cVar1,iVar8);
  iVar8 = *(byte *)(param_2 + 3) - 0x20;
  uVar6 = 0;
  if (iVar8 != 0) {
    uVar6 = 0xffffffff >> (*(byte *)(param_2 + 3) & 0x1f);
  }
  memw();
  puVar4[1] = *(int *)(param_2 + 4) << 0x20 - (0x20 - (-iVar8 & 0x1fU)) | uVar6;
  uVar6 = (uint)*(byte *)(param_2 + 2);
  if (uVar6 == 0) {
    memw();
    memw();
    puVar4[4] = puVar4[4] & 0xdfffffff | (uint)(cVar1 != '\0') << 0x1d;
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    puVar4[5] = puVar4[5] & 0xffffff00 | (uint)(byte)(cVar1 - 1);
    uVar9 = (uint)*(byte *)(param_2 + 1);
    memw();
    memw();
    puVar4[4] = puVar4[4] & 0xf7ffffff | (uint)(uVar9 != 0) << 0x1b;
    if (uVar9 == 0) {
      memw();
      memw();
      puVar4[4] = puVar4[4] & 0xefffffff;
      goto LAB_4202aa9d;
    }
LAB_4202a9fd:
    memw();
    memw();
    puVar4[7] = (uint)(CONCAT44(puVar4[7] >> 0x12,(uVar9 * 8 + -1) * 0x4000) >> 0xe);
    pvVar2 = *(void **)(param_2 + 8);
    uVar6 = uVar9 + 3;
    iVar8 = 0;
    do {
      sVar5 = (uVar9 < 4) * uVar9 + (uint)(uVar9 >= 4) * 4;
      local_28 = 0;
      memcpy(&local_28,pvVar2,sVar5);
      memw();
      puVar4[iVar8 + 0x26] = local_28;
      iVar8 = iVar8 + 1;
      uVar9 = uVar9 - sVar5;
      pvVar2 = (void *)((int)pvVar2 + sVar5);
    } while (iVar8 < (int)(uVar6 >> 2));
    memw();
    uVar6 = (uint)*(byte *)(param_2 + 2);
    memw();
    puVar4[4] = puVar4[4] & 0xefffffff | (uint)(uVar6 != 0) << 0x1c;
    if (uVar6 == 0) goto LAB_4202aa9d;
  }
  else {
    uVar9 = (uint)*(byte *)(param_2 + 1);
    memw();
    memw();
    puVar4[4] = puVar4[4] & 0xf7ffffff | (uint)(uVar9 != 0) << 0x1b;
    if (uVar9 != 0) goto LAB_4202a9fd;
    memw();
    memw();
    puVar4[4] = puVar4[4] | 0x10000000;
  }
  memw();
  memw();
  puVar4[7] = (uint)(CONCAT44(puVar4[7] >> 0x12,(uVar6 * 8 + -1) * 0x4000) >> 0xe);
LAB_4202aa9d:
  memw();
  memw();
  *puVar4 = *puVar4 | 0x800000;
  do {
    memw();
  } while ((*puVar4 & 0x800000) != 0);
  memw();
  pcVar7 = *(code **)(*param_1 + 0x40);
  memw();
  *puVar4 = *puVar4 | 0x1000000;
  (*pcVar7)(param_1);
  uVar6 = (uint)*(byte *)(param_2 + 2);
  if (uVar6 != 0) {
    pvVar2 = *(void **)(param_2 + 0xc);
    if ((((uint)pvVar2 & 3) == 0) && ((*(byte *)(param_2 + 2) & 3) == 0)) {
      memcpy(pvVar2,puVar4 + 0x26,uVar6);
    }
    else {
      uVar3 = uVar6 + 3;
      uVar9 = 0;
      do {
        memw();
        local_28 = puVar4[uVar9 + 0x26];
        sVar5 = (uVar6 < 4) * uVar6 + (uint)(uVar6 >= 4) * 4;
        uVar9 = uVar9 + 1;
        memcpy(pvVar2,&local_28,sVar5);
        pvVar2 = (void *)((int)pvVar2 + sVar5);
        uVar6 = uVar6 - sVar5;
      } while (uVar9 != uVar3 >> 2);
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return 0;
}
