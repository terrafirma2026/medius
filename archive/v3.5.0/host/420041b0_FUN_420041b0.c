/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420041b0 FUN_420041b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420041b0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = DAT_3fcb13c8 + 1;
  uVar2 = DAT_3fcb13c8 << 3;
  DAT_3fcb13c8 = uVar1;
  if (DAT_3fcb13c4 < 0x1f) {
    (&DAT_3fcb13cc)[DAT_3fcb13c4 * 2] = param_1;
    (&DAT_3fcb13d0)[DAT_3fcb13c4 * 2] = param_2 & 7 | uVar2;
    DAT_3fcb13c4 = DAT_3fcb13c4 + 1;
  }
  else {
    DAT_3fcb13d0 = param_2 & 7 | uVar2;
    DAT_3fcb13cc = param_1;
    FUN_420040a4(0);
  }
  if (uVar1 == 0x1fffffff) {
    DAT_3fcb13c8 = DAT_3fcb13c4;
    iVar3 = 0;
    uVar1 = DAT_3fcb13c4;
    do {
      (&DAT_3fcb13d0)[iVar3 * 2] = (&DAT_3fcb13d0)[iVar3 * 2] & 7 | iVar3 << 3;
      iVar3 = iVar3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}
