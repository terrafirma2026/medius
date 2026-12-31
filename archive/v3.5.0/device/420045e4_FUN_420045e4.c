/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420045e4 FUN_420045e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420045e4(uint param_1)

{
  int iVar1;

  if (DAT_3fcb1154 == 0xffffffff) {
    iVar1 = FUN_4200635c(param_1,0x1800);
    if ((iVar1 == 0) && (param_1 != 0)) {
      FUN_420045ac(param_1,0x1800,"heap_caps_malloc");
    }
  }
  else {
    if (DAT_3fcb1154 < param_1) {
      iVar1 = FUN_4200635c(param_1,0x1400);
    }
    else {
      iVar1 = FUN_4200635c(param_1,0x1800);
    }
    if (((iVar1 == 0) && (param_1 != 0)) && (iVar1 = FUN_4200635c(param_1,0x1000), iVar1 == 0)) {
      FUN_420045ac(param_1,0x1000,"heap_caps_malloc_default");
    }
  }
  return iVar1;
}
