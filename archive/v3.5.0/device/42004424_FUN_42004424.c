/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004424 FUN_42004424 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42004424(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_1 < 0xf) {
    while( true ) {
      iVar3 = param_1 * 2 + 2;
      iVar1 = param_1 * 2 + 1;
      if ((uint)(&DAT_3fcc22d4)[iVar1 * 2] >> 3 < (uint)(&DAT_3fcc22d4)[iVar3 * 2] >> 3) {
        iVar3 = iVar1;
      }
      uVar5 = (&DAT_3fcc22d4)[iVar3 * 2];
      uVar4 = (&DAT_3fcc22d0)[param_1 * 2];
      uVar2 = (&DAT_3fcc22d4)[param_1 * 2];
      (&DAT_3fcc22d0)[param_1 * 2] = (&DAT_3fcc22d0)[iVar3 * 2];
      (&DAT_3fcc22d4)[param_1 * 2] = uVar5;
      (&DAT_3fcc22d0)[iVar3 * 2] = uVar4;
      (&DAT_3fcc22d4)[iVar3 * 2] = uVar2;
      if (0xe < iVar3) break;
      param_1 = iVar3;
    }
  }
  return;
}
