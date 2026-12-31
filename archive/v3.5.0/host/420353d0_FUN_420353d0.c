/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420353d0 FUN_420353d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420353d0(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  memw();
  DAT_3fcc23bc = DAT_3fcc23bc + -1;
  if (DAT_3fcc23bc == 0) {
    memw();
    uVar4 = _DAT_3fcc23b8 & 0xff;
    do {
      memw();
      uVar3 = _DAT_3fcc23b8 & 0xffffff00;
      do {
        uVar2 = _DAT_3fcc23b8;
        uVar5 = uVar4 & 0xff | uVar3;
        if (_DAT_3fcc23b8 == uVar5) {
          _DAT_3fcc23b8 = uVar3;
        }
      } while ((uVar2 != uVar5) &&
              (bVar1 = uVar3 != (uVar2 & 0xffffff00), uVar3 = uVar2 & 0xffffff00, bVar1));
      uVar3 = uVar4 & 0xff;
      uVar4 = uVar2;
    } while ((uVar2 & 0xff) != uVar3);
    if (uVar3 != 0) {
      FUN_4039147c((uVar2 & 0xff) - uVar3);
    }
  }
  return;
}
