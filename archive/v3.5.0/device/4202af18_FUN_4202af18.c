/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202af18 FUN_4202af18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202af18(int *param_1,void *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint local_28;
  int iStack_24;

  memw();
  puVar1 = (uint *)param_1[1];
  memw();
  iStack_24 = DAT_3fcc21a4;
  memw();
  if ((puVar1[4] & 0x40000000) == 0) {
    param_3 = 0xffffffff;
  }
  else {
    memw();
    uVar2 = (puVar1[5] >> 0x1b) + 1;
    if ((uVar2 & 0xfffffff8) != 0x20) {
      param_3 = (uint)(((ulonglong)param_3 << 0x20 | 0xffffffff) >> (uVar2 & 0x18));
    }
  }
  memw();
  puVar1[1] = param_3;
  memw();
  iVar4 = param_4 * 8;
  memw();
  puVar1[4] = puVar1[4] & 0xefffffff | (uint)(iVar4 != 0) << 0x1c;
  if (iVar4 != 0) {
    memw();
    memw();
    puVar1[7] = (uint)(CONCAT44(puVar1[7] >> 0x12,(iVar4 + -1) * 0x4000) >> 0xe);
  }
  memw();
  memw();
  *puVar1 = *puVar1 | 0x800000;
  do {
    memw();
    uVar2 = *puVar1 >> 0x17 & 1;
  } while ((*puVar1 & 0x800000) != 0);
  memw();
  pcVar5 = *(code **)(*param_1 + 0x40);
  memw();
  *puVar1 = *puVar1 | 0x1000000;
  (*pcVar5)();
  if (param_4 != 0) {
    if ((((uint)param_2 | param_4) & 3) == 0) {
      memcpy(param_2,puVar1 + 0x26,param_4);
    }
    else {
      uVar3 = param_4 + 3 >> 2;
      if (uVar3 != 0) {
        do {
          memw();
          local_28 = puVar1[uVar2 + 0x26];
          __n = (param_4 < 4) * param_4 + (uint)(param_4 >= 4) * 4;
          memcpy(param_2,&local_28,__n);
          uVar2 = uVar2 + 1;
          param_2 = (void *)((int)param_2 + __n);
          param_4 = param_4 - __n;
        } while (uVar2 != uVar3);
      }
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return 0;
}
