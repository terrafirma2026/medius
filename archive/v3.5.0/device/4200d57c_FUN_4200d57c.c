/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d57c FUN_4200d57c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200d57c(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined2 local_26;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  local_26 = param_3;
  uVar1 = FUN_4200c324(0x6f,param_1,param_2,&local_26,2);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
