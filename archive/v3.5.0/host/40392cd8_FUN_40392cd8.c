/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392cd8 FUN_40392cd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40392cd8(int param_1,uint param_2,uint param_3,uint *param_4)

{
  if ((*(uint *)(param_1 + 0x24) & 1) != 0) {
    if ((param_2 & 1) == 0) {
      param_3 = (param_3 & 1) + param_3;
    }
    else {
      param_2 = param_2 - 1;
      param_3 = ((param_3 & 1) == 0) + param_3 + 1;
    }
  }
  *param_4 = param_2;
  return (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
}
