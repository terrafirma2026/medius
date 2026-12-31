/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d51c FUN_4200d51c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_4200d51c(void)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte bVar4;

  FUN_40386b38(&DAT_3fca50e8,0xffffffff);
  iVar3 = 0;
  pcVar2 = &DAT_3fcbd919;
  do {
    bVar4 = 1;
    if (pcVar2[1] == '\0') {
      bVar1 = 0;
    }
    else {
      if (*pcVar2 != '\0') {
        bVar1 = 1;
LAB_4200d564:
        FUN_40386c40(&DAT_3fca50e8);
        return bVar1;
      }
      bVar1 = pcVar2[5];
      bVar4 = bVar1 ^ 1;
    }
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 0x330;
    if ((iVar3 == 0xc) || (bVar4 == 0)) goto LAB_4200d564;
  } while( true );
}
