/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031ccc FUN_42031ccc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42031ccc(undefined1 param_1,void *param_2,ushort param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 local_80;
  undefined1 uStack_7f;
  undefined2 local_7e [11];
  undefined1 auStack_68 [68];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  puVar1 = local_7e;
  iVar2 = 0x2c;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  local_80 = 6;
  uStack_7f = param_1;
  if ((DAT_3fcbfc78 != 0) && (2 < param_3)) {
    local_7e[1] = 3;
    memcpy(auStack_68,param_2,3);
    FUN_40386324(DAT_3fcbfc7c,&local_80,0xffffffff,0);
    FUN_40388ad4(DAT_3fcbfc78,0,0x100,1,0);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
