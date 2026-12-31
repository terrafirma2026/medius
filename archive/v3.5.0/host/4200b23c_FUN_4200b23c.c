/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b23c FUN_4200b23c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200b23c(int param_1,byte param_2,byte param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined2 uStack_2c;
  ushort uStack_2a;
  ushort uStack_28;
  undefined2 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (*(char *)(param_1 + 1) == '\0') {
    puVar2 = *(undefined1 **)(*(int *)(param_1 + 0x2c0) + 0x48);
    *puVar2 = 0x23;
    puVar2[1] = 1;
    puVar2[2] = param_3;
    puVar2[3] = 0;
    puVar2[4] = param_2;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    uVar1 = FUN_4200aa40();
  }
  else {
    uStack_2c = 0x123;
    uStack_26 = 0;
    uStack_2a = (ushort)param_3;
    uStack_28 = (ushort)param_2;
    uVar1 = FUN_4202c1c8(*(undefined4 *)(param_1 + 0x2c4),&uStack_2c,0);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
