/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380034 FUN_40380034 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40380034(char param_1,undefined4 param_2,undefined2 param_3)

{
  if (param_1 == 'J') {
    FUN_4037fcb0(param_2,param_3);
  }
  else if (param_1 == 'K') {
    FUN_4037fd4c();
  }
  else {
    if (param_1 != 'I') {
      return 0;
    }
    FUN_4037fa98();
  }
  return 1;
}
