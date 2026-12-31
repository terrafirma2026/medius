/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420030dc FUN_420030dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420030dc(int param_1)

{
  int iVar1;
  undefined4 uStack_2c;
  uint *puStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  puStack_28 = &DR_REG_RTCCNTL_BASE;
  uStack_2c = 0;
  FUN_40000dbc(&uStack_2c,0,0,0);
  iVar1 = FUN_40384d1c();
  FUN_40000de0(&uStack_2c);
  FUN_40000dd4(&uStack_2c,0,(uint)(iVar1 * param_1) / 1000);
  FUN_40000df8(&uStack_2c);
  FUN_40000dec(&uStack_2c);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
