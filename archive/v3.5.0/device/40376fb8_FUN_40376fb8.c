/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376fb8 FUN_40376fb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40376fb8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;

  uVar1 = FUN_4038fb68();
  param_2[1] = uVar1;
  param_2[3] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  FUN_40376db0(&DAT_3fcc27d4);
  lVar2 = FUN_42009750();
  FUN_40376dc0(&DAT_3fcc27d4);
  lVar3 = FUN_420098b0();
  uVar1 = __udivdi3((int)(lVar2 + lVar3),(int)((ulonglong)(lVar2 + lVar3) >> 0x20),1000000,0);
  return uVar1;
}
