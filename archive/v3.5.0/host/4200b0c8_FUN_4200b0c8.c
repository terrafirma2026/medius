/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b0c8 FUN_4200b0c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4200b0c8(int param_1,undefined2 param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (*(char *)(param_1 + 1) == '\0') {
    iVar3 = *(int *)(param_1 + 0x2c0);
    puVar4 = *(undefined1 **)(iVar3 + 0x48);
    iVar1 = -7;
    *puVar4 = 0xa3;
    puVar4[5] = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = (char)param_2;
    puVar4[6] = 4;
    puVar4[7] = 0;
    uVar2 = *(ushort *)(iVar3 + 0x5c) & 0x7ff;
    if ((((*(ushort *)(iVar3 + 0x5c) & 0x7ff) != 0) && (((uVar2 + 3) / uVar2) * uVar2 < 0x101)) &&
       (iVar1 = FUN_4200aa40(iVar3,puVar4,
                             &DAT_3fca72ac + (uint)*(byte *)(*(int *)(param_1 + 0x2c4) + 4) * 0x100)
       , -1 < iVar1)) {
      memcpy(param_3,&DAT_3fca72ac + (uint)*(byte *)(*(int *)(param_1 + 0x2c4) + 4) * 0x100,4);
    }
  }
  else {
    uStack_2c = 0xa3;
    uStack_2a = 0;
    uStack_26 = 4;
    uStack_28 = param_2;
    iVar1 = FUN_4202c1c8(*(undefined4 *)(param_1 + 0x2c4),&uStack_2c,param_3);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
