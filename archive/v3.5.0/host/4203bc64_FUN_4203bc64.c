/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bc64 FUN_4203bc64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203bc64(void)

{
  char cVar1;
  int iVar2;

  cVar1 = DAT_3fcb28fc;
  if (DAT_3fcb88d9 == '\0') {
    return;
  }
  if (DAT_3fcb88d8 != '\0') {
    return;
  }
  memw();
  memw();
  memw();
  DAT_3fcb88d8 = 1;
  if (DAT_3fcb28fa != '\0') {
LAB_4203bcc2:
    memw();
    DAT_3fcb88d8 = 1;
    DAT_3fcb28fa = 1;
    return;
  }
  memw();
  if (DAT_3fcb28fc == '\0') {
    if (DAT_3fcbade8 == '\0') goto LAB_4203bcd0;
LAB_4203bcd3:
    if (((DAT_3fcbadd8 == DAT_3fcbade6) && (DAT_3fcbade4 == DAT_3fcbadd6)) &&
       (memw(), DAT_3fcb28f8 == '\0')) {
      if ((DAT_3fcbade8 != '\0') || (DAT_3fcbadd3 != '\0')) {
        memw();
        DAT_3fcbade8 = '\0';
        memw();
        DAT_3fcbadd3 = '\0';
        FUN_40386754(DAT_3fcbae40,0xffffffff);
        memw();
        if (DAT_3fcb68a8 != 0) {
          FUN_42037b24(DAT_3fcbade9);
        }
        memw();
        FUN_42038218(DAT_3fcbade9,DAT_3fcb68a8);
        DAT_3fcbadea = 1;
        FUN_40386324(DAT_3fcbae40,0,0);
        memw();
        FUN_4203b08c("configuration %u bound; %u B of report descriptors pushed, clone left up",
                     DAT_3fcbade9,DAT_3fcb68a8);
        goto LAB_4203bdd3;
      }
    }
    else {
      memw();
      if (DAT_3fcb28fc != '\0') {
        memw();
        DAT_3fcb28fa = 1;
        FUN_4203b08c(
                    "device changed during the restart (%04x:%04x -> %04x:%04x); re-cloning it instead"
                    );
        memw();
        DAT_3fcbade8 = 0;
        memw();
        DAT_3fcbadd3 = 0;
        memw();
        DAT_3fcb28f8 = 0;
        memw();
        DAT_3fcbade9 = 0;
        memw();
        DAT_3fcbadc5 = 0;
        DAT_3fca50ca = 0;
        FUN_4038428c(0x12,0,0);
        return;
      }
      FUN_4203b08c(
                  "device changed during the restart (%04x:%04x -> %04x:%04x); re-cloning it instead"
                  );
      memw();
      DAT_3fcbade8 = cVar1;
      memw();
      DAT_3fcbadd3 = cVar1;
      memw();
      DAT_3fcb28f8 = cVar1;
      memw();
      DAT_3fcbade9 = cVar1;
      memw();
      DAT_3fcbadc5 = cVar1;
      DAT_3fca50ca = 0;
      FUN_4038428c(0x12,0,0,0);
    }
  }
  else {
    if (DAT_3fcbade8 != '\0') goto LAB_4203bcd3;
    memw();
    if (DAT_3fcbadd2 == '\0') goto LAB_4203bcc2;
LAB_4203bcd0:
    if (DAT_3fcbadd3 != '\0') goto LAB_4203bcd3;
  }
  iVar2 = FUN_4203b96c();
  if (iVar2 != 0) {
    return;
  }
  FUN_4203b580();
LAB_4203bdd3:
  memw();
  memw();
  DAT_3fcb2a9c = DAT_3fcb2a98;
  memw();
  FUN_420319b8(DAT_3fcb2a98);
  return;
}
