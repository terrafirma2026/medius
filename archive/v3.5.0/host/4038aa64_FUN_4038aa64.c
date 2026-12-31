/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038aa64 FUN_4038aa64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038aa64(int *param_1,void *param_2,uint param_3,uint param_4)

{
  size_t __n;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint local_28;
  int iStack_24;

  puVar1 = (uint *)param_1[1];
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  memw();
  memw();
  puVar1[0xf] = puVar1[0xf] & 0xfffffffd;
  memw();
  memw();
  puVar1[7] = puVar1[7] & 0x3ffffff | 0x5c000000;
  memw();
  memw();
  puVar1[6] = puVar1[6] | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  memw();
  puVar1[1] = param_3 & 0xffffff | param_4 << 0x18;
  memw();
  memw();
  puVar1[6] = puVar1[6] & 0xdfffffff;
  uVar3 = param_4 + 3 >> 2;
  if (uVar3 != 0) {
    uVar2 = 0;
    do {
      __n = (param_4 < 4) * param_4 + (uint)(param_4 >= 4) * 4;
      local_28 = 0;
      memcpy(&local_28,param_2,__n);
      memw();
      puVar1[uVar2 + 0x16] = local_28;
      uVar2 = uVar2 + 1;
      param_4 = param_4 - __n;
      param_2 = (void *)((int)param_2 + __n);
    } while (uVar3 != uVar2);
  }
  memw();
  pcVar4 = *(code **)(*param_1 + 0x40);
  memw();
  *puVar1 = *puVar1 | 0x2000000;
  (*pcVar4)();
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
