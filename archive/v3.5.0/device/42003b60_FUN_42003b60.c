/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003b60 FUN_42003b60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003b60(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = DAT_3fcc21d8;
  bVar1 = DAT_3fcc21d8 != param_1;
  if (DAT_3fcc21c8 == '\0') {
    FUN_42003d9c(param_1);
    FUN_42025640("\r\n");
  }
  FUN_42003f50(param_1,bVar1);
  FUN_42025640("\r\n");
  if (iVar2 == param_1) goto LAB_42003bc4;
  iVar4 = 0;
  while( true ) {
    iVar3 = (&DAT_3fcc21d8)[iVar4];
    if (iVar3 != 0) {
      if (DAT_3fcc21c8 == '\0') {
        FUN_42003d9c(iVar3,iVar4);
        FUN_42025640("\r\n");
      }
      FUN_42003f50(iVar3,iVar4);
      FUN_42025640("\r\n");
    }
    if (iVar4 == 1) break;
LAB_42003bc4:
    iVar4 = 1;
    if (iVar2 != param_1) {
      return;
    }
  }
  return;
}
