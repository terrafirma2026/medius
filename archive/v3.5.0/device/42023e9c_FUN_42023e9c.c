/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023e9c FUN_42023e9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42023e9c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((~*(ushort *)(param_2 + 0xc) & 9) == 0) {
    uVar1 = FUN_40390ff8();
    uVar1 = FUN_4201cda8(uVar1,param_2);
  }
  return uVar1;
}
