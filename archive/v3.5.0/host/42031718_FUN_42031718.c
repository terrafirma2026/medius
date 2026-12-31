/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031718 FUN_42031718 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42031718(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  ushort auStack_68 [2];
  undefined4 local_64 [16];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  auStack_68[0] = (ushort)param_1 | (ushort)(byte)(&DAT_3fcc1cac)[param_1 * 0xa8] << 8;
  puVar1 = local_64;
  iVar2 = 0xf;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  auStack_68[1] = 0x102;
  FUN_4038428c(0x4b,0,auStack_68,4);
  FUN_4203168c(param_1);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
