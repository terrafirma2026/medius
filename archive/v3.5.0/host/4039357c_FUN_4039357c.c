/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039357c FUN_4039357c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4039357c(int param_1,byte *param_2)

{
  int iVar1;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar1 = param_1;
  if (param_2 == (byte *)0x0) {
    iVar1 = FUN_40391eb0(0,0,0,0);
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 100))(iVar1,1,&uStack_28);
  if (iVar1 == 0) {
    *param_2 = (byte)(uStack_28 >> 1) & 1 ^ 1;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
