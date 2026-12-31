/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385e04 FUN_40385e04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40385e04(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 != 0) goto LAB_40385e19;
  do {
    param_1 = FUN_40391eb0(0,0,0);
LAB_40385e19:
  } while ((param_2 == 0) && (param_3 != 0));
  uVar1 = 0;
  if ((param_3 <= *(uint *)(param_1 + 4)) &&
     (((*(uint *)(param_1 + 8) & 2) == 0 || (uVar1 = 1, param_3 != 0)))) {
    uVar1 = FUN_40385b8c(param_1,param_2,0,param_3,param_4);
  }
  return uVar1;
}
