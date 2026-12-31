/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420037d8 FUN_420037d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420037d8(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = DAT_3fcb12d8;
  bVar1 = DAT_3fcb12d8 != param_1;
  if (DAT_3fcb12c4 == '\0') {
    FUN_42003a14(param_1);
    FUN_42002ed0("\r\n");
  }
  FUN_42003bc8(param_1,bVar1);
  FUN_42002ed0("\r\n");
  if (iVar2 == param_1) goto LAB_4200383c;
  iVar4 = 0;
  while( true ) {
    iVar3 = (&DAT_3fcb12d8)[iVar4];
    if (iVar3 != 0) {
      if (DAT_3fcb12c4 == '\0') {
        FUN_42003a14(iVar3,iVar4);
        FUN_42002ed0("\r\n");
      }
      FUN_42003bc8(iVar3,iVar4);
      FUN_42002ed0("\r\n");
    }
    if (iVar4 == 1) break;
LAB_4200383c:
    iVar4 = 1;
    if (iVar2 != param_1) {
      return;
    }
  }
  return;
}
