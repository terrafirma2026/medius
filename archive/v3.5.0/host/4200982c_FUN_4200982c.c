/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200982c FUN_4200982c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200982c(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (0xf < param_1) {
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 9;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
