/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403931ec FUN_403931ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403931ec(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  uStack_28 = 0x7a7535;
  memw();
  uStack_2c = 0x80;
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar1 = (**(code **)(*(int *)*param_1 + 0x54))((int *)*param_1,&uStack_2c);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
