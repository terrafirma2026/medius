/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e288 FUN_4202e288 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202e288(int param_1,uint param_2)

{
  do {
    memw();
  } while (-(((*(uint **)(&PTR_PTR_3c055e70)[param_1])[7] >> 0x10 & 0x3ff) - 0x80) < 2);
  memw();
  **(uint **)(&PTR_PTR_3c055e70)[param_1] = param_2 & 0xff;
  return;
}
