/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380294 FUN_40380294 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40380294(void)

{
  int iVar1;
  uint uVar2;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  if (DAT_3fcc5181 != '\0') {
    memw();
    uVar2 = (uint)DAT_3fcc5180;
    if ((uVar2 == 0) && (DAT_3fcc49e4 != 0)) {
      iVar1 = FUN_4038ebac();
      if (iVar1 == 0) {
        FUN_40390a78(DAT_3fcc49e4,0,0x10,1,0);
      }
      else {
        uStack_28 = uVar2;
        FUN_40390bd4(DAT_3fcc49e4,0,0x10,1,0,&uStack_28);
        if (uStack_28 != 0) {
          FUN_4038e800();
        }
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
