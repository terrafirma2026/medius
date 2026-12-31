/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403764ac FUN_403764ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_403764ac(undefined4 param_1,uint param_2)

{
  int iVar1;

  if (DAT_3fca4d3c == 0xffffffff) {
    iVar1 = FUN_403766e4(param_1,param_2,0x1800);
    if ((iVar1 == 0) && (param_2 != 0)) {
      FUN_40376404(param_2,0x1800,"heap_caps_realloc");
    }
  }
  else {
    if (DAT_3fca4d3c < param_2) {
      iVar1 = FUN_403766e4(param_1,param_2,0x1400);
    }
    else {
      iVar1 = FUN_403766e4(param_1,param_2,0x1800);
    }
    if (((iVar1 == 0) && (param_2 != 0)) &&
       (iVar1 = FUN_403766e4(param_1,param_2,0x1000), iVar1 == 0)) {
      FUN_40376404(param_2,0x1000,"heap_caps_realloc_default");
    }
  }
  return iVar1;
}
