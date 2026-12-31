/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dc4c FUN_4200dc4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200dc4c(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_40377140();
  if (10000000 < iVar1 - DAT_3fcc2144) {
    iVar1 = FUN_40391e04();
    iVar2 = FUN_4202a8bc(&DAT_3fcc2148);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        FUN_4203eda8();
        FUN_4202d6a0(0);
        FUN_4201ad98(0);
        FUN_4203b08c("nothing has driven this update for a while, polling again");
      }
    }
    else {
      FUN_4202a898(&DAT_3fcc2148);
      if (iVar1 != 0) {
        FUN_4203eda8(0);
        FUN_4202d6a0(0);
        FUN_4201ad98(0);
      }
      FUN_4203b08c("update went quiet, dropping it");
    }
  }
  return;
}
