/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420040a4 FUN_420040a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420040a4(int param_1)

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
      if ((uint)(&DAT_3fcb13d0)[iVar1 * 2] >> 3 < (uint)(&DAT_3fcb13d0)[iVar3 * 2] >> 3) {
        iVar3 = iVar1;
      }
      uVar5 = (&DAT_3fcb13d0)[iVar3 * 2];
      uVar4 = (&DAT_3fcb13cc)[param_1 * 2];
      uVar2 = (&DAT_3fcb13d0)[param_1 * 2];
      (&DAT_3fcb13cc)[param_1 * 2] = (&DAT_3fcb13cc)[iVar3 * 2];
      (&DAT_3fcb13d0)[param_1 * 2] = uVar5;
      (&DAT_3fcb13cc)[iVar3 * 2] = uVar4;
      (&DAT_3fcb13d0)[iVar3 * 2] = uVar2;
      if (0xe < iVar3) break;
      param_1 = iVar3;
    }
  }
  return;
}
