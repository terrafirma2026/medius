/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037705c FUN_4037705c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4037705c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;

  uVar1 = FUN_40387bbc();
  param_2[1] = uVar1;
  param_2[3] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  FUN_40376e24(&DAT_3fcb18d0);
  lVar2 = FUN_42007a08();
  FUN_40376e44(&DAT_3fcb18d0);
  lVar3 = FUN_42007b68();
  uVar1 = __udivdi3((int)(lVar2 + lVar3),(int)((ulonglong)(lVar2 + lVar3) >> 0x20),1000000,0);
  return uVar1;
}
