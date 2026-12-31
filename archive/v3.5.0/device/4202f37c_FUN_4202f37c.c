/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f37c FUN_4202f37c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202f37c(int param_1)

{
  undefined4 uVar1;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int iStack_24;

  uStack_25 = *(undefined1 *)(param_1 + 2);
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar1 = FUN_40399c84(param_1,&uStack_26,&uStack_25);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
