/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392e00 FUN_40392e00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40392e00(int param_1)

{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x18) >> 8 & 0xff) == 0x60) ||
     ((*(uint *)(param_1 + 0x18) & 0xff) < 0x16)) {
    uVar1 = FUN_40393874(param_1,FUN_403935d0,FUN_40393684,0x200);
  }
  else {
    uVar1 = FUN_40393874(param_1,FUN_40393820,FUN_4039371c,2);
  }
  return uVar1;
}
