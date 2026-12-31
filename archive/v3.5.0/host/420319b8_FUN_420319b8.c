/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420319b8 FUN_420319b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420319b8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_80 [5];
  undefined4 uStack_6c;
  int local_24;

  puVar1 = local_80;
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar2 = 0x16;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  local_80[0]._0_1_ = 1;
  uStack_6c = param_1;
  if (DAT_3fcbfc78 != 0) {
    FUN_40386324(DAT_3fcbfc7c,local_80,0xffffffff,0);
    FUN_40388ad4(DAT_3fcbfc78,0,0x100,1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
