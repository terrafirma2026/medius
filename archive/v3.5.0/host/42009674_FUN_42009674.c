/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009674 FUN_42009674 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009674(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;

  if ((param_1 < 0x10) && ((DAT_3fcb1974 >> (param_1 * 2 & 0x1f) & 3) != 0)) {
    if (param_3 < 3) {
      return 0;
    }
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 0x16;
  }
  else {
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 9;
  }
  return 0xffffffff;
}
