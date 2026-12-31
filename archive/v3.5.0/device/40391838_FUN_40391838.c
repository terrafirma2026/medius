/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391838 FUN_40391838 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40391838(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;

  if (((param_4 & 2) == 0) || (0x1ffffff < param_2 + 0xbe000000U)) {
    uVar1 = 0;
    if (((param_4 & 1) != 0) && (param_2 + 0xc4000000U < 0x2000000)) {
      uVar1 = -((0x1ffffff < param_2 + param_3 + 0xc3ffffffU) - 1) & 0xff;
    }
  }
  else {
    uVar1 = -((0x1ffffff < param_2 + param_3 + 0xbdffffffU) - 1);
  }
  return uVar1;
}
