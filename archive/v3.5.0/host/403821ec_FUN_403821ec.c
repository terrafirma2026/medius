/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403821ec FUN_403821ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403821ec(void)

{
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iStack_28 = 0;
  FUN_40388e10(DAT_3fcd4fa4,0,&iStack_28);
  if (iStack_28 == 1) {
    FUN_40386d54();
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
