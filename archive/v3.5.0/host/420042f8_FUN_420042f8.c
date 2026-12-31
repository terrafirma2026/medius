/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420042f8 FUN_420042f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420042f8(undefined4 param_1)

{
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  FUN_42004260(auStack_40,param_1);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uStack_38;
}
