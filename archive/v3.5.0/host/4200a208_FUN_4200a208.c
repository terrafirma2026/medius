/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a208 FUN_4200a208 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4200a208(uint param_1,uint param_2)

{
  if (param_1 != 3) {
    if (3 < param_1) {
      return -((1 < (param_1 - 5 & 0xff)) - 1) & (uint)(param_2 == 9);
    }
    if (param_1 == 1) {
      return (uint)(param_2 == 8);
    }
    if (param_1 != 2) {
      return 0;
    }
    if (param_2 < 0x21) {
      if (param_2 < 8) {
        return 0;
      }
      return 0x1000101U >> (param_2 - 8 & 0x1f) & 1;
    }
  }
  return (uint)(param_2 == 0x40);
}
