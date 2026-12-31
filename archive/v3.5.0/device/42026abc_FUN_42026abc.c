/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026abc FUN_42026abc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42026abc(uint param_1,undefined4 param_2)

{
  int iVar1;

  memset(&DAT_3fcc0524 + (param_1 & 0xff) * 0xaf4,0,0xaf4);
  iVar1 = (param_1 & 0xff) * 0xaf4;
  *(undefined4 *)(&DAT_3fcc053c + iVar1) = param_2;
  (&DAT_3fcc0e94)[iVar1] = 0x80;
  *(code **)(&DAT_3fcc0e9c + iVar1) = FUN_4038b0f8;
  (&DAT_3fcc0e90)[iVar1] = 0;
  (&DAT_3fcc0f54)[iVar1] = 0;
  *(code **)(&DAT_3fcc0f5c + iVar1) = FUN_4038b184;
  return;
}
