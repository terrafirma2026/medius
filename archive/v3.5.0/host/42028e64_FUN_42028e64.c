/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028e64 FUN_42028e64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42028e64(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((~*(ushort *)(param_2 + 0xc) & 9) == 0) {
    uVar1 = FUN_403892bc();
    uVar1 = FUN_42021d70(uVar1,param_2);
  }
  return uVar1;
}
