/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030e18 FUN_42030e18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42030e18(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = (&DAT_3fcc1ce0)[param_1 * 0x2a];
  (&DAT_3fcc1ce0)[param_1 * 0x2a] = 0xffffffff;
  if ((-1 < iVar2) &&
     (iVar1 = FUN_40383dc0(param_2,iVar2,&DAT_3fcc1ca8 + param_1 * 0x54,FUN_40377e8c,
                           (uint)(byte)(&DAT_3fcc1cf0)[param_1 * 0xa8] << 8 | param_1), iVar1 != 0))
  {
    FUN_4202b6fc(param_2,iVar2);
  }
  return;
}
