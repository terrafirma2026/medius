/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397040 FUN_40397040 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40397040(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  uStack_28 = 0x7a7535;
  memw();
  uStack_2c = 0x84;
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar1 = (**(code **)(*(int *)*param_1 + 0x54))((int *)*param_1,&uStack_2c);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
