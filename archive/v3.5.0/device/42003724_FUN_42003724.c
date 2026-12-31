/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003724 FUN_42003724 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003724(int param_1)

{
  int iVar1;
  undefined4 uStack_2c;
  uint *puStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  puStack_28 = &DR_REG_RTCCNTL_BASE;
  uStack_2c = 0;
  FUN_40000dbc(&uStack_2c,0,0,0);
  iVar1 = FUN_4038cf94();
  FUN_40000de0(&uStack_2c);
  FUN_40000dd4(&uStack_2c,0,(uint)(iVar1 * param_1) / 1000);
  FUN_40000df8(&uStack_2c);
  FUN_40000dec(&uStack_2c);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
