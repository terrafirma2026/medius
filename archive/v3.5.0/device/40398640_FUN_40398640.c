/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398640 FUN_40398640 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40398640(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 0x105;
  if ((param_2 >> 0x10 == 0xcd) && ((param_2 >> 8 & 0xff) == 0x60)) {
    uVar1 = 0;
  }
  return uVar1;
}
