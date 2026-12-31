/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420097c0 FUN_420097c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420097c0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  if ((0xf < param_1) || ((DAT_3fcb1974 >> (param_1 * 2 & 0x1f) & 2) == 0)) {
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 9;
    param_3 = 0xffffffff;
  }
  return param_3;
}
