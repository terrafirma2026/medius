/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d494 FUN_4201d494 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4201d494(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(ushort *)(param_2 + 0xc) & 0x100) != 0) {
    FUN_42043648(param_1,(int)*(short *)(param_2 + 0xe),0,2);
  }
  *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  uVar1 = FUN_420435dc(param_1,(int)*(short *)(param_2 + 0xe),param_3,param_4);
  return uVar1;
}
