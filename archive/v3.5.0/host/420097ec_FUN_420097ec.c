/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420097ec FUN_420097ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420097ec(uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if ((0xf < param_1) || (uVar1 = 0, (DAT_3fcb1974 & 1 << ((char)param_1 * '\x02' & 0x1fU)) == 0)) {
    puVar2 = (undefined4 *)FUN_420229c4();
    *puVar2 = 9;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
