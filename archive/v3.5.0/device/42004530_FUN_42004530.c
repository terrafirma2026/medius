/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004530 FUN_42004530 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42004530(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = DAT_3fcc22cc + 1;
  uVar2 = DAT_3fcc22cc << 3;
  DAT_3fcc22cc = uVar1;
  if (DAT_3fcc22c8 < 0x1f) {
    (&DAT_3fcc22d0)[DAT_3fcc22c8 * 2] = param_1;
    (&DAT_3fcc22d4)[DAT_3fcc22c8 * 2] = param_2 & 7 | uVar2;
    DAT_3fcc22c8 = DAT_3fcc22c8 + 1;
  }
  else {
    DAT_3fcc22d4 = param_2 & 7 | uVar2;
    DAT_3fcc22d0 = param_1;
    FUN_42004424(0);
  }
  if (uVar1 == 0x1fffffff) {
    DAT_3fcc22cc = DAT_3fcc22c8;
    iVar3 = 0;
    uVar1 = DAT_3fcc22c8;
    do {
      (&DAT_3fcc22d4)[iVar3 * 2] = (&DAT_3fcc22d4)[iVar3 * 2] & 7 | iVar3 << 3;
      iVar3 = iVar3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}
