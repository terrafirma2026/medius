/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cae8 FUN_4200cae8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_4200cae8(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  bVar1 = false;
  if (DAT_3fccfc40 != '\0') {
    iVar2 = FUN_42016cbc();
    uVar3 = FUN_403960b4();
    FUN_4039611c(2,"bstore","W (%lu) %s: nvs erased (%d)\n",uVar3,"bstore",iVar2);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
