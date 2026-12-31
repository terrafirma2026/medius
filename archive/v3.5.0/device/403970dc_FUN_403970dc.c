/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403970dc FUN_403970dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403970dc(int param_1)

{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x18) >> 8 & 0xff) == 0x60) ||
     ((*(uint *)(param_1 + 0x18) & 0xff) < 0x16)) {
    uVar1 = FUN_40397b50(param_1,FUN_403978ac,FUN_40397960,0x200);
  }
  else {
    uVar1 = FUN_40397b50(param_1,FUN_40397afc,FUN_403979f8,2);
  }
  return uVar1;
}
