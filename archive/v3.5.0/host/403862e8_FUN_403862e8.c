/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403862e8 FUN_403862e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_403862e8(uint param_1,uint param_2)

{
  if ((param_1 == 0) || (param_1 < param_2)) {
    FUN_40391eb0(0,0,0,0);
  }
  else {
    param_1 = FUN_4038626c(param_1,0,2);
    if (param_1 != 0) {
      memw();
      *(uint *)(param_1 + 0x38) = param_2;
    }
  }
  return param_1;
}
