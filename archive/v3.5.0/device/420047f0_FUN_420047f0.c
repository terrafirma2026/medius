/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420047f0 FUN_420047f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420047f0(undefined4 param_1)

{
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  FUN_42004758(auStack_40,param_1);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uStack_38;
}
