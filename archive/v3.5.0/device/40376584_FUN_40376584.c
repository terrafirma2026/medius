/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376584 FUN_40376584 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40376584(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  FUN_403765cc(&uStack_34,&uStack_30,&uStack_2c);
  uVar1 = FUN_40376388(param_1,&uStack_34,0);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
