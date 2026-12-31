/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d644 FUN_4200d644 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200d644(undefined2 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_25;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uStack_25 = 1;
  uVar1 = FUN_4200c324(0x67,param_1,param_2,&uStack_25,1);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
