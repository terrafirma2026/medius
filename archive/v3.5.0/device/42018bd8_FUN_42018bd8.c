/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018bd8 FUN_42018bd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42018bd8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  uVar1 = 0x102;
  if ((param_4 & 0xf) == 0) {
    uVar1 = FUN_42012db0(*(undefined4 *)(param_1 + 0xc),param_2,param_3,param_4);
  }
  return uVar1;
}
