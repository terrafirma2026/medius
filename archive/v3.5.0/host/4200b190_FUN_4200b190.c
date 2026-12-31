/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b190 FUN_4200b190 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4200b190(int param_1,byte param_2,byte param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 local_2c;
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
    puVar2[1] = 3;
    puVar2[2] = param_3;
    puVar2[3] = 0;
    puVar2[4] = param_2;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    iVar1 = FUN_4200aa40();
  }
  else {
    local_2c = 0x323;
    uStack_2a = (ushort)param_3;
    uStack_28 = (ushort)param_2;
    uStack_26 = 0;
    iVar1 = FUN_4202c1c8(*(undefined4 *)(param_1 + 0x2c4),&local_2c,0);
  }
  if ((-1 < iVar1) && (param_3 == 4)) {
    (**(code **)(*(int *)(param_1 + 0x2c4) + 0x348))
              (*(undefined1 *)(*(int *)(param_1 + 0x2c4) + 4),*(undefined1 *)(param_1 + 2),param_2,
               0xff,2);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
