/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e2b0 FUN_4202e2b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202e2b0(int param_1)

{
  uint uVar1;

  memw();
  if (((*(uint **)(&PTR_PTR_3c055e70)[param_1])[7] & 0x3ff) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    memw();
    uVar1 = **(uint **)(&PTR_PTR_3c055e70)[param_1] & 0xff;
  }
  return uVar1;
}
