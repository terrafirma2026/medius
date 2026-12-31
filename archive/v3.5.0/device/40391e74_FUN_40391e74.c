/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391e74 FUN_40391e74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40391e74(int *param_1,void *param_2,uint param_3,uint param_4)

{
  size_t __n;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint local_28;
  int iStack_24;

  puVar1 = (uint *)param_1[1];
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  memw();
  if ((puVar1[6] & 0x40000000) != 0) {
    memw();
  }
  memw();
  puVar1[1] = param_3;
  memw();
  iVar3 = param_4 * 8;
  memw();
  puVar1[6] = puVar1[6] & 0xefffffff | (uint)(iVar3 != 0) << 0x1c;
  memw();
  uVar5 = iVar3 - 1U & 0x3ff;
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  memw();
  puVar1[10] = puVar1[10] & 0xfffffc00 | uVar5;
  memw();
  pcVar4 = *(code **)(*param_1 + 0x40);
  memw();
  *puVar1 = *puVar1 | 0x40000;
  (*pcVar4)();
  uVar5 = 0;
  if (param_4 != 0) {
    if ((((uint)param_2 | param_4) & 3) == 0) {
      memcpy(param_2,puVar1 + 0x16,param_4);
    }
    else {
      uVar2 = param_4 + 3 >> 2;
      if (uVar2 != 0) {
        do {
          memw();
          local_28 = puVar1[uVar5 + 0x16];
          __n = (param_4 < 4) * param_4 + (uint)(param_4 >= 4) * 4;
          memcpy(param_2,&local_28,__n);
          uVar5 = uVar5 + 1;
          param_2 = (void *)((int)param_2 + __n);
          param_4 = param_4 - __n;
        } while (uVar5 != uVar2);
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
