/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ee7c FUN_4203ee7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203ee7c(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_3fcbae40;
  memw();
  memw();
  if ((DAT_3fcbae40 != 0) && (iVar2 = FUN_40386754(DAT_3fcbae40,0), iVar2 == 1)) {
    memw();
    if ((DAT_3fcb2a9c != 0) && (DAT_3fcbadea != '\0')) {
      memw();
      if (DAT_3fcbae46 == '\0') {
        FUN_4203b104();
      }
      else {
        memw();
        DAT_3fcbae45 = 1;
      }
    }
    FUN_40386324(iVar1,0,0);
  }
  return;
}
