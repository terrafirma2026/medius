/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037643c FUN_4037643c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4037643c(uint param_1)

{
  int iVar1;

  if (DAT_3fca4d3c == 0xffffffff) {
    iVar1 = FUN_403766d4(param_1,0x1800);
    if ((iVar1 == 0) && (param_1 != 0)) {
      FUN_40376404(param_1,0x1800,"heap_caps_malloc");
    }
  }
  else {
    if (DAT_3fca4d3c < param_1) {
      iVar1 = FUN_403766d4(param_1,0x1400);
    }
    else {
      iVar1 = FUN_403766d4(param_1,0x1800);
    }
    if (((iVar1 == 0) && (param_1 != 0)) && (iVar1 = FUN_403766d4(param_1,0x1000), iVar1 == 0)) {
      FUN_40376404(param_1,0x1000,"heap_caps_malloc_default");
    }
  }
  return iVar1;
}
