/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014608 FUN_42014608 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42014608(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  iVar3 = 0;
  uVar4 = 0;
  uVar5 = 0;
  do {
    while( true ) {
      iVar1 = FUN_403861ac();
      if ((iVar1 != 0) || (4 < iVar3 - 6U)) break;
      iVar3 = iVar3 + 1;
    }
    uVar2 = FUN_42014584(iVar3);
    uVar6 = 1 << 0x20 - (0x20 - (uVar2 & 0x1f));
    iVar3 = iVar3 + 1;
    if ((uVar2 & 0x20) == 0) {
      uVar7 = uVar6;
      uVar6 = 0;
    }
    else {
      uVar7 = 0;
    }
    if (uVar2 < 0x40) {
      uVar4 = uVar4 | uVar7;
      uVar5 = uVar5 | uVar6;
    }
  } while (iVar3 != 0xc);
  FUN_420156c4(uVar4,uVar5);
  return;
}
